#include <tree_sitter/parser.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 13
#define E(n, r) {.entry = {.count = n, .reusable = r}}
#define S SHIFT
#define T SHIFT_REPEAT
#define R REDUCE
#define STATE_COUNT 152
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 66
#define ALIAS_COUNT 0
#define TOKEN_COUNT 40
#define EXTERNAL_TOKEN_COUNT 5
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 8
#define PRODUCTION_ID_COUNT 2

enum {
aux_sym_document_token1 = 1,
sym_comment = 2,
anon_sym_LBRACK = 3,
anon_sym_RBRACK = 4,
anon_sym_LBRACK_LBRACK = 5,
anon_sym_RBRACK_RBRACK = 6,
anon_sym_EQ = 7,
anon_sym_DOT = 8,
sym_bare_key = 9,
anon_sym_DQUOTE = 10,
aux_sym__basic_string_token1 = 11,
anon_sym_DQUOTE2 = 12,
anon_sym_DQUOTE_DQUOTE_DQUOTE = 13,
aux_sym__multiline_basic_string_token1 = 14,
sym_escape_sequence = 15,
sym__escape_line_ending = 16,
anon_sym_SQUOTE = 17,
aux_sym__literal_string_token1 = 18,
anon_sym_SQUOTE2 = 19,
anon_sym_SQUOTE_SQUOTE_SQUOTE = 20,
aux_sym_integer_token1 = 21,
aux_sym_integer_token2 = 22,
aux_sym_integer_token3 = 23,
aux_sym_integer_token4 = 24,
aux_sym_float_token1 = 25,
aux_sym_float_token2 = 26,
sym_boolean = 27,
sym_offset_date_time = 28,
sym_local_date_time = 29,
sym_local_date = 30,
sym_local_time = 31,
anon_sym_COMMA = 32,
anon_sym_LBRACE = 33,
anon_sym_RBRACE = 34,
sym__line_ending_or_eof = 35,
sym__multiline_basic_string_content = 36,
sym__multiline_basic_string_end = 37,
sym__multiline_literal_string_content = 38,
sym__multiline_literal_string_end = 39,
sym_document = 40,
sym_table = 41,
sym_table_array_element = 42,
sym_pair = 43,
sym__inline_pair = 44,
sym__key = 45,
sym_dotted_key = 46,
sym_quoted_key = 47,
sym__inline_value = 48,
sym_string = 49,
sym__basic_string = 50,
sym__multiline_basic_string = 51,
sym__literal_string = 52,
sym__multiline_literal_string = 53,
sym_integer = 54,
sym_float = 55,
sym_array = 56,
sym_inline_table = 57,
aux_sym_document_repeat1 = 58,
aux_sym_document_repeat2 = 59,
aux_sym__basic_string_repeat1 = 60,
aux_sym__multiline_basic_string_repeat1 = 61,
aux_sym__multiline_literal_string_repeat1 = 62,
aux_sym_array_repeat1 = 63,
aux_sym_array_repeat2 = 64,
aux_sym_inline_table_repeat1 = 65,
};

static const char *ts_symbol_names[] = {
[ts_builtin_sym_end] = "end",
[aux_sym_document_token1] = "document_token1",
[sym_comment] = "comment",
[anon_sym_LBRACK] = "[",
[anon_sym_RBRACK] = "]",
[anon_sym_LBRACK_LBRACK] = "[[",
[anon_sym_RBRACK_RBRACK] = "]]",
[anon_sym_EQ] = "=",
[anon_sym_DOT] = ".",
[sym_bare_key] = "bare_key",
[anon_sym_DQUOTE] = "\"",
[aux_sym__basic_string_token1] = "_basic_string_token1",
[anon_sym_DQUOTE2] = "\"",
[anon_sym_DQUOTE_DQUOTE_DQUOTE] = "\"\"\"",
[aux_sym__multiline_basic_string_token1] = "_multiline_basic_string_token1",
[sym_escape_sequence] = "escape_sequence",
[sym__escape_line_ending] = "escape_sequence",
[anon_sym_SQUOTE] = "'",
[aux_sym__literal_string_token1] = "_literal_string_token1",
[anon_sym_SQUOTE2] = "'",
[anon_sym_SQUOTE_SQUOTE_SQUOTE] = "'''",
[aux_sym_integer_token1] = "integer_token1",
[aux_sym_integer_token2] = "integer_token2",
[aux_sym_integer_token3] = "integer_token3",
[aux_sym_integer_token4] = "integer_token4",
[aux_sym_float_token1] = "float_token1",
[aux_sym_float_token2] = "float_token2",
[sym_boolean] = "boolean",
[sym_offset_date_time] = "offset_date_time",
[sym_local_date_time] = "local_date_time",
[sym_local_date] = "local_date",
[sym_local_time] = "local_time",
[anon_sym_COMMA] = ",",
[anon_sym_LBRACE] = "{",
[anon_sym_RBRACE] = "}",
[sym__line_ending_or_eof] = "_line_ending_or_eof",
[sym__multiline_basic_string_content] = "_multiline_basic_string_content",
[sym__multiline_basic_string_end] = "_multiline_basic_string_end",
[sym__multiline_literal_string_content] = "_multiline_literal_string_content",
[sym__multiline_literal_string_end] = "_multiline_literal_string_end",
[sym_document] = "document",
[sym_table] = "table",
[sym_table_array_element] = "table_array_element",
[sym_pair] = "pair",
[sym__inline_pair] = "_inline_pair",
[sym__key] = "_key",
[sym_dotted_key] = "dotted_key",
[sym_quoted_key] = "quoted_key",
[sym__inline_value] = "_inline_value",
[sym_string] = "string",
[sym__basic_string] = "_basic_string",
[sym__multiline_basic_string] = "_multiline_basic_string",
[sym__literal_string] = "_literal_string",
[sym__multiline_literal_string] = "_multiline_literal_string",
[sym_integer] = "integer",
[sym_float] = "float",
[sym_array] = "array",
[sym_inline_table] = "inline_table",
[aux_sym_document_repeat1] = "document_repeat1",
[aux_sym_document_repeat2] = "document_repeat2",
[aux_sym__basic_string_repeat1] = "_basic_string_repeat1",
[aux_sym__multiline_basic_string_repeat1] = "_multiline_basic_string_repeat1",
[aux_sym__multiline_literal_string_repeat1] = "_multiline_literal_string_repeat1",
[aux_sym_array_repeat1] = "array_repeat1",
[aux_sym_array_repeat2] = "array_repeat2",
[aux_sym_inline_table_repeat1] = "inline_table_repeat1",
};

