#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define E(n, r) {.entry = {.count = n, .reusable = r}}
#define S SHIFT
#define T SHIFT_REPEAT
#define R REDUCE
#define STATE_COUNT 32
#define LARGE_STATE_COUNT 7
#define SYMBOL_COUNT 25
#define ALIAS_COUNT 0
#define TOKEN_COUNT 15
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 2
#define MAX_ALIAS_SEQUENCE_LENGTH 4
#define PRODUCTION_ID_COUNT 2

enum ts_symbol_identifiers {
anon_sym_LBRACE = 1,
anon_sym_COMMA = 2,
anon_sym_RBRACE = 3,
anon_sym_COLON = 4,
anon_sym_LBRACK = 5,
anon_sym_RBRACK = 6,
anon_sym_DQUOTE = 7,
sym_string_content = 8,
sym_escape_sequence = 9,
sym_number = 10,
sym_true = 11,
sym_false = 12,
sym_null = 13,
sym_comment = 14,
sym_document = 15,
sym__value = 16,
sym_object = 17,
sym_pair = 18,
sym_array = 19,
sym_string = 20,
aux_sym__string_content = 21,
aux_sym_document_repeat1 = 22,
aux_sym_object_repeat1 = 23,
aux_sym_array_repeat1 = 24,
};

static const char * const ts_symbol_names[] = {
[ts_builtin_sym_end] = "end",
[anon_sym_LBRACE] = "{",
[anon_sym_COMMA] = ",",
[anon_sym_RBRACE] = "}",
[anon_sym_COLON] = ":",
[anon_sym_LBRACK] = "[",
[anon_sym_RBRACK] = "]",
[anon_sym_DQUOTE] = "\"",
[sym_string_content] = "string_content",
[sym_escape_sequence] = "escape_sequence",
[sym_number] = "number",
[sym_true] = "true",
[sym_false] = "false",
[sym_null] = "null",
[sym_comment] = "comment",
[sym_document] = "document",
[sym__value] = "_value",
[sym_object] = "object",
[sym_pair] = "pair",
[sym_array] = "array",
[sym_string] = "string",
[aux_sym__string_content] = "_string_content",
[aux_sym_document_repeat1] = "document_repeat1",
[aux_sym_object_repeat1] = "object_repeat1",
[aux_sym_array_repeat1] = "array_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
[ts_builtin_sym_end] = ts_builtin_sym_end,
[anon_sym_LBRACE] = anon_sym_LBRACE,
[anon_sym_COMMA] = anon_sym_COMMA,
[anon_sym_RBRACE] = anon_sym_RBRACE,
[anon_sym_COLON] = anon_sym_COLON,
[anon_sym_LBRACK] = anon_sym_LBRACK,
[anon_sym_RBRACK] = anon_sym_RBRACK,
[anon_sym_DQUOTE] = anon_sym_DQUOTE,
[sym_string_content] = sym_string_content,
[sym_escape_sequence] = sym_escape_sequence,
[sym_number] = sym_number,
[sym_true] = sym_true,
[sym_false] = sym_false,
[sym_null] = sym_null,
[sym_comment] = sym_comment,
[sym_document] = sym_document,
[sym__value] = sym__value,
[sym_object] = sym_object,
[sym_pair] = sym_pair,
[sym_array] = sym_array,
[sym_string] = sym_string,
[aux_sym__string_content] = aux_sym__string_content,
[aux_sym_document_repeat1] = aux_sym_document_repeat1,
[aux_sym_object_repeat1] = aux_sym_object_repeat1,
[aux_sym_array_repeat1] = aux_sym_array_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
[ts_builtin_sym_end] = {
.visible = false,
.named = true,
},
[anon_sym_LBRACE] = {
.visible = true,
.named = false,
},
[anon_sym_COMMA] = {
.visible = true,
.named = false,
},
[anon_sym_RBRACE] = {
.visible = true,
.named = false,
},
[anon_sym_COLON] = {
.visible = true,
.named = false,
},
[anon_sym_LBRACK] = {
.visible = true,
.named = false,
},
[anon_sym_RBRACK] = {
.visible = true,
.named = false,
},
[anon_sym_DQUOTE] = {
.visible = true,
.named = false,
},
[sym_string_content] = {
.visible = true,
.named = true,
},
[sym_escape_sequence] = {
.visible = true,
.named = true,
},
[sym_number] = {
.visible = true,
.named = true,
},
[sym_true] = {
.visible = true,
.named = true,
},
[sym_false] = {
.visible = true,
.named = true,
},
[sym_null] = {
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
[sym__value] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_object] = {
.visible = true,
.named = true,
},
[sym_pair] = {
.visible = true,
.named = true,
},
[sym_array] = {
.visible = true,
.named = true,
},
[sym_string] = {
.visible = true,
.named = true,
},
[aux_sym__string_content] = {
.visible = false,
.named = false,
},
[aux_sym_document_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_object_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_array_repeat1] = {
.visible = false,
.named = false,
},
};

