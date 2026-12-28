#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define E(n, r) {.entry = {.count = n, .reusable = r}}
#define S SHIFT
#define T SHIFT_REPEAT
#define R REDUCE
#define STATE_COUNT 94
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 41
#define ALIAS_COUNT 0
#define TOKEN_COUNT 25
#define EXTERNAL_TOKEN_COUNT 9
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 4
#define PRODUCTION_ID_COUNT 1

enum ts_symbol_identifiers {
anon_sym_LT_BANG = 1,
aux_sym_doctype_token1 = 2,
anon_sym_GT = 3,
sym__doctype = 4,
anon_sym_LT = 5,
anon_sym_SLASH_GT = 6,
anon_sym_LT_SLASH = 7,
anon_sym_EQ = 8,
sym_attribute_name = 9,
sym_attribute_value = 10,
sym_entity = 11,
anon_sym_SQUOTE = 12,
aux_sym_quoted_attribute_value_token1 = 13,
anon_sym_DQUOTE = 14,
aux_sym_quoted_attribute_value_token2 = 15,
sym_text = 16,
sym__start_tag_name = 17,
sym__script_start_tag_name = 18,
sym__style_start_tag_name = 19,
sym__end_tag_name = 20,
sym_erroneous_end_tag_name = 21,
sym__implicit_end_tag = 22,
sym_raw_text = 23,
sym_comment = 24,
sym_document = 25,
sym_doctype = 26,
sym__node = 27,
sym_element = 28,
sym_script_element = 29,
sym_style_element = 30,
sym_start_tag = 31,
sym_script_start_tag = 32,
sym_style_start_tag = 33,
sym_self_closing_tag = 34,
sym_end_tag = 35,
sym_erroneous_end_tag = 36,
sym_attribute = 37,
sym_quoted_attribute_value = 38,
aux_sym_document_repeat1 = 39,
aux_sym_start_tag_repeat1 = 40,
};

