#include "syntax.h"

#include <pthread.h>
#include <regex.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <tree_sitter/api.h>

#include "syntax_colors.h"
#include "syntax_queries.h"

#define PARSERS(X)                                                                                                     \
    X(bash) X(blood) X(c) X(css) X(dockerfile) X(fish) X(html) X(java) X(javascript) X(json) X(just) X(kotlin) X(lua)       \
    X(markdown) X(markdown_inline) X(php) X(python) X(rust) X(svelte) X(toml) X(tsx) X(typescript) X(typst) X(yaml)

#define DECLARE(name) const TSLanguage *tree_sitter_##name(void);
PARSERS(DECLARE)

static const char q_just_parts[] = "\n(recipe_body) @recipe_body\n(interpolation) @interpolation\n";
static const char q_svelte_parts[] = "\n(script_element (raw_text) @script_body)\n(style_element (raw_text) @style_body)\n"
                                     "(svelte_raw_text) @expression\n\"else if\" @keyword\n";

typedef struct {
    const char *text;
    size_t len;
} Piece;

#define OF(id) {id, sizeof id}
#define STR(id) {id, sizeof id - 1}

typedef struct {
    uint32_t first, count;
} Tests;

/// `#eq?`, `#match?` and `#any-of?` of a query, the others do not decide anything in the Rust and JavaScript of
/// tree-sitter either.
typedef struct {
    uint32_t capture;
    bool is_not, is_any, has_other;
    uint32_t other;
    bool is_regex;
    regex_t regex;
    uint32_t words, word_count;
} Test;

typedef struct {
    const char *name;
    const TSLanguage *(*parser)(void);
    char separator;
    Piece queries[4];
    // Made by the thread at the first use.
    TSQuery *query;
    uint8_t *styles;
    bool *is_on_top;
    int recipe, interpolation, script, css, expression, literal;
    Tests *tests;
    Test *all_tests;
    uint32_t test_count;
    Piece *words;
    uint32_t word_count;
} Language;

static Language languages[] = {
    {.name = "bash", .parser = tree_sitter_bash, .queries = {OF(q_bash)}},
    {.name = "blood", .parser = tree_sitter_blood, .queries = {OF(q_blood)}},
    {.name = "c", .parser = tree_sitter_c, .queries = {OF(q_c)}},
    {.name = "css", .parser = tree_sitter_css, .queries = {OF(q_css)}},
    // These two have no parser: their columns are counted.
    {.name = "csv", .separator = ','},
    {.name = "dockerfile", .parser = tree_sitter_dockerfile, .queries = {OF(q_dockerfile)}},
    {.name = "fish", .parser = tree_sitter_fish, .queries = {OF(q_fish)}},
    {.name = "html", .parser = tree_sitter_html, .queries = {OF(q_html)}},
    {.name = "java", .parser = tree_sitter_java, .queries = {OF(q_java)}},
    {.name = "javascript", .parser = tree_sitter_javascript, .queries = {OF(q_javascript)}},
    {.name = "json", .parser = tree_sitter_json, .queries = {OF(q_json)}},
    {.name = "just", .parser = tree_sitter_just, .queries = {OF(q_just), STR(q_just_parts)}},
    {.name = "kotlin", .parser = tree_sitter_kotlin, .queries = {OF(q_kotlin)}},
    {.name = "lua", .parser = tree_sitter_lua, .queries = {OF(q_lua)}},
    {.name = "markdown", .parser = tree_sitter_markdown, .queries = {OF(q_markdown)}},
    {.name = "markdown_inline", .parser = tree_sitter_markdown_inline, .queries = {OF(q_markdown_inline)}},
    {.name = "php", .parser = tree_sitter_php, .queries = {OF(q_php)}},
    {.name = "python", .parser = tree_sitter_python, .queries = {OF(q_python)}},
    {.name = "rust", .parser = tree_sitter_rust, .queries = {OF(q_rust)}},
    {.name = "svelte", .parser = tree_sitter_svelte, .queries = {OF(q_html), OF(q_svelte), STR(q_svelte_parts)}},
    {.name = "toml", .parser = tree_sitter_toml, .queries = {OF(q_toml)}},
    {.name = "tsv", .separator = '\t'},
    {.name = "tsx", .parser = tree_sitter_tsx, .queries = {OF(q_typescript), OF(q_javascript), OF(q_jsx)}},
    {.name = "typescript", .parser = tree_sitter_typescript, .queries = {OF(q_typescript), OF(q_javascript)}},
    {.name = "typst", .parser = tree_sitter_typst, .queries = {OF(q_typst)}},
    {.name = "yaml", .parser = tree_sitter_yaml, .queries = {OF(q_yaml)}},
};
enum { LANGUAGES = sizeof languages / sizeof *languages };

static Language *language_of(const char *name) {
    for (int i = 0; i < LANGUAGES; i++) {
        if (!strcmp(languages[i].name, name)) return &languages[i];
    }
    return nullptr;
}

/// 0 for a name without a grammar.
uint32_t fx_syntax_language(const uint8_t *name, size_t len) {
    for (int i = 0; i < LANGUAGES; i++) {
        if (strlen(languages[i].name) == len && !memcmp(languages[i].name, name, len)) return (uint32_t)i + 1;
    }
    return 0;
}

static bool is_listed(const char *captures, const char *name, size_t len) {
    for (const char *at = captures; (at = strstr(at + 1, name)); ) {
        if (at[-1] == ' ' && at[len] == ' ') return true;
    }
    return false;
}

static int style_of(const char *language, const char *capture, size_t len) {
    const char *as = !strcmp(language, "typescript") || !strcmp(language, "tsx") ? "javascript" : language;
    for (size_t i = 0; i < sizeof rules / sizeof *rules; i++) {
        bool is_for = !*rules[i].language || !strcmp(rules[i].language, as);
        if (is_for && is_listed(rules[i].captures, capture, len)) return rules[i].style;
    }
    return PINK;
}

static bool is_drawn_on_top(const char *language, const char *capture, size_t len) {
    if (!strncmp(language, "markdown", 8)) return true;
    const char *as = !strcmp(language, "typescript") || !strcmp(language, "tsx") ? "javascript" : language;
    for (size_t i = 0; i < sizeof on_top / sizeof *on_top; i++) {
        if (!strcmp(on_top[i].language, as) && is_listed(on_top[i].captures, capture, len)) return true;
    }
    return false;
}

