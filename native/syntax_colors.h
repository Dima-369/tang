#pragma once
/// The colors of the dark theme of Kotlin Explorer for the captures of the queries.
enum { NONE, ORANGE, YELLOW, LAVENDER, BLUE, CYAN, DARK_CYAN, GREEN, DOC_GREEN, BRIGHT_GREEN, STRING, GRAY, OLIVE, LINK, PINK, TEXT, BOLD = 32, ITALIC = 64, IGNORED = 128 };

typedef struct {
    const char *language;
    int style;
    const char *captures;
} Rule;

/// TypeScript and TSX use those of JavaScript. The rules without a language are for all, after the others.
static const Rule rules[] = {
    {"html", IGNORED, " attribute "},
    {"html", YELLOW, " punctuation.bracket tag "},
    {"svelte", IGNORED, " attribute none script_body style_body expression "},
    {"svelte", YELLOW, " punctuation.bracket tag "},
    {"svelte", ORANGE, " tag.delimiter type.qualifier keyword.conditional keyword.repeat keyword.coroutine keyword.exception keyword.debug "},
    {"css", IGNORED, " punctuation.bracket property variable "},
    {"css", YELLOW, " tag attribute "},
    {"css", ORANGE, " punctuation.delimiter "},
    {"css", BRIGHT_GREEN, " type unit "},
    {"css", DARK_CYAN, " string.special "},
    {"javascript", IGNORED, " punctuation.bracket "},
    {"javascript", TEXT, " embedded "},
    {"javascript", YELLOW, " function method constructor "},
    {"javascript", ORANGE, " variable.builtin function.builtin punctuation.delimiter "},
    {"javascript", GREEN, " type "},
    {"javascript", LAVENDER, " variable variable.parameter "},
    {"rust", IGNORED, " punctuation.delimiter punctuation.bracket constructor operator type variable.parameter "},
    {"rust", CYAN, " function.macro "},
    {"rust", DOC_GREEN, " comment.documentation "},
    {"toml", IGNORED, " punctuation.bracket punctuation.delimiter operator "},
    {"toml", ORANGE, " property "},
    {"java", IGNORED, " type variable constant "},
    {"java", ORANGE, " string.escape "},
    {"python", IGNORED, " variable constructor constant property function.builtin type "},
    {"python", TEXT, " embedded "},
    {"bash", IGNORED, " operator "},
    {"bash", ORANGE, " function "},
    {"bash", TEXT, " embedded "},
    {"lua", IGNORED, " punctuation.bracket punctuation.delimiter string.escape variable field parameter constructor "},
    {"lua", YELLOW, " function.call function.builtin method method.call "},
    {"lua", ORANGE, " keyword.operator preproc "},
    {"yaml", IGNORED, " punctuation.bracket punctuation.delimiter type "},
    {"just", IGNORED, " spell operator punctuation.bracket punctuation.delimiter string.escape error recipe_body interpolation "},
    {"just", YELLOW, " function.call "},
    {"just", ORANGE, " keyword.import keyword.conditional keyword.directive module "},
    {"just", LAVENDER, " variable variable.parameter "},
    {"fish", IGNORED, " punctuation.bracket punctuation.delimiter "},
    {"fish", TEXT, " embedded "},
    {"php", IGNORED, " type "},
    {"php", YELLOW, " constructor "},
    {"php", LAVENDER, " operator variable variable.builtin "},
    {"php", ORANGE, " function.builtin "},
    {"kotlin", IGNORED, " punctuation.delimiter type punctuation.bracket constructor function.builtin variable.builtin type.builtin variable operator parameter _class none "},
    {"markdown", IGNORED, " none string.escape punctuation.delimiter text.reference text.literal "},
    {"markdown_inline", IGNORED, " none string.escape punctuation.delimiter text.reference "},
    {"typst", IGNORED, " operator variable constant.character markup.heading.marker markup.list punctuation punctuation.bracket punctuation.delimiter "},
    {"typst", YELLOW, " markup.heading.1 markup.heading.2 markup.heading.3 markup.heading.4 markup.heading.5 markup.heading.6 "},
    {"typst", ORANGE, " keyword.control keyword.control.conditional keyword.control.repeat keyword.control.import keyword.operator keyword.storage.type constant.builtin.boolean constant.character.escape markup.bold "},
    {"typst", DARK_CYAN, " constant.numeric "},
    {"typst", CYAN, " markup.raw.block "},
    {"typst", GREEN, " markup.italic "},
    {"typst", GRAY, " markup.quote "},
    // Kotlin Explorer does not know Blood, so like its Kotlin.
    {"blood", IGNORED, " punctuation.bracket punctuation.delimiter operator variable variable.parameter type constructor function.call "},
    {"blood", ORANGE, " string.escape string.special string.special.symbol variable.special "},
    {"blood", LAVENDER, " constant variant "},
    {"c", IGNORED, " variable delimiter operator type "},
    {"c", OLIVE, " preproc function.special "},
    {"", LAVENDER, " string.special.key constant property "},
    {"", STRING, " string string.regex string.special "},
    {"", DARK_CYAN, " number float "},
    {"", YELLOW, " _function function function.method text.title "},
    {"", ORANGE, " tag constant.builtin escape namespace operator type.builtin exception keyword keyword.function keyword.return boolean variable.builtin conditional punctuation.special repeat include "},
    {"", ORANGE | BOLD, " text.strong "},
    {"", GRAY, " comment "},
    {"", OLIVE, " attribute "},
    {"", BLUE, " label "},
    {"", DOC_GREEN, " comment.doc "},
    {"", LINK, " text.uri "},
    {"", GREEN | ITALIC, " text.emphasis "},
    {"", CYAN, " text.literal "},
};

/// These draw over what contains them.
static const Rule on_top[] = {
    {"javascript", 0, " embedded "}, {"bash", 0, " embedded "}, {"fish", 0, " embedded "}, {"python", 0, " embedded "},
    {"java", 0, " string.escape "}, {"css", 0, " unit "}, {"rust", 0, " comment.documentation "},
    {"blood", 0, " string.escape string.special "},
};