static const char * const ts_symbol_names[] = {
[ts_builtin_sym_end] = "end",
[anon_sym_LT_BANG] = "<!",
[aux_sym_doctype_token1] = "doctype_token1",
[anon_sym_GT] = ">",
[sym__doctype] = "doctype",
[anon_sym_LT] = "<",
[anon_sym_SLASH_GT] = "/>",
[anon_sym_LT_SLASH] = "</",
[anon_sym_EQ] = "=",
[sym_attribute_name] = "attribute_name",
[sym_attribute_value] = "attribute_value",
[sym_entity] = "entity",
[anon_sym_SQUOTE] = "'",
[aux_sym_quoted_attribute_value_token1] = "attribute_value",
[anon_sym_DQUOTE] = "\"",
[aux_sym_quoted_attribute_value_token2] = "attribute_value",
[sym_text] = "text",
[sym__start_tag_name] = "tag_name",
[sym__script_start_tag_name] = "tag_name",
[sym__style_start_tag_name] = "tag_name",
[sym__end_tag_name] = "tag_name",
[sym_erroneous_end_tag_name] = "erroneous_end_tag_name",
[sym__implicit_end_tag] = "_implicit_end_tag",
[sym_raw_text] = "raw_text",
[sym_comment] = "comment",
[sym_document] = "document",
[sym_doctype] = "doctype",
[sym__node] = "_node",
[sym_element] = "element",
[sym_script_element] = "script_element",
[sym_style_element] = "style_element",
[sym_start_tag] = "start_tag",
[sym_script_start_tag] = "start_tag",
[sym_style_start_tag] = "start_tag",
[sym_self_closing_tag] = "self_closing_tag",
[sym_end_tag] = "end_tag",
[sym_erroneous_end_tag] = "erroneous_end_tag",
[sym_attribute] = "attribute",
[sym_quoted_attribute_value] = "quoted_attribute_value",
[aux_sym_document_repeat1] = "document_repeat1",
[aux_sym_start_tag_repeat1] = "start_tag_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
[ts_builtin_sym_end] = ts_builtin_sym_end,
[anon_sym_LT_BANG] = anon_sym_LT_BANG,
[aux_sym_doctype_token1] = aux_sym_doctype_token1,
[anon_sym_GT] = anon_sym_GT,
[sym__doctype] = sym__doctype,
[anon_sym_LT] = anon_sym_LT,
[anon_sym_SLASH_GT] = anon_sym_SLASH_GT,
[anon_sym_LT_SLASH] = anon_sym_LT_SLASH,
[anon_sym_EQ] = anon_sym_EQ,
[sym_attribute_name] = sym_attribute_name,
[sym_attribute_value] = sym_attribute_value,
[sym_entity] = sym_entity,
[anon_sym_SQUOTE] = anon_sym_SQUOTE,
[aux_sym_quoted_attribute_value_token1] = sym_attribute_value,
[anon_sym_DQUOTE] = anon_sym_DQUOTE,
[aux_sym_quoted_attribute_value_token2] = sym_attribute_value,
[sym_text] = sym_text,
[sym__start_tag_name] = sym__start_tag_name,
[sym__script_start_tag_name] = sym__start_tag_name,
[sym__style_start_tag_name] = sym__start_tag_name,
[sym__end_tag_name] = sym__start_tag_name,
[sym_erroneous_end_tag_name] = sym_erroneous_end_tag_name,
[sym__implicit_end_tag] = sym__implicit_end_tag,
[sym_raw_text] = sym_raw_text,
[sym_comment] = sym_comment,
[sym_document] = sym_document,
[sym_doctype] = sym_doctype,
[sym__node] = sym__node,
[sym_element] = sym_element,
[sym_script_element] = sym_script_element,
[sym_style_element] = sym_style_element,
[sym_start_tag] = sym_start_tag,
[sym_script_start_tag] = sym_start_tag,
[sym_style_start_tag] = sym_start_tag,
[sym_self_closing_tag] = sym_self_closing_tag,
[sym_end_tag] = sym_end_tag,
[sym_erroneous_end_tag] = sym_erroneous_end_tag,
[sym_attribute] = sym_attribute,
[sym_quoted_attribute_value] = sym_quoted_attribute_value,
[aux_sym_document_repeat1] = aux_sym_document_repeat1,
[aux_sym_start_tag_repeat1] = aux_sym_start_tag_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
[ts_builtin_sym_end] = {
.visible = false,
.named = true,
},
[anon_sym_LT_BANG] = {
.visible = true,
.named = false,
},
[aux_sym_doctype_token1] = {
.visible = false,
.named = false,
},
[anon_sym_GT] = {
.visible = true,
.named = false,
},
[sym__doctype] = {
.visible = true,
.named = false,
},
[anon_sym_LT] = {
.visible = true,
.named = false,
},
[anon_sym_SLASH_GT] = {
.visible = true,
.named = false,
},
[anon_sym_LT_SLASH] = {
.visible = true,
.named = false,
},
[anon_sym_EQ] = {
.visible = true,
.named = false,
},
[sym_attribute_name] = {
.visible = true,
.named = true,
},
[sym_attribute_value] = {
.visible = true,
.named = true,
},
[sym_entity] = {
.visible = true,
.named = true,
},
[anon_sym_SQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym_quoted_attribute_value_token1] = {
.visible = true,
.named = true,
},
[anon_sym_DQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym_quoted_attribute_value_token2] = {
.visible = true,
.named = true,
},
[sym_text] = {
.visible = true,
.named = true,
},
[sym__start_tag_name] = {
.visible = true,
.named = true,
},
[sym__script_start_tag_name] = {
.visible = true,
.named = true,
},
[sym__style_start_tag_name] = {
.visible = true,
.named = true,
},
[sym__end_tag_name] = {
.visible = true,
.named = true,
},
[sym_erroneous_end_tag_name] = {
.visible = true,
.named = true,
},
[sym__implicit_end_tag] = {
.visible = false,
.named = true,
},
[sym_raw_text] = {
.visible = true,
.named = true,
},
[sym_comment] = {
.visible = true,
.named = true,
},
[sym_document] = {
.visible = true,
.named = true,
},
[sym_doctype] = {
.visible = true,
.named = true,
},
[sym__node] = {
.visible = false,
.named = true,
},
[sym_element] = {
.visible = true,
.named = true,
},
[sym_script_element] = {
.visible = true,
.named = true,
},
[sym_style_element] = {
.visible = true,
.named = true,
},
[sym_start_tag] = {
.visible = true,
.named = true,
},
[sym_script_start_tag] = {
.visible = true,
.named = true,
},
[sym_style_start_tag] = {
.visible = true,
.named = true,
},
[sym_self_closing_tag] = {
.visible = true,
.named = true,
},
[sym_end_tag] = {
.visible = true,
.named = true,
},
[sym_erroneous_end_tag] = {
.visible = true,
.named = true,
},
[sym_attribute] = {
.visible = true,
.named = true,
},
[sym_quoted_attribute_value] = {
.visible = true,
.named = true,
},
[aux_sym_document_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_start_tag_repeat1] = {
.visible = false,
.named = false,
},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
[0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
0,1,2,3,3,2,6,7,6,9,10,11,12,13,14,15,16,17,18,19,9,21,22,19,10,12,13,14,15,16,17,31,22,21,31,35,36,37,36,37,40,35,42,
43,44,45,46,46,48,49,50,45,52,53,48,53,56,52,56,59,60,61,62,49,50,65,66,67,59,69,60,69,72,72,62,75,75,77,78,79,79,81,
82,83,84,85,78,82,88,85,81,84,88,77,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
START_LEXER();
eof = lexer->eof(lexer);
switch (state) {
case 0:
if (eof) ADVANCE(18);
ADVANCE_MAP(
'"', 73,
'&', 3,
'\'', 70,
'/', 6,
'<', 24,
'=', 27,
'>', 22,
'D', 9,
'd', 9,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(0);
END_STATE();
case 1:
if (lookahead == '"') ADVANCE(73);
if (lookahead == '\'') ADVANCE(70);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(1);
if (lookahead != 0 &&
(lookahead < '<' || '>' < lookahead)) ADVANCE(29);
END_STATE();
case 2:
if (lookahead == '"') ADVANCE(73);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(74);
if (lookahead != 0) ADVANCE(75);
END_STATE();
case 3:
if (lookahead == '#') ADVANCE(12);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(69);
END_STATE();
case 4:
if (lookahead == '\'') ADVANCE(70);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(71);
if (lookahead != 0) ADVANCE(72);
END_STATE();
case 5:
if (lookahead == '/') ADVANCE(6);
if (lookahead == '=') ADVANCE(27);
if (lookahead == '>') ADVANCE(22);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(5);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '\'' &&
(lookahead < '<' || '>' < lookahead)) ADVANCE(28);
END_STATE();
case 6:
if (lookahead == '>') ADVANCE(25);
END_STATE();
case 7:
if (lookahead == 'C' ||
lookahead == 'c') ADVANCE(11);
END_STATE();
case 8:
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(23);
END_STATE();
case 9:
if (lookahead == 'O' ||
lookahead == 'o') ADVANCE(7);
END_STATE();
case 10:
if (lookahead == 'P' ||
lookahead == 'p') ADVANCE(8);
END_STATE();
case 11:
if (lookahead == 'T' ||
lookahead == 't') ADVANCE(13);
END_STATE();
case 12:
if (lookahead == 'X' ||
lookahead == 'x') ADVANCE(16);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(35);
END_STATE();
case 13:
if (lookahead == 'Y' ||
lookahead == 'y') ADVANCE(10);
END_STATE();
case 14:
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(14);
if (lookahead != 0 &&
lookahead != '&' &&
lookahead != '<' &&
lookahead != '>') ADVANCE(76);
END_STATE();
case 15:
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(20);
if (lookahead != 0 &&
lookahead != '>') ADVANCE(21);
END_STATE();
case 16:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(40);
END_STATE();
case 17:
if (eof) ADVANCE(18);
if (lookahead == '&') ADVANCE(3);
if (lookahead == '<') ADVANCE(24);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(17);
if (lookahead != 0 &&
lookahead != '>') ADVANCE(76);
END_STATE();
case 18:
ACCEPT_TOKEN(ts_builtin_sym_end);
END_STATE();
case 19:
ACCEPT_TOKEN(anon_sym_LT_BANG);
END_STATE();
case 20:
ACCEPT_TOKEN(aux_sym_doctype_token1);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(20);
if (lookahead != 0 &&
lookahead != '>') ADVANCE(21);
END_STATE();
case 21:
ACCEPT_TOKEN(aux_sym_doctype_token1);
if (lookahead != 0 &&
lookahead != '>') ADVANCE(21);
END_STATE();
case 22:
ACCEPT_TOKEN(anon_sym_GT);
END_STATE();
case 23:
ACCEPT_TOKEN(sym__doctype);
END_STATE();
case 24:
ACCEPT_TOKEN(anon_sym_LT);
if (lookahead == '!') ADVANCE(19);
if (lookahead == '/') ADVANCE(26);
END_STATE();
case 25:
ACCEPT_TOKEN(anon_sym_SLASH_GT);
END_STATE();
case 26:
ACCEPT_TOKEN(anon_sym_LT_SLASH);
END_STATE();
case 27:
ACCEPT_TOKEN(anon_sym_EQ);
END_STATE();
case 28:
ACCEPT_TOKEN(sym_attribute_name);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != '"' &&
lookahead != '\'' &&
lookahead != '/' &&
(lookahead < '<' || '>' < lookahead)) ADVANCE(28);
END_STATE();
case 29:
ACCEPT_TOKEN(sym_attribute_value);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != '"' &&
lookahead != '\'' &&
(lookahead < '<' || '>' < lookahead)) ADVANCE(29);
END_STATE();
case 30:
ACCEPT_TOKEN(sym_entity);
END_STATE();
case 31:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
END_STATE();
case 32:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(31);
END_STATE();
case 33:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(32);
END_STATE();
case 34:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(33);
END_STATE();
case 35:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(34);
END_STATE();
case 36:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(31);
END_STATE();
case 37:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(36);
END_STATE();
case 38:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(37);
END_STATE();
case 39:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(38);
END_STATE();
case 40:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(39);
END_STATE();
case 41:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(31);
END_STATE();
case 42:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(41);
END_STATE();
case 43:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(42);
END_STATE();
case 44:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(43);
END_STATE();
case 45:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(44);
END_STATE();
case 46:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(45);
END_STATE();
case 47:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(46);
END_STATE();
case 48:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(47);
END_STATE();
case 49:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(48);
END_STATE();
case 50:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(49);
END_STATE();
case 51:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(50);
END_STATE();
case 52:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(51);
END_STATE();
case 53:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(52);
END_STATE();
case 54:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(53);
END_STATE();
case 55:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(54);
END_STATE();
case 56:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(55);
END_STATE();
case 57:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(56);
END_STATE();
case 58:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(57);
END_STATE();
case 59:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(58);
END_STATE();
case 60:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(59);
END_STATE();
case 61:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(60);
END_STATE();
case 62:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(61);
END_STATE();
case 63:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(62);
END_STATE();
case 64:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(63);
END_STATE();
case 65:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(64);
END_STATE();
case 66:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(65);
END_STATE();
case 67:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(66);
END_STATE();
case 68:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(67);
END_STATE();
case 69:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(30);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(68);
END_STATE();
case 70:
ACCEPT_TOKEN(anon_sym_SQUOTE);
END_STATE();
case 71:
ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token1);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(71);
if (lookahead != 0 &&
lookahead != '\'') ADVANCE(72);
END_STATE();
case 72:
ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token1);
if (lookahead != 0 &&
lookahead != '\'') ADVANCE(72);
END_STATE();
case 73:
ACCEPT_TOKEN(anon_sym_DQUOTE);
END_STATE();
case 74:
ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token2);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(74);
if (lookahead != 0 &&
lookahead != '"') ADVANCE(75);
END_STATE();
case 75:
ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token2);
if (lookahead != 0 &&
lookahead != '"') ADVANCE(75);
END_STATE();
case 76:
ACCEPT_TOKEN(sym_text);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(14);
if (lookahead != 0 &&
lookahead != '&' &&
lookahead != '<' &&
lookahead != '>') ADVANCE(76);
END_STATE();
default:
return false;
}
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
{0,1},{17,2},{17,3},{17,3},{17,3},{17,3},{17,3},{17,2},{17,2},{17,3},{17,2},{17,3},{17,2},{17,2},{17,2},{17,2},{17,2},
{17,2},{17,3},{17,2},{17,2},{17,3},{17,3},{17,3},{17,3},{17,3},{17,3},{17,3},{17,3},{17,3},{17,3},{17,3},{17,2},
{17,2},{17,2},{5,4},{5,4},{5,4},{5,4},{5,4},{5,2},{5,2},{5,2},{5,2},{5,2},{5,4},{1,2},{1,2},{0,5},{5,4},{5,4},{5,2},
{0,6},{0,5},{0,5},{0,5},{5,4},{0,6},{5,2},{0,7},{0,2},{0,5},{2,2},{5,2},{5,2},{0,5},{0,5},{0,5},{0,7},{0,2},{0,2},
{0,2},{4,2},{4,2},{2,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{15,2},{0,2},{0,2},{0,2},{0,8},{0,2},{0,2},{0,9},{0,8},
{15,2},{0,2},{0,9},{0,2},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
{1,1,[3]=1,1,1,1,1,1,[11]=1,1,[14]=1,[17]=1,1,1,1,1,1,1,3},
{[25]=83,7,7,7,7,7,2,48,53,33,[36]=7,[39]=7,[0]=5,7,[5]=9,[7]=11,[11]=13,[16]=13,[24]=3},
};