/// `\d` is unknown to the regular expressions of C.
static bool compile_regex(regex_t *out, const char *from, size_t len) {
    char *to = malloc(len * 5 + 1);
    size_t n = 0;
    bool in_set = false;
    for (size_t i = 0; i < len; i++) {
        if (from[i] == '\\' && i + 1 < len && from[i + 1] == 'd') {
            n += (size_t)sprintf(to + n, in_set ? "0-9" : "[0-9]");
            i++;
        } else if (from[i] == '\\' && i + 1 < len) {
            to[n++] = from[i++];
            to[n++] = from[i];
        } else {
            if (from[i] == '[') in_set = true;
            if (from[i] == ']') in_set = false;
            to[n++] = from[i];
        }
    }
    to[n] = 0;
    bool is_ok = !regcomp(out, to, REG_EXTENDED | REG_NOSUB);
    free(to);
    return is_ok;
}

static void read_tests(Language *l) {
    uint32_t patterns = ts_query_pattern_count(l->query), total = 0;
    l->tests = calloc(patterns, sizeof *l->tests);
    for (uint32_t p = 0; p < patterns; p++) {
        uint32_t n = 0;
        ts_query_predicates_for_pattern(l->query, p, &n);
        total += n;
    }
    l->all_tests = calloc(total + 1, sizeof *l->all_tests);
    l->words = calloc(total + 1, sizeof *l->words);
    for (uint32_t p = 0; p < patterns; p++) {
        uint32_t n = 0;
        const TSQueryPredicateStep *s = ts_query_predicates_for_pattern(l->query, p, &n);
        l->tests[p].first = l->test_count;
        for (uint32_t i = 0; i < n; i++) {
            uint32_t end = i;
            while (s[end].type != TSQueryPredicateStepTypeDone) end++;
            uint32_t len = 0;
            const char *op = ts_query_string_value_for_id(l->query, s[i].value_id, &len);
            Test t = {};
            if (!strncmp(op, "any-", 4) && strcmp(op, "any-of?")) {
                t.is_any = true;
                op += 4;
            }
            if (!strncmp(op, "not-", 4)) {
                t.is_not = true;
                op += 4;
            }
            bool is_known = !strcmp(op, "eq?") || !strcmp(op, "match?") || !strcmp(op, "any-of?");
            if (is_known && end >= i + 3 && s[i + 1].type == TSQueryPredicateStepTypeCapture) {
                t.capture = s[i + 1].value_id;
                t.words = l->word_count;
                if (s[i + 2].type == TSQueryPredicateStepTypeCapture) {
                    t.has_other = true;
                    t.other = s[i + 2].value_id;
                } else {
                    for (uint32_t k = i + 2; k < end; k++) {
                        Piece *w = &l->words[l->word_count++];
                        uint32_t size = 0;
                        w->text = ts_query_string_value_for_id(l->query, s[k].value_id, &size);
                        w->len = size;
                    }
                    t.word_count = l->word_count - t.words;
                }
                if (!strcmp(op, "match?")) {
                    t.is_regex = true;
                    is_known = compile_regex(&t.regex, l->words[t.words].text, l->words[t.words].len);
                }
                if (is_known) l->all_tests[l->test_count++] = t;
            }
            i = end;
        }
        l->tests[p].count = l->test_count - l->tests[p].first;
    }
}

static bool prepare(Language *l) {
    if (l->query) return true;
    size_t len = 0;
    for (int i = 0; i < 4; i++) len += l->queries[i].len + 1;
    char *text = malloc(len);
    len = 0;
    for (int i = 0; i < 4 && l->queries[i].text; i++) {
        memcpy(text + len, l->queries[i].text, l->queries[i].len);
        len += l->queries[i].len;
        text[len++] = '\n';
    }
    uint32_t at = 0;
    TSQueryError error = TSQueryErrorNone;
    l->query = ts_query_new(l->parser(), text, (uint32_t)len, &at, &error);
    free(text);
    if (!l->query) return false;
    uint32_t n = ts_query_capture_count(l->query);
    l->styles = calloc(n, 1);
    l->is_on_top = calloc(n, sizeof(bool));
    l->recipe = l->interpolation = l->script = l->css = l->expression = l->literal = -1;
    struct { const char *name; int *id; } parts[] = {{"recipe_body", &l->recipe}, {"interpolation", &l->interpolation}, {"script_body", &l->script}, {"style_body", &l->css}, {"expression", &l->expression}, {"text.literal", &l->literal}};
    for (uint32_t i = 0; i < n; i++) {
        uint32_t size = 0;
        const char *name = ts_query_capture_name_for_id(l->query, i, &size);
        l->styles[i] = (uint8_t)style_of(l->name, name, size);
        l->is_on_top[i] = is_drawn_on_top(l->name, name, size);
        for (size_t k = 0; k < sizeof parts / sizeof *parts; k++) {
            if (!strcmp(parts[k].name, name)) *parts[k].id = (int)i;
        }
    }
    read_tests(l);
    return true;
}

/// A text with a gap where the last edit was.
typedef struct {
    uint8_t *data;
    size_t gap, gap_len, len;
} Text;

static const char *read_text(void *from, uint32_t at, [[maybe_unused]] TSPoint point, uint32_t *n) {
    const Text *t = from;
    if (at >= t->len) {
        *n = 0;
        return "";
    }
    if (at < t->gap) {
        *n = (uint32_t)(t->gap - at);
        return (const char *)t->data + at;
    }
    *n = (uint32_t)(t->len - at);
    return (const char *)t->data + t->gap_len + at;
}

static uint8_t byte_at(const Text *t, size_t at) { return t->data[at < t->gap ? at : at + t->gap_len]; }

static void copy_out(const Text *t, size_t from, size_t to, uint8_t *out) {
    size_t before = from >= t->gap ? 0 : (to < t->gap ? to : t->gap) - from;
    memcpy(out, t->data + from, before);
    memcpy(out + before, t->data + t->gap_len + from + before, to - from - before);
}