static TSSymbol ts_symbol_map[] = {
[ts_builtin_sym_end] = ts_builtin_sym_end,
[aux_sym_document_token1] = aux_sym_document_token1,
[sym_comment] = sym_comment,
[anon_sym_LBRACK] = anon_sym_LBRACK,
[anon_sym_RBRACK] = anon_sym_RBRACK,
[anon_sym_LBRACK_LBRACK] = anon_sym_LBRACK_LBRACK,
[anon_sym_RBRACK_RBRACK] = anon_sym_RBRACK_RBRACK,
[anon_sym_EQ] = anon_sym_EQ,
[anon_sym_DOT] = anon_sym_DOT,
[sym_bare_key] = sym_bare_key,
[anon_sym_DQUOTE] = anon_sym_DQUOTE,
[aux_sym__basic_string_token1] = aux_sym__basic_string_token1,
[anon_sym_DQUOTE2] = anon_sym_DQUOTE,
[anon_sym_DQUOTE_DQUOTE_DQUOTE] = anon_sym_DQUOTE_DQUOTE_DQUOTE,
[aux_sym__multiline_basic_string_token1] = aux_sym__multiline_basic_string_token1,
[sym_escape_sequence] = sym_escape_sequence,
[sym__escape_line_ending] = sym_escape_sequence,
[anon_sym_SQUOTE] = anon_sym_SQUOTE,
[aux_sym__literal_string_token1] = aux_sym__literal_string_token1,
[anon_sym_SQUOTE2] = anon_sym_SQUOTE,
[anon_sym_SQUOTE_SQUOTE_SQUOTE] = anon_sym_SQUOTE_SQUOTE_SQUOTE,
[aux_sym_integer_token1] = aux_sym_integer_token1,
[aux_sym_integer_token2] = aux_sym_integer_token2,
[aux_sym_integer_token3] = aux_sym_integer_token3,
[aux_sym_integer_token4] = aux_sym_integer_token4,
[aux_sym_float_token1] = aux_sym_float_token1,
[aux_sym_float_token2] = aux_sym_float_token2,
[sym_boolean] = sym_boolean,
[sym_offset_date_time] = sym_offset_date_time,
[sym_local_date_time] = sym_local_date_time,
[sym_local_date] = sym_local_date,
[sym_local_time] = sym_local_time,
[anon_sym_COMMA] = anon_sym_COMMA,
[anon_sym_LBRACE] = anon_sym_LBRACE,
[anon_sym_RBRACE] = anon_sym_RBRACE,
[sym__line_ending_or_eof] = sym__line_ending_or_eof,
[sym__multiline_basic_string_content] = sym__multiline_basic_string_content,
[sym__multiline_basic_string_end] = sym__multiline_basic_string_end,
[sym__multiline_literal_string_content] = sym__multiline_literal_string_content,
[sym__multiline_literal_string_end] = sym__multiline_literal_string_end,
[sym_document] = sym_document,
[sym_table] = sym_table,
[sym_table_array_element] = sym_table_array_element,
[sym_pair] = sym_pair,
[sym__inline_pair] = sym__inline_pair,
[sym__key] = sym__key,
[sym_dotted_key] = sym_dotted_key,
[sym_quoted_key] = sym_quoted_key,
[sym__inline_value] = sym__inline_value,
[sym_string] = sym_string,
[sym__basic_string] = sym__basic_string,
[sym__multiline_basic_string] = sym__multiline_basic_string,
[sym__literal_string] = sym__literal_string,
[sym__multiline_literal_string] = sym__multiline_literal_string,
[sym_integer] = sym_integer,
[sym_float] = sym_float,
[sym_array] = sym_array,
[sym_inline_table] = sym_inline_table,
[aux_sym_document_repeat1] = aux_sym_document_repeat1,
[aux_sym_document_repeat2] = aux_sym_document_repeat2,
[aux_sym__basic_string_repeat1] = aux_sym__basic_string_repeat1,
[aux_sym__multiline_basic_string_repeat1] = aux_sym__multiline_basic_string_repeat1,
[aux_sym__multiline_literal_string_repeat1] = aux_sym__multiline_literal_string_repeat1,
[aux_sym_array_repeat1] = aux_sym_array_repeat1,
[aux_sym_array_repeat2] = aux_sym_array_repeat2,
[aux_sym_inline_table_repeat1] = aux_sym_inline_table_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
[ts_builtin_sym_end] = {
.visible = false,
.named = true,
},
[aux_sym_document_token1] = {
.visible = false,
.named = false,
},
[sym_comment] = {
.visible = true,
.named = true,
},
[anon_sym_LBRACK] = {
.visible = true,
.named = false,
},
[anon_sym_RBRACK] = {
.visible = true,
.named = false,
},
[anon_sym_LBRACK_LBRACK] = {
.visible = true,
.named = false,
},
[anon_sym_RBRACK_RBRACK] = {
.visible = true,
.named = false,
},
[anon_sym_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_DOT] = {
.visible = true,
.named = false,
},
[sym_bare_key] = {
.visible = true,
.named = true,
},
[anon_sym_DQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym__basic_string_token1] = {
.visible = false,
.named = false,
},
[anon_sym_DQUOTE2] = {
.visible = true,
.named = false,
},
[anon_sym_DQUOTE_DQUOTE_DQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym__multiline_basic_string_token1] = {
.visible = false,
.named = false,
},
[sym_escape_sequence] = {
.visible = true,
.named = true,
},
[sym__escape_line_ending] = {
.visible = true,
.named = true,
},
[anon_sym_SQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym__literal_string_token1] = {
.visible = false,
.named = false,
},
[anon_sym_SQUOTE2] = {
.visible = true,
.named = false,
},
[anon_sym_SQUOTE_SQUOTE_SQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym_integer_token1] = {
.visible = false,
.named = false,
},
[aux_sym_integer_token2] = {
.visible = false,
.named = false,
},
[aux_sym_integer_token3] = {
.visible = false,
.named = false,
},
[aux_sym_integer_token4] = {
.visible = false,
.named = false,
},
[aux_sym_float_token1] = {
.visible = false,
.named = false,
},
[aux_sym_float_token2] = {
.visible = false,
.named = false,
},
[sym_boolean] = {
.visible = true,
.named = true,
},
[sym_offset_date_time] = {
.visible = true,
.named = true,
},
[sym_local_date_time] = {
.visible = true,
.named = true,
},
[sym_local_date] = {
.visible = true,
.named = true,
},
[sym_local_time] = {
.visible = true,
.named = true,
},
[anon_sym_COMMA] = {
.visible = true,
.named = false,
},
[anon_sym_LBRACE] = {
.visible = true,
.named = false,
},
[anon_sym_RBRACE] = {
.visible = true,
.named = false,
},
[sym__line_ending_or_eof] = {
.visible = false,
.named = true,
},
[sym__multiline_basic_string_content] = {
.visible = false,
.named = true,
},
[sym__multiline_basic_string_end] = {
.visible = false,
.named = true,
},
[sym__multiline_literal_string_content] = {
.visible = false,
.named = true,
},
[sym__multiline_literal_string_end] = {
.visible = false,
.named = true,
},
[sym_document] = {
.visible = true,
.named = true,
},
[sym_table] = {
.visible = true,
.named = true,
},
[sym_table_array_element] = {
.visible = true,
.named = true,
},
[sym_pair] = {
.visible = true,
.named = true,
},
[sym__inline_pair] = {
.visible = false,
.named = true,
},
[sym__key] = {
.visible = false,
.named = true,
},
[sym_dotted_key] = {
.visible = true,
.named = true,
},
[sym_quoted_key] = {
.visible = true,
.named = true,
},
[sym__inline_value] = {
.visible = false,
.named = true,
},
[sym_string] = {
.visible = true,
.named = true,
},
[sym__basic_string] = {
.visible = false,
.named = true,
},
[sym__multiline_basic_string] = {
.visible = false,
.named = true,
},
[sym__literal_string] = {
.visible = false,
.named = true,
},
[sym__multiline_literal_string] = {
.visible = false,
.named = true,
},
[sym_integer] = {
.visible = true,
.named = true,
},
[sym_float] = {
.visible = true,
.named = true,
},
[sym_array] = {
.visible = true,
.named = true,
},
[sym_inline_table] = {
.visible = true,
.named = true,
},
[aux_sym_document_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_document_repeat2] = {
.visible = false,
.named = false,
},
[aux_sym__basic_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__multiline_basic_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__multiline_literal_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_array_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_array_repeat2] = {
.visible = false,
.named = false,
},
[aux_sym_inline_table_repeat1] = {
.visible = false,
.named = false,
},
};

static TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
[0] = {0},
[1] = {
[1] = sym_pair,
},
};