static const uint16_t ts_small_parse_table[] = {
12,3,1,24,15,1,1,17,1,5,19,1,7,23,1,22,5,1,31,21,1,34,32,1,35,54,1,32,55,1,33,21,2,11,16,3,7,26,27,28,29,30,36,39,12,
3,1,24,15,1,1,17,1,5,19,1,7,27,1,22,5,1,31,14,1,35,21,1,34,54,1,32,55,1,33,25,2,11,16,6,7,26,27,28,29,30,36,39,12,3,1,
24,15,1,1,17,1,5,29,1,7,31,1,22,5,1,31,21,1,34,27,1,35,54,1,32,55,1,33,25,2,11,16,6,7,26,27,28,29,30,36,39,12,3,1,24,
15,1,1,17,1,5,29,1,7,35,1,22,5,1,31,21,1,34,22,1,35,54,1,32,55,1,33,33,2,11,16,4,7,26,27,28,29,30,36,39,11,3,1,24,37,
1,1,40,1,5,43,1,7,49,1,22,5,1,31,21,1,34,54,1,32,55,1,33,46,2,11,16,6,7,26,27,28,29,30,36,39,11,3,1,24,7,1,1,9,1,5,11,
1,7,51,1,0,2,1,31,33,1,34,48,1,32,53,1,33,53,2,11,16,8,7,26,27,28,29,30,36,39,11,3,1,24,49,1,0,55,1,1,58,1,5,61,1,7,2,
1,31,33,1,34,48,1,32,53,1,33,64,2,11,16,8,7,26,27,28,29,30,36,39,3,3,1,24,69,1,5,67,5,22,1,7,11,16,3,3,1,24,73,1,5,71,
5,0,1,7,11,16,3,3,1,24,77,1,5,75,5,22,1,7,11,16,3,3,1,24,81,1,5,79,5,0,1,7,11,16,3,3,1,24,85,1,5,83,5,0,1,7,11,16,3,3,
1,24,89,1,5,87,5,0,1,7,11,16,3,3,1,24,93,1,5,91,5,0,1,7,11,16,3,3,1,24,97,1,5,95,5,0,1,7,11,16,3,3,1,24,101,1,5,99,5,
0,1,7,11,16,3,3,1,24,105,1,5,103,5,22,1,7,11,16,3,3,1,24,109,1,5,107,5,0,1,7,11,16,3,3,1,24,69,1,5,67,5,0,1,7,11,16,3,
3,1,24,113,1,5,111,5,22,1,7,11,16,3,3,1,24,117,1,5,115,5,22,1,7,11,16,3,3,1,24,109,1,5,107,5,22,1,7,11,16,3,3,1,24,73,
1,5,71,5,22,1,7,11,16,3,3,1,24,81,1,5,79,5,22,1,7,11,16,3,3,1,24,85,1,5,83,5,22,1,7,11,16,3,3,1,24,89,1,5,87,5,22,1,7,
11,16,3,3,1,24,93,1,5,91,5,22,1,7,11,16,3,3,1,24,97,1,5,95,5,22,1,7,11,16,3,3,1,24,101,1,5,99,5,22,1,7,11,16,3,3,1,24,
121,1,5,119,5,22,1,7,11,16,3,3,1,24,117,1,5,115,5,0,1,7,11,16,3,3,1,24,113,1,5,111,5,0,1,7,11,16,3,3,1,24,121,1,5,119,
5,0,1,7,11,16,4,3,1,24,125,1,9,123,2,3,6,35,2,37,40,5,3,1,24,128,1,3,130,1,6,132,1,9,35,2,37,40,5,3,1,24,132,1,9,134,
1,3,136,1,6,38,2,37,40,5,3,1,24,128,1,3,132,1,9,138,1,6,35,2,37,40,5,3,1,24,132,1,9,134,1,3,140,1,6,36,2,37,40,4,3,1,
24,142,1,3,144,1,9,41,2,37,40,4,3,1,24,123,1,3,146,1,9,41,2,37,40,4,3,1,24,144,1,9,149,1,3,40,2,37,40,4,3,1,24,144,1,
9,151,1,3,44,2,37,40,4,3,1,24,144,1,9,153,1,3,41,2,37,40,3,3,1,24,157,1,8,155,3,3,6,9,5,3,1,24,159,1,10,161,1,12,163,
1,14,56,1,38,5,3,1,24,165,1,10,167,1,12,169,1,14,58,1,38,4,3,1,24,171,1,7,173,1,23,19,1,35,2,3,1,24,175,3,3,6,9,2,3,1,
24,177,3,3,6,9,3,3,1,24,179,1,8,155,2,3,9,4,3,1,24,181,1,17,183,1,18,185,1,19,4,3,1,24,171,1,7,187,1,23,10,1,35,4,3,1,
24,189,1,7,191,1,23,23,1,35,4,3,1,24,189,1,7,193,1,23,24,1,35,2,3,1,24,195,3,3,6,9,4,3,1,24,183,1,18,185,1,19,197,1,
17,2,3,1,24,195,2,3,9,3,3,1,24,199,1,20,201,1,21,3,3,1,24,171,1,7,16,1,35,2,3,1,24,203,2,23,7,3,3,1,24,205,1,14,207,1,
15,2,3,1,24,175,2,3,9,2,3,1,24,177,2,3,9,2,3,1,24,209,2,23,7,2,3,1,24,211,2,23,7,2,3,1,24,213,2,23,7,3,3,1,24,201,1,
21,215,1,20,3,3,1,24,189,1,7,28,1,35,3,3,1,24,189,1,7,29,1,35,3,3,1,24,171,1,7,15,1,35,3,3,1,24,205,1,12,217,1,13,3,3,
1,24,219,1,12,221,1,13,3,3,1,24,219,1,14,223,1,15,2,3,1,24,225,1,14,2,3,1,24,227,1,14,2,3,1,24,229,1,4,2,3,1,24,227,1,
12,2,3,1,24,231,1,3,2,3,1,24,233,1,3,2,3,1,24,235,1,2,2,3,1,24,237,1,3,2,3,1,24,239,1,0,2,3,1,24,241,1,3,2,3,1,24,243,
1,21,2,3,1,24,225,1,12,2,3,1,24,245,1,3,2,3,1,24,215,1,20,2,3,1,24,201,1,21,2,3,1,24,247,1,2,2,3,1,24,249,1,3,2,3,1,
24,199,1,20,2,3,1,24,251,1,4,
};