static void replace_text(Text *t, size_t from, size_t to, const uint8_t *with, size_t len) {
    if (t->gap_len + (to - from) < len) {
        size_t room = len + t->len / 8 + 4096;
        uint8_t *next = malloc(t->len + room);
        copy_out(t, 0, from, next);
        copy_out(t, from, t->len, next + from + room);
        free(t->data);
        t->data = next;
        t->gap = from;
        t->gap_len = room;
    } else if (from < t->gap) {
        memmove(t->data + from + t->gap_len, t->data + from, t->gap - from);
        t->gap = from;
    } else if (from > t->gap) {
        memmove(t->data + t->gap, t->data + t->gap + t->gap_len, from - t->gap);
        t->gap = from;
    }
    t->gap_len += to - from;
    memcpy(t->data + t->gap, with, len);
    t->gap += len;
    t->gap_len -= len;
    t->len = t->len - (to - from) + len;
}

typedef struct Edit {
    struct Edit *next;
    uint64_t from, to;
    size_t len;
    uint8_t text[];
} Edit;

typedef struct {
    uint32_t from, to;
    uint32_t max_to;
    uint8_t style;
} Mark;

typedef struct {
    Mark *at;
    size_t len, cap;
} Marks;

/// The scripts and styles of a component stay as they were parsed until they change.
typedef struct {
    uint64_t hash;
    size_t len;
    TSTree *tree;
    uint32_t used;
} Kept;
enum { KEPT = 8 };

enum { LINES = 128 };

typedef struct {
    uint64_t from, to;
} Range;

typedef struct Doc {
    struct Doc *next;
    uint64_t id;
    Language *language;
    // Shared with the main thread, under the lock.
    Edit *first, **last;
    uint64_t posted, asked, want_from, want_to;
    Range lines[LINES];
    size_t line_count;
    bool is_wanted, is_closed;
    TSTree *shared;
    FxSpan *spans;
    size_t span_count;
    uint64_t shown_edits, shown_ask;
    bool is_new;
    // Of the thread.
    Text text;
    TSTree *tree;
    uint64_t applied;
    size_t point_at;
    uint32_t point_row;
    Kept kept[KEPT];
    uint32_t turn;
} Doc;

static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t has_work = PTHREAD_COND_INITIALIZER;
static pthread_cond_t has_spans = PTHREAD_COND_INITIALIZER;
static Doc *docs;
static uint64_t last_id;
static TSParser *parser;
static TSQueryCursor *cursor;

static Doc *doc_of(uint64_t id) {
    for (Doc *d = docs; d; d = d->next) {
        if (d->id == id && !d->is_closed) return d;
    }
    return nullptr;
}

static uint32_t lines_in(const Text *t, size_t from, size_t to) {
    uint32_t n = 0;
    while (from < to) {
        size_t end = from < t->gap && to > t->gap ? t->gap : to;
        const uint8_t *p = t->data + (from < t->gap ? from : from + t->gap_len);
        for (size_t i = 0; i < end - from; i++) n += p[i] == '\n';
        from = end;
    }
    return n;
}

static TSPoint point_of(Doc *d, size_t at) {
    if (at >= d->point_at) d->point_row += lines_in(&d->text, d->point_at, at);
    else d->point_row -= lines_in(&d->text, at, d->point_at);
    d->point_at = at;
    size_t start = at;
    while (start > 0 && byte_at(&d->text, start - 1) != '\n') start--;
    return (TSPoint){d->point_row, (uint32_t)(at - start)};
}

static void apply(Doc *d, const Edit *e) {
    if (e->from > e->to || e->to > d->text.len) return;
    if (!d->tree) {
        replace_text(&d->text, e->from, e->to, e->text, e->len);
        return;
    }
    TSInputEdit in = {.start_byte = (uint32_t)e->from, .old_end_byte = (uint32_t)e->to, .new_end_byte = (uint32_t)(e->from + e->len)};
    in.old_end_point = point_of(d, e->to);
    in.start_point = point_of(d, e->from);
    replace_text(&d->text, e->from, e->to, e->text, e->len);
    in.new_end_point = point_of(d, e->from + e->len);
    ts_tree_edit(d->tree, &in);
}

static bool is_stopped(TSParseState *state) { return *(volatile bool *)state->payload; }

static TSTree *parse(const Language *l, const Text *text, const TSTree *old, bool *stop, const TSRange *ranges, uint32_t count) {
    ts_parser_set_language(parser, l->parser());
    ts_parser_set_included_ranges(parser, ranges, count);
    TSInput in = {.payload = (void *)text, .read = read_text, .encoding = TSInputEncodingUTF8};
    TSTree *tree = ts_parser_parse_with_options(parser, old, in, (TSParseOptions){stop, is_stopped});
    if (!tree) ts_parser_reset(parser);
    return tree;
}

static bool is_text(const Text *t, TSNode node, const Piece *w) {
    uint32_t from = ts_node_start_byte(node), len = ts_node_end_byte(node) - from;
    if (len != w->len) return false;
    for (uint32_t i = 0; i < len; i++) {
        if (byte_at(t, from + i) != (uint8_t)w->text[i]) return false;
    }
    return true;
}

static bool holds(const Language *l, const Test *t, const Text *text, TSNode node, const TSQueryMatch *m) {
    if (t->has_other) {
        for (uint16_t i = 0; i < m->capture_count; i++) {
            if (m->captures[i].index != t->other) continue;
            uint32_t from = ts_node_start_byte(node), len = ts_node_end_byte(node) - from;
            uint32_t other = ts_node_start_byte(m->captures[i].node);
            if (ts_node_end_byte(m->captures[i].node) - other != len) return false;
            for (uint32_t k = 0; k < len; k++) {
                if (byte_at(text, from + k) != byte_at(text, other + k)) return false;
            }
            return true;
        }
        return false;
    }
    if (t->is_regex) {
        char part[512];
        uint32_t from = ts_node_start_byte(node), len = ts_node_end_byte(node) - from;
        if (len >= sizeof part) len = sizeof part - 1;
        copy_out(text, from, from + len, (uint8_t *)part);
        part[len] = 0;
        return !regexec(&t->regex, part, 0, nullptr, 0);
    }
    for (uint32_t i = 0; i < t->word_count; i++) {
        if (is_text(text, node, &l->words[t->words + i])) return true;
    }
    return false;
}

static bool is_accepted(const Language *l, const Text *text, const TSQueryMatch *m) {
    Tests tests = l->tests[m->pattern_index];
    for (uint32_t i = tests.first; i < tests.first + tests.count; i++) {
        const Test *t = &l->all_tests[i];
        bool found = !t->is_any;
        for (uint16_t k = 0; k < m->capture_count; k++) {
            if (m->captures[k].index != t->capture) continue;
            bool is_so = holds(l, t, text, m->captures[k].node, m) != t->is_not;
            if (is_so == t->is_any) {
                found = t->is_any;
                break;
            }
        }
        if (!found) return false;
    }
    return true;
}