static uint16_t ts_non_terminal_alias_map[] = {
sym__inline_pair, 2,
sym__inline_pair,
sym_pair,
0,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
START_LEXER();
eof = lexer->eof(lexer);
switch (state) {
case 0:
if (eof) ADVANCE(77);
if (lookahead == '\n') ADVANCE(129);
if (lookahead == '\r') ADVANCE(1);
if (lookahead == '"') ADVANCE(127);
if (lookahead == '#') ADVANCE(79);
if (lookahead == '\'') ADVANCE(137);
if (lookahead == '+') ADVANCE(15);
if (lookahead == ',') ADVANCE(161);
if (lookahead == '-') ADVANCE(95);
if (lookahead == '.') ADVANCE(86);
if (lookahead == '0') ADVANCE(92);
if (lookahead == '1') ADVANCE(90);
if (lookahead == '2') ADVANCE(89);
if (lookahead == '=') ADVANCE(85);
if (lookahead == '[') ADVANCE(81);
if (lookahead == '\\') ADVANCE(5);
if (lookahead == ']') ADVANCE(82);
if (lookahead == 'f') ADVANCE(102);
if (lookahead == 'i') ADVANCE(108);
if (lookahead == 'n') ADVANCE(103);
if (lookahead == 't') ADVANCE(109);
if (lookahead == '{') ADVANCE(162);
if (lookahead == '}') ADVANCE(163);
if (lookahead == '\t' ||
lookahead == ' ') SKIP(75)
if (('3' <= lookahead && lookahead <= '9')) ADVANCE(91);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 1:
if (lookahead == '\n') ADVANCE(129);
END_STATE();
case 2:
if (lookahead == '\n') ADVANCE(129);
if (lookahead == '\r') ADVANCE(1);
if (lookahead == '"') ADVANCE(126);
if (lookahead == '#') ADVANCE(125);
if (lookahead == '\\') ADVANCE(5);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(124);
if (lookahead != 0 &&
lookahead > 31 &&
lookahead != 127) ADVANCE(125);
END_STATE();
case 3:
if (lookahead == '\n') ADVANCE(129);
if (lookahead == '\r') ADVANCE(1);
if (lookahead == '#') ADVANCE(135);
if (lookahead == '\'') ADVANCE(136);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(134);
if (lookahead != 0 &&
lookahead > 31 &&
lookahead != 127) ADVANCE(135);
END_STATE();
case 4:
if (lookahead == '\n') ADVANCE(131);
END_STATE();
case 5:
if (lookahead == '\n') ADVANCE(131);
if (lookahead == '\r') ADVANCE(4);
if (lookahead == 'U') ADVANCE(74);
if (lookahead == 'u') ADVANCE(70);
if (lookahead == '"' ||
lookahead == '\\' ||
lookahead == 'b' ||
lookahead == 'f' ||
lookahead == 'n' ||
lookahead == 'r' ||
lookahead == 't') ADVANCE(130);
END_STATE();
case 6:
if (lookahead == '\n') ADVANCE(78);
END_STATE();
case 7:
if (lookahead == '\n') ADVANCE(78);
if (lookahead == '\r') ADVANCE(6);
if (lookahead == '"') ADVANCE(123);
if (lookahead == '#') ADVANCE(79);
if (lookahead == '\'') ADVANCE(133);
if (lookahead == ',') ADVANCE(161);
if (lookahead == '0') ADVANCE(144);
if (lookahead == '1') ADVANCE(142);
if (lookahead == '2') ADVANCE(141);
if (lookahead == '[') ADVANCE(80);
if (lookahead == ']') ADVANCE(82);
if (lookahead == 'f') ADVANCE(30);
if (lookahead == 'i') ADVANCE(35);
if (lookahead == 'n') ADVANCE(31);
if (lookahead == 't') ADVANCE(37);
if (lookahead == '{') ADVANCE(162);
if (lookahead == '\t' ||
lookahead == ' ') SKIP(7)
if (('+' <= lookahead && lookahead <= '-')) ADVANCE(17);
if (('3' <= lookahead && lookahead <= '9')) ADVANCE(143);
END_STATE();
case 8:
if (lookahead == '"') ADVANCE(128);
END_STATE();
case 9:
if (lookahead == '#') ADVANCE(79);
if (lookahead == '\'') ADVANCE(136);
if (lookahead == '.') ADVANCE(86);
if (lookahead == ']') ADVANCE(29);
if (lookahead == '\t' ||
lookahead == ' ') SKIP(10)
END_STATE();
case 10:
if (lookahead == '#') ADVANCE(79);
if (lookahead == '.') ADVANCE(86);
if (lookahead == ']') ADVANCE(29);
if (lookahead == '\t' ||
lookahead == ' ') SKIP(10)
END_STATE();
case 11:
if (lookahead == '\'') ADVANCE(138);
END_STATE();
case 12:
if (lookahead == '-') ADVANCE(18);
if (lookahead == ':') ADVANCE(46);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(13);
END_STATE();
case 13:
if (lookahead == '-') ADVANCE(18);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(13);
END_STATE();
case 14:
if (lookahead == '-') ADVANCE(20);
END_STATE();
case 15:
if (lookahead == '0') ADVANCE(139);
if (lookahead == 'i') ADVANCE(35);
if (lookahead == 'n') ADVANCE(31);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(147);
END_STATE();
case 16:
if (lookahead == '0') ADVANCE(159);
END_STATE();
case 17:
if (lookahead == '0') ADVANCE(146);
if (lookahead == 'i') ADVANCE(35);
if (lookahead == 'n') ADVANCE(31);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(145);
END_STATE();
case 18:
if (lookahead == '0') ADVANCE(50);
if (lookahead == '1') ADVANCE(43);
END_STATE();
case 19:
if (lookahead == '0') ADVANCE(156);
END_STATE();
case 20:
if (lookahead == '0') ADVANCE(51);
if (lookahead == '3') ADVANCE(42);
if (lookahead == '1' ||
lookahead == '2') ADVANCE(59);
END_STATE();
case 21:
if (lookahead == '2') ADVANCE(44);
if (lookahead == '0' ||
lookahead == '1') ADVANCE(63);
END_STATE();
case 22:
if (lookahead == '2') ADVANCE(45);
if (lookahead == '0' ||
lookahead == '1') ADVANCE(64);
END_STATE();
case 23:
if (lookahead == '6') ADVANCE(16);
if (('0' <= lookahead && lookahead <= '5')) ADVANCE(54);
END_STATE();
case 24:
if (lookahead == '6') ADVANCE(19);
if (('0' <= lookahead && lookahead <= '5')) ADVANCE(60);
END_STATE();
case 25:
if (lookahead == ':') ADVANCE(23);
END_STATE();
case 26:
if (lookahead == ':') ADVANCE(47);
END_STATE();
case 27:
if (lookahead == ':') ADVANCE(24);
END_STATE();
case 28:
if (lookahead == ':') ADVANCE(48);
END_STATE();
case 29:
if (lookahead == ']') ADVANCE(84);
END_STATE();
case 30:
if (lookahead == 'a') ADVANCE(34);
END_STATE();
case 31:
if (lookahead == 'a') ADVANCE(36);
END_STATE();
case 32:
if (lookahead == 'e') ADVANCE(154);
END_STATE();
case 33:
if (lookahead == 'f') ADVANCE(153);
END_STATE();
case 34:
if (lookahead == 'l') ADVANCE(38);
END_STATE();
case 35:
if (lookahead == 'n') ADVANCE(33);
END_STATE();
case 36:
if (lookahead == 'n') ADVANCE(153);
END_STATE();
case 37:
if (lookahead == 'r') ADVANCE(39);
END_STATE();
case 38:
if (lookahead == 's') ADVANCE(32);
END_STATE();
case 39:
if (lookahead == 'u') ADVANCE(32);
END_STATE();
case 40:
if (lookahead == '+' ||
lookahead == '-') ADVANCE(58);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(152);
END_STATE();
case 41:
if (lookahead == '0' ||
lookahead == '1') ADVANCE(150);
END_STATE();
case 42:
if (lookahead == '0' ||
lookahead == '1') ADVANCE(158);
END_STATE();
case 43:
if (('0' <= lookahead && lookahead <= '2')) ADVANCE(14);
END_STATE();
case 44:
if (('0' <= lookahead && lookahead <= '3')) ADVANCE(28);
END_STATE();
case 45:
if (('0' <= lookahead && lookahead <= '3')) ADVANCE(26);
END_STATE();
case 46:
if (('0' <= lookahead && lookahead <= '5')) ADVANCE(53);
END_STATE();
case 47:
if (('0' <= lookahead && lookahead <= '5')) ADVANCE(61);
END_STATE();
case 48:
if (('0' <= lookahead && lookahead <= '5')) ADVANCE(65);
END_STATE();
case 49:
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(149);
END_STATE();
case 50:
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(14);
END_STATE();
case 51:
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(158);
END_STATE();
case 52:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(147);
END_STATE();
case 53:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(25);
END_STATE();
case 54:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(159);
END_STATE();
case 55:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(160);
END_STATE();
case 56:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(145);
END_STATE();
case 57:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(151);
END_STATE();
case 58:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(152);
END_STATE();
case 59:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(158);
END_STATE();
case 60:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(156);
END_STATE();
case 61:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(155);
END_STATE();
case 62:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(157);
END_STATE();
case 63:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(28);
END_STATE();
case 64:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(26);
END_STATE();
case 65:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(27);
END_STATE();
case 66:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(130);
END_STATE();
case 67:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(148);
END_STATE();
case 68:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(66);
END_STATE();
case 69:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(68);
END_STATE();
case 70:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(69);
END_STATE();
case 71:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(70);
END_STATE();
case 72:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(71);
END_STATE();
case 73:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(72);
END_STATE();
case 74:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(73);
END_STATE();
case 75:
if (eof) ADVANCE(77);
if (lookahead == '\n') ADVANCE(78);
if (lookahead == '\r') ADVANCE(6);
if (lookahead == '"') ADVANCE(123);
if (lookahead == '#') ADVANCE(79);
if (lookahead == '\'') ADVANCE(133);
if (lookahead == '+') ADVANCE(15);
if (lookahead == ',') ADVANCE(161);
if (lookahead == '-') ADVANCE(95);
if (lookahead == '.') ADVANCE(86);
if (lookahead == '0') ADVANCE(92);
if (lookahead == '1') ADVANCE(90);
if (lookahead == '2') ADVANCE(89);
if (lookahead == '=') ADVANCE(85);
if (lookahead == '[') ADVANCE(81);
if (lookahead == ']') ADVANCE(82);
if (lookahead == 'f') ADVANCE(102);
if (lookahead == 'i') ADVANCE(108);
if (lookahead == 'n') ADVANCE(103);
if (lookahead == 't') ADVANCE(109);
if (lookahead == '{') ADVANCE(162);
if (lookahead == '}') ADVANCE(163);
if (lookahead == '\t' ||
lookahead == ' ') SKIP(75)
if (('3' <= lookahead && lookahead <= '9')) ADVANCE(91);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 76:
if (eof) ADVANCE(77);
if (lookahead == '\n') ADVANCE(78);
if (lookahead == '\r') ADVANCE(6);
if (lookahead == '"') ADVANCE(122);
if (lookahead == '#') ADVANCE(79);
if (lookahead == '\'') ADVANCE(132);
if (lookahead == ',') ADVANCE(161);
if (lookahead == '.') ADVANCE(86);
if (lookahead == '=') ADVANCE(85);
if (lookahead == '[') ADVANCE(81);
if (lookahead == ']') ADVANCE(82);
if (lookahead == '}') ADVANCE(163);
if (lookahead == '\t' ||
lookahead == ' ') SKIP(76)
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 77:
ACCEPT_TOKEN(ts_builtin_sym_end);
END_STATE();
case 78:
ACCEPT_TOKEN(aux_sym_document_token1);
END_STATE();
case 79:
ACCEPT_TOKEN(sym_comment);
if (lookahead != 0 &&
lookahead > 8 &&
(lookahead < '\n' || 31 < lookahead) &&
lookahead != 127) ADVANCE(79);
END_STATE();
case 80:
ACCEPT_TOKEN(anon_sym_LBRACK);
END_STATE();
case 81:
ACCEPT_TOKEN(anon_sym_LBRACK);
if (lookahead == '[') ADVANCE(83);
END_STATE();
case 82:
ACCEPT_TOKEN(anon_sym_RBRACK);
END_STATE();
case 83:
ACCEPT_TOKEN(anon_sym_LBRACK_LBRACK);
END_STATE();
case 84:
ACCEPT_TOKEN(anon_sym_RBRACK_RBRACK);
END_STATE();
case 85:
ACCEPT_TOKEN(anon_sym_EQ);
END_STATE();
case 86:
ACCEPT_TOKEN(anon_sym_DOT);
END_STATE();
case 87:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '-') ADVANCE(96);
if (lookahead == ':') ADVANCE(46);
if (lookahead == '_') ADVANCE(119);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(91);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 88:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '-') ADVANCE(96);
if (lookahead == ':') ADVANCE(46);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(93);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 89:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '-') ADVANCE(96);
if (lookahead == '_') ADVANCE(119);
if (('0' <= lookahead && lookahead <= '3')) ADVANCE(87);
if (('4' <= lookahead && lookahead <= '9')) ADVANCE(91);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 90:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '-') ADVANCE(96);
if (lookahead == '_') ADVANCE(119);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(87);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 91:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '-') ADVANCE(96);
if (lookahead == '_') ADVANCE(119);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(91);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 92:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '-') ADVANCE(96);
if (lookahead == 'b') ADVANCE(113);
if (lookahead == 'o') ADVANCE(115);
if (lookahead == 'x') ADVANCE(120);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(88);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 93:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '-') ADVANCE(96);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(93);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 94:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '-') ADVANCE(97);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 95:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '0') ADVANCE(121);
if (lookahead == 'i') ADVANCE(108);
if (lookahead == 'n') ADVANCE(103);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(101);
if (lookahead == '-' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 96:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '0') ADVANCE(117);
if (lookahead == '1') ADVANCE(114);
if (lookahead == '-' ||
('2' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 97:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '0') ADVANCE(116);
if (lookahead == '3') ADVANCE(112);
if (lookahead == '1' ||
lookahead == '2') ADVANCE(118);
if (lookahead == '-' ||
('4' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 98:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '_') ADVANCE(113);
if (lookahead == '0' ||
lookahead == '1') ADVANCE(98);
if (lookahead == '-' ||
('2' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 99:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '_') ADVANCE(115);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(99);
if (lookahead == '-' ||
lookahead == '8' ||
lookahead == '9' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 100:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '_') ADVANCE(120);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(100);
if (lookahead == '-' ||
('G' <= lookahead && lookahead <= 'Z') ||
('g' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 101:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '_') ADVANCE(119);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(101);
if (lookahead == '-' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 102:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == 'a') ADVANCE(106);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('b' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 103:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == 'a') ADVANCE(107);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('b' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 104:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == 'e') ADVANCE(121);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 105:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == 'f') ADVANCE(121);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 106:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == 'l') ADVANCE(110);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 107:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == 'n') ADVANCE(121);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 108:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == 'n') ADVANCE(105);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 109:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == 'r') ADVANCE(111);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 110:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == 's') ADVANCE(104);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 111:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == 'u') ADVANCE(104);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 112:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '0' ||
lookahead == '1') ADVANCE(121);
if (lookahead == '-' ||
('2' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 113:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '0' ||
lookahead == '1') ADVANCE(98);
if (lookahead == '-' ||
('2' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 114:
ACCEPT_TOKEN(sym_bare_key);
if (('0' <= lookahead && lookahead <= '2')) ADVANCE(94);
if (lookahead == '-' ||
('3' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 115:
ACCEPT_TOKEN(sym_bare_key);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(99);
if (lookahead == '-' ||
lookahead == '8' ||
lookahead == '9' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 116:
ACCEPT_TOKEN(sym_bare_key);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(121);
if (lookahead == '-' ||
lookahead == '0' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 117:
ACCEPT_TOKEN(sym_bare_key);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(94);
if (lookahead == '-' ||
lookahead == '0' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 118:
ACCEPT_TOKEN(sym_bare_key);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(121);
if (lookahead == '-' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 119:
ACCEPT_TOKEN(sym_bare_key);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(101);
if (lookahead == '-' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 120:
ACCEPT_TOKEN(sym_bare_key);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(100);
if (lookahead == '-' ||
('G' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('g' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 121:
ACCEPT_TOKEN(sym_bare_key);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(121);
END_STATE();
case 122:
ACCEPT_TOKEN(anon_sym_DQUOTE);
END_STATE();
case 123:
ACCEPT_TOKEN(anon_sym_DQUOTE);
if (lookahead == '"') ADVANCE(8);
END_STATE();
case 124:
ACCEPT_TOKEN(aux_sym__basic_string_token1);
if (lookahead == '#') ADVANCE(125);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(124);
if (lookahead != 0 &&
lookahead > 31 &&
lookahead != '"' &&
lookahead != '\\' &&
lookahead != 127) ADVANCE(125);
END_STATE();
case 125:
ACCEPT_TOKEN(aux_sym__basic_string_token1);
if (lookahead != 0 &&
lookahead > 8 &&
(lookahead < '\n' || 31 < lookahead) &&
lookahead != '"' &&
lookahead != '\\' &&
lookahead != 127) ADVANCE(125);
END_STATE();
case 126:
ACCEPT_TOKEN(anon_sym_DQUOTE2);
END_STATE();
case 127:
ACCEPT_TOKEN(anon_sym_DQUOTE2);
if (lookahead == '"') ADVANCE(8);
END_STATE();
case 128:
ACCEPT_TOKEN(anon_sym_DQUOTE_DQUOTE_DQUOTE);
END_STATE();
case 129:
ACCEPT_TOKEN(aux_sym__multiline_basic_string_token1);
END_STATE();
case 130:
ACCEPT_TOKEN(sym_escape_sequence);
END_STATE();
case 131:
ACCEPT_TOKEN(sym__escape_line_ending);
END_STATE();
case 132:
ACCEPT_TOKEN(anon_sym_SQUOTE);
END_STATE();
case 133:
ACCEPT_TOKEN(anon_sym_SQUOTE);
if (lookahead == '\'') ADVANCE(11);
END_STATE();
case 134:
ACCEPT_TOKEN(aux_sym__literal_string_token1);
if (lookahead == '#') ADVANCE(135);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(134);
if (lookahead != 0 &&
lookahead > 31 &&
lookahead != '\'' &&
lookahead != 127) ADVANCE(135);
END_STATE();
case 135:
ACCEPT_TOKEN(aux_sym__literal_string_token1);
if (lookahead != 0 &&
lookahead > 8 &&
(lookahead < '\n' || 31 < lookahead) &&
lookahead != '\'' &&
lookahead != 127) ADVANCE(135);
END_STATE();
case 136:
ACCEPT_TOKEN(anon_sym_SQUOTE2);
END_STATE();
case 137:
ACCEPT_TOKEN(anon_sym_SQUOTE2);
if (lookahead == '\'') ADVANCE(11);
END_STATE();
case 138:
ACCEPT_TOKEN(anon_sym_SQUOTE_SQUOTE_SQUOTE);
END_STATE();
case 139:
ACCEPT_TOKEN(aux_sym_integer_token1);
END_STATE();
case 140:
ACCEPT_TOKEN(aux_sym_integer_token1);
if (lookahead == '-') ADVANCE(18);
if (lookahead == '.') ADVANCE(57);
if (lookahead == ':') ADVANCE(46);
if (lookahead == '_') ADVANCE(56);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(40);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(143);
END_STATE();
case 141:
ACCEPT_TOKEN(aux_sym_integer_token1);
if (lookahead == '-') ADVANCE(18);
if (lookahead == '.') ADVANCE(57);
if (lookahead == '_') ADVANCE(56);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(40);
if (('0' <= lookahead && lookahead <= '3')) ADVANCE(140);
if (('4' <= lookahead && lookahead <= '9')) ADVANCE(143);
END_STATE();
case 142:
ACCEPT_TOKEN(aux_sym_integer_token1);
if (lookahead == '-') ADVANCE(18);
if (lookahead == '.') ADVANCE(57);
if (lookahead == '_') ADVANCE(56);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(40);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(140);
END_STATE();
case 143:
ACCEPT_TOKEN(aux_sym_integer_token1);
if (lookahead == '-') ADVANCE(18);
if (lookahead == '.') ADVANCE(57);
if (lookahead == '_') ADVANCE(56);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(40);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(143);
END_STATE();
case 144:
ACCEPT_TOKEN(aux_sym_integer_token1);
if (lookahead == '-') ADVANCE(18);
if (lookahead == '.') ADVANCE(57);
if (lookahead == 'b') ADVANCE(41);
if (lookahead == 'o') ADVANCE(49);
if (lookahead == 'x') ADVANCE(67);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(40);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(12);
END_STATE();
case 145:
ACCEPT_TOKEN(aux_sym_integer_token1);
if (lookahead == '.') ADVANCE(57);
if (lookahead == '_') ADVANCE(56);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(40);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(145);
END_STATE();
case 146:
ACCEPT_TOKEN(aux_sym_integer_token1);
if (lookahead == '.') ADVANCE(57);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(40);
END_STATE();
case 147:
ACCEPT_TOKEN(aux_sym_integer_token1);
if (lookahead == '_') ADVANCE(52);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(147);
END_STATE();
case 148:
ACCEPT_TOKEN(aux_sym_integer_token2);
if (lookahead == '_') ADVANCE(67);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(148);
END_STATE();
case 149:
ACCEPT_TOKEN(aux_sym_integer_token3);
if (lookahead == '_') ADVANCE(49);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(149);
END_STATE();
case 150:
ACCEPT_TOKEN(aux_sym_integer_token4);
if (lookahead == '_') ADVANCE(41);
if (lookahead == '0' ||
lookahead == '1') ADVANCE(150);
END_STATE();
case 151:
ACCEPT_TOKEN(aux_sym_float_token1);
if (lookahead == '_') ADVANCE(57);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(40);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(151);
END_STATE();
case 152:
ACCEPT_TOKEN(aux_sym_float_token1);
if (lookahead == '_') ADVANCE(58);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(152);
END_STATE();
case 153:
ACCEPT_TOKEN(aux_sym_float_token2);
END_STATE();
case 154:
ACCEPT_TOKEN(sym_boolean);
END_STATE();
case 155:
ACCEPT_TOKEN(sym_offset_date_time);
END_STATE();
case 156:
ACCEPT_TOKEN(sym_local_date_time);
if (lookahead == '.') ADVANCE(62);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(22);
if (lookahead == 'Z' ||
lookahead == 'z') ADVANCE(155);
END_STATE();
case 157:
ACCEPT_TOKEN(sym_local_date_time);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(22);
if (lookahead == 'Z' ||
lookahead == 'z') ADVANCE(155);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(157);
END_STATE();
case 158:
ACCEPT_TOKEN(sym_local_date);
if (lookahead == ' ' ||
lookahead == 'T' ||
lookahead == 't') ADVANCE(21);
END_STATE();
case 159:
ACCEPT_TOKEN(sym_local_time);
if (lookahead == '.') ADVANCE(55);
END_STATE();
case 160:
ACCEPT_TOKEN(sym_local_time);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(160);
END_STATE();
case 161:
ACCEPT_TOKEN(anon_sym_COMMA);
END_STATE();
case 162:
ACCEPT_TOKEN(anon_sym_LBRACE);
END_STATE();
case 163:
ACCEPT_TOKEN(anon_sym_RBRACE);
END_STATE();
default:
return false;
}
}

static TSLexMode ts_lex_modes[STATE_COUNT] = {
{0,1},{76},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{7},{76},
{76},{76},{76},{76},{76},{76},{76},{76},{76},{76},{2,2},{2,2},{2,2},{2,2},{2,2},{76},{76},{76},{76},{0},{0},{76},{76},
{76},{0},{76},{76},{76},{3,3},{76},{76},{3,3},{3,3},{76},{3,3},{3,3},{76},{76},{76},{76},{76},{2},{2},{2},{2},{2},
{76},{2},{2},{76},{76},{76},{76},{76},{76},{76},{76},{76},{76},{76},{76},{76},{76},{76},{76},{76},{0},{0},{0},{0},{0},
{0},{0},{0},{0},{0},{0},{0},{0},{0},{9},{0},{0},{9},{0},{3},{0},{9},{9},{9},{9},{3},{3},{0},{9},{0,4},{0,4},{0,4},
{0,4},{0,4},{0,4},{0,4},{0,4},{0,4},{0,4},{0,4},{0,4},{9},{0,4},{0,4},{0,4},{0,4},{0,4},{0,4},{0,4},{0,4},{0,4},{0},
{9},{0,4},{0,4},{0,4},{9},{0,4},
};

enum {
ts_external_token__line_ending_or_eof = 0,
ts_external_token__multiline_basic_string_content = 1,
ts_external_token__multiline_basic_string_end = 2,
ts_external_token__multiline_literal_string_content = 3,
ts_external_token__multiline_literal_string_end = 4,
};

static TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
[ts_external_token__line_ending_or_eof] = sym__line_ending_or_eof,
[ts_external_token__multiline_basic_string_content] = sym__multiline_basic_string_content,
[ts_external_token__multiline_basic_string_end] = sym__multiline_basic_string_end,
[ts_external_token__multiline_literal_string_content] = sym__multiline_literal_string_content,
[ts_external_token__multiline_literal_string_end] = sym__multiline_literal_string_end,
};

static bool ts_external_scanner_states[5][EXTERNAL_TOKEN_COUNT] = {
[1]={
[ts_external_token__line_ending_or_eof]=true,[ts_external_token__multiline_basic_string_content]=true,
[ts_external_token__multiline_basic_string_end]=true,[ts_external_token__multiline_literal_string_content]=true,
[ts_external_token__multiline_literal_string_end]=true,
},
{[ts_external_token__multiline_basic_string_content]=true,[ts_external_token__multiline_basic_string_end]=true},
{[ts_external_token__multiline_literal_string_content]=true,[ts_external_token__multiline_literal_string_end]=true},
{[ts_external_token__line_ending_or_eof]=true},
};

static uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
{
1,[aux_sym_document_token1]=1,[sym_comment]=3,[anon_sym_LBRACK]=1,[anon_sym_RBRACK]=1,[anon_sym_LBRACK_LBRACK]=1,
[anon_sym_EQ]=1,[anon_sym_DOT]=1,[sym_bare_key]=1,[anon_sym_DQUOTE]=1,[anon_sym_DQUOTE2]=1,
[anon_sym_DQUOTE_DQUOTE_DQUOTE]=1,[aux_sym__multiline_basic_string_token1]=1,[sym_escape_sequence]=1,
[sym__escape_line_ending]=1,[anon_sym_SQUOTE]=1,[anon_sym_SQUOTE2]=1,[anon_sym_SQUOTE_SQUOTE_SQUOTE]=1,
[aux_sym_integer_token1]=1,[aux_sym_integer_token2]=1,[aux_sym_integer_token3]=1,[aux_sym_integer_token4]=1,
[aux_sym_float_token2]=1,[sym_boolean]=1,[sym_local_date]=1,[sym_local_time]=1,[anon_sym_COMMA]=1,[anon_sym_LBRACE]=1,
[anon_sym_RBRACE]=1,[sym__line_ending_or_eof]=1,[sym__multiline_basic_string_content]=1,
[sym__multiline_basic_string_end]=1,[sym__multiline_literal_string_content]=1,[sym__multiline_literal_string_end]=1,
},
{
[sym_document]=145,[sym_table]=52,[sym_table_array_element]=52,[sym_pair]=27,[sym__inline_pair]=144,[sym__key]=121,
[sym_dotted_key]=121,[sym_quoted_key]=121,[sym__basic_string]=100,[sym__literal_string]=100,
[aux_sym_document_repeat1]=27,[aux_sym_document_repeat2]=52,[0]=5,[aux_sym_document_token1]=7,[sym_comment]=3,
[anon_sym_LBRACK]=9,[anon_sym_LBRACK_LBRACK]=11,[sym_bare_key]=13,[anon_sym_DQUOTE]=15,[anon_sym_SQUOTE]=17,
},
};

static uint16_t ts_small_parse_table[] = {
17,3,1,sym_comment,19,1,aux_sym_document_token1,21,1,anon_sym_LBRACK,23,1,anon_sym_RBRACK,25,1,anon_sym_DQUOTE,27,1,
anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,
1,anon_sym_LBRACE,26,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,41,2,sym_local_date_time,
sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,39,3,sym_boolean,
sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,sym__literal_string,
sym__multiline_literal_string,55,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,17,3,
1,sym_comment,19,1,aux_sym_document_token1,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,
anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,
1,anon_sym_LBRACE,45,1,anon_sym_RBRACK,26,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,49,2,
sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,47,3,
sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,
sym__literal_string,sym__multiline_literal_string,66,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,
sym_inline_table,17,3,1,sym_comment,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,
anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,51,1,
aux_sym_document_token1,53,1,anon_sym_RBRACK,15,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,
aux_sym_float_token2,57,2,sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,
aux_sym_integer_token4,55,3,sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,
sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,68,6,sym__inline_value,sym_string,
sym_integer,sym_float,sym_array,sym_inline_table,17,3,1,sym_comment,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,
anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,
1,anon_sym_LBRACE,59,1,aux_sym_document_token1,61,1,anon_sym_RBRACK,14,1,aux_sym_array_repeat1,37,2,
aux_sym_float_token1,aux_sym_float_token2,57,2,sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,
aux_sym_integer_token3,aux_sym_integer_token4,55,3,sym_boolean,sym_offset_date_time,sym_local_time,86,4,
sym__basic_string,sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,68,6,
sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,17,3,1,sym_comment,19,1,
aux_sym_document_token1,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,
anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,61,1,
anon_sym_RBRACK,26,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,49,2,sym_local_date_time,
sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,47,3,sym_boolean,
sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,sym__literal_string,
sym__multiline_literal_string,66,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,17,3,
1,sym_comment,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,
anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,63,1,aux_sym_document_token1,65,1,
anon_sym_RBRACK,6,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,57,2,sym_local_date_time,
sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,55,3,sym_boolean,
sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,sym__literal_string,
sym__multiline_literal_string,68,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,17,3,
1,sym_comment,19,1,aux_sym_document_token1,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,
anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,
1,anon_sym_LBRACE,65,1,anon_sym_RBRACK,26,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,49,2,
sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,47,3,
sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,
sym__literal_string,sym__multiline_literal_string,66,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,
sym_inline_table,17,3,1,sym_comment,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,
anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,67,1,
aux_sym_document_token1,69,1,anon_sym_RBRACK,10,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,
aux_sym_float_token2,57,2,sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,
aux_sym_integer_token4,55,3,sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,
sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,68,6,sym__inline_value,sym_string,
sym_integer,sym_float,sym_array,sym_inline_table,17,3,1,sym_comment,19,1,aux_sym_document_token1,21,1,anon_sym_LBRACK,
25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,
aux_sym_integer_token1,43,1,anon_sym_LBRACE,53,1,anon_sym_RBRACK,26,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,
aux_sym_float_token2,49,2,sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,
aux_sym_integer_token4,47,3,sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,
sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,66,6,sym__inline_value,sym_string,
sym_integer,sym_float,sym_array,sym_inline_table,17,3,1,sym_comment,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,
anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,
1,anon_sym_LBRACE,71,1,aux_sym_document_token1,73,1,anon_sym_RBRACK,18,1,aux_sym_array_repeat1,37,2,
aux_sym_float_token1,aux_sym_float_token2,57,2,sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,
aux_sym_integer_token3,aux_sym_integer_token4,55,3,sym_boolean,sym_offset_date_time,sym_local_time,86,4,
sym__basic_string,sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,68,6,
sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,17,3,1,sym_comment,21,1,anon_sym_LBRACK,
25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,
aux_sym_integer_token1,43,1,anon_sym_LBRACE,75,1,aux_sym_document_token1,77,1,anon_sym_RBRACK,8,1,
aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,57,2,sym_local_date_time,sym_local_date,35,3,
aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,55,3,sym_boolean,sym_offset_date_time,
sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,
68,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,17,3,1,sym_comment,19,1,
aux_sym_document_token1,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,
anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,77,1,
anon_sym_RBRACK,26,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,49,2,sym_local_date_time,
sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,47,3,sym_boolean,
sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,sym__literal_string,
sym__multiline_literal_string,66,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,17,3,
1,sym_comment,19,1,aux_sym_document_token1,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,
anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,
1,anon_sym_LBRACE,79,1,anon_sym_RBRACK,26,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,49,2,
sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,47,3,
sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,
sym__literal_string,sym__multiline_literal_string,66,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,
sym_inline_table,17,3,1,sym_comment,19,1,aux_sym_document_token1,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,
anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,
1,anon_sym_LBRACE,81,1,anon_sym_RBRACK,26,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,49,2,
sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,47,3,
sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,
sym__literal_string,sym__multiline_literal_string,66,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,
sym_inline_table,17,3,1,sym_comment,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,
anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,83,1,
aux_sym_document_token1,85,1,anon_sym_RBRACK,2,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,
89,2,sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,87,
3,sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,
sym__literal_string,sym__multiline_literal_string,54,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,
sym_inline_table,17,3,1,sym_comment,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,
anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,81,1,
anon_sym_RBRACK,91,1,aux_sym_document_token1,3,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,
57,2,sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,55,
3,sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,
sym__literal_string,sym__multiline_literal_string,68,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,
sym_inline_table,17,3,1,sym_comment,19,1,aux_sym_document_token1,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,
anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,
1,anon_sym_LBRACE,69,1,anon_sym_RBRACK,26,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,49,2,
sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,47,3,
sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,
sym__literal_string,sym__multiline_literal_string,66,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,
sym_inline_table,17,3,1,sym_comment,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,
anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,93,1,
aux_sym_document_token1,95,1,anon_sym_RBRACK,13,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,
aux_sym_float_token2,57,2,sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,
aux_sym_integer_token4,55,3,sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,
sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,68,6,sym__inline_value,sym_string,
sym_integer,sym_float,sym_array,sym_inline_table,17,3,1,sym_comment,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,
anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,
1,anon_sym_LBRACE,97,1,aux_sym_document_token1,99,1,anon_sym_RBRACK,21,1,aux_sym_array_repeat1,37,2,
aux_sym_float_token1,aux_sym_float_token2,103,2,sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,
aux_sym_integer_token3,aux_sym_integer_token4,101,3,sym_boolean,sym_offset_date_time,sym_local_time,86,4,
sym__basic_string,sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,61,6,
sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,17,3,1,sym_comment,19,1,
aux_sym_document_token1,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,
anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,105,1,
anon_sym_RBRACK,26,1,aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,109,2,sym_local_date_time,
sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,107,3,sym_boolean,
sym_offset_date_time,sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,sym__literal_string,
sym__multiline_literal_string,53,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,16,3,
1,sym_comment,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,
anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,111,1,aux_sym_document_token1,23,1,
aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,57,2,sym_local_date_time,sym_local_date,35,3,
aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,55,3,sym_boolean,sym_offset_date_time,
sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,
68,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,16,3,1,sym_comment,19,1,
aux_sym_document_token1,21,1,anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,
anon_sym_SQUOTE,31,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,26,1,
aux_sym_array_repeat1,37,2,aux_sym_float_token1,aux_sym_float_token2,49,2,sym_local_date_time,sym_local_date,35,3,
aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,47,3,sym_boolean,sym_offset_date_time,
sym_local_time,86,4,sym__basic_string,sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,
66,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,14,3,1,sym_comment,21,1,
anon_sym_LBRACK,25,1,anon_sym_DQUOTE,27,1,anon_sym_DQUOTE_DQUOTE_DQUOTE,29,1,anon_sym_SQUOTE,31,1,
anon_sym_SQUOTE_SQUOTE_SQUOTE,33,1,aux_sym_integer_token1,43,1,anon_sym_LBRACE,37,2,aux_sym_float_token1,
aux_sym_float_token2,115,2,sym_local_date_time,sym_local_date,35,3,aux_sym_integer_token2,aux_sym_integer_token3,
aux_sym_integer_token4,113,3,sym_boolean,sym_offset_date_time,sym_local_time,86,4,sym__basic_string,
sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,110,6,sym__inline_value,sym_string,
sym_integer,sym_float,sym_array,sym_inline_table,14,3,1,sym_comment,117,1,anon_sym_LBRACK,119,1,anon_sym_DQUOTE,121,1,
anon_sym_DQUOTE_DQUOTE_DQUOTE,123,1,anon_sym_SQUOTE,125,1,anon_sym_SQUOTE_SQUOTE_SQUOTE,127,1,aux_sym_integer_token1,
137,1,anon_sym_LBRACE,131,2,aux_sym_float_token1,aux_sym_float_token2,135,2,sym_local_date_time,sym_local_date,129,3,
aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,133,3,sym_boolean,sym_offset_date_time,
sym_local_time,126,4,sym__basic_string,sym__multiline_basic_string,sym__literal_string,sym__multiline_literal_string,
127,6,sym__inline_value,sym_string,sym_integer,sym_float,sym_array,sym_inline_table,5,3,1,sym_comment,139,1,
aux_sym_document_token1,26,1,aux_sym_array_repeat1,144,5,anon_sym_DQUOTE,anon_sym_SQUOTE,aux_sym_integer_token1,
sym_local_date_time,sym_local_date,142,14,anon_sym_LBRACK,anon_sym_RBRACK,anon_sym_DQUOTE_DQUOTE_DQUOTE,
anon_sym_SQUOTE_SQUOTE_SQUOTE,aux_sym_integer_token2,aux_sym_integer_token3,aux_sym_integer_token4,
aux_sym_float_token1,aux_sym_float_token2,sym_boolean,sym_offset_date_time,sym_local_time,anon_sym_COMMA,
anon_sym_LBRACE,13,3,1,sym_comment,9,1,anon_sym_LBRACK,11,1,anon_sym_LBRACK_LBRACK,13,1,sym_bare_key,15,1,
anon_sym_DQUOTE,17,1,anon_sym_SQUOTE,146,1,0,148,1,aux_sym_document_token1,144,1,sym__inline_pair,32,2,sym_pair,
aux_sym_document_repeat1,100,2,sym__basic_string,sym__literal_string,48,3,sym_table,sym_table_array_element,
aux_sym_document_repeat2,121,3,sym__key,sym_dotted_key,sym_quoted_key,11,3,1,sym_comment,13,1,sym_bare_key,15,1,
anon_sym_DQUOTE,17,1,anon_sym_SQUOTE,152,1,aux_sym_document_token1,154,1,anon_sym_LBRACK,144,1,sym__inline_pair,150,2,
0,anon_sym_LBRACK_LBRACK,31,2,sym_pair,aux_sym_document_repeat1,100,2,sym__basic_string,sym__literal_string,121,3,
sym__key,sym_dotted_key,sym_quoted_key,11,3,1,sym_comment,13,1,sym_bare_key,15,1,anon_sym_DQUOTE,17,1,anon_sym_SQUOTE,
158,1,aux_sym_document_token1,160,1,anon_sym_LBRACK,144,1,sym__inline_pair,156,2,0,anon_sym_LBRACK_LBRACK,30,2,
sym_pair,aux_sym_document_repeat1,100,2,sym__basic_string,sym__literal_string,121,3,sym__key,sym_dotted_key,
sym_quoted_key,11,3,1,sym_comment,13,1,sym_bare_key,15,1,anon_sym_DQUOTE,17,1,anon_sym_SQUOTE,148,1,
aux_sym_document_token1,164,1,anon_sym_LBRACK,144,1,sym__inline_pair,162,2,0,anon_sym_LBRACK_LBRACK,32,2,sym_pair,
aux_sym_document_repeat1,100,2,sym__basic_string,sym__literal_string,121,3,sym__key,sym_dotted_key,sym_quoted_key,11,
3,1,sym_comment,13,1,sym_bare_key,15,1,anon_sym_DQUOTE,17,1,anon_sym_SQUOTE,148,1,aux_sym_document_token1,168,1,
anon_sym_LBRACK,144,1,sym__inline_pair,166,2,0,anon_sym_LBRACK_LBRACK,32,2,sym_pair,aux_sym_document_repeat1,100,2,
sym__basic_string,sym__literal_string,121,3,sym__key,sym_dotted_key,sym_quoted_key,11,3,1,sym_comment,172,1,
aux_sym_document_token1,175,1,anon_sym_LBRACK,177,1,sym_bare_key,180,1,anon_sym_DQUOTE,183,1,anon_sym_SQUOTE,144,1,
sym__inline_pair,170,2,0,anon_sym_LBRACK_LBRACK,32,2,sym_pair,aux_sym_document_repeat1,100,2,sym__basic_string,
sym__literal_string,121,3,sym__key,sym_dotted_key,sym_quoted_key,8,3,1,sym_comment,15,1,anon_sym_DQUOTE,17,1,
anon_sym_SQUOTE,186,1,sym_bare_key,188,1,anon_sym_RBRACE,94,1,sym__inline_pair,100,2,sym__basic_string,
sym__literal_string,112,3,sym__key,sym_dotted_key,sym_quoted_key,8,3,1,sym_comment,15,1,anon_sym_DQUOTE,17,1,
anon_sym_SQUOTE,186,1,sym_bare_key,190,1,anon_sym_RBRACE,99,1,sym__inline_pair,100,2,sym__basic_string,
sym__literal_string,112,3,sym__key,sym_dotted_key,sym_quoted_key,7,3,1,sym_comment,15,1,anon_sym_DQUOTE,17,1,
anon_sym_SQUOTE,186,1,sym_bare_key,114,1,sym__inline_pair,100,2,sym__basic_string,sym__literal_string,112,3,sym__key,
sym_dotted_key,sym_quoted_key,6,3,1,sym_comment,15,1,anon_sym_DQUOTE,17,1,anon_sym_SQUOTE,192,1,sym_bare_key,100,2,
sym__basic_string,sym__literal_string,109,3,sym__key,sym_dotted_key,sym_quoted_key,6,3,1,sym_comment,194,1,
sym_bare_key,196,1,anon_sym_DQUOTE,198,1,anon_sym_SQUOTE,122,2,sym__basic_string,sym__literal_string,108,3,sym__key,
sym_dotted_key,sym_quoted_key,4,200,1,sym_comment,204,1,sym__multiline_basic_string_end,39,1,
aux_sym__multiline_basic_string_repeat1,202,5,sym__multiline_basic_string_content,aux_sym__basic_string_token1,
aux_sym__multiline_basic_string_token1,sym_escape_sequence,sym__escape_line_ending,4,200,1,sym_comment,209,1,
sym__multiline_basic_string_end,39,1,aux_sym__multiline_basic_string_repeat1,206,5,
sym__multiline_basic_string_content,aux_sym__basic_string_token1,aux_sym__multiline_basic_string_token1,
sym_escape_sequence,sym__escape_line_ending,4,200,1,sym_comment,213,1,sym__multiline_basic_string_end,38,1,
aux_sym__multiline_basic_string_repeat1,211,5,sym__multiline_basic_string_content,aux_sym__basic_string_token1,
aux_sym__multiline_basic_string_token1,sym_escape_sequence,sym__escape_line_ending,4,200,1,sym_comment,217,1,
sym__multiline_basic_string_end,42,1,aux_sym__multiline_basic_string_repeat1,215,5,
sym__multiline_basic_string_content,aux_sym__basic_string_token1,aux_sym__multiline_basic_string_token1,
sym_escape_sequence,sym__escape_line_ending,4,200,1,sym_comment,219,1,sym__multiline_basic_string_end,39,1,
aux_sym__multiline_basic_string_repeat1,202,5,sym__multiline_basic_string_content,aux_sym__basic_string_token1,
aux_sym__multiline_basic_string_token1,sym_escape_sequence,sym__escape_line_ending,6,3,1,sym_comment,196,1,
anon_sym_DQUOTE,198,1,anon_sym_SQUOTE,221,1,sym_bare_key,111,2,sym__key,sym_quoted_key,122,2,sym__basic_string,
sym__literal_string,6,3,1,sym_comment,15,1,anon_sym_DQUOTE,17,1,anon_sym_SQUOTE,223,1,sym_bare_key,100,2,
sym__basic_string,sym__literal_string,105,2,sym__key,sym_quoted_key,3,3,1,sym_comment,227,1,anon_sym_LBRACK,225,6,0,
aux_sym_document_token1,anon_sym_LBRACK_LBRACK,sym_bare_key,anon_sym_DQUOTE,anon_sym_SQUOTE,2,3,1,sym_comment,229,6,
aux_sym_document_token1,anon_sym_RBRACK,anon_sym_EQ,anon_sym_DOT,anon_sym_COMMA,anon_sym_RBRACE,5,3,1,sym_comment,231,
1,0,233,1,anon_sym_LBRACK,236,1,anon_sym_LBRACK_LBRACK,47,3,sym_table,sym_table_array_element,
aux_sym_document_repeat2,5,3,1,sym_comment,9,1,anon_sym_LBRACK,11,1,anon_sym_LBRACK_LBRACK,239,1,0,47,3,sym_table,
sym_table_array_element,aux_sym_document_repeat2,2,3,1,sym_comment,241,6,aux_sym_document_token1,anon_sym_RBRACK,
anon_sym_EQ,anon_sym_DOT,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,243,6,aux_sym_document_token1,
anon_sym_RBRACK,anon_sym_EQ,anon_sym_DOT,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,245,6,
aux_sym_document_token1,anon_sym_RBRACK,anon_sym_EQ,anon_sym_DOT,anon_sym_COMMA,anon_sym_RBRACE,5,3,1,sym_comment,9,1,
anon_sym_LBRACK,11,1,anon_sym_LBRACK_LBRACK,146,1,0,47,3,sym_table,sym_table_array_element,aux_sym_document_repeat2,6,
3,1,sym_comment,95,1,anon_sym_RBRACK,247,1,aux_sym_document_token1,249,1,anon_sym_COMMA,58,1,aux_sym_array_repeat1,
101,1,aux_sym_array_repeat2,6,3,1,sym_comment,23,1,anon_sym_RBRACK,251,1,aux_sym_document_token1,253,1,anon_sym_COMMA,
57,1,aux_sym_array_repeat1,96,1,aux_sym_array_repeat2,6,3,1,sym_comment,73,1,anon_sym_RBRACK,255,1,
aux_sym_document_token1,257,1,anon_sym_COMMA,65,1,aux_sym_array_repeat1,106,1,aux_sym_array_repeat2,4,200,1,
sym_comment,261,1,sym__multiline_literal_string_end,60,1,aux_sym__multiline_literal_string_repeat1,259,3,
sym__multiline_literal_string_content,aux_sym__multiline_basic_string_token1,aux_sym__literal_string_token1,6,3,1,
sym_comment,19,1,aux_sym_document_token1,73,1,anon_sym_RBRACK,257,1,anon_sym_COMMA,26,1,aux_sym_array_repeat1,106,1,
aux_sym_array_repeat2,6,3,1,sym_comment,19,1,aux_sym_document_token1,77,1,anon_sym_RBRACK,263,1,anon_sym_COMMA,26,1,
aux_sym_array_repeat1,98,1,aux_sym_array_repeat2,4,200,1,sym_comment,267,1,sym__multiline_literal_string_end,63,1,
aux_sym__multiline_literal_string_repeat1,265,3,sym__multiline_literal_string_content,
aux_sym__multiline_basic_string_token1,aux_sym__literal_string_token1,4,200,1,sym_comment,272,1,
sym__multiline_literal_string_end,60,1,aux_sym__multiline_literal_string_repeat1,269,3,
sym__multiline_literal_string_content,aux_sym__multiline_basic_string_token1,aux_sym__literal_string_token1,6,3,1,
sym_comment,105,1,anon_sym_RBRACK,274,1,aux_sym_document_token1,276,1,anon_sym_COMMA,64,1,aux_sym_array_repeat1,103,1,
aux_sym_array_repeat2,4,200,1,sym_comment,280,1,sym__multiline_literal_string_end,56,1,
aux_sym__multiline_literal_string_repeat1,278,3,sym__multiline_literal_string_content,
aux_sym__multiline_basic_string_token1,aux_sym__literal_string_token1,4,200,1,sym_comment,282,1,
sym__multiline_literal_string_end,60,1,aux_sym__multiline_literal_string_repeat1,259,3,
sym__multiline_literal_string_content,aux_sym__multiline_basic_string_token1,aux_sym__literal_string_token1,6,3,1,
sym_comment,19,1,aux_sym_document_token1,95,1,anon_sym_RBRACK,249,1,anon_sym_COMMA,26,1,aux_sym_array_repeat1,101,1,
aux_sym_array_repeat2,6,3,1,sym_comment,19,1,aux_sym_document_token1,69,1,anon_sym_RBRACK,284,1,anon_sym_COMMA,26,1,
aux_sym_array_repeat1,95,1,aux_sym_array_repeat2,4,3,1,sym_comment,286,1,aux_sym_document_token1,81,1,
aux_sym_array_repeat1,288,2,anon_sym_RBRACK,anon_sym_COMMA,2,3,1,sym_comment,290,4,aux_sym_document_token1,
anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,4,3,1,sym_comment,292,1,aux_sym_document_token1,74,1,
aux_sym_array_repeat1,294,2,anon_sym_RBRACK,anon_sym_COMMA,4,200,1,sym_comment,298,1,anon_sym_DQUOTE2,72,1,
aux_sym__basic_string_repeat1,296,2,aux_sym__basic_string_token1,sym_escape_sequence,4,200,1,sym_comment,302,1,
anon_sym_DQUOTE2,69,1,aux_sym__basic_string_repeat1,300,2,aux_sym__basic_string_token1,sym_escape_sequence,4,200,1,
sym_comment,304,1,anon_sym_DQUOTE2,72,1,aux_sym__basic_string_repeat1,296,2,aux_sym__basic_string_token1,
sym_escape_sequence,4,200,1,sym_comment,309,1,anon_sym_DQUOTE2,72,1,aux_sym__basic_string_repeat1,306,2,
aux_sym__basic_string_token1,sym_escape_sequence,4,200,1,sym_comment,311,1,anon_sym_DQUOTE2,72,1,
aux_sym__basic_string_repeat1,296,2,aux_sym__basic_string_token1,sym_escape_sequence,4,3,1,sym_comment,19,1,
aux_sym_document_token1,26,1,aux_sym_array_repeat1,288,2,anon_sym_RBRACK,anon_sym_COMMA,4,200,1,sym_comment,315,1,
anon_sym_DQUOTE2,73,1,aux_sym__basic_string_repeat1,313,2,aux_sym__basic_string_token1,sym_escape_sequence,4,200,1,
sym_comment,319,1,anon_sym_DQUOTE2,71,1,aux_sym__basic_string_repeat1,317,2,aux_sym__basic_string_token1,
sym_escape_sequence,2,3,1,sym_comment,321,4,aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,
3,1,sym_comment,323,4,aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,325,4,
aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,327,4,
aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,4,3,1,sym_comment,19,1,aux_sym_document_token1,
26,1,aux_sym_array_repeat1,329,2,anon_sym_RBRACK,anon_sym_COMMA,2,3,1,sym_comment,331,4,aux_sym_document_token1,
anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,333,4,aux_sym_document_token1,anon_sym_RBRACK,
anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,335,4,aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,
anon_sym_RBRACE,2,3,1,sym_comment,337,4,aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,
sym_comment,339,4,aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,341,4,
aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,343,4,
aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,345,4,
aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,347,4,
aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,349,4,
aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,351,4,
aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,2,3,1,sym_comment,353,4,
aux_sym_document_token1,anon_sym_RBRACK,anon_sym_COMMA,anon_sym_RBRACE,4,3,1,sym_comment,355,1,anon_sym_COMMA,357,1,
anon_sym_RBRACE,102,1,aux_sym_inline_table_repeat1,4,3,1,sym_comment,53,1,anon_sym_RBRACK,359,1,anon_sym_COMMA,97,1,
aux_sym_array_repeat2,4,3,1,sym_comment,73,1,anon_sym_RBRACK,257,1,anon_sym_COMMA,97,1,aux_sym_array_repeat2,4,3,1,
sym_comment,294,1,anon_sym_RBRACK,361,1,anon_sym_COMMA,97,1,aux_sym_array_repeat2,4,3,1,sym_comment,65,1,
anon_sym_RBRACK,364,1,anon_sym_COMMA,97,1,aux_sym_array_repeat2,4,3,1,sym_comment,355,1,anon_sym_COMMA,366,1,
anon_sym_RBRACE,107,1,aux_sym_inline_table_repeat1,2,3,1,sym_comment,368,3,anon_sym_RBRACK,anon_sym_EQ,anon_sym_DOT,4,
3,1,sym_comment,77,1,anon_sym_RBRACK,263,1,anon_sym_COMMA,97,1,aux_sym_array_repeat2,4,3,1,sym_comment,355,1,
anon_sym_COMMA,370,1,anon_sym_RBRACE,104,1,aux_sym_inline_table_repeat1,4,3,1,sym_comment,95,1,anon_sym_RBRACK,249,1,
anon_sym_COMMA,97,1,aux_sym_array_repeat2,4,3,1,sym_comment,372,1,anon_sym_COMMA,375,1,anon_sym_RBRACE,104,1,
aux_sym_inline_table_repeat1,2,3,1,sym_comment,377,3,anon_sym_RBRACK,anon_sym_EQ,anon_sym_DOT,4,3,1,sym_comment,69,1,
anon_sym_RBRACK,284,1,anon_sym_COMMA,97,1,aux_sym_array_repeat2,4,3,1,sym_comment,355,1,anon_sym_COMMA,379,1,
anon_sym_RBRACE,104,1,aux_sym_inline_table_repeat1,3,3,1,sym_comment,381,1,anon_sym_RBRACK_RBRACK,383,1,anon_sym_DOT,
3,3,1,sym_comment,385,1,anon_sym_RBRACK,387,1,anon_sym_DOT,2,3,1,sym_comment,389,2,anon_sym_COMMA,anon_sym_RBRACE,2,3,
1,sym_comment,377,2,anon_sym_RBRACK_RBRACK,anon_sym_DOT,3,3,1,sym_comment,387,1,anon_sym_DOT,391,1,anon_sym_EQ,3,200,
1,sym_comment,393,1,aux_sym__literal_string_token1,395,1,anon_sym_SQUOTE2,2,3,1,sym_comment,397,2,anon_sym_COMMA,
anon_sym_RBRACE,2,3,1,sym_comment,245,2,anon_sym_RBRACK_RBRACK,anon_sym_DOT,2,3,1,sym_comment,243,2,
anon_sym_RBRACK_RBRACK,anon_sym_DOT,2,3,1,sym_comment,229,2,anon_sym_RBRACK_RBRACK,anon_sym_DOT,2,3,1,sym_comment,241,
2,anon_sym_RBRACK_RBRACK,anon_sym_DOT,3,200,1,sym_comment,399,1,aux_sym__literal_string_token1,401,1,anon_sym_SQUOTE2,
3,200,1,sym_comment,403,1,aux_sym__literal_string_token1,405,1,anon_sym_SQUOTE2,3,3,1,sym_comment,387,1,anon_sym_DOT,
407,1,anon_sym_EQ,2,3,1,sym_comment,368,2,anon_sym_RBRACK_RBRACK,anon_sym_DOT,2,3,1,sym_comment,333,1,
sym__line_ending_or_eof,2,3,1,sym_comment,353,1,sym__line_ending_or_eof,2,3,1,sym_comment,351,1,
sym__line_ending_or_eof,2,3,1,sym_comment,339,1,sym__line_ending_or_eof,2,3,1,sym_comment,389,1,
sym__line_ending_or_eof,2,3,1,sym_comment,335,1,sym__line_ending_or_eof,2,3,1,sym_comment,241,1,
sym__line_ending_or_eof,2,3,1,sym_comment,229,1,sym__line_ending_or_eof,2,3,1,sym_comment,341,1,
sym__line_ending_or_eof,2,3,1,sym_comment,409,1,sym__line_ending_or_eof,2,3,1,sym_comment,411,1,
sym__line_ending_or_eof,2,3,1,sym_comment,349,1,sym__line_ending_or_eof,2,3,1,sym_comment,413,1,anon_sym_SQUOTE2,2,3,
1,sym_comment,243,1,sym__line_ending_or_eof,2,3,1,sym_comment,331,1,sym__line_ending_or_eof,2,3,1,sym_comment,343,1,
sym__line_ending_or_eof,2,3,1,sym_comment,245,1,sym__line_ending_or_eof,2,3,1,sym_comment,325,1,
sym__line_ending_or_eof,2,3,1,sym_comment,345,1,sym__line_ending_or_eof,2,3,1,sym_comment,347,1,
sym__line_ending_or_eof,2,3,1,sym_comment,321,1,sym__line_ending_or_eof,2,3,1,sym_comment,415,1,
sym__line_ending_or_eof,2,3,1,sym_comment,417,1,0,2,3,1,sym_comment,419,1,anon_sym_SQUOTE2,2,3,1,sym_comment,327,1,
sym__line_ending_or_eof,2,3,1,sym_comment,337,1,sym__line_ending_or_eof,2,3,1,sym_comment,323,1,
sym__line_ending_or_eof,2,3,1,sym_comment,421,1,anon_sym_SQUOTE2,2,3,1,sym_comment,290,1,sym__line_ending_or_eof,
};

static uint32_t ts_small_parse_table_map[] = {
0,66,132,198,264,330,396,462,528,594,660,726,792,858,924,990,1056,1122,1188,1254,1320,1383,1446,1503,1560,1593,1639,
1678,1717,1756,1795,1834,1862,1890,1915,1937,1959,1976,1993,2010,2027,2044,2065,2086,2101,2113,2131,2149,2161,2173,
2185,2203,2222,2241,2260,2275,2294,2313,2328,2343,2362,2377,2392,2411,2430,2444,2454,2468,2482,2496,2510,2524,2538,
2552,2566,2580,2590,2600,2610,2620,2634,2644,2654,2664,2674,2684,2694,2704,2714,2724,2734,2744,2754,2767,2780,2793,
2806,2819,2832,2841,2854,2867,2880,2893,2902,2915,2928,2938,2948,2956,2964,2974,2984,2992,3000,3008,3016,3024,3034,
3044,3054,3062,3069,3076,3083,3090,3097,3104,3111,3118,3125,3132,3139,3146,3153,3160,3167,3174,3181,3188,3195,3202,
3209,3216,3223,3230,3237,3244,3251,3258,
};

static TSParseActionEntry ts_parse_actions[] = {
E(0,0),E(1,0),RECOVER(),E(1,1),SHIFT_EXTRA(),E(1,1),R(sym_document,0),E(1,1),S(27),E(1,0),S(36),E(1,1),S(37),E(1,1),
S(121),E(1,1),S(76),E(1,1),S(120),E(1,1),S(26),E(1,1),S(20),E(1,1),S(125),E(1,0),S(76),E(1,1),S(40),E(1,0),S(120),
E(1,1),S(59),E(1,0),S(83),E(1,1),S(83),E(1,1),S(84),E(1,1),S(55),E(1,0),S(55),E(1,1),S(33),E(1,1),S(143),E(1,1),S(66),
E(1,0),S(66),E(1,1),S(15),E(1,1),S(140),E(1,1),S(68),E(1,0),S(68),E(1,1),S(14),E(1,1),S(78),E(1,1),S(6),E(1,1),S(79),
E(1,1),S(10),E(1,1),S(147),E(1,1),S(18),E(1,1),S(131),E(1,1),S(8),E(1,1),S(80),E(1,1),S(77),E(1,1),S(149),E(1,1),S(2),
E(1,1),S(138),E(1,1),S(54),E(1,0),S(54),E(1,1),S(3),E(1,1),S(13),E(1,1),S(87),E(1,1),S(21),E(1,1),S(88),E(1,1),S(61),
E(1,0),S(61),E(1,1),S(92),E(1,1),S(53),E(1,0),S(53),E(1,1),S(23),E(1,1),S(110),E(1,0),S(110),E(1,1),S(16),E(1,0),
S(70),E(1,1),S(41),E(1,0),S(113),E(1,1),S(62),E(1,0),S(123),E(1,1),S(123),E(1,1),S(128),E(1,1),S(127),E(1,0),S(127),
E(1,1),S(34),E(2,1),R(aux_sym_array_repeat1,2),T(26),E(1,1),R(aux_sym_array_repeat1,2),E(1,0),
R(aux_sym_array_repeat1,2),E(1,1),R(sym_document,1),E(1,1),S(32),E(1,1),R(sym_table,4),E(1,1),S(31),E(1,0),
R(sym_table,4),E(1,1),R(sym_table_array_element,4),E(1,1),S(30),E(1,0),R(sym_table_array_element,4),E(1,1),
R(sym_table_array_element,5),E(1,0),R(sym_table_array_element,5),E(1,1),R(sym_table,5),E(1,0),R(sym_table,5),E(1,1),
R(aux_sym_document_repeat1,2),E(2,1),R(aux_sym_document_repeat1,2),T(32),E(1,0),R(aux_sym_document_repeat1,2),E(2,1),
R(aux_sym_document_repeat1,2),T(121),E(2,1),R(aux_sym_document_repeat1,2),T(76),E(2,1),R(aux_sym_document_repeat1,2),
T(120),E(1,1),S(112),E(1,1),S(91),E(1,1),S(134),E(1,1),S(109),E(1,1),S(108),E(1,1),S(75),E(1,1),S(119),E(1,0),
SHIFT_EXTRA(),E(1,1),S(39),E(1,1),S(93),E(2,1),R(aux_sym__multiline_basic_string_repeat1,2),T(39),E(1,1),
R(aux_sym__multiline_basic_string_repeat1,2),E(1,1),S(38),E(1,1),S(89),E(1,1),S(42),E(1,1),S(141),E(1,1),S(124),
E(1,1),S(111),E(1,1),S(105),E(1,1),R(sym_pair,2),E(1,0),R(sym_pair,2),E(1,1),R(sym__basic_string,3),E(1,1),
R(aux_sym_document_repeat2,2),E(2,0),R(aux_sym_document_repeat2,2),T(36),E(2,1),R(aux_sym_document_repeat2,2),T(37),
E(1,1),R(sym_document,2),E(1,1),R(sym__literal_string,3),E(1,1),R(sym__literal_string,2),E(1,1),
R(sym__basic_string,2),E(1,1),S(58),E(1,1),S(12),E(1,1),S(57),E(1,1),S(11),E(1,1),S(65),E(1,1),S(9),E(1,1),S(60),
E(1,1),S(151),E(1,1),S(7),E(1,1),S(63),E(1,1),S(90),E(2,1),R(aux_sym__multiline_literal_string_repeat1,2),T(60),
E(1,1),R(aux_sym__multiline_literal_string_repeat1,2),E(1,1),S(64),E(1,1),S(19),E(1,1),S(56),E(1,1),S(142),E(1,1),
S(67),E(1,1),S(4),E(1,1),S(81),E(1,1),R(aux_sym_array_repeat2,3),E(1,1),R(sym__multiline_literal_string,3),E(1,1),
S(74),E(1,1),R(aux_sym_array_repeat2,2),E(1,1),S(72),E(1,1),S(130),E(1,1),S(69),E(1,1),S(139),E(1,1),S(46),E(2,1),
R(aux_sym__basic_string_repeat1,2),T(72),E(1,1),R(aux_sym__basic_string_repeat1,2),E(1,1),S(117),E(1,1),S(73),E(1,1),
S(115),E(1,1),S(71),E(1,1),S(51),E(1,1),R(sym_array,8),E(1,1),R(sym_array,7),E(1,1),R(sym_array,6),E(1,1),
R(sym_array,5),E(1,1),R(aux_sym_array_repeat2,4),E(1,1),R(sym_inline_table,4,.production_id=1),E(1,1),
R(sym_integer,1),E(1,1),R(sym_float,1),E(1,1),R(sym_inline_table,3,.production_id=1),E(1,1),R(sym_string,1),E(1,1),
R(sym_array,4),E(1,1),R(sym_array,2),E(1,1),R(sym__multiline_basic_string,2),E(1,1),
R(sym__multiline_literal_string,2),E(1,1),R(sym_inline_table,2),E(1,1),R(sym_array,3),E(1,1),
R(sym__multiline_basic_string,3),E(1,1),S(35),E(1,1),S(85),E(1,1),S(17),E(2,1),R(aux_sym_array_repeat2,2),T(22),
E(1,1),S(5),E(1,1),S(148),E(1,1),R(sym_quoted_key,1),E(1,1),S(82),E(2,1),R(aux_sym_inline_table_repeat1,2),T(35),
E(1,1),R(aux_sym_inline_table_repeat1,2),E(1,1),R(sym_dotted_key,3),E(1,1),S(137),E(1,1),S(132),E(1,1),S(43),E(1,1),
S(133),E(1,1),S(44),E(1,1),R(sym__inline_pair,3),E(1,1),S(24),E(1,1),S(150),E(1,1),S(136),E(1,1),
R(aux_sym_inline_table_repeat1,2,.production_id=1),E(1,1),S(146),E(1,1),S(116),E(1,1),S(135),E(1,1),S(50),E(1,1),
S(25),E(1,1),S(29),E(1,1),S(28),E(1,1),S(49),E(1,1),S(45),E(1,1),ACCEPT_INPUT(),E(1,1),S(118),E(1,1),S(129),
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_toml_external_scanner_create(void);
void tree_sitter_toml_external_scanner_destroy(void *);
bool tree_sitter_toml_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_toml_external_scanner_serialize(void *, char *);
void tree_sitter_toml_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef _WIN32
#define extern __declspec(dllexport)
#endif

extern const TSLanguage *tree_sitter_toml(void) {
static TSLanguage language = {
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
.parse_table = (const uint16_t *)ts_parse_table,
.small_parse_table = (const uint16_t *)ts_small_parse_table,
.small_parse_table_map = (const uint32_t *)ts_small_parse_table_map,
.parse_actions = ts_parse_actions,
.symbol_names = ts_symbol_names,
.symbol_metadata = ts_symbol_metadata,
.public_symbol_map = ts_symbol_map,
.alias_map = ts_non_terminal_alias_map,
.alias_sequences = (const TSSymbol *)ts_alias_sequences,
.lex_modes = ts_lex_modes,
.lex_fn = ts_lex,
.external_scanner = {
(const bool *)ts_external_scanner_states,
ts_external_scanner_symbol_map,
tree_sitter_toml_external_scanner_create,
tree_sitter_toml_external_scanner_destroy,
tree_sitter_toml_external_scanner_scan,
tree_sitter_toml_external_scanner_serialize,
tree_sitter_toml_external_scanner_deserialize,
},
};
return &language;
}
#ifdef __cplusplus
}
#endif