static const uint32_t ts_small_parse_table_map[] = {
0,44,88,132,176,217,258,299,313,327,341,355,369,383,397,411,425,439,453,467,481,495,509,523,537,551,565,579,593,607,
621,635,649,663,678,695,712,729,746,760,774,788,802,816,828,844,860,873,882,891,902,915,928,941,954,963,976,984,994,
1004,1012,1022,1030,1038,1046,1054,1062,1072,1082,1092,1102,1112,1122,1132,1139,1146,1153,1160,1167,1174,1181,1188,
1195,1202,1209,1216,1223,1230,1237,1244,1251,1258,
};

static const TSParseActionEntry ts_parse_actions[] = {
E(0,0),E(1,0),RECOVER(),E(1,1),SHIFT_EXTRA(),E(1,1),R(25,0,0,0),E(1,1),S(77),E(1,0),S(52),E(1,1),S(85),E(1,1),S(7),
E(1,1),S(93),E(1,0),S(57),E(1,1),S(68),E(1,1),S(3),E(1,1),S(32),E(1,1),S(6),E(1,1),S(14),E(1,1),S(59),E(1,1),S(27),
E(1,1),S(4),E(1,1),S(22),E(2,1),R(39,2,0,0),T(93),E(2,0),R(39,2,0,0),T(57),E(2,1),R(39,2,0,0),T(89),E(2,1),
R(39,2,0,0),T(6),E(1,1),R(39,2,0,0),E(1,1),R(25,1,0,0),E(1,1),S(8),E(2,1),R(39,2,0,0),T(77),E(2,0),R(39,2,0,0),T(52),
E(2,1),R(39,2,0,0),T(85),E(2,1),R(39,2,0,0),T(8),E(1,1),R(35,3,0,0),E(1,0),R(35,3,0,0),E(1,1),R(30,2,0,0),E(1,0),
R(30,2,0,0),E(1,1),R(31,3,0,0),E(1,0),R(31,3,0,0),E(1,1),R(34,3,0,0),E(1,0),R(34,3,0,0),E(1,1),R(36,3,0,0),E(1,0),
R(36,3,0,0),E(1,1),R(28,3,0,0),E(1,0),R(28,3,0,0),E(1,1),R(29,3,0,0),E(1,0),R(29,3,0,0),E(1,1),R(30,3,0,0),E(1,0),
R(30,3,0,0),E(1,1),R(26,4,0,0),E(1,0),R(26,4,0,0),E(1,1),R(31,4,0,0),E(1,0),R(31,4,0,0),E(1,1),R(29,2,0,0),E(1,0),
R(29,2,0,0),E(1,1),R(28,1,0,0),E(1,0),R(28,1,0,0),E(1,1),R(28,2,0,0),E(1,0),R(28,2,0,0),E(1,1),R(34,4,0,0),E(1,0),
R(34,4,0,0),E(1,1),R(40,2,0,0),E(2,1),R(40,2,0,0),T(45),E(1,1),S(18),E(1,1),S(34),E(1,1),S(45),E(1,1),S(11),E(1,1),
S(25),E(1,1),S(31),E(1,1),S(12),E(1,1),S(67),E(1,1),S(51),E(2,1),R(40,2,0,0),T(51),E(1,1),S(66),E(1,1),S(61),E(1,1),
S(65),E(1,1),R(37,1,0,0),E(1,1),S(46),E(1,1),S(56),E(1,1),S(72),E(1,1),S(62),E(1,1),S(58),E(1,1),S(73),E(1,1),S(74),
E(1,1),S(88),E(1,1),S(71),E(1,1),R(38,2,0,0),E(1,1),R(38,3,0,0),E(1,1),S(47),E(1,1),S(39),E(1,1),S(43),E(1,1),S(42),
E(1,1),S(60),E(1,1),S(92),E(1,1),S(69),E(1,1),S(70),E(1,1),R(37,3,0,0),E(1,1),S(37),E(1,1),S(82),E(1,1),S(91),E(1,1),
R(32,3,0,0),E(1,0),S(49),E(1,1),S(76),E(1,1),R(32,4,0,0),E(1,1),R(33,3,0,0),E(1,1),R(33,4,0,0),E(1,1),S(87),E(1,1),
S(78),E(1,0),S(63),E(1,1),S(86),E(1,1),S(75),E(1,1),S(64),E(1,1),S(50),E(1,1),S(81),E(1,1),S(17),E(1,1),S(30),E(1,1),
S(79),E(1,1),S(9),E(1,1),ACCEPT_INPUT(),E(1,1),S(13),E(1,1),S(84),E(1,1),S(20),E(1,1),S(80),E(1,1),S(26),E(1,1),S(90),
};