static void add_mark(Marks *all, uint32_t from, uint32_t to, uint8_t style) {
    if (all->len == all->cap) {
        all->cap = all->cap * 2 + 256;
        all->at = realloc(all->at, all->cap * sizeof *all->at);
    }
    uint32_t most = all->len && all->at[all->len - 1].max_to > to ? all->at[all->len - 1].max_to : to;
    all->at[all->len++] = (Mark){from, to, most, style};
}

/// Like `mapCliHighlightToColorHighlight` of Kotlin Explorer: the first color stays, a later one gets what is left
/// beside the ones before.
static void color(Marks *all, uint32_t from, uint32_t to, uint8_t style, bool is_over, bool is_always) {
    if (from >= to) return;
    size_t first = all->len;
    while (first > 0 && all->at[first - 1].max_to > from) first--;
    uint32_t a = from, b = to;
    for (size_t i = first; i < all->len; i++) {
        const Mark *m = &all->at[i];
        if (is_over) {
            if (!is_always && m->from == from && m->to == to) return;
        } else if (m->from <= from && m->to >= to) {
            return;
        }
    }
    for (size_t i = first; !is_over && i < all->len; i++) {
        const Mark *m = &all->at[i];
        if (m->from >= to || m->to <= from) continue;
        if (m->from <= a && m->to > a) a = m->to;
        if (m->to >= b && m->from < b) b = m->from;
        if (a >= b) {
            a = from;
            b = to;
        }
    }
    add_mark(all, a, b, style);
}

typedef struct {
    int capture;
    uint32_t from, to;
} Part;

typedef struct {
    Part at[512];
    size_t len;
} Parts;

/// Adds the colors between `from` and `to`. The text and its tree start at `base` of the document.
static void query(Language *l, const Text *text, const TSTree *tree, uint32_t from, uint32_t to, uint32_t base, Marks *all, Parts *parts, int only) {
    if (!prepare(l) || from >= to) return;
    ts_query_cursor_set_byte_range(cursor, from, to);
    ts_query_cursor_exec(cursor, l->query, ts_tree_root_node(tree));
    TSQueryMatch m;
    while (ts_query_cursor_next_match(cursor, &m)) {
        if (!is_accepted(l, text, &m)) continue;
        for (uint16_t i = 0; i < m.capture_count; i++) {
            int id = (int)m.captures[i].index;
            uint32_t a = ts_node_start_byte(m.captures[i].node), b = ts_node_end_byte(m.captures[i].node);
            if (b <= from || a >= to || (only >= 0 && id != only)) continue;
            bool is_part = id == l->recipe || id == l->interpolation || id == l->script || id == l->css || id == l->expression;
            if (is_part && parts && parts->len < sizeof parts->at / sizeof *parts->at) parts->at[parts->len++] = (Part){id, a, b};
            uint8_t style = l->styles[id];
            if (style & IGNORED) continue;
            // An unknown one is seen, and hides nothing.
            bool is_always = style == PINK || (!strcmp(l->name, "rust") && l->is_on_top[id]);
            color(all, base + a, base + b, style, l->is_on_top[id] || is_always, is_always);
        }
    }
}

static uint64_t hash_of(const uint8_t *p, size_t len) {
    uint64_t h = 14695981039346656037u;
    for (size_t i = 0; i < len; i++) h = (h ^ p[i]) * 1099511628211u;
    return h;
}

/// The code of another language in the document. `out` are the colors on their own.
static void color_part(Doc *d, Language *l, uint8_t *code, size_t len, uint32_t base, uint32_t from, uint32_t to, Marks *out) {
    Text text = {.data = code, .gap = len, .len = len};
    uint64_t hash = hash_of(code, len) ^ (uint64_t)(uintptr_t)l;
    Kept *k = &d->kept[0];
    for (int i = 0; i < KEPT; i++) {
        if (d->kept[i].tree && d->kept[i].hash == hash && d->kept[i].len == len) {
            k = &d->kept[i];
            break;
        }
        if (d->kept[i].used < k->used) k = &d->kept[i];
    }
    if (!k->tree || k->hash != hash || k->len != len) {
        if (k->tree) ts_tree_delete(k->tree);
        *k = (Kept){hash, len, parse(l, &text, nullptr, &d->is_closed, nullptr, 0), 0};
    }
    k->used = ++d->turn;
    if (k->tree) query(l, &text, k->tree, from > base ? from - base : 0, to - base < len ? to - base : (uint32_t)len, base, out, nullptr, -1);
}

/// Only the commands of a recipe: without the `@` and `-` of just, and with a word for `{{name}}`.
static void color_recipe(Doc *d, Part r, const Parts *parts, uint32_t from, uint32_t to, Marks *all) {
    uint32_t len = r.to - r.from;
    uint8_t *code = malloc(len + 1);
    copy_out(&d->text, r.from, r.to, code);
    code[len] = 0;
    bool has_shebang = len > 2 && code[0] == '#' && code[1] == '!';
    if (has_shebang) {
        size_t line = strcspn((char *)code, "\n");
        size_t end = line;
        while (end > 0 && code[end - 1] <= ' ') end--;
        bool is_shell = false;
        for (size_t i = 1; i + 2 <= line; i++) {
            is_shell |= code[i] == 's' && code[i + 1] == 'h' && (i + 2 == line || code[i + 2] <= ' ');
        }
        if (!is_shell) {
            free(code);
            return;
        }
    }
    size_t mine = all->len;
    Marks inside = {};
    for (size_t i = 0; i < parts->len; i++) {
        Part p = parts->at[i];
        if (p.capture != d->language->interpolation || p.from < r.from || p.to > r.to) continue;
        memset(code + (p.from - r.from), 'x', p.to - p.from);
        for (size_t k = 0; k < mine; k++) {
            if (all->at[k].from >= p.from && all->at[k].to <= p.to) add_mark(&inside, all->at[k].from, all->at[k].to, all->at[k].style);
        }
    }
    bool is_start = true;
    uint8_t before = '\n';
    for (uint32_t i = 0; !has_shebang && i < len; i++) {
        if (code[i] == '\n') is_start = before != '\\';
        else if (is_start && (code[i] == '@' || code[i] == '-')) code[i] = ' ';
        else if (code[i] > ' ') is_start = false;
        if (code[i] != '\r') before = code[i];
    }
    Marks shell = {};
    color_part(d, language_of("bash"), code, len, r.from, from, to, &shell);
    for (size_t i = 0; i < shell.len; i++) color(all, shell.at[i].from, shell.at[i].to, shell.at[i].style, false, false);
    // Again on top, as a string of the shell covers the names in it.
    for (size_t i = 0; i < inside.len; i++) add_mark(all, inside.at[i].from, inside.at[i].to, inside.at[i].style);
    free(shell.at);
    free(inside.at);
    free(code);
}