enum ts_field_identifiers {
field_key = 1,
field_value = 2,
};

static const char * const ts_field_names[] = {
[0] = NULL,
[field_key] = "key",
[field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
[1] = {.index = 0, .length = 2},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
[0] =
{field_key, 0},
{field_value, 2},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
[0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
START_LEXER();
eof = lexer->eof(lexer);
switch (state) {
case 0:
if (eof) ADVANCE(21);
ADVANCE_MAP(
'"', 28,
',', 23,
'-', 7,
'/', 3,
'0', 35,
':', 25,
'[', 26,
'\\', 18,
']', 27,
'f', 8,
'n', 17,
't', 14,
'{', 22,
'}', 24,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(20);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(36);
END_STATE();
case 1:
if (lookahead == '\n') SKIP(2);
if (lookahead == '"') ADVANCE(28);
if (lookahead == '/') ADVANCE(29);
if (lookahead == '\\') ADVANCE(18);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(32);
if (lookahead != 0) ADVANCE(33);
END_STATE();
case 2:
if (lookahead == '"') ADVANCE(28);
if (lookahead == '/') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(2);
END_STATE();
case 3:
if (lookahead == '*') ADVANCE(5);
if (lookahead == '/') ADVANCE(43);
END_STATE();
case 4:
if (lookahead == '*') ADVANCE(4);
if (lookahead == '/') ADVANCE(42);
if (lookahead != 0) ADVANCE(5);
END_STATE();
case 5:
if (lookahead == '*') ADVANCE(4);
if (lookahead != 0) ADVANCE(5);
END_STATE();
case 6:
if (lookahead == '-') ADVANCE(19);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(38);
END_STATE();
case 7:
if (lookahead == '0') ADVANCE(35);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(36);
END_STATE();
case 8:
if (lookahead == 'a') ADVANCE(11);
END_STATE();
case 9:
if (lookahead == 'e') ADVANCE(39);
END_STATE();
case 10:
if (lookahead == 'e') ADVANCE(40);
END_STATE();
case 11:
if (lookahead == 'l') ADVANCE(15);
END_STATE();
case 12:
if (lookahead == 'l') ADVANCE(41);
END_STATE();
case 13:
if (lookahead == 'l') ADVANCE(12);
END_STATE();
case 14:
if (lookahead == 'r') ADVANCE(16);
END_STATE();
case 15:
if (lookahead == 's') ADVANCE(10);
END_STATE();
case 16:
if (lookahead == 'u') ADVANCE(9);
END_STATE();
case 17:
if (lookahead == 'u') ADVANCE(13);
END_STATE();
case 18:
ADVANCE_MAP(
'"', 34,
'/', 34,
'\\', 34,
'b', 34,
'f', 34,
'n', 34,
'r', 34,
't', 34,
'u', 34,
);
END_STATE();
case 19:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(38);
END_STATE();
case 20:
if (eof) ADVANCE(21);
ADVANCE_MAP(
'"', 28,
',', 23,
'-', 7,
'/', 3,
'0', 35,
':', 25,
'[', 26,
']', 27,
'f', 8,
'n', 17,
't', 14,
'{', 22,
'}', 24,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(20);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(36);
END_STATE();
case 21:
ACCEPT_TOKEN(ts_builtin_sym_end);
END_STATE();
case 22:
ACCEPT_TOKEN(anon_sym_LBRACE);
END_STATE();
case 23:
ACCEPT_TOKEN(anon_sym_COMMA);
END_STATE();
case 24:
ACCEPT_TOKEN(anon_sym_RBRACE);
END_STATE();
case 25:
ACCEPT_TOKEN(anon_sym_COLON);
END_STATE();
case 26:
ACCEPT_TOKEN(anon_sym_LBRACK);
END_STATE();
case 27:
ACCEPT_TOKEN(anon_sym_RBRACK);
END_STATE();
case 28:
ACCEPT_TOKEN(anon_sym_DQUOTE);
END_STATE();
case 29:
ACCEPT_TOKEN(sym_string_content);
if (lookahead == '*') ADVANCE(31);
if (lookahead == '/') ADVANCE(33);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(33);
END_STATE();
case 30:
ACCEPT_TOKEN(sym_string_content);
if (lookahead == '*') ADVANCE(30);
if (lookahead == '/') ADVANCE(33);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(31);
END_STATE();
case 31:
ACCEPT_TOKEN(sym_string_content);
if (lookahead == '*') ADVANCE(30);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(31);
END_STATE();
case 32:
ACCEPT_TOKEN(sym_string_content);
if (lookahead == '/') ADVANCE(29);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(32);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(33);
END_STATE();
case 33:
ACCEPT_TOKEN(sym_string_content);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(33);
END_STATE();
case 34:
ACCEPT_TOKEN(sym_escape_sequence);
END_STATE();
case 35:
ACCEPT_TOKEN(sym_number);
if (lookahead == '.') ADVANCE(37);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(6);
END_STATE();
case 36:
ACCEPT_TOKEN(sym_number);
if (lookahead == '.') ADVANCE(37);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(6);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(36);
END_STATE();
case 37:
ACCEPT_TOKEN(sym_number);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(6);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(37);
END_STATE();
case 38:
ACCEPT_TOKEN(sym_number);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(38);
END_STATE();
case 39:
ACCEPT_TOKEN(sym_true);
END_STATE();
case 40:
ACCEPT_TOKEN(sym_false);
END_STATE();
case 41:
ACCEPT_TOKEN(sym_null);
END_STATE();
case 42:
ACCEPT_TOKEN(sym_comment);
END_STATE();
case 43:
ACCEPT_TOKEN(sym_comment);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(43);
END_STATE();
default:
return false;
}
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
{0},{0},{0},{0},{0},{0},{0},{0},{0},{0},{0},{0},{0},{0},{0},{0},{0},{1},{1},{1},{0},{0},{0},{0},{0},{0},{0},{0},{0},
{0},{0},{0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
{1,1,1,1,1,1,1,1,[9]=1,1,1,1,1,3},{[15]=30,2,8,[19]=8,8,[22]=2,[0]=5,7,[5]=9,[7]=11,[10]=13,13,13,13,3},
{[16]=3,8,[19]=8,8,[22]=3,[0]=15,7,[5]=9,[7]=11,[10]=13,13,13,13,3},
{[16]=3,8,[19]=8,8,[22]=3,[0]=17,19,[5]=22,[7]=25,[10]=28,28,28,28,3},
{[16]=21,8,[19]=8,8,[1]=7,[5]=9,31,11,[10]=13,13,13,13,3},{33,33,33,33,33,33,33,33,[10]=33,33,33,33,3},
{35,35,35,35,35,35,35,35,[10]=35,35,35,35,3},
};

static const uint16_t ts_small_parse_table[] = {
2,3,1,14,37,11,0,1,2,3,5,6,7,10,11,12,13,2,3,1,14,39,11,0,1,2,3,5,6,7,10,11,12,13,2,3,1,14,41,11,0,1,2,3,5,6,7,10,11,
12,13,7,3,1,14,7,1,1,9,1,5,11,1,7,29,1,16,8,3,17,19,20,13,4,10,11,12,13,2,3,1,14,43,11,0,1,2,3,5,6,7,10,11,12,13,2,3,
1,14,45,11,0,1,2,3,5,6,7,10,11,12,13,7,3,1,14,7,1,1,9,1,5,11,1,7,28,1,16,8,3,17,19,20,13,4,10,11,12,13,2,3,1,14,47,11,
0,1,2,3,5,6,7,10,11,12,13,2,3,1,14,49,11,0,1,2,3,5,6,7,10,11,12,13,5,3,1,14,11,1,7,51,1,3,20,1,18,31,1,20,4,53,1,7,57,
1,14,18,1,21,55,2,8,9,4,57,1,14,59,1,7,19,1,21,61,2,8,9,4,57,1,14,63,1,7,19,1,21,65,2,8,9,4,3,1,14,68,1,2,70,1,3,22,1,
23,4,3,1,14,72,1,2,74,1,6,24,1,24,4,3,1,14,68,1,2,76,1,3,25,1,23,4,3,1,14,11,1,7,27,1,18,31,1,20,4,3,1,14,72,1,2,78,1,
6,26,1,24,4,3,1,14,80,1,2,83,1,3,25,1,23,4,3,1,14,85,1,2,88,1,6,26,1,24,2,3,1,14,83,2,2,3,2,3,1,14,90,2,2,3,2,3,1,14,
88,2,2,6,2,3,1,14,92,1,0,2,3,1,14,94,1,4,
};

static const uint32_t ts_small_parse_table_map[] = {
0,17,34,51,78,95,112,139,156,173,189,203,217,231,244,257,270,283,296,309,322,330,338,346,353,
};

static const TSParseActionEntry ts_parse_actions[] = {
E(0,0),E(1,0),RECOVER(),E(1,1),SHIFT_EXTRA(),E(1,1),R(15,0,0,0),E(1,1),S(16),E(1,1),S(4),E(1,1),S(17),E(1,1),S(8),
E(1,1),R(15,1,0,0),E(1,1),R(22,2,0,0),E(2,1),R(22,2,0,0),T(16),E(2,1),R(22,2,0,0),T(4),E(2,1),R(22,2,0,0),T(17),
E(2,1),R(22,2,0,0),T(8),E(1,1),S(9),E(1,1),R(20,2,0,0),E(1,1),R(20,3,0,0),E(1,1),R(17,2,0,0),E(1,1),R(16,1,0,0),
E(1,1),R(19,2,0,0),E(1,1),R(17,3,0,0),E(1,1),R(17,4,0,0),E(1,1),R(19,3,0,0),E(1,1),R(19,4,0,0),E(1,1),S(7),E(1,0),
S(5),E(1,1),S(18),E(1,0),SHIFT_EXTRA(),E(1,0),S(6),E(1,1),S(19),E(1,0),R(21,2,0,0),E(2,1),R(21,2,0,0),T(19),E(1,1),
S(23),E(1,1),S(11),E(1,1),S(10),E(1,1),S(14),E(1,1),S(12),E(1,1),S(15),E(2,1),R(23,2,0,0),T(23),E(1,1),R(23,2,0,0),
E(2,1),R(24,2,0,0),T(10),E(1,1),R(24,2,0,0),E(1,1),R(18,3,0,1),E(1,1),ACCEPT_INPUT(),E(1,1),S(13),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_json(void) {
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
.field_names = ts_field_names,
.field_map_slices = ts_field_map_slices,
.field_map_entries = ts_field_map_entries,
.symbol_metadata = ts_symbol_metadata,
.public_symbol_map = ts_symbol_map,
.alias_map = ts_non_terminal_alias_map,
.alias_sequences = &ts_alias_sequences[0][0],
.lex_modes = ts_lex_modes,
.lex_fn = ts_lex,
.primary_state_ids = ts_primary_state_ids,
};
return &language;
}
#ifdef __cplusplus
}
#endif