enum ts_external_scanner_symbol_identifiers {
ts_external_token__start_tag_name = 0,
ts_external_token__script_start_tag_name = 1,
ts_external_token__style_start_tag_name = 2,
ts_external_token__end_tag_name = 3,
ts_external_token_erroneous_end_tag_name = 4,
ts_external_token_SLASH_GT = 5,
ts_external_token__implicit_end_tag = 6,
ts_external_token_raw_text = 7,
ts_external_token_comment = 8,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
[ts_external_token__start_tag_name] = sym__start_tag_name,
[ts_external_token__script_start_tag_name] = sym__script_start_tag_name,
[ts_external_token__style_start_tag_name] = sym__style_start_tag_name,
[ts_external_token__end_tag_name] = sym__end_tag_name,
[ts_external_token_erroneous_end_tag_name] = sym_erroneous_end_tag_name,
[ts_external_token_SLASH_GT] = anon_sym_SLASH_GT,
[ts_external_token__implicit_end_tag] = sym__implicit_end_tag,
[ts_external_token_raw_text] = sym_raw_text,
[ts_external_token_comment] = sym_comment,
};

static const bool ts_external_scanner_states[10][EXTERNAL_TOKEN_COUNT] = {
[1]={true,true,true,true,true,true,true,true,true},{[8]=true},{[6]=true,[8]=true},{[5]=true,[8]=true},{[7]=true,true},
{true,true,true,[8]=true},{[3]=true,true,[8]=true},{[4]=true,[8]=true},{[3]=true,[8]=true},
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_html_external_scanner_create(void);
void tree_sitter_html_external_scanner_destroy(void *);
bool tree_sitter_html_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_html_external_scanner_serialize(void *, char *);
void tree_sitter_html_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_html(void) {
static const TSLanguage language = {
.version = LANGUAGE_VERSION,
.symbol_count = SYMBOL_COUNT,
.alias_count = ALIAS_COUNT,
.token_count = TOKEN_COUNT,
.external_token_count = EXTERNAL_TOKEN_COUNT,
.state_count = STATE_COUNT,
.large_state_count = LARGE_STATE_COUNT,
.production_id_count = PRODUCTION_ID_COUNT,
.field_count = FIELD_COUNT,
.max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
.parse_table = &ts_parse_table[0][0],
.small_parse_table = ts_small_parse_table,
.small_parse_table_map = ts_small_parse_table_map,
.parse_actions = ts_parse_actions,
.symbol_names = ts_symbol_names,
.symbol_metadata = ts_symbol_metadata,
.public_symbol_map = ts_symbol_map,
.alias_map = ts_non_terminal_alias_map,
.alias_sequences = &ts_alias_sequences[0][0],
.lex_modes = ts_lex_modes,
.lex_fn = ts_lex,
.external_scanner = {
&ts_external_scanner_states[0][0],
ts_external_scanner_symbol_map,
tree_sitter_html_external_scanner_create,
tree_sitter_html_external_scanner_destroy,
tree_sitter_html_external_scanner_scan,
tree_sitter_html_external_scanner_serialize,
tree_sitter_html_external_scanner_deserialize,
},
.primary_state_ids = ts_primary_state_ids,
};
return &language;
}
#ifdef __cplusplus
}
#endif