static void color_code(Doc *d, Part p, uint32_t from, uint32_t to, Marks *all) {
    Language *l = d->language;
    uint32_t len = p.to - p.from;
    bool is_expression = p.capture == l->expression;
    // In parentheses, so that an object is no block.
    if (is_expression && !p.from) return;
    uint8_t *code = malloc(len + 2);
    copy_out(&d->text, p.from, p.to, code + is_expression);
    if (is_expression) {
        code[0] = '(';
        code[len + 1] = ')';
    }
    Marks own = {};
    color_part(d, language_of(p.capture == l->css ? "css" : "typescript"), code, len + 2 * is_expression, p.from - is_expression, from, to, &own);
    for (size_t i = 0; i < own.len; i++) {
        uint32_t a = own.at[i].from < p.from ? p.from : own.at[i].from, b = own.at[i].to > p.to ? p.to : own.at[i].to;
        if (a < b) add_mark(all, a, b, own.at[i].style);
    }
    free(own.at);
    free(code);
}

/// The paragraphs and headings of Markdown have a grammar of their own.
static void color_inline(Doc *d, TSNode node, uint32_t from, uint32_t to, Marks *all) {
    if (ts_node_end_byte(node) <= from || ts_node_start_byte(node) >= to) return;
    const char *type = ts_node_type(node);
    if (strcmp(type, "inline") && strcmp(type, "pipe_table_cell")) {
        TSTreeCursor at = ts_tree_cursor_new(node);
        if (ts_tree_cursor_goto_first_child_for_byte(&at, from) >= 0) {
            do {
                TSNode child = ts_tree_cursor_current_node(&at);
                if (ts_node_start_byte(child) >= to) break;
                color_inline(d, child, from, to, all);
            } while (ts_tree_cursor_goto_next_sibling(&at));
        }
        ts_tree_cursor_delete(&at);
        return;
    }
    TSRange ranges[256];
    uint32_t n = 0, start = ts_node_start_byte(node), children = ts_node_child_count(node);
    TSPoint point = ts_node_start_point(node);
    for (uint32_t i = 0; i < children && n < 255; i++) {
        TSNode c = ts_node_child(node, i);
        if (strcmp(ts_node_type(c), "block_continuation")) continue;
        if (ts_node_start_byte(c) > start) ranges[n++] = (TSRange){point, ts_node_start_point(c), start, ts_node_start_byte(c)};
        start = ts_node_end_byte(c);
        point = ts_node_end_point(c);
    }
    if (ts_node_end_byte(node) > start) ranges[n++] = (TSRange){point, ts_node_end_point(node), start, ts_node_end_byte(node)};
    if (!n) return;
    Language *l = language_of("markdown_inline");
    TSTree *tree = parse(l, &d->text, nullptr, &d->is_closed, ranges, n);
    if (!tree || !prepare(l)) return;
    query(l, &d->text, tree, from, to, 0, all, nullptr, l->literal);
    query(l, &d->text, tree, from, to, 0, all, nullptr, -1);
    ts_tree_delete(tree);
}

static void flatten(const Marks *all, uint32_t from, uint32_t to, FxSpan **out, size_t *cap, size_t *count) {
    uint8_t *styles = calloc(to - from + 1, 1);
    for (size_t i = 0; i < all->len; i++) {
        const Mark *m = &all->at[i];
        uint32_t a = m->from < from ? from : m->from, b = m->to > to ? to : m->to;
        for (uint32_t k = a; k < b; k++) styles[k - from] = (styles[k - from] & (BOLD | ITALIC)) | m->style;
    }
    size_t n = *count;
    for (uint32_t i = 0; i < to - from;) {
        uint32_t start = i;
        while (i < to - from && styles[i] == styles[start]) i++;
        if (!styles[start] || styles[start] == TEXT) continue;
        if (n == *cap) {
            *cap = *cap * 2 + 256;
            *out = realloc(*out, *cap * sizeof **out);
        }
        (*out)[n++] = (uint64_t)(from + start) | (uint64_t)(i - start) << 32 | (uint64_t)styles[start] << 56;
    }
    free(styles);
    *count = n;
}

/// Each column has its color. Quotes can hold the separator, but no line break: a lone quote would color all the rest.
static void color_columns(const Text *text, char separator, uint32_t from, uint32_t to, Marks *all) {
    static const uint8_t colors[] = {CYAN, YELLOW, GREEN, LAVENDER, ORANGE, BRIGHT_GREEN};
    uint32_t at = from;
    while (at > 0 && byte_at(text, at - 1) != '\n') at--;
    uint32_t start = at, column = 0;
    bool is_quoted = false;
    for (; at <= to; at++) {
        uint8_t c = at < to ? byte_at(text, at) : '\n';
        if (c == '"' && separator == ',') is_quoted = !is_quoted;
        if (c != '\n' && (c != separator || is_quoted)) continue;
        if (at > start) add_mark(all, start, at, colors[column % sizeof colors]);
        start = at + 1;
        column = c == '\n' ? 0 : column + 1;
        if (c == '\n') is_quoted = false;
    }
}

static void color_part_of(Doc *d, uint32_t from, uint32_t to, Marks *all) {
    if (from >= to) return;
    if (d->language->separator) {
        color_columns(&d->text, d->language->separator, from, to, all);
        return;
    }
    Parts parts = {};
    query(d->language, &d->text, d->tree, from, to, 0, all, &parts, -1);
    if (!strcmp(d->language->name, "markdown")) color_inline(d, ts_tree_root_node(d->tree), from, to, all);
    for (size_t i = 0; i < parts.len; i++) {
        Part p = parts.at[i];
        if (p.capture == d->language->recipe) color_recipe(d, p, &parts, from, to, all);
        else if (p.capture != d->language->interpolation) color_code(d, p, from, to, all);
    }
}

/// What is on the screen, and the lines of a list above it which are somewhere else.
static FxSpan *color_all(Doc *d, uint32_t from, uint32_t to, const Range *lines, size_t line_count, size_t *count) {
    FxSpan *out = nullptr;
    size_t cap = 0;
    *count = 0;
    for (size_t i = 0; i <= line_count; i++) {
        uint32_t a = from, b = to;
        if (i) {
            a = (uint32_t)(lines[i - 1].from < d->text.len ? lines[i - 1].from : d->text.len);
            b = (uint32_t)(lines[i - 1].to < d->text.len ? lines[i - 1].to : d->text.len);
            if (a >= b || (a >= from && b <= to)) continue;
        }
        Marks all = {};
        color_part_of(d, a, b, &all);
        flatten(&all, a, b, &out, &cap, count);
        free(all.at);
    }
    return out;
}

static void drop(Doc *d) {
    while (d->first) {
        Edit *e = d->first;
        d->first = e->next;
        free(e);
    }
    for (int i = 0; i < KEPT; i++) {
        if (d->kept[i].tree) ts_tree_delete(d->kept[i].tree);
    }
    if (d->tree) ts_tree_delete(d->tree);
    if (d->shared) ts_tree_delete(d->shared);
    free(d->text.data);
    free(d->spans);
    free(d);
}

/// Called with the lock, which it gives away while it works.
static void work_on(Doc *d) {
    Edit *edits = d->first;
    d->first = nullptr;
    d->last = &d->first;
    uint64_t from = d->want_from, to = d->want_to, ask = d->asked;
    Range lines[LINES];
    size_t line_count = d->line_count;
    memcpy(lines, d->lines, line_count * sizeof *lines);
    d->is_wanted = false;
    pthread_mutex_unlock(&lock);
    bool has_parser = d->language->parser;
    bool is_changed = !d->tree;
    while (edits) {
        Edit *next = edits->next;
        apply(d, edits);
        d->applied++;
        free(edits);
        edits = next;
        is_changed = true;
    }
    if (is_changed && has_parser) {
        TSTree *tree = parse(d->language, &d->text, d->tree, &d->is_closed, nullptr, 0);
        if (tree) {
            if (d->tree) ts_tree_delete(d->tree);
            d->tree = tree;
        }
    }
    if (to > d->text.len) to = d->text.len;
    if (from > to) from = to;
    size_t count = 0;
    FxSpan *spans = d->tree || !has_parser ? color_all(d, (uint32_t)from, (uint32_t)to, lines, line_count, &count) : nullptr;
    TSTree *copy = d->tree ? ts_tree_copy(d->tree) : nullptr;
    pthread_mutex_lock(&lock);
    free(d->spans);
    TSTree *old = d->shared;
    d->shared = copy;
    d->spans = spans;
    d->span_count = count;
    d->shown_edits = d->applied;
    d->shown_ask = ask;
    d->is_new = true;
    pthread_cond_broadcast(&has_spans);
    if (old) {
        pthread_mutex_unlock(&lock);
        ts_tree_delete(old);
        pthread_mutex_lock(&lock);
    }
}

static void *run(void *) {
    pthread_setname_np("syntax");
    parser = ts_parser_new();
    cursor = ts_query_cursor_new();
    pthread_mutex_lock(&lock);
    for (;;) {
        Doc *todo = nullptr;
        for (Doc **at = &docs; *at;) {
            Doc *d = *at;
            if (d->is_closed) {
                // A large tree takes a while, meanwhile others may use the lock.
                *at = d->next;
                pthread_mutex_unlock(&lock);
                drop(d);
                pthread_mutex_lock(&lock);
                todo = nullptr;
                at = &docs;
                continue;
            }
            if (d->is_wanted && !todo) todo = d;
            at = &d->next;
        }
        if (todo) work_on(todo);
        else pthread_cond_wait(&has_work, &lock);
    }
    return nullptr;
}

/// An empty text. The thread waits until something of it is shown.
uint64_t fx_syntax_open(uint32_t language) {
    if (!language || language > LANGUAGES) return 0;
    Doc *d = calloc(1, sizeof *d);
    d->language = &languages[language - 1];
    d->last = &d->first;
    pthread_mutex_lock(&lock);
    d->id = ++last_id;
    d->next = docs;
    docs = d;
    if (last_id == 1) {
        pthread_attr_t how;
        pthread_attr_init(&how);
        pthread_attr_setstacksize(&how, 4 << 20);
        pthread_attr_setdetachstate(&how, PTHREAD_CREATE_DETACHED);
        pthread_attr_set_qos_class_np(&how, QOS_CLASS_USER_INTERACTIVE, 0);
        pthread_t thread;
        pthread_create(&thread, &how, run, nullptr);
        pthread_attr_destroy(&how);
    }
    pthread_mutex_unlock(&lock);
    return d->id;
}

void fx_syntax_edit(uint64_t id, uint64_t from, uint64_t to, const uint8_t *text, size_t len) {
    Edit *e = malloc(sizeof *e + len);
    e->next = nullptr;
    e->from = from;
    e->to = to;
    e->len = len;
    memcpy(e->text, text, len);
    pthread_mutex_lock(&lock);
    Doc *d = doc_of(id);
    if (d) {
        *d->last = e;
        d->last = &e->next;
        d->posted++;
    }
    pthread_mutex_unlock(&lock);
    if (!d) free(e);
}

/// Asks for the colors of this part, with all edits up to now. `lines` are from and to of others which are also seen.
void fx_syntax_show(uint64_t id, uint64_t from, uint64_t to, const uint64_t *lines, size_t len) {
    pthread_mutex_lock(&lock);
    Doc *d = doc_of(id);
    if (d) {
        d->want_from = from;
        d->want_to = to;
        d->asked++;
        d->line_count = len / 2 < LINES ? len / 2 : LINES;
        if (d->line_count) memcpy(d->lines, lines, d->line_count * sizeof *d->lines);
        d->is_wanted = true;
        pthread_cond_signal(&has_work);
    }
    pthread_mutex_unlock(&lock);
}

/// The new colors with how many edits they know, or 0 edits when there are none after `wait_us`. `is_last` when they are
/// those of the last question. The rest of the spans behind `cap` is lost.
uint64_t fx_syntax_take(uint64_t id, uint32_t wait_us, uint64_t *edits, uint64_t *is_last, uint64_t *out, size_t cap) {
    *edits = 0;
    struct timespec end;
    clock_gettime(CLOCK_REALTIME, &end);
    end.tv_nsec += (long)wait_us * 1000;
    end.tv_sec += end.tv_nsec / 1000000000;
    end.tv_nsec %= 1000000000;
    pthread_mutex_lock(&lock);
    Doc *d = doc_of(id);
    while (d && !(d->is_new && d->shown_edits == d->posted && d->shown_ask == d->asked) && wait_us) {
        if (pthread_cond_timedwait(&has_spans, &lock, &end)) break;
        d = doc_of(id);
    }
    size_t n = 0;
    if (d && d->is_new) {
        n = d->span_count < cap ? d->span_count : cap;
        if (n) memcpy(out, d->spans, n * sizeof *out);
        *edits = d->shown_edits;
        *is_last = d->shown_ask == d->asked;
        d->is_new = false;
    }
    pthread_mutex_unlock(&lock);
    return n;
}

/// The smallest part of the code which is larger than `from` to `to`. 0 when nothing is or the thread is behind.
uint64_t fx_syntax_around(uint64_t id, uint64_t from, uint64_t to, uint64_t *a, uint64_t *b) {
    pthread_mutex_lock(&lock);
    Doc *d = doc_of(id);
    TSTree *tree = d && d->shared && d->shown_edits == d->posted ? ts_tree_copy(d->shared) : nullptr;
    pthread_mutex_unlock(&lock);
    if (!tree) return 0;
    TSNode node = ts_node_descendant_for_byte_range(ts_tree_root_node(tree), (uint32_t)from, (uint32_t)to);
    while (!ts_node_is_null(node) && ts_node_start_byte(node) == from && ts_node_end_byte(node) == to) node = ts_node_parent(node);
    bool is_found = !ts_node_is_null(node) && ts_node_start_byte(node) <= from && ts_node_end_byte(node) >= to;
    if (is_found) {
        *a = ts_node_start_byte(node);
        *b = ts_node_end_byte(node);
    }
    ts_tree_delete(tree);
    return is_found;
}

static bool ends_with(const char *text, const char *end) {
    size_t n = strlen(text), m = strlen(end);
    return n >= m && strcmp(text + n - m, end) == 0;
}

static TSNode field_of(TSNode node, const char *name) { return ts_node_child_by_field_name(node, name, (uint32_t)strlen(name)); }

static TSNode child_like(TSNode node, const char *a, const char *b) {
    for (uint32_t i = 0; i < ts_node_named_child_count(node); i++) {
        TSNode child = ts_node_named_child(node, i);
        if (strcmp(ts_node_type(child), a) == 0 || strcmp(ts_node_type(child), b) == 0) return child;
    }
    return (TSNode){0};
}

/// The first and the last node of the name of a part of the code. False when it is not one which someone looks for.
static bool name_of(TSNode node, TSNode *from, TSNode *to) {
    const char *type = ts_node_type(node);
    TSNode name = {0};
    if (strcmp(type, "pair") == 0 || strcmp(type, "block_mapping_pair") == 0) {
        name = field_of(node, "key");
        if (ts_node_is_null(name)) name = ts_node_named_child(node, 0);
    } else if (strcmp(type, "table") == 0 || strcmp(type, "table_array_element") == 0) {
        name = ts_node_named_child(node, 0);
    } else if (strcmp(type, "section") == 0) {
        TSNode head = ts_node_named_child(node, 0);
        if (ts_node_is_null(head) || !ends_with(ts_node_type(head), "heading")) return false;
        name = field_of(head, "heading_content");
        if (ts_node_is_null(name)) name = ts_node_named_child(head, 0);
    } else if (strcmp(type, "element") == 0) {
        TSNode tag = child_like(node, "start_tag", "self_closing_tag");
        if (!ts_node_is_null(tag)) name = child_like(tag, "tag_name", "tag_name");
    } else if (strcmp(type, "rule_set") == 0) {
        name = child_like(node, "selectors", "selectors");
    } else if (strcmp(type, "recipe") == 0) {
        TSNode head = child_like(node, "recipe_header", "recipe_header");
        if (!ts_node_is_null(head)) name = field_of(head, "name");
    } else if (strcmp(type, "impl_item") == 0) {
        name = field_of(node, "type");
    } else if (strcmp(type, "variable_declarator") == 0) {
        // Only a function or an object with a name, not each variable.
        TSNode value = field_of(node, "value");
        if (ts_node_is_null(value)) return false;
        const char *what = ts_node_type(value);
        if (!strstr(what, "function") && strcmp(what, "object") != 0 && strcmp(what, "class") != 0) return false;
        name = field_of(node, "name");
    } else if (ends_with(type, "_item") || ends_with(type, "_definition") || ends_with(type, "_declaration") || ends_with(type, "_specifier")) {
        // In C a struct is also named where it is only used.
        if (ends_with(type, "_specifier") && ts_node_is_null(field_of(node, "body"))) return false;
        TSTreeCursor c = ts_tree_cursor_new(node);
        bool is_found = false;
        // Blood has a name of several parts, like Foo.bar.
        if (ts_tree_cursor_goto_first_child(&c)) {
            do {
                const char *field = ts_tree_cursor_current_field_name(&c);
                if (field && strcmp(field, "name") == 0) {
                    if (!is_found) *from = ts_tree_cursor_current_node(&c);
                    *to = ts_tree_cursor_current_node(&c);
                    is_found = true;
                } else if (is_found && ts_node_is_named(ts_tree_cursor_current_node(&c))) {
                    break;
                }
            } while (ts_tree_cursor_goto_next_sibling(&c));
        }
        ts_tree_cursor_delete(&c);
        if (is_found) return true;
        if (strcmp(type, "function_definition") == 0) {
            // C wraps the name: *foo(int a).
            name = field_of(node, "declarator");
            for (TSNode next = name; !ts_node_is_null(next); next = field_of(next, "declarator")) name = next;
        } else if (strcmp(type, "class_declaration") == 0 || strcmp(type, "object_declaration") == 0 || strcmp(type, "function_declaration") == 0) {
            name = child_like(node, "type_identifier", "simple_identifier");
        }
    }
    *from = *to = name;
    return !ts_node_is_null(name);
}

/// The names of the parts around a place, from and to of each, the outer one first. Their number, or UINT64_MAX while the
/// thread does not know the last edits.
uint64_t fx_syntax_path(uint64_t id, uint64_t at, uint64_t *out, size_t cap) {
    pthread_mutex_lock(&lock);
    Doc *d = doc_of(id);
    bool is_late = d && d->shown_edits != d->posted;
    TSTree *tree = d && d->shared && !is_late ? ts_tree_copy(d->shared) : nullptr;
    pthread_mutex_unlock(&lock);
    if (is_late) return UINT64_MAX;
    if (!tree) return 0;
    uint64_t n = 0;
    TSTreeCursor c = ts_tree_cursor_new(ts_tree_root_node(tree));
    do {
        TSNode node = ts_tree_cursor_current_node(&c);
        if (ts_node_start_byte(node) > at) break;
        TSNode from, to;
        if (ts_node_is_named(node) && 2 * n + 2 <= cap && name_of(node, &from, &to)) {
            out[2 * n] = ts_node_start_byte(from);
            out[2 * n + 1] = ts_node_end_byte(to);
            n++;
        }
    } while (ts_tree_cursor_goto_first_child_for_byte(&c, (uint32_t)at) >= 0);
    ts_tree_cursor_delete(&c);
    ts_tree_delete(tree);
    return n;
}

enum { OUTLINE_PARTS = 8 };

typedef struct {
    uint64_t *out;
    size_t count, cap;
} Outline;

static bool is_one_of(const char *type, const char *const *parts) {
    for (; *parts; parts++) {
        if (strstr(type, *parts)) return true;
    }
    return false;
}

/// Where the code of a function begins, at its end without one.
static uint32_t body_of(TSNode node) {
    TSNode body = field_of(node, "body");
    for (uint32_t i = 0; ts_node_is_null(body) && i < ts_node_named_child_count(node); i++) {
        TSNode child = ts_node_named_child(node, i);
        if (strstr(ts_node_type(child), "body") || ends_with(ts_node_type(child), "block")) body = child;
    }
    return ts_node_is_null(body) ? ts_node_end_byte(node) : ts_node_start_byte(body);
}

/// How many parameters a function has before its body.
static uint32_t params_of(TSNode node, uint32_t body, int deep) {
    for (uint32_t i = 0; i < ts_node_named_child_count(node); i++) {
        TSNode child = ts_node_named_child(node, i);
        if (ts_node_start_byte(child) >= body) break;
        const char *type = ts_node_type(child);
        if (strstr(type, "parameters") || strcmp(type, "parameter_list") == 0) {
            if (strstr(type, "type_parameters")) continue;
            uint32_t n = 0;
            for (uint32_t k = 0; k < ts_node_named_child_count(child); k++) {
                const char *what = ts_node_type(ts_node_named_child(child, k));
                // In Kotlin a default value is beside its parameter.
                if (strcmp(what, "self_parameter") == 0 || strstr(what, "param") || strstr(what, "identifier")) n++;
            }
            return n;
        }
        if (deep > 0) {
            uint32_t n = params_of(child, body, deep - 1);
            if (n) return n;
        }
    }
    return 0;
}

static void outline(TSNode node, uint64_t parent, int depth, Outline *all) {
    static const char *const functions[] = {"function", "fn_item", "method", "constructor", "test", "recipe", nullptr};
    static const char *const holders[] = {"class", "object", "interface", "impl", "struct", "enum", "trait", "mod_", "namespace", "service", "union", nullptr};
    // Only broken code is so deep.
    if (depth > 60) return;
    for (uint32_t i = 0; i < ts_node_named_child_count(node); i++) {
        TSNode child = ts_node_named_child(node, i);
        const char *type = ts_node_type(child);
        TSNode from, to;
        if (strncmp(type, "field_", 6) == 0 || strstr(type, "parameter")) continue;
        bool has_name = name_of(child, &from, &to);
        if (!has_name && strcmp(type, "property_declaration") == 0) {
            // Kotlin: a value beside the functions.
            from = child_like(child, "variable_declaration", "variable_declaration");
            if (!ts_node_is_null(from)) from = child_like(from, "simple_identifier", "simple_identifier");
            to = from;
            has_name = !ts_node_is_null(from);
        }
        if (!has_name) {
            outline(child, parent, depth + 1, all);
            continue;
        }
        if (all->count == all->cap) return;
        bool is_function = is_one_of(type, functions) || (strcmp(type, "variable_declarator") == 0 && strstr(ts_node_type(field_of(child, "value")), "function"));
        bool is_holder = !is_function && is_one_of(type, holders);
        TSNode code = is_function && strcmp(type, "variable_declarator") == 0 ? field_of(child, "value") : child;
        uint32_t body = body_of(code);
        uint64_t *out = all->out + OUTLINE_PARTS * all->count++;
        out[0] = ts_node_start_byte(from);
        out[1] = ts_node_end_byte(to);
        out[2] = ts_node_start_point(child).row + 1;
        TSPoint end = ts_node_end_point(child);
        out[3] = end.column == 0 && end.row > ts_node_start_point(child).row ? end.row : end.row + 1;
        out[4] = parent;
        out[5] = is_function ? 1 : 0;
        out[6] = (uint64_t)ts_node_start_byte(child) << 32 | body;
        out[7] = is_function ? params_of(code, body, 3) : 0;
        // What is inside of a function is a part of it.
        if (is_holder) outline(child, all->count, depth + 1, all);
    }
}

/// The functions and types of a text, each with OUTLINE_PARTS numbers: from and to of the name, the first and the last line,
/// the number of the one around it (from 1, 0 without), 1 for a function, where it begins (in the high half) and where its
/// body begins, and how many parameters it has. Made on the calling thread, which waits for it. Their number.
uint64_t fx_syntax_outline(uint32_t language, const uint8_t *text, size_t len, uint64_t *out, size_t cap) {
    if (!language || language > LANGUAGES || !languages[language - 1].parser) return 0;
    TSParser *own = ts_parser_new();
    ts_parser_set_language(own, languages[language - 1].parser());
    TSTree *tree = ts_parser_parse_string(own, nullptr, (const char *)text, (uint32_t)len);
    Outline all = {.out = out, .cap = cap / OUTLINE_PARTS};
    if (tree) {
        outline(ts_tree_root_node(tree), 0, 0, &all);
        ts_tree_delete(tree);
    }
    ts_parser_delete(own);
    return all.count;
}

void fx_syntax_close(uint64_t id) {
    pthread_mutex_lock(&lock);
    Doc *d = doc_of(id);
    if (d) d->is_closed = true;
    pthread_cond_signal(&has_work);
    pthread_mutex_unlock(&lock);
}
