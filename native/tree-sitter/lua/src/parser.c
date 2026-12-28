#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define E(n, r) {.entry = {.count = n, .reusable = r}}
#define S SHIFT
#define T SHIFT_REPEAT
#define R REDUCE
#define STATE_COUNT 262
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 137
#define ALIAS_COUNT 0
#define TOKEN_COUNT 72
#define EXTERNAL_TOKEN_COUNT 6
#define FIELD_COUNT 21
#define MAX_ALIAS_SEQUENCE_LENGTH 7
#define PRODUCTION_ID_COUNT 59

enum ts_symbol_identifiers {
sym_identifier = 1,
sym_hash_bang_line = 2,
anon_sym_return = 3,
anon_sym_SEMI = 4,
anon_sym_EQ = 5,
anon_sym_COMMA = 6,
anon_sym_COLON_COLON = 7,
sym_break_statement = 8,
anon_sym_goto = 9,
anon_sym_do = 10,
anon_sym_end = 11,
anon_sym_while = 12,
anon_sym_repeat = 13,
anon_sym_until = 14,
anon_sym_if = 15,
anon_sym_then = 16,
anon_sym_elseif = 17,
anon_sym_else = 18,
anon_sym_for = 19,
anon_sym_in = 20,
anon_sym_function = 21,
anon_sym_local = 22,
anon_sym_DOT = 23,
anon_sym_COLON = 24,
anon_sym_LT = 25,
anon_sym_GT = 26,
sym_nil = 27,
sym_false = 28,
sym_true = 29,
sym_number = 30,
anon_sym_DQUOTE = 31,
anon_sym_SQUOTE = 32,
aux_sym__doublequote_string_content_token1 = 33,
aux_sym__singlequote_string_content_token1 = 34,
sym_escape_sequence = 35,
sym_vararg_expression = 36,
anon_sym_LPAREN = 37,
anon_sym_RPAREN = 38,
anon_sym_LBRACK = 39,
anon_sym_RBRACK = 40,
anon_sym_LBRACE = 41,
anon_sym_RBRACE = 42,
anon_sym_or = 43,
anon_sym_and = 44,
anon_sym_LT_EQ = 45,
anon_sym_EQ_EQ = 46,
anon_sym_TILDE_EQ = 47,
anon_sym_GT_EQ = 48,
anon_sym_PIPE = 49,
anon_sym_TILDE = 50,
anon_sym_AMP = 51,
anon_sym_LT_LT = 52,
anon_sym_GT_GT = 53,
anon_sym_PLUS = 54,
anon_sym_DASH = 55,
anon_sym_STAR = 56,
anon_sym_SLASH = 57,
anon_sym_SLASH_SLASH = 58,
anon_sym_PERCENT = 59,
anon_sym_DOT_DOT = 60,
anon_sym_CARET = 61,
anon_sym_not = 62,
anon_sym_POUND = 63,
anon_sym_DASH_DASH = 64,
aux_sym_comment_token1 = 65,
sym__block_comment_start = 66,
sym__block_comment_content = 67,
sym__block_comment_end = 68,
sym__block_string_start = 69,
sym__block_string_content = 70,
sym__block_string_end = 71,
sym_chunk = 72,
sym__block = 73,
sym_statement = 74,
sym_return_statement = 75,
sym_empty_statement = 76,
sym_assignment_statement = 77,
sym__variable_assignment_varlist = 78,
sym__variable_assignment_explist = 79,
sym_label_statement = 80,
sym_goto_statement = 81,
sym_do_statement = 82,
sym_while_statement = 83,
sym_repeat_statement = 84,
sym_if_statement = 85,
sym_elseif_statement = 86,
sym_else_statement = 87,
sym_for_statement = 88,
sym_for_generic_clause = 89,
sym_for_numeric_clause = 90,
sym_declaration = 91,
sym_function_declaration = 92,
sym__local_function_declaration = 93,
sym__function_name = 94,
sym__function_name_prefix_expression = 95,
sym__function_name_dot_index_expression = 96,
sym__function_name_method_index_expression = 97,
sym_variable_declaration = 98,
sym__local_variable_assignment = 99,
sym__name_list = 100,
sym__att_name_list = 101,
sym__attrib = 102,
sym__expression_list = 103,
sym_expression = 104,
sym_string = 105,
sym__quote_string = 106,
aux_sym__doublequote_string_content = 107,
aux_sym__singlequote_string_content = 108,
sym__block_string = 109,
sym_function_definition = 110,
sym__function_body = 111,
sym_parameters = 112,
sym__parameter_list = 113,
sym__prefix_expression = 114,
sym_variable = 115,
sym_bracket_index_expression = 116,
sym_dot_index_expression = 117,
sym_function_call = 118,
sym_method_index_expression = 119,
sym_arguments = 120,
sym_parenthesized_expression = 121,
sym_table_constructor = 122,
sym__field_list = 123,
sym__field_sep = 124,
sym_field = 125,
sym_binary_expression = 126,
sym_unary_expression = 127,
sym_comment = 128,
aux_sym_chunk_repeat1 = 129,
aux_sym__variable_assignment_varlist_repeat1 = 130,
aux_sym__variable_assignment_explist_repeat1 = 131,
aux_sym_if_statement_repeat1 = 132,
aux_sym__name_list_repeat1 = 133,
aux_sym__att_name_list_repeat1 = 134,
aux_sym__expression_list_repeat1 = 135,
aux_sym__field_list_repeat1 = 136,
};

static const char * const ts_symbol_names[] = {
[ts_builtin_sym_end] = "end",
[sym_identifier] = "identifier",
[sym_hash_bang_line] = "hash_bang_line",
[anon_sym_return] = "return",
[anon_sym_SEMI] = ";",
[anon_sym_EQ] = "=",
[anon_sym_COMMA] = ",",
[anon_sym_COLON_COLON] = "::",
[sym_break_statement] = "break_statement",
[anon_sym_goto] = "goto",
[anon_sym_do] = "do",
[anon_sym_end] = "end",
[anon_sym_while] = "while",
[anon_sym_repeat] = "repeat",
[anon_sym_until] = "until",
[anon_sym_if] = "if",
[anon_sym_then] = "then",
[anon_sym_elseif] = "elseif",
[anon_sym_else] = "else",
[anon_sym_for] = "for",
[anon_sym_in] = "in",
[anon_sym_function] = "function",
[anon_sym_local] = "local",
[anon_sym_DOT] = ".",
[anon_sym_COLON] = ":",
[anon_sym_LT] = "<",
[anon_sym_GT] = ">",
[sym_nil] = "nil",
[sym_false] = "false",
[sym_true] = "true",
[sym_number] = "number",
[anon_sym_DQUOTE] = "\"",
[anon_sym_SQUOTE] = "'",
[aux_sym__doublequote_string_content_token1] = "_doublequote_string_content_token1",
[aux_sym__singlequote_string_content_token1] = "_singlequote_string_content_token1",
[sym_escape_sequence] = "escape_sequence",
[sym_vararg_expression] = "vararg_expression",
[anon_sym_LPAREN] = "(",
[anon_sym_RPAREN] = ")",
[anon_sym_LBRACK] = "[",
[anon_sym_RBRACK] = "]",
[anon_sym_LBRACE] = "{",
[anon_sym_RBRACE] = "}",
[anon_sym_or] = "or",
[anon_sym_and] = "and",
[anon_sym_LT_EQ] = "<=",
[anon_sym_EQ_EQ] = "==",
[anon_sym_TILDE_EQ] = "~=",
[anon_sym_GT_EQ] = ">=",
[anon_sym_PIPE] = "|",
[anon_sym_TILDE] = "~",
[anon_sym_AMP] = "&",
[anon_sym_LT_LT] = "<<",
[anon_sym_GT_GT] = ">>",
[anon_sym_PLUS] = "+",
[anon_sym_DASH] = "-",
[anon_sym_STAR] = "*",
[anon_sym_SLASH] = "/",
[anon_sym_SLASH_SLASH] = "//",
[anon_sym_PERCENT] = "%",
[anon_sym_DOT_DOT] = "..",
[anon_sym_CARET] = "^",
[anon_sym_not] = "not",
[anon_sym_POUND] = "#",
[anon_sym_DASH_DASH] = "--",
[aux_sym_comment_token1] = "comment_content",
[sym__block_comment_start] = "[[",
[sym__block_comment_content] = "comment_content",
[sym__block_comment_end] = "]]",
[sym__block_string_start] = "[[",
[sym__block_string_content] = "string_content",
[sym__block_string_end] = "]]",
[sym_chunk] = "chunk",
[sym__block] = "block",
[sym_statement] = "statement",
[sym_return_statement] = "return_statement",
[sym_empty_statement] = "empty_statement",
[sym_assignment_statement] = "assignment_statement",
[sym__variable_assignment_varlist] = "variable_list",
[sym__variable_assignment_explist] = "expression_list",
[sym_label_statement] = "label_statement",
[sym_goto_statement] = "goto_statement",
[sym_do_statement] = "do_statement",
[sym_while_statement] = "while_statement",
[sym_repeat_statement] = "repeat_statement",
[sym_if_statement] = "if_statement",
[sym_elseif_statement] = "elseif_statement",
[sym_else_statement] = "else_statement",
[sym_for_statement] = "for_statement",
[sym_for_generic_clause] = "for_generic_clause",
[sym_for_numeric_clause] = "for_numeric_clause",
[sym_declaration] = "declaration",
[sym_function_declaration] = "function_declaration",
[sym__local_function_declaration] = "function_declaration",
[sym__function_name] = "_function_name",
[sym__function_name_prefix_expression] = "_function_name_prefix_expression",
[sym__function_name_dot_index_expression] = "dot_index_expression",
[sym__function_name_method_index_expression] = "method_index_expression",
[sym_variable_declaration] = "variable_declaration",
[sym__local_variable_assignment] = "assignment_statement",
[sym__name_list] = "variable_list",
[sym__att_name_list] = "variable_list",
[sym__attrib] = "attribute",
[sym__expression_list] = "expression_list",
[sym_expression] = "expression",
[sym_string] = "string",
[sym__quote_string] = "_quote_string",
[aux_sym__doublequote_string_content] = "_doublequote_string_content",
[aux_sym__singlequote_string_content] = "_singlequote_string_content",
[sym__block_string] = "_block_string",
[sym_function_definition] = "function_definition",
[sym__function_body] = "_function_body",
[sym_parameters] = "parameters",
[sym__parameter_list] = "_parameter_list",
[sym__prefix_expression] = "_prefix_expression",
[sym_variable] = "variable",
[sym_bracket_index_expression] = "bracket_index_expression",
[sym_dot_index_expression] = "dot_index_expression",
[sym_function_call] = "function_call",
[sym_method_index_expression] = "method_index_expression",
[sym_arguments] = "arguments",
[sym_parenthesized_expression] = "parenthesized_expression",
[sym_table_constructor] = "table_constructor",
[sym__field_list] = "_field_list",
[sym__field_sep] = "_field_sep",
[sym_field] = "field",
[sym_binary_expression] = "binary_expression",
[sym_unary_expression] = "unary_expression",
[sym_comment] = "comment",
[aux_sym_chunk_repeat1] = "chunk_repeat1",
[aux_sym__variable_assignment_varlist_repeat1] = "_variable_assignment_varlist_repeat1",
[aux_sym__variable_assignment_explist_repeat1] = "_variable_assignment_explist_repeat1",
[aux_sym_if_statement_repeat1] = "if_statement_repeat1",
[aux_sym__name_list_repeat1] = "_name_list_repeat1",
[aux_sym__att_name_list_repeat1] = "_att_name_list_repeat1",
[aux_sym__expression_list_repeat1] = "_expression_list_repeat1",
[aux_sym__field_list_repeat1] = "_field_list_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
[ts_builtin_sym_end] = ts_builtin_sym_end,
[sym_identifier] = sym_identifier,
[sym_hash_bang_line] = sym_hash_bang_line,
[anon_sym_return] = anon_sym_return,
[anon_sym_SEMI] = anon_sym_SEMI,
[anon_sym_EQ] = anon_sym_EQ,
[anon_sym_COMMA] = anon_sym_COMMA,
[anon_sym_COLON_COLON] = anon_sym_COLON_COLON,
[sym_break_statement] = sym_break_statement,
[anon_sym_goto] = anon_sym_goto,
[anon_sym_do] = anon_sym_do,
[anon_sym_end] = anon_sym_end,
[anon_sym_while] = anon_sym_while,
[anon_sym_repeat] = anon_sym_repeat,
[anon_sym_until] = anon_sym_until,
[anon_sym_if] = anon_sym_if,
[anon_sym_then] = anon_sym_then,
[anon_sym_elseif] = anon_sym_elseif,
[anon_sym_else] = anon_sym_else,
[anon_sym_for] = anon_sym_for,
[anon_sym_in] = anon_sym_in,
[anon_sym_function] = anon_sym_function,
[anon_sym_local] = anon_sym_local,
[anon_sym_DOT] = anon_sym_DOT,
[anon_sym_COLON] = anon_sym_COLON,
[anon_sym_LT] = anon_sym_LT,
[anon_sym_GT] = anon_sym_GT,
[sym_nil] = sym_nil,
[sym_false] = sym_false,
[sym_true] = sym_true,
[sym_number] = sym_number,
[anon_sym_DQUOTE] = anon_sym_DQUOTE,
[anon_sym_SQUOTE] = anon_sym_SQUOTE,
[aux_sym__doublequote_string_content_token1] = aux_sym__doublequote_string_content_token1,
[aux_sym__singlequote_string_content_token1] = aux_sym__singlequote_string_content_token1,
[sym_escape_sequence] = sym_escape_sequence,
[sym_vararg_expression] = sym_vararg_expression,
[anon_sym_LPAREN] = anon_sym_LPAREN,
[anon_sym_RPAREN] = anon_sym_RPAREN,
[anon_sym_LBRACK] = anon_sym_LBRACK,
[anon_sym_RBRACK] = anon_sym_RBRACK,
[anon_sym_LBRACE] = anon_sym_LBRACE,
[anon_sym_RBRACE] = anon_sym_RBRACE,
[anon_sym_or] = anon_sym_or,
[anon_sym_and] = anon_sym_and,
[anon_sym_LT_EQ] = anon_sym_LT_EQ,
[anon_sym_EQ_EQ] = anon_sym_EQ_EQ,
[anon_sym_TILDE_EQ] = anon_sym_TILDE_EQ,
[anon_sym_GT_EQ] = anon_sym_GT_EQ,
[anon_sym_PIPE] = anon_sym_PIPE,
[anon_sym_TILDE] = anon_sym_TILDE,
[anon_sym_AMP] = anon_sym_AMP,
[anon_sym_LT_LT] = anon_sym_LT_LT,
[anon_sym_GT_GT] = anon_sym_GT_GT,
[anon_sym_PLUS] = anon_sym_PLUS,
[anon_sym_DASH] = anon_sym_DASH,
[anon_sym_STAR] = anon_sym_STAR,
[anon_sym_SLASH] = anon_sym_SLASH,
[anon_sym_SLASH_SLASH] = anon_sym_SLASH_SLASH,
[anon_sym_PERCENT] = anon_sym_PERCENT,
[anon_sym_DOT_DOT] = anon_sym_DOT_DOT,
[anon_sym_CARET] = anon_sym_CARET,
[anon_sym_not] = anon_sym_not,
[anon_sym_POUND] = anon_sym_POUND,
[anon_sym_DASH_DASH] = anon_sym_DASH_DASH,
[aux_sym_comment_token1] = sym__block_comment_content,
[sym__block_comment_start] = sym__block_comment_start,
[sym__block_comment_content] = sym__block_comment_content,
[sym__block_comment_end] = sym__block_comment_end,
[sym__block_string_start] = sym__block_comment_start,
[sym__block_string_content] = sym__block_string_content,
[sym__block_string_end] = sym__block_comment_end,
[sym_chunk] = sym_chunk,
[sym__block] = sym__block,
[sym_statement] = sym_statement,
[sym_return_statement] = sym_return_statement,
[sym_empty_statement] = sym_empty_statement,
[sym_assignment_statement] = sym_assignment_statement,
[sym__variable_assignment_varlist] = sym__variable_assignment_varlist,
[sym__variable_assignment_explist] = sym__variable_assignment_explist,
[sym_label_statement] = sym_label_statement,
[sym_goto_statement] = sym_goto_statement,
[sym_do_statement] = sym_do_statement,
[sym_while_statement] = sym_while_statement,
[sym_repeat_statement] = sym_repeat_statement,
[sym_if_statement] = sym_if_statement,
[sym_elseif_statement] = sym_elseif_statement,
[sym_else_statement] = sym_else_statement,
[sym_for_statement] = sym_for_statement,
[sym_for_generic_clause] = sym_for_generic_clause,
[sym_for_numeric_clause] = sym_for_numeric_clause,
[sym_declaration] = sym_declaration,
[sym_function_declaration] = sym_function_declaration,
[sym__local_function_declaration] = sym_function_declaration,
[sym__function_name] = sym__function_name,
[sym__function_name_prefix_expression] = sym__function_name_prefix_expression,
[sym__function_name_dot_index_expression] = sym_dot_index_expression,
[sym__function_name_method_index_expression] = sym_method_index_expression,
[sym_variable_declaration] = sym_variable_declaration,
[sym__local_variable_assignment] = sym_assignment_statement,
[sym__name_list] = sym__variable_assignment_varlist,
[sym__att_name_list] = sym__variable_assignment_varlist,
[sym__attrib] = sym__attrib,
[sym__expression_list] = sym__variable_assignment_explist,
[sym_expression] = sym_expression,
[sym_string] = sym_string,
[sym__quote_string] = sym__quote_string,
[aux_sym__doublequote_string_content] = aux_sym__doublequote_string_content,
[aux_sym__singlequote_string_content] = aux_sym__singlequote_string_content,
[sym__block_string] = sym__block_string,
[sym_function_definition] = sym_function_definition,
[sym__function_body] = sym__function_body,
[sym_parameters] = sym_parameters,
[sym__parameter_list] = sym__parameter_list,
[sym__prefix_expression] = sym__prefix_expression,
[sym_variable] = sym_variable,
[sym_bracket_index_expression] = sym_bracket_index_expression,
[sym_dot_index_expression] = sym_dot_index_expression,
[sym_function_call] = sym_function_call,
[sym_method_index_expression] = sym_method_index_expression,
[sym_arguments] = sym_arguments,
[sym_parenthesized_expression] = sym_parenthesized_expression,
[sym_table_constructor] = sym_table_constructor,
[sym__field_list] = sym__field_list,
[sym__field_sep] = sym__field_sep,
[sym_field] = sym_field,
[sym_binary_expression] = sym_binary_expression,
[sym_unary_expression] = sym_unary_expression,
[sym_comment] = sym_comment,
[aux_sym_chunk_repeat1] = aux_sym_chunk_repeat1,
[aux_sym__variable_assignment_varlist_repeat1] = aux_sym__variable_assignment_varlist_repeat1,
[aux_sym__variable_assignment_explist_repeat1] = aux_sym__variable_assignment_explist_repeat1,
[aux_sym_if_statement_repeat1] = aux_sym_if_statement_repeat1,
[aux_sym__name_list_repeat1] = aux_sym__name_list_repeat1,
[aux_sym__att_name_list_repeat1] = aux_sym__att_name_list_repeat1,
[aux_sym__expression_list_repeat1] = aux_sym__expression_list_repeat1,
[aux_sym__field_list_repeat1] = aux_sym__field_list_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
[ts_builtin_sym_end] = {
.visible = false,
.named = true,
},
[sym_identifier] = {
.visible = true,
.named = true,
},
[sym_hash_bang_line] = {
.visible = true,
.named = true,
},
[anon_sym_return] = {
.visible = true,
.named = false,
},
[anon_sym_SEMI] = {
.visible = true,
.named = false,
},
[anon_sym_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_COMMA] = {
.visible = true,
.named = false,
},
[anon_sym_COLON_COLON] = {
.visible = true,
.named = false,
},
[sym_break_statement] = {
.visible = true,
.named = true,
},
[anon_sym_goto] = {
.visible = true,
.named = false,
},
[anon_sym_do] = {
.visible = true,
.named = false,
},
[anon_sym_end] = {
.visible = true,
.named = false,
},
[anon_sym_while] = {
.visible = true,
.named = false,
},
[anon_sym_repeat] = {
.visible = true,
.named = false,
},
[anon_sym_until] = {
.visible = true,
.named = false,
},
[anon_sym_if] = {
.visible = true,
.named = false,
},
[anon_sym_then] = {
.visible = true,
.named = false,
},
[anon_sym_elseif] = {
.visible = true,
.named = false,
},
[anon_sym_else] = {
.visible = true,
.named = false,
},
[anon_sym_for] = {
.visible = true,
.named = false,
},
[anon_sym_in] = {
.visible = true,
.named = false,
},
[anon_sym_function] = {
.visible = true,
.named = false,
},
[anon_sym_local] = {
.visible = true,
.named = false,
},
[anon_sym_DOT] = {
.visible = true,
.named = false,
},
[anon_sym_COLON] = {
.visible = true,
.named = false,
},
[anon_sym_LT] = {
.visible = true,
.named = false,
},
[anon_sym_GT] = {
.visible = true,
.named = false,
},
[sym_nil] = {
.visible = true,
.named = true,
},
[sym_false] = {
.visible = true,
.named = true,
},
[sym_true] = {
.visible = true,
.named = true,
},
[sym_number] = {
.visible = true,
.named = true,
},
[anon_sym_DQUOTE] = {
.visible = true,
.named = false,
},
[anon_sym_SQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym__doublequote_string_content_token1] = {
.visible = false,
.named = false,
},
[aux_sym__singlequote_string_content_token1] = {
.visible = false,
.named = false,
},
[sym_escape_sequence] = {
.visible = true,
.named = true,
},
[sym_vararg_expression] = {
.visible = true,
.named = true,
},
[anon_sym_LPAREN] = {
.visible = true,
.named = false,
},
[anon_sym_RPAREN] = {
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
[anon_sym_LBRACE] = {
.visible = true,
.named = false,
},
[anon_sym_RBRACE] = {
.visible = true,
.named = false,
},
[anon_sym_or] = {
.visible = true,
.named = false,
},
[anon_sym_and] = {
.visible = true,
.named = false,
},
[anon_sym_LT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_EQ_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_TILDE_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_GT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_PIPE] = {
.visible = true,
.named = false,
},
[anon_sym_TILDE] = {
.visible = true,
.named = false,
},
[anon_sym_AMP] = {
.visible = true,
.named = false,
},
[anon_sym_LT_LT] = {
.visible = true,
.named = false,
},
[anon_sym_GT_GT] = {
.visible = true,
.named = false,
},
[anon_sym_PLUS] = {
.visible = true,
.named = false,
},
[anon_sym_DASH] = {
.visible = true,
.named = false,
},
[anon_sym_STAR] = {
.visible = true,
.named = false,
},
[anon_sym_SLASH] = {
.visible = true,
.named = false,
},
[anon_sym_SLASH_SLASH] = {
.visible = true,
.named = false,
},
[anon_sym_PERCENT] = {
.visible = true,
.named = false,
},
[anon_sym_DOT_DOT] = {
.visible = true,
.named = false,
},
[anon_sym_CARET] = {
.visible = true,
.named = false,
},
[anon_sym_not] = {
.visible = true,
.named = false,
},
[anon_sym_POUND] = {
.visible = true,
.named = false,
},
[anon_sym_DASH_DASH] = {
.visible = true,
.named = false,
},
[aux_sym_comment_token1] = {
.visible = true,
.named = true,
},
[sym__block_comment_start] = {
.visible = true,
.named = false,
},
[sym__block_comment_content] = {
.visible = true,
.named = true,
},
[sym__block_comment_end] = {
.visible = true,
.named = false,
},
[sym__block_string_start] = {
.visible = true,
.named = false,
},
[sym__block_string_content] = {
.visible = true,
.named = true,
},
[sym__block_string_end] = {
.visible = true,
.named = false,
},
[sym_chunk] = {
.visible = true,
.named = true,
},
[sym__block] = {
.visible = true,
.named = true,
},
[sym_statement] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_return_statement] = {
.visible = true,
.named = true,
},
[sym_empty_statement] = {
.visible = true,
.named = true,
},
[sym_assignment_statement] = {
.visible = true,
.named = true,
},
[sym__variable_assignment_varlist] = {
.visible = true,
.named = true,
},
[sym__variable_assignment_explist] = {
.visible = true,
.named = true,
},
[sym_label_statement] = {
.visible = true,
.named = true,
},
[sym_goto_statement] = {
.visible = true,
.named = true,
},
[sym_do_statement] = {
.visible = true,
.named = true,
},
[sym_while_statement] = {
.visible = true,
.named = true,
},
[sym_repeat_statement] = {
.visible = true,
.named = true,
},
[sym_if_statement] = {
.visible = true,
.named = true,
},
[sym_elseif_statement] = {
.visible = true,
.named = true,
},
[sym_else_statement] = {
.visible = true,
.named = true,
},
[sym_for_statement] = {
.visible = true,
.named = true,
},
[sym_for_generic_clause] = {
.visible = true,
.named = true,
},
[sym_for_numeric_clause] = {
.visible = true,
.named = true,
},
[sym_declaration] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_function_declaration] = {
.visible = true,
.named = true,
},
[sym__local_function_declaration] = {
.visible = true,
.named = true,
},
[sym__function_name] = {
.visible = false,
.named = true,
},
[sym__function_name_prefix_expression] = {
.visible = false,
.named = true,
},
[sym__function_name_dot_index_expression] = {
.visible = true,
.named = true,
},
[sym__function_name_method_index_expression] = {
.visible = true,
.named = true,
},
[sym_variable_declaration] = {
.visible = true,
.named = true,
},
[sym__local_variable_assignment] = {
.visible = true,
.named = true,
},
[sym__name_list] = {
.visible = true,
.named = true,
},
[sym__att_name_list] = {
.visible = true,
.named = true,
},
[sym__attrib] = {
.visible = true,
.named = true,
},
[sym__expression_list] = {
.visible = true,
.named = true,
},
[sym_expression] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_string] = {
.visible = true,
.named = true,
},
[sym__quote_string] = {
.visible = false,
.named = true,
},
[aux_sym__doublequote_string_content] = {
.visible = false,
.named = false,
},
[aux_sym__singlequote_string_content] = {
.visible = false,
.named = false,
},
[sym__block_string] = {
.visible = false,
.named = true,
},
[sym_function_definition] = {
.visible = true,
.named = true,
},
[sym__function_body] = {
.visible = false,
.named = true,
},
[sym_parameters] = {
.visible = true,
.named = true,
},
[sym__parameter_list] = {
.visible = false,
.named = true,
},
[sym__prefix_expression] = {
.visible = false,
.named = true,
},
[sym_variable] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_bracket_index_expression] = {
.visible = true,
.named = true,
},
[sym_dot_index_expression] = {
.visible = true,
.named = true,
},
[sym_function_call] = {
.visible = true,
.named = true,
},
[sym_method_index_expression] = {
.visible = true,
.named = true,
},
[sym_arguments] = {
.visible = true,
.named = true,
},
[sym_parenthesized_expression] = {
.visible = true,
.named = true,
},
[sym_table_constructor] = {
.visible = true,
.named = true,
},
[sym__field_list] = {
.visible = false,
.named = true,
},
[sym__field_sep] = {
.visible = false,
.named = true,
},
[sym_field] = {
.visible = true,
.named = true,
},
[sym_binary_expression] = {
.visible = true,
.named = true,
},
[sym_unary_expression] = {
.visible = true,
.named = true,
},
[sym_comment] = {
.visible = true,
.named = true,
},
[aux_sym_chunk_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__variable_assignment_varlist_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__variable_assignment_explist_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_if_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__name_list_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__att_name_list_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__expression_list_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__field_list_repeat1] = {
.visible = false,
.named = false,
},
};

enum ts_field_identifiers {
field_alternative = 1,
field_arguments = 2,
field_attribute = 3,
field_body = 4,
field_clause = 5,
field_condition = 6,
field_consequence = 7,
field_content = 8,
field_end = 9,
field_field = 10,
field_left = 11,
field_local_declaration = 12,
field_method = 13,
field_name = 14,
field_operand = 15,
field_parameters = 16,
field_right = 17,
field_start = 18,
field_step = 19,
field_table = 20,
field_value = 21,
};

static const char * const ts_field_names[] = {
[0] = NULL,
[field_alternative] = "alternative",
[field_arguments] = "arguments",
[field_attribute] = "attribute",
[field_body] = "body",
[field_clause] = "clause",
[field_condition] = "condition",
[field_consequence] = "consequence",
[field_content] = "content",
[field_end] = "end",
[field_field] = "field",
[field_left] = "left",
[field_local_declaration] = "local_declaration",
[field_method] = "method",
[field_name] = "name",
[field_operand] = "operand",
[field_parameters] = "parameters",
[field_right] = "right",
[field_start] = "start",
[field_step] = "step",
[field_table] = "table",
[field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
[1] = {.index = 0, .length = 1},
[2] = {.index = 1, .length = 4},
[3] = {.index = 5, .length = 1},
[4] = {.index = 6, .length = 1},
[5] = {.index = 7, .length = 2},
[6] = {.index = 9, .length = 3},
[7] = {.index = 12, .length = 2},
[8] = {.index = 14, .length = 2},
[9] = {.index = 16, .length = 2},
[10] = {.index = 18, .length = 2},
[11] = {.index = 20, .length = 2},
[12] = {.index = 22, .length = 3},
[13] = {.index = 25, .length = 2},
[14] = {.index = 27, .length = 2},
[15] = {.index = 29, .length = 1},
[16] = {.index = 30, .length = 1},
[17] = {.index = 31, .length = 1},
[18] = {.index = 32, .length = 1},
[19] = {.index = 33, .length = 3},
[20] = {.index = 36, .length = 2},
[21] = {.index = 38, .length = 3},
[22] = {.index = 41, .length = 2},
[23] = {.index = 43, .length = 2},
[24] = {.index = 45, .length = 2},
[25] = {.index = 47, .length = 1},
[26] = {.index = 48, .length = 2},
[27] = {.index = 50, .length = 1},
[28] = {.index = 22, .length = 3},
[29] = {.index = 51, .length = 2},
[30] = {.index = 53, .length = 1},
[31] = {.index = 54, .length = 2},
[32] = {.index = 56, .length = 1},
[33] = {.index = 57, .length = 1},
[34] = {.index = 58, .length = 1},
[35] = {.index = 59, .length = 3},
[36] = {.index = 62, .length = 4},
[37] = {.index = 66, .length = 4},
[38] = {.index = 70, .length = 3},
[39] = {.index = 73, .length = 2},
[40] = {.index = 75, .length = 1},
[41] = {.index = 76, .length = 2},
[42] = {.index = 78, .length = 2},
[43] = {.index = 80, .length = 2},
[44] = {.index = 82, .length = 2},
[45] = {.index = 84, .length = 2},
[46] = {.index = 86, .length = 2},
[47] = {.index = 88, .length = 2},
[48] = {.index = 90, .length = 2},
[49] = {.index = 92, .length = 2},
[50] = {.index = 94, .length = 1},
[51] = {.index = 95, .length = 2},
[52] = {.index = 97, .length = 3},
[53] = {.index = 100, .length = 3},
[54] = {.index = 103, .length = 3},
[55] = {.index = 106, .length = 3},
[56] = {.index = 109, .length = 2},
[57] = {.index = 111, .length = 4},
[58] = {.index = 115, .length = 4},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
[0] =
{field_local_declaration, 0, .inherited = true},
[1] =
{field_body, 0, .inherited = true},
{field_local_declaration, 0},
{field_name, 0, .inherited = true},
{field_parameters, 0, .inherited = true},
[5] =
{field_local_declaration, 0},
[6] =
{field_name, 0},
[7] =
{field_content, 1},
{field_start, 0},
[9] =
{field_content, 0, .inherited = true},
{field_end, 0, .inherited = true},
{field_start, 0, .inherited = true},
[12] =
{field_field, 0, .inherited = true},
{field_table, 0, .inherited = true},
[14] =
{field_method, 0, .inherited = true},
{field_table, 0, .inherited = true},
[16] =
{field_attribute, 1, .inherited = true},
{field_name, 1, .inherited = true},
[18] =
{field_arguments, 1},
{field_name, 0},
[20] =
{field_name, 0},
{field_name, 1, .inherited = true},
[22] =
{field_content, 1},
{field_end, 2},
{field_start, 0},
[25] =
{field_body, 1, .inherited = true},
{field_parameters, 1, .inherited = true},
[27] =
{field_end, 1},
{field_start, 0},
[29] =
{field_value, 0},
[30] =
{field_operand, 1},
[31] =
{field_body, 1},
[32] =
{field_condition, 2},
[33] =
{field_body, 2, .inherited = true},
{field_name, 1},
{field_parameters, 2, .inherited = true},
[36] =
{field_attribute, 1},
{field_name, 0},
[38] =
{field_attribute, 1, .inherited = true},
{field_name, 0},
{field_name, 1, .inherited = true},
[41] =
{field_name, 0, .inherited = true},
{field_value, 2, .inherited = true},
[43] =
{field_field, 2},
{field_table, 0},
[45] =
{field_method, 2},
{field_table, 0},
[47] =
{field_name, 1},
[48] =
{field_name, 0, .inherited = true},
{field_name, 1, .inherited = true},
[50] =
{field_parameters, 0},
[51] =
{field_left, 0},
{field_right, 2},
[53] =
{field_condition, 1},
[54] =
{field_body, 1},
{field_condition, 3},
[56] =
{field_alternative, 0},
[57] =
{field_clause, 1},
[58] =
{field_name, 0, .inherited = true},
[59] =
{field_body, 3, .inherited = true},
{field_name, 2},
{field_parameters, 3, .inherited = true},
[62] =
{field_attribute, 1},
{field_attribute, 2, .inherited = true},
{field_name, 0},
{field_name, 2, .inherited = true},
[66] =
{field_attribute, 0, .inherited = true},
{field_attribute, 1, .inherited = true},
{field_name, 0, .inherited = true},
{field_name, 1, .inherited = true},
[70] =
{field_attribute, 0, .inherited = true},
{field_name, 0, .inherited = true},
{field_value, 2, .inherited = true},
[73] =
{field_value, 0},
{field_value, 1, .inherited = true},
[75] =
{field_name, 1, .inherited = true},
[76] =
{field_body, 1},
{field_parameters, 0},
[78] =
{field_name, 0},
{field_value, 2},
[80] =
{field_body, 3},
{field_condition, 1},
[82] =
{field_condition, 1},
{field_consequence, 3},
[84] =
{field_alternative, 3},
{field_condition, 1},
[86] =
{field_alternative, 3, .inherited = true},
{field_condition, 1},
[88] =
{field_alternative, 0, .inherited = true},
{field_alternative, 1, .inherited = true},
[90] =
{field_body, 3},
{field_clause, 1},
[92] =
{field_attribute, 2},
{field_name, 1},
[94] =
{field_value, 1},
[95] =
{field_value, 0, .inherited = true},
{field_value, 1, .inherited = true},
[97] =
{field_alternative, 4},
{field_condition, 1},
{field_consequence, 3},
[100] =
{field_alternative, 4, .inherited = true},
{field_condition, 1},
{field_consequence, 3},
[103] =
{field_alternative, 3, .inherited = true},
{field_alternative, 4},
{field_condition, 1},
[106] =
{field_end, 4},
{field_name, 0},
{field_start, 2},
[109] =
{field_name, 1},
{field_value, 4},
[111] =
{field_alternative, 4, .inherited = true},
{field_alternative, 5},
{field_condition, 1},
{field_consequence, 3},
[115] =
{field_end, 4},
{field_name, 0},
{field_start, 2},
{field_step, 6},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
[0] = {0},
[28] = {
[1] = sym__block_string_content,
},
};

static const uint16_t ts_non_terminal_alias_map[] = {
aux_sym__doublequote_string_content, 2,
aux_sym__doublequote_string_content,
sym__block_string_content,
aux_sym__singlequote_string_content, 2,
aux_sym__singlequote_string_content,
sym__block_string_content,
0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,17,20,21,22,23,24,25,26,27,28,18,5,31,32,16,34,35,15,37,38,14,40,12,42,
43,44,45,46,47,48,49,50,51,52,53,54,55,56,57,58,59,60,60,62,59,64,65,66,67,68,69,70,71,72,73,74,75,76,77,78,79,80,81,
82,83,84,85,86,87,88,89,90,91,92,93,94,95,96,97,98,99,100,101,102,103,104,105,106,107,108,109,110,111,112,113,114,115,
116,117,118,119,120,121,122,123,124,125,126,127,128,129,130,131,132,133,134,135,136,137,138,139,140,141,142,143,144,
145,146,147,148,149,150,151,152,153,154,155,156,157,158,159,160,161,162,163,164,165,166,167,168,169,170,171,172,173,
174,175,176,177,178,179,180,180,182,183,184,185,182,187,179,189,190,176,192,193,194,195,196,197,198,199,200,201,202,
203,204,205,206,207,208,209,210,211,212,213,214,215,216,217,218,219,220,221,222,223,224,225,226,227,228,229,230,231,
232,233,234,235,236,237,238,239,240,241,242,243,244,245,246,247,248,229,250,224,252,253,254,255,256,227,258,259,260,
261,
};

static TSCharacterRange sym_escape_sequence_character_set_1[] = {
{'\n', '\n'}, {'"', '"'}, {'\'', '\''}, {'0', '9'}, {'\\', '\\'}, {'a', 'b'}, {'f', 'f'}, {'n', 'n'},
{'r', 'r'}, {'t', 'v'}, {'x', 'x'}, {'z', 'z'},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
START_LEXER();
eof = lexer->eof(lexer);
switch (state) {
case 0:
if (eof) ADVANCE(20);
ADVANCE_MAP(
'"', 39,
'#', 76,
'%', 73,
'&', 65,
'\'', 40,
'(', 52,
')', 53,
'*', 70,
'+', 68,
',', 24,
'-', 69,
'.', 27,
'/', 71,
'0', 33,
':', 28,
';', 22,
'<', 29,
'=', 23,
'>', 31,
'[', 54,
'\\', 6,
']', 55,
'^', 75,
'{', 56,
'|', 62,
'}', 57,
'~', 64,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(17);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(34);
if (lookahead > ' ' &&
(lookahead < '{' || 0x9f < lookahead)) ADVANCE(77);
END_STATE();
case 1:
if (lookahead == '"') ADVANCE(39);
if (lookahead == '-') ADVANCE(42);
if (lookahead == '\\') ADVANCE(6);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(41);
if (lookahead != 0) ADVANCE(43);
END_STATE();
case 2:
if (lookahead == '\'') ADVANCE(40);
if (lookahead == '-') ADVANCE(45);
if (lookahead == '\\') ADVANCE(6);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(44);
if (lookahead != 0) ADVANCE(46);
END_STATE();
case 3:
if (lookahead == '.') ADVANCE(4);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(36);
END_STATE();
case 4:
if (lookahead == '.') ADVANCE(51);
END_STATE();
case 5:
if (lookahead == '.') ADVANCE(14);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(35);
END_STATE();
case 6:
if (lookahead == 'u') ADVANCE(7);
if (lookahead == 'x') ADVANCE(16);
if (lookahead == 'z') ADVANCE(48);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(50);
if (set_contains(sym_escape_sequence_character_set_1, 12, lookahead)) ADVANCE(47);
END_STATE();
case 7:
if (lookahead == '{') ADVANCE(15);
END_STATE();
case 8:
if (lookahead == '}') ADVANCE(47);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(8);
END_STATE();
case 9:
if (lookahead == '+' ||
lookahead == '-') ADVANCE(12);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(38);
END_STATE();
case 10:
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(32);
END_STATE();
case 11:
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(10);
END_STATE();
case 12:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(38);
END_STATE();
case 13:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(47);
END_STATE();
case 14:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(37);
END_STATE();
case 15:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(8);
END_STATE();
case 16:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(13);
END_STATE();
case 17:
if (eof) ADVANCE(20);
ADVANCE_MAP(
'"', 39,
'#', 76,
'%', 73,
'&', 65,
'\'', 40,
'(', 52,
')', 53,
'*', 70,
'+', 68,
',', 24,
'-', 69,
'.', 27,
'/', 71,
'0', 33,
':', 28,
';', 22,
'<', 29,
'=', 23,
'>', 31,
'[', 54,
']', 55,
'^', 75,
'{', 56,
'|', 62,
'}', 57,
'~', 64,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(17);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(34);
if (lookahead > ' ' &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || 0x9f < lookahead)) ADVANCE(77);
END_STATE();
case 18:
if (eof) ADVANCE(20);
ADVANCE_MAP(
'"', 39,
'#', 76,
'\'', 40,
'(', 52,
')', 53,
'-', 69,
'.', 3,
'0', 33,
';', 22,
'>', 30,
'[', 54,
'{', 56,
'}', 57,
'~', 63,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(18);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(34);
if (lookahead > ' ' &&
(lookahead < '%' || '>' < lookahead) &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || 0x9f < lookahead)) ADVANCE(77);
END_STATE();
case 19:
if (eof) ADVANCE(20);
ADVANCE_MAP(
'"', 39,
'#', 21,
'%', 73,
'&', 65,
'\'', 40,
'(', 52,
')', 53,
'*', 70,
'+', 68,
',', 24,
'-', 69,
'.', 26,
'/', 71,
':', 28,
';', 22,
'<', 29,
'=', 23,
'>', 31,
'[', 54,
']', 55,
'^', 75,
'{', 56,
'|', 62,
'}', 57,
'~', 64,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(19);
if (lookahead > ' ' &&
(lookahead < '%' || '>' < lookahead) &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || 0x9f < lookahead)) ADVANCE(77);
END_STATE();
case 20:
ACCEPT_TOKEN(ts_builtin_sym_end);
END_STATE();
case 21:
ACCEPT_TOKEN(sym_hash_bang_line);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(21);
END_STATE();
case 22:
ACCEPT_TOKEN(anon_sym_SEMI);
END_STATE();
case 23:
ACCEPT_TOKEN(anon_sym_EQ);
if (lookahead == '=') ADVANCE(59);
END_STATE();
case 24:
ACCEPT_TOKEN(anon_sym_COMMA);
END_STATE();
case 25:
ACCEPT_TOKEN(anon_sym_COLON_COLON);
END_STATE();
case 26:
ACCEPT_TOKEN(anon_sym_DOT);
if (lookahead == '.') ADVANCE(74);
END_STATE();
case 27:
ACCEPT_TOKEN(anon_sym_DOT);
if (lookahead == '.') ADVANCE(74);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(36);
END_STATE();
case 28:
ACCEPT_TOKEN(anon_sym_COLON);
if (lookahead == ':') ADVANCE(25);
END_STATE();
case 29:
ACCEPT_TOKEN(anon_sym_LT);
if (lookahead == '<') ADVANCE(66);
if (lookahead == '=') ADVANCE(58);
END_STATE();
case 30:
ACCEPT_TOKEN(anon_sym_GT);
END_STATE();
case 31:
ACCEPT_TOKEN(anon_sym_GT);
if (lookahead == '=') ADVANCE(61);
if (lookahead == '>') ADVANCE(67);
END_STATE();
case 32:
ACCEPT_TOKEN(sym_number);
END_STATE();
case 33:
ACCEPT_TOKEN(sym_number);
ADVANCE_MAP(
'.', 36,
'E', 9,
'e', 9,
'I', 32,
'i', 32,
'L', 10,
'l', 10,
'U', 11,
'u', 11,
'X', 5,
'x', 5,
);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(34);
END_STATE();
case 34:
ACCEPT_TOKEN(sym_number);
ADVANCE_MAP(
'.', 36,
'E', 9,
'e', 9,
'I', 32,
'i', 32,
'L', 10,
'l', 10,
'U', 11,
'u', 11,
);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(34);
END_STATE();
case 35:
ACCEPT_TOKEN(sym_number);
ADVANCE_MAP(
'.', 37,
'I', 32,
'i', 32,
'L', 10,
'l', 10,
'P', 9,
'p', 9,
'U', 11,
'u', 11,
);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(35);
END_STATE();
case 36:
ACCEPT_TOKEN(sym_number);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(9);
if (lookahead == 'I' ||
lookahead == 'i') ADVANCE(32);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(36);
END_STATE();
case 37:
ACCEPT_TOKEN(sym_number);
if (lookahead == 'I' ||
lookahead == 'i') ADVANCE(32);
if (lookahead == 'P' ||
lookahead == 'p') ADVANCE(9);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(37);
END_STATE();
case 38:
ACCEPT_TOKEN(sym_number);
if (lookahead == 'I' ||
lookahead == 'i') ADVANCE(32);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(38);
END_STATE();
case 39:
ACCEPT_TOKEN(anon_sym_DQUOTE);
END_STATE();
case 40:
ACCEPT_TOKEN(anon_sym_SQUOTE);
END_STATE();
case 41:
ACCEPT_TOKEN(aux_sym__doublequote_string_content_token1);
if (lookahead == '-') ADVANCE(42);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(41);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(43);
END_STATE();
case 42:
ACCEPT_TOKEN(aux_sym__doublequote_string_content_token1);
if (lookahead == '-') ADVANCE(43);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(43);
END_STATE();
case 43:
ACCEPT_TOKEN(aux_sym__doublequote_string_content_token1);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(43);
END_STATE();
case 44:
ACCEPT_TOKEN(aux_sym__singlequote_string_content_token1);
if (lookahead == '-') ADVANCE(45);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(44);
if (lookahead != 0 &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(46);
END_STATE();
case 45:
ACCEPT_TOKEN(aux_sym__singlequote_string_content_token1);
if (lookahead == '-') ADVANCE(46);
if (lookahead != 0 &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(46);
END_STATE();
case 46:
ACCEPT_TOKEN(aux_sym__singlequote_string_content_token1);
if (lookahead != 0 &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(46);
END_STATE();
case 47:
ACCEPT_TOKEN(sym_escape_sequence);
END_STATE();
case 48:
ACCEPT_TOKEN(sym_escape_sequence);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(48);
END_STATE();
case 49:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(47);
END_STATE();
case 50:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(49);
END_STATE();
case 51:
ACCEPT_TOKEN(sym_vararg_expression);
END_STATE();
case 52:
ACCEPT_TOKEN(anon_sym_LPAREN);
END_STATE();
case 53:
ACCEPT_TOKEN(anon_sym_RPAREN);
END_STATE();
case 54:
ACCEPT_TOKEN(anon_sym_LBRACK);
END_STATE();
case 55:
ACCEPT_TOKEN(anon_sym_RBRACK);
END_STATE();
case 56:
ACCEPT_TOKEN(anon_sym_LBRACE);
END_STATE();
case 57:
ACCEPT_TOKEN(anon_sym_RBRACE);
END_STATE();
case 58:
ACCEPT_TOKEN(anon_sym_LT_EQ);
END_STATE();
case 59:
ACCEPT_TOKEN(anon_sym_EQ_EQ);
END_STATE();
case 60:
ACCEPT_TOKEN(anon_sym_TILDE_EQ);
END_STATE();
case 61:
ACCEPT_TOKEN(anon_sym_GT_EQ);
END_STATE();
case 62:
ACCEPT_TOKEN(anon_sym_PIPE);
END_STATE();
case 63:
ACCEPT_TOKEN(anon_sym_TILDE);
END_STATE();
case 64:
ACCEPT_TOKEN(anon_sym_TILDE);
if (lookahead == '=') ADVANCE(60);
END_STATE();
case 65:
ACCEPT_TOKEN(anon_sym_AMP);
END_STATE();
case 66:
ACCEPT_TOKEN(anon_sym_LT_LT);
END_STATE();
case 67:
ACCEPT_TOKEN(anon_sym_GT_GT);
END_STATE();
case 68:
ACCEPT_TOKEN(anon_sym_PLUS);
END_STATE();
case 69:
ACCEPT_TOKEN(anon_sym_DASH);
if (lookahead == '-') ADVANCE(78);
END_STATE();
case 70:
ACCEPT_TOKEN(anon_sym_STAR);
END_STATE();
case 71:
ACCEPT_TOKEN(anon_sym_SLASH);
if (lookahead == '/') ADVANCE(72);
END_STATE();
case 72:
ACCEPT_TOKEN(anon_sym_SLASH_SLASH);
END_STATE();
case 73:
ACCEPT_TOKEN(anon_sym_PERCENT);
END_STATE();
case 74:
ACCEPT_TOKEN(anon_sym_DOT_DOT);
END_STATE();
case 75:
ACCEPT_TOKEN(anon_sym_CARET);
END_STATE();
case 76:
ACCEPT_TOKEN(anon_sym_POUND);
END_STATE();
case 77:
ACCEPT_TOKEN(sym_identifier);
if (lookahead > ' ' &&
lookahead != '"' &&
lookahead != '#' &&
(lookahead < '%' || '/' < lookahead) &&
(lookahead < ':' || '>' < lookahead) &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || 0x9f < lookahead)) ADVANCE(77);
END_STATE();
case 78:
ACCEPT_TOKEN(anon_sym_DASH_DASH);
END_STATE();
case 79:
ACCEPT_TOKEN(anon_sym_DASH_DASH);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r') ADVANCE(82);
END_STATE();
case 80:
ACCEPT_TOKEN(aux_sym_comment_token1);
if (lookahead == '-') ADVANCE(81);
if (lookahead == '\t' ||
lookahead == 0x0b ||
lookahead == '\f' ||
lookahead == ' ') ADVANCE(80);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead)) ADVANCE(82);
END_STATE();
case 81:
ACCEPT_TOKEN(aux_sym_comment_token1);
if (lookahead == '-') ADVANCE(79);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r') ADVANCE(82);
END_STATE();
case 82:
ACCEPT_TOKEN(aux_sym_comment_token1);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r') ADVANCE(82);
END_STATE();
default:
return false;
}
}

static bool ts_lex_keywords(TSLexer *lexer, TSStateId state) {
START_LEXER();
eof = lexer->eof(lexer);
switch (state) {
case 0:
ADVANCE_MAP(
'a', 1,
'b', 2,
'd', 3,
'e', 4,
'f', 5,
'g', 6,
'i', 7,
'l', 8,
'n', 9,
'o', 10,
'r', 11,
't', 12,
'u', 13,
'w', 14,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(0);
END_STATE();
case 1:
if (lookahead == 'n') ADVANCE(15);
END_STATE();
case 2:
if (lookahead == 'r') ADVANCE(16);
END_STATE();
case 3:
if (lookahead == 'o') ADVANCE(17);
END_STATE();
case 4:
if (lookahead == 'l') ADVANCE(18);
if (lookahead == 'n') ADVANCE(19);
END_STATE();
case 5:
if (lookahead == 'a') ADVANCE(20);
if (lookahead == 'o') ADVANCE(21);
if (lookahead == 'u') ADVANCE(22);
END_STATE();
case 6:
if (lookahead == 'o') ADVANCE(23);
END_STATE();
case 7:
if (lookahead == 'f') ADVANCE(24);
if (lookahead == 'n') ADVANCE(25);
END_STATE();
case 8:
if (lookahead == 'o') ADVANCE(26);
END_STATE();
case 9:
if (lookahead == 'i') ADVANCE(27);
if (lookahead == 'o') ADVANCE(28);
END_STATE();
case 10:
if (lookahead == 'r') ADVANCE(29);
END_STATE();
case 11:
if (lookahead == 'e') ADVANCE(30);
END_STATE();
case 12:
if (lookahead == 'h') ADVANCE(31);
if (lookahead == 'r') ADVANCE(32);
END_STATE();
case 13:
if (lookahead == 'n') ADVANCE(33);
END_STATE();
case 14:
if (lookahead == 'h') ADVANCE(34);
END_STATE();
case 15:
if (lookahead == 'd') ADVANCE(35);
END_STATE();
case 16:
if (lookahead == 'e') ADVANCE(36);
END_STATE();
case 17:
ACCEPT_TOKEN(anon_sym_do);
END_STATE();
case 18:
if (lookahead == 's') ADVANCE(37);
END_STATE();
case 19:
if (lookahead == 'd') ADVANCE(38);
END_STATE();
case 20:
if (lookahead == 'l') ADVANCE(39);
END_STATE();
case 21:
if (lookahead == 'r') ADVANCE(40);
END_STATE();
case 22:
if (lookahead == 'n') ADVANCE(41);
END_STATE();
case 23:
if (lookahead == 't') ADVANCE(42);
END_STATE();
case 24:
ACCEPT_TOKEN(anon_sym_if);
END_STATE();
case 25:
ACCEPT_TOKEN(anon_sym_in);
END_STATE();
case 26:
if (lookahead == 'c') ADVANCE(43);
END_STATE();
case 27:
if (lookahead == 'l') ADVANCE(44);
END_STATE();
case 28:
if (lookahead == 't') ADVANCE(45);
END_STATE();
case 29:
ACCEPT_TOKEN(anon_sym_or);
END_STATE();
case 30:
if (lookahead == 'p') ADVANCE(46);
if (lookahead == 't') ADVANCE(47);
END_STATE();
case 31:
if (lookahead == 'e') ADVANCE(48);
END_STATE();
case 32:
if (lookahead == 'u') ADVANCE(49);
END_STATE();
case 33:
if (lookahead == 't') ADVANCE(50);
END_STATE();
case 34:
if (lookahead == 'i') ADVANCE(51);
END_STATE();
case 35:
ACCEPT_TOKEN(anon_sym_and);
END_STATE();
case 36:
if (lookahead == 'a') ADVANCE(52);
END_STATE();
case 37:
if (lookahead == 'e') ADVANCE(53);
END_STATE();
case 38:
ACCEPT_TOKEN(anon_sym_end);
END_STATE();
case 39:
if (lookahead == 's') ADVANCE(54);
END_STATE();
case 40:
ACCEPT_TOKEN(anon_sym_for);
END_STATE();
case 41:
if (lookahead == 'c') ADVANCE(55);
END_STATE();
case 42:
if (lookahead == 'o') ADVANCE(56);
END_STATE();
case 43:
if (lookahead == 'a') ADVANCE(57);
END_STATE();
case 44:
ACCEPT_TOKEN(sym_nil);
END_STATE();
case 45:
ACCEPT_TOKEN(anon_sym_not);
END_STATE();
case 46:
if (lookahead == 'e') ADVANCE(58);
END_STATE();
case 47:
if (lookahead == 'u') ADVANCE(59);
END_STATE();
case 48:
if (lookahead == 'n') ADVANCE(60);
END_STATE();
case 49:
if (lookahead == 'e') ADVANCE(61);
END_STATE();
case 50:
if (lookahead == 'i') ADVANCE(62);
END_STATE();
case 51:
if (lookahead == 'l') ADVANCE(63);
END_STATE();
case 52:
if (lookahead == 'k') ADVANCE(64);
END_STATE();
case 53:
ACCEPT_TOKEN(anon_sym_else);
if (lookahead == 'i') ADVANCE(65);
END_STATE();
case 54:
if (lookahead == 'e') ADVANCE(66);
END_STATE();
case 55:
if (lookahead == 't') ADVANCE(67);
END_STATE();
case 56:
ACCEPT_TOKEN(anon_sym_goto);
END_STATE();
case 57:
if (lookahead == 'l') ADVANCE(68);
END_STATE();
case 58:
if (lookahead == 'a') ADVANCE(69);
END_STATE();
case 59:
if (lookahead == 'r') ADVANCE(70);
END_STATE();
case 60:
ACCEPT_TOKEN(anon_sym_then);
END_STATE();
case 61:
ACCEPT_TOKEN(sym_true);
END_STATE();
case 62:
if (lookahead == 'l') ADVANCE(71);
END_STATE();
case 63:
if (lookahead == 'e') ADVANCE(72);
END_STATE();
case 64:
ACCEPT_TOKEN(sym_break_statement);
END_STATE();
case 65:
if (lookahead == 'f') ADVANCE(73);
END_STATE();
case 66:
ACCEPT_TOKEN(sym_false);
END_STATE();
case 67:
if (lookahead == 'i') ADVANCE(74);
END_STATE();
case 68:
ACCEPT_TOKEN(anon_sym_local);
END_STATE();
case 69:
if (lookahead == 't') ADVANCE(75);
END_STATE();
case 70:
if (lookahead == 'n') ADVANCE(76);
END_STATE();
case 71:
ACCEPT_TOKEN(anon_sym_until);
END_STATE();
case 72:
ACCEPT_TOKEN(anon_sym_while);
END_STATE();
case 73:
ACCEPT_TOKEN(anon_sym_elseif);
END_STATE();
case 74:
if (lookahead == 'o') ADVANCE(77);
END_STATE();
case 75:
ACCEPT_TOKEN(anon_sym_repeat);
END_STATE();
case 76:
ACCEPT_TOKEN(anon_sym_return);
END_STATE();
case 77:
if (lookahead == 'n') ADVANCE(78);
END_STATE();
case 78:
ACCEPT_TOKEN(anon_sym_function);
END_STATE();
default:
return false;
}
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
{0,1},{19,2},{19,3},{19,3},{19,3},{19,3},{19,3},{19,3},{19,3},{19,3},{19,3},{19,3},{19,3},{19,3},{19,3},{19,3},{19,3},
{19,3},{19,3},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},
{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},
{0,2},{0,2},{0,2},{0,2},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{19,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},
{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},
{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{18,3},{0,2},{0,2},{19,3},{0,2},{0,2},{0,2},{0,2},
{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},
{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},
{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{18,3},{0,2},{0,2},{19,3},{19,3},{19,3},{0,3},{0,2},{0,2},
{0,2},{19,3},{0,2},{0,2},{0,2},{0,2},{0,2},{0,3},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{1,2},{0,2},{18,2},{1,2},{2,2},
{2,2},{2,2},{0,2},{0,2},{0,2},{2,2},{0,2},{1,2},{1,2},{0,2},{1,2},{2,2},{19,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},
{0,2},{19,2},{0,2},{19,2},{0,2},{0,2},{1,2},{2,2},{0,2},{19,2},{0,2},{0,2},{18,2},{18,2},{0,2},{0,2},{0,2},{0,2},
{0,2},{0,4},{0,2},{0,2},{0,2},{0,2},{0,2},{18,2},{0,2},{0,5},{0,2},{0,6},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},
{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,6},{0,2},{0,2},{0,7},{0,2},{0,2},{0,2},
{0,2},{0,5},{0,2},{80,2},{(TSStateId)(-1)},{(TSStateId)(-1)},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
{
[128]=0,[0]=1,1,[3]=1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,[35]=1,[37]=1,1,1,1,1,1,1,1,1,1,1,1,1,
1,1,1,1,1,1,1,1,1,1,1,1,1,1,3,[66]=5,1,1,1,1,1,
},
{
[72]=255,[74]=148,254,131,131,253,[80]=131,131,131,131,131,131,[88]=131,[91]=149,150,126,[98]=152,[114]=156,157,4,4,
100,159,[121]=163,[128]=1,58,[0]=7,9,11,13,15,[7]=17,19,21,23,[12]=25,27,[15]=29,[19]=31,[21]=33,35,[37]=37,[64]=3,
[66]=5,
},
};

static const uint16_t ts_small_parse_table[] = {
5,3,1,64,5,1,66,2,1,128,41,26,3,5,8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,25,26,43,44,50,55,57,1,39,27,69,0,4,6,
7,31,32,37,38,39,40,41,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,1,66,3,1,128,45,26,3,5,8,9,10,11,12,13,
14,15,16,17,18,19,21,22,23,24,25,26,43,44,50,55,57,1,43,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,47,48,49,51,52,53,
54,56,58,59,60,61,5,3,1,64,5,1,66,4,1,128,49,26,3,5,8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,25,26,43,44,50,55,
57,1,47,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,1,66,5,1,128,53,25,
3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,25,26,43,44,50,55,57,1,51,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,
47,48,49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,1,66,6,1,128,57,25,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,25,
26,43,44,50,55,57,1,55,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,1,
66,7,1,128,61,25,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,25,26,43,44,50,55,57,1,59,27,69,0,4,6,7,31,32,37,38,
39,40,41,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,1,66,8,1,128,65,25,3,8,9,10,11,12,13,14,15,16,17,18,
19,21,22,23,24,25,26,43,44,50,55,57,1,63,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,47,48,49,51,52,53,54,56,58,59,60,
61,7,3,1,64,5,1,66,9,1,128,71,2,23,24,73,6,69,31,32,37,39,41,67,21,0,4,6,7,38,40,42,45,46,47,48,49,51,52,53,54,56,58,
59,60,61,69,23,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,55,57,1,5,3,1,64,5,1,66,10,1,128,77,25,3,8,9,
10,11,12,13,14,15,16,17,18,19,21,22,23,24,25,26,43,44,50,55,57,1,75,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,47,48,
49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,1,66,11,1,128,81,25,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,25,26,43,
44,50,55,57,1,79,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,1,66,12,1,
128,85,25,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,25,26,43,44,50,55,57,1,83,27,69,0,4,6,7,31,32,37,38,39,40,
41,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,1,66,13,1,128,89,25,3,8,9,10,11,12,13,14,15,16,17,18,19,21,
22,23,24,25,26,43,44,50,55,57,1,87,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,5,
3,1,64,5,1,66,14,1,128,85,25,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,25,26,43,44,50,55,57,1,83,27,69,0,4,6,7,
31,32,37,38,39,40,41,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,1,66,15,1,128,93,25,3,8,9,10,11,12,13,14,
15,16,17,18,19,21,22,23,24,25,26,43,44,50,55,57,1,91,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,47,48,49,51,52,53,54,
56,58,59,60,61,5,3,1,64,5,1,66,16,1,128,97,25,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,25,26,43,44,50,55,57,1,
95,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,1,66,17,1,128,101,25,3,
8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,25,26,43,44,50,55,57,1,99,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,
47,48,49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,1,66,18,1,128,105,25,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,23,24,
25,26,43,44,50,55,57,1,103,27,69,0,4,6,7,31,32,37,38,39,40,41,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,5,3,1,64,5,
1,66,19,1,128,99,22,0,4,6,7,37,38,40,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,101,23,3,8,9,10,11,12,13,14,15,16,
17,18,19,21,22,25,26,43,44,50,55,57,1,6,3,1,64,5,1,66,111,1,61,20,1,128,107,21,0,4,6,7,37,38,40,42,45,46,47,48,49,51,
52,53,54,56,58,59,60,109,23,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,55,57,1,11,3,1,64,5,1,66,111,1,
61,117,1,54,119,1,55,123,1,57,125,1,60,21,1,128,121,3,56,58,59,113,16,0,4,6,7,37,38,40,42,45,46,47,48,49,51,52,53,115,
21,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,1,12,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,
125,1,60,22,1,128,127,2,52,53,121,3,56,58,59,113,14,0,4,6,7,37,38,40,42,45,46,47,48,49,51,115,21,3,8,9,10,11,12,13,14,
15,16,17,18,19,21,22,25,26,43,44,50,1,13,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,23,1,128,
127,2,52,53,121,3,56,58,59,113,13,0,4,6,7,37,38,40,42,45,46,47,48,49,115,21,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,
25,26,43,44,50,1,14,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,24,1,128,127,2,52,53,
121,3,56,58,59,113,13,0,4,6,7,37,38,40,42,45,46,47,48,49,115,20,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,
1,17,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,25,1,128,127,2,52,53,133,2,
25,26,121,3,56,58,59,135,4,45,46,47,48,113,8,0,4,6,7,37,38,40,42,115,18,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,43,
44,1,18,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,139,1,44,26,1,128,127,2,
52,53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,113,8,0,4,6,7,37,38,40,42,115,17,3,8,9,10,11,12,13,14,15,16,17,18,
19,21,22,43,1,15,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,27,1,128,127,2,
52,53,121,3,56,58,59,113,12,0,4,6,7,37,38,40,42,45,46,47,48,115,20,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,
44,1,5,3,1,64,5,1,66,28,1,128,141,22,0,4,6,7,37,38,40,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,143,23,3,8,9,10,11,
12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,55,57,1,5,3,1,64,5,1,66,29,1,128,103,22,0,4,6,7,37,38,40,42,45,46,47,48,
49,51,52,53,54,56,58,59,60,61,105,23,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,55,57,1,5,3,1,64,5,1,66,
30,1,128,51,22,0,4,6,7,37,38,40,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,53,23,3,8,9,10,11,12,13,14,15,16,17,18,
19,21,22,25,26,43,44,50,55,57,1,5,3,1,64,5,1,66,31,1,128,145,22,0,4,6,7,37,38,40,42,45,46,47,48,49,51,52,53,54,56,58,
59,60,61,147,23,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,55,57,1,5,3,1,64,5,1,66,32,1,128,149,22,0,4,
6,7,37,38,40,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,151,23,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,
44,50,55,57,1,5,3,1,64,5,1,66,33,1,128,95,22,0,4,6,7,37,38,40,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,97,23,3,8,
9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,55,57,1,6,3,1,64,5,1,66,111,1,61,34,1,128,113,21,0,4,6,7,37,38,
40,42,45,46,47,48,49,51,52,53,54,56,58,59,60,115,23,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,55,57,1,
11,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,35,1,128,121,3,56,58,59,113,16,0,4,6,7,37,38,40,42,45,
46,47,48,49,51,52,53,115,21,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,1,5,3,1,64,5,1,66,36,1,128,91,22,
0,4,6,7,37,38,40,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,93,23,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,
43,44,50,55,57,1,6,3,1,64,5,1,66,111,1,61,37,1,128,113,21,0,4,6,7,37,38,40,42,45,46,47,48,49,51,52,53,54,56,58,59,60,
115,23,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,55,57,1,8,3,1,64,5,1,66,111,1,61,123,1,57,38,1,128,
121,3,56,58,59,113,18,0,4,6,7,37,38,40,42,45,46,47,48,49,51,52,53,54,60,115,22,3,8,9,10,11,12,13,14,15,16,17,18,19,21,
22,25,26,43,44,50,55,1,5,3,1,64,5,1,66,39,1,128,83,22,0,4,6,7,37,38,40,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,
85,23,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,55,57,1,5,3,1,64,5,1,66,40,1,128,67,22,0,4,6,7,37,38,
40,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,69,23,3,8,9,10,11,12,13,14,15,16,17,18,19,21,22,25,26,43,44,50,55,57,
1,5,3,1,64,5,1,66,41,1,128,83,22,0,4,6,7,37,38,40,42,45,46,47,48,49,51,52,53,54,56,58,59,60,61,85,23,3,8,9,10,11,12,
13,14,15,16,17,18,19,21,22,25,26,43,44,50,55,57,1,39,3,1,64,5,1,66,9,1,1,15,1,4,17,1,7,19,1,8,21,1,9,23,1,10,25,1,12,
27,1,13,29,1,15,31,1,19,33,1,21,35,1,22,37,1,37,153,1,3,155,1,11,157,1,17,159,1,18,42,1,128,43,1,129,100,1,118,126,1,
93,148,1,74,149,1,91,150,1,92,152,1,98,156,1,114,157,1,115,159,1,119,163,1,121,164,1,132,165,1,73,190,1,75,195,1,86,
242,1,87,253,1,78,4,2,116,117,131,9,76,77,80,81,82,83,84,85,88,33,3,1,64,5,1,66,9,1,1,15,1,4,17,1,7,19,1,8,21,1,9,23,
1,10,25,1,12,27,1,13,29,1,15,31,1,19,33,1,21,35,1,22,37,1,37,153,1,3,43,1,128,44,1,129,100,1,118,126,1,93,148,1,74,
149,1,91,150,1,92,152,1,98,156,1,114,157,1,115,159,1,119,163,1,121,183,1,75,253,1,78,4,2,116,117,161,4,11,14,17,18,
131,9,76,77,80,81,82,83,84,85,88,31,3,1,64,5,1,66,163,1,0,165,1,1,170,1,4,173,1,7,176,1,8,179,1,9,182,1,10,185,1,12,
188,1,13,191,1,15,194,1,19,197,1,21,200,1,22,203,1,37,100,1,118,126,1,93,148,1,74,149,1,91,150,1,92,152,1,98,156,1,
114,157,1,115,159,1,119,163,1,121,253,1,78,4,2,116,117,44,2,128,129,168,5,3,11,14,17,18,131,9,76,77,80,81,82,83,84,85,
88,21,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,139,1,44,210,1,6,212,1,43,
45,1,128,122,1,131,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,206,4,0,4,7,37,208,15,3,8,9,10,11,12,13,
14,15,17,18,19,21,22,1,34,3,1,64,5,1,66,9,1,1,15,1,4,17,1,7,19,1,8,21,1,9,23,1,10,25,1,12,27,1,13,29,1,15,31,1,19,33,
1,21,35,1,22,37,1,37,153,1,3,43,1,129,46,1,128,100,1,118,126,1,93,148,1,74,149,1,91,150,1,92,152,1,98,156,1,114,157,1,
115,159,1,119,163,1,121,190,1,75,200,1,73,253,1,78,4,2,116,117,214,3,11,17,18,131,9,76,77,80,81,82,83,84,85,88,19,3,1,
64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,139,1,44,212,1,43,47,1,128,127,2,52,
53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,216,5,0,4,6,7,37,218,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,34,3,
1,64,5,1,66,9,1,1,15,1,4,17,1,7,19,1,8,21,1,9,23,1,10,25,1,12,27,1,13,29,1,15,31,1,19,33,1,21,35,1,22,37,1,37,153,1,3,
220,1,14,43,1,129,48,1,128,100,1,118,126,1,93,148,1,74,149,1,91,150,1,92,152,1,98,156,1,114,157,1,115,159,1,119,163,1,
121,190,1,75,245,1,73,253,1,78,4,2,116,117,131,9,76,77,80,81,82,83,84,85,88,19,3,1,64,5,1,66,111,1,61,117,1,54,119,1,
55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,139,1,44,212,1,43,49,1,128,127,2,52,53,133,2,25,26,121,3,56,58,59,135,
4,45,46,47,48,222,4,0,4,7,37,224,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,34,3,1,64,5,1,66,9,1,1,15,1,4,17,1,7,19,
1,8,21,1,9,23,1,10,25,1,12,27,1,13,29,1,15,31,1,19,33,1,21,35,1,22,37,1,37,153,1,3,226,1,11,43,1,129,50,1,128,100,1,
118,126,1,93,148,1,74,149,1,91,150,1,92,152,1,98,156,1,114,157,1,115,159,1,119,163,1,121,190,1,75,239,1,73,253,1,78,4,
2,116,117,131,9,76,77,80,81,82,83,84,85,88,34,3,1,64,5,1,66,9,1,1,15,1,4,17,1,7,19,1,8,21,1,9,23,1,10,25,1,12,27,1,13,
29,1,15,31,1,19,33,1,21,35,1,22,37,1,37,153,1,3,228,1,11,43,1,129,51,1,128,100,1,118,126,1,93,148,1,74,149,1,91,150,1,
92,152,1,98,156,1,114,157,1,115,159,1,119,163,1,121,190,1,75,216,1,73,253,1,78,4,2,116,117,131,9,76,77,80,81,82,83,84,
85,88,19,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,139,1,44,212,1,43,52,1,
128,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,230,4,0,4,7,37,232,15,3,8,9,10,11,12,13,14,15,17,18,19,
21,22,1,34,3,1,64,5,1,66,9,1,1,15,1,4,17,1,7,19,1,8,21,1,9,23,1,10,25,1,12,27,1,13,29,1,15,31,1,19,33,1,21,35,1,22,37,
1,37,153,1,3,234,1,11,43,1,129,53,1,128,100,1,118,126,1,93,148,1,74,149,1,91,150,1,92,152,1,98,156,1,114,157,1,115,
159,1,119,163,1,121,190,1,75,246,1,73,253,1,78,4,2,116,117,131,9,76,77,80,81,82,83,84,85,88,34,3,1,64,5,1,66,9,1,1,15,
1,4,17,1,7,19,1,8,21,1,9,23,1,10,25,1,12,27,1,13,29,1,15,31,1,19,33,1,21,35,1,22,37,1,37,153,1,3,236,1,11,43,1,129,54,
1,128,100,1,118,126,1,93,148,1,74,149,1,91,150,1,92,152,1,98,156,1,114,157,1,115,159,1,119,163,1,121,190,1,75,238,1,
73,253,1,78,4,2,116,117,131,9,76,77,80,81,82,83,84,85,88,34,3,1,64,5,1,66,9,1,1,15,1,4,17,1,7,19,1,8,21,1,9,23,1,10,
25,1,12,27,1,13,29,1,15,31,1,19,33,1,21,35,1,22,37,1,37,153,1,3,238,1,11,43,1,129,55,1,128,100,1,118,126,1,93,148,1,
74,149,1,91,150,1,92,152,1,98,156,1,114,157,1,115,159,1,119,163,1,121,190,1,75,231,1,73,253,1,78,4,2,116,117,131,9,76,
77,80,81,82,83,84,85,88,33,3,1,64,5,1,66,9,1,1,13,1,3,15,1,4,17,1,7,19,1,8,21,1,9,23,1,10,25,1,12,27,1,13,29,1,15,31,
1,19,33,1,21,35,1,22,37,1,37,240,1,0,44,1,129,56,1,128,100,1,118,126,1,93,148,1,74,149,1,91,150,1,92,152,1,98,156,1,
114,157,1,115,159,1,119,163,1,121,214,1,75,253,1,78,4,2,116,117,131,9,76,77,80,81,82,83,84,85,88,33,3,1,64,5,1,66,9,1,
1,13,1,3,15,1,4,17,1,7,19,1,8,21,1,9,23,1,10,25,1,12,27,1,13,29,1,15,31,1,19,33,1,21,35,1,22,37,1,37,242,1,0,56,1,129,
57,1,128,100,1,118,126,1,93,148,1,74,149,1,91,150,1,92,152,1,98,156,1,114,157,1,115,159,1,119,163,1,121,250,1,75,253,
1,78,4,2,116,117,131,9,76,77,80,81,82,83,84,85,88,33,3,1,64,5,1,66,9,1,1,13,1,3,15,1,4,17,1,7,19,1,8,21,1,9,23,1,10,
25,1,12,27,1,13,29,1,15,31,1,19,33,1,21,35,1,22,37,1,37,242,1,0,44,1,129,58,1,128,100,1,118,126,1,93,148,1,74,149,1,
91,150,1,92,152,1,98,156,1,114,157,1,115,159,1,119,163,1,121,250,1,75,253,1,78,4,2,116,117,131,9,76,77,80,81,82,83,84,
85,88,25,3,1,64,5,1,66,9,1,1,37,1,37,244,1,4,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,59,1,128,
98,1,104,156,1,114,159,1,119,167,1,103,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,
246,4,11,14,17,18,40,5,105,110,122,126,127,26,3,1,64,5,1,66,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,266,
1,1,268,1,39,270,1,42,39,1,109,41,1,106,60,1,128,102,1,104,156,1,114,159,1,119,175,1,125,251,1,123,252,2,30,36,260,2,
50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,26,3,1,64,5,1,66,37,1,37,248,1,
21,254,1,31,256,1,32,258,1,41,264,1,69,266,1,1,268,1,39,272,1,42,39,1,109,41,1,106,61,1,128,102,1,104,156,1,114,159,1,
119,175,1,125,224,1,123,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,
122,126,127,25,3,1,64,5,1,66,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,266,1,1,268,1,39,274,1,42,39,1,109,
41,1,106,62,1,128,102,1,104,156,1,114,159,1,119,208,1,125,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,
29,9,3,115,118,121,40,5,105,110,122,126,127,25,3,1,64,5,1,66,9,1,1,37,1,37,244,1,4,248,1,21,254,1,31,256,1,32,258,1,
41,264,1,69,276,1,0,39,1,109,41,1,106,63,1,128,98,1,104,156,1,114,159,1,119,167,1,103,252,2,30,36,260,2,50,63,262,2,
55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,25,3,1,64,5,1,66,37,1,37,248,1,21,254,1,31,
256,1,32,258,1,41,264,1,69,266,1,1,268,1,39,278,1,42,39,1,109,41,1,106,64,1,128,102,1,104,156,1,114,159,1,119,208,1,
125,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,6,3,1,64,
5,1,66,280,1,5,65,1,128,49,6,23,25,26,50,55,57,47,26,69,4,6,24,31,32,37,39,41,42,43,44,45,46,47,48,49,51,52,53,54,56,
58,59,60,61,24,3,1,64,5,1,66,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,266,1,1,268,1,39,39,1,109,41,1,106,
66,1,128,102,1,104,156,1,114,159,1,119,208,1,125,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,
115,118,121,40,5,105,110,122,126,127,23,3,1,64,5,1,66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,
109,41,1,106,67,1,128,98,1,104,156,1,114,159,1,119,226,1,103,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,
28,29,9,3,115,118,121,40,5,105,110,122,126,127,23,3,1,64,5,1,66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,
1,69,39,1,109,41,1,106,45,1,104,68,1,128,137,1,79,156,1,114,159,1,119,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,
250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,23,3,1,64,5,1,66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,
1,41,264,1,69,282,1,38,39,1,109,41,1,106,69,1,128,104,1,104,156,1,114,159,1,119,252,2,30,36,260,2,50,63,262,2,55,62,4,
2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,23,3,1,64,5,1,66,9,1,1,37,1,37,248,1,21,254,1,31,
256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,45,1,104,70,1,128,136,1,79,156,1,114,159,1,119,252,2,30,36,260,2,50,63,
262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,1,37,248,1,
21,254,1,31,256,1,32,258,1,41,264,1,69,22,1,104,39,1,109,41,1,106,71,1,128,156,1,114,159,1,119,252,2,30,36,260,2,50,
63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,1,37,248,
1,21,254,1,31,256,1,32,258,1,41,264,1,69,34,1,104,39,1,109,41,1,106,72,1,128,156,1,114,159,1,119,252,2,30,36,260,2,50,
63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,1,37,248,
1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,49,1,104,73,1,128,156,1,114,159,1,119,252,2,30,36,260,2,50,
63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,1,37,248,
1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,74,1,128,116,1,104,156,1,114,159,1,119,252,2,30,36,260,2,
50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,1,37,
248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,52,1,104,75,1,128,156,1,114,159,1,119,252,2,30,36,260,
2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,1,
37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,76,1,128,106,1,104,156,1,114,159,1,119,252,2,30,36,
260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,
1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,20,1,104,39,1,109,41,1,106,77,1,128,156,1,114,159,1,119,252,2,30,36,
260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,
1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,47,1,104,78,1,128,156,1,114,159,1,119,252,2,30,36,
260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,
1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,37,1,104,39,1,109,41,1,106,79,1,128,156,1,114,159,1,119,252,2,30,36,
260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,
1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,35,1,104,39,1,109,41,1,106,80,1,128,156,1,114,159,1,119,252,2,30,36,
260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,
1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,38,1,104,39,1,109,41,1,106,81,1,128,156,1,114,159,1,119,252,2,30,36,
260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,
1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,21,1,104,39,1,109,41,1,106,82,1,128,156,1,114,159,1,119,252,2,30,36,
260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,
1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,23,1,104,39,1,109,41,1,106,83,1,128,156,1,114,159,1,119,252,2,30,36,
260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,
1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,24,1,104,39,1,109,41,1,106,84,1,128,156,1,114,159,1,119,252,2,30,36,
260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,37,
1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,85,1,128,101,1,104,156,1,114,159,1,119,252,2,30,
36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,1,1,
37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,86,1,128,114,1,104,156,1,114,159,1,119,252,2,
30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,9,
1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,25,1,104,39,1,109,41,1,106,87,1,128,156,1,114,159,1,119,252,
2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,66,
9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,26,1,104,39,1,109,41,1,106,88,1,128,156,1,114,159,1,119,
252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,
66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,27,1,104,39,1,109,41,1,106,89,1,128,156,1,114,159,1,119,
252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,5,1,
66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,90,1,128,117,1,104,156,1,114,159,1,
119,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,
5,1,66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,91,1,128,99,1,104,156,1,114,159,1,
119,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,64,
5,1,66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,92,1,128,108,1,104,156,1,114,159,
1,119,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,3,1,
64,5,1,66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,93,1,128,119,1,104,156,1,114,
159,1,119,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,22,
3,1,64,5,1,66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,94,1,128,115,1,104,156,1,
114,159,1,119,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,127,
22,3,1,64,5,1,66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,95,1,128,111,1,104,156,
1,114,159,1,119,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,126,
127,22,3,1,64,5,1,66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,96,1,128,105,1,104,
156,1,114,159,1,119,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,122,
126,127,22,3,1,64,5,1,66,9,1,1,37,1,37,248,1,21,254,1,31,256,1,32,258,1,41,264,1,69,39,1,109,41,1,106,97,1,128,118,1,
104,156,1,114,159,1,119,252,2,30,36,260,2,50,63,262,2,55,62,4,2,116,117,250,3,27,28,29,9,3,115,118,121,40,5,105,110,
122,126,127,21,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,286,1,6,288,1,18,
290,1,43,292,1,44,98,1,128,162,1,135,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,284,6,0,4,10,11,14,17,
19,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,290,1,43,292,1,44,296,1,18,
99,1,128,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,294,8,0,4,6,10,11,14,17,38,7,3,1,64,5,1,66,71,1,24,
100,1,128,298,3,0,4,7,73,7,69,23,31,32,37,39,41,300,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,18,3,1,64,5,1,66,111,
1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,290,1,43,292,1,44,101,1,128,127,2,52,53,133,2,25,
26,121,3,56,58,59,302,3,4,6,42,135,4,45,46,47,48,18,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,
51,131,1,50,137,1,49,290,1,43,292,1,44,102,1,128,127,2,52,53,133,2,25,26,121,3,56,58,59,304,3,4,6,42,135,4,45,46,47,
48,9,3,1,64,5,1,66,310,1,6,312,1,25,103,1,128,109,1,134,110,1,102,306,5,0,4,5,7,37,308,15,3,8,9,10,11,12,13,14,15,17,
18,19,21,22,1,20,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,286,1,6,290,1,
43,292,1,44,314,1,38,104,1,128,197,1,135,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,18,3,1,64,5,1,66,
111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,290,1,43,292,1,44,105,1,128,127,2,52,53,133,2,
25,26,121,3,56,58,59,316,3,4,6,42,135,4,45,46,47,48,19,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,
1,51,131,1,50,137,1,49,290,1,43,292,1,44,318,1,6,320,1,10,106,1,128,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,
46,47,48,7,3,1,64,5,1,66,312,1,25,107,1,128,121,1,102,322,6,0,4,5,6,7,37,324,15,3,8,9,10,11,12,13,14,15,17,18,19,21,
22,1,18,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,290,1,43,292,1,44,326,1,
16,108,1,128,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,7,3,1,64,5,1,66,310,1,6,109,1,128,113,1,134,328,
5,0,4,5,7,37,330,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,7,3,1,64,5,1,66,310,1,6,110,1,128,112,1,134,332,5,0,4,5,
7,37,334,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,18,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,
129,1,51,131,1,50,137,1,49,290,1,43,292,1,44,336,1,40,111,1,128,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,
48,7,3,1,64,5,1,66,310,1,6,112,1,128,113,1,134,338,5,0,4,5,7,37,340,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,6,3,1,
64,5,1,66,346,1,6,113,2,128,134,342,5,0,4,5,7,37,344,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,18,3,1,64,5,1,66,111,
1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,290,1,43,292,1,44,349,1,40,114,1,128,127,2,52,53,
133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,18,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,
131,1,50,137,1,49,290,1,43,292,1,44,351,1,38,115,1,128,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,18,3,
1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,290,1,43,292,1,44,353,1,6,116,1,
128,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,18,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,
1,60,129,1,51,131,1,50,137,1,49,290,1,43,292,1,44,355,1,10,117,1,128,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,
46,47,48,18,3,1,64,5,1,66,111,1,61,117,1,54,119,1,55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,290,1,43,292,1,44,
357,1,10,118,1,128,127,2,52,53,133,2,25,26,121,3,56,58,59,135,4,45,46,47,48,18,3,1,64,5,1,66,111,1,61,117,1,54,119,1,
55,123,1,57,125,1,60,129,1,51,131,1,50,137,1,49,290,1,43,292,1,44,359,1,16,119,1,128,127,2,52,53,133,2,25,26,121,3,56,
58,59,135,4,45,46,47,48,6,3,1,64,5,1,66,365,1,6,120,2,128,131,361,4,0,4,7,37,363,15,3,8,9,10,11,12,13,14,15,17,18,19,
21,22,1,5,3,1,64,5,1,66,121,1,128,368,6,0,4,5,6,7,37,370,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,7,3,1,64,5,1,66,
210,1,6,120,1,131,122,1,128,372,4,0,4,7,37,374,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,123,1,128,
376,6,0,4,5,6,7,37,378,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,6,3,1,64,5,1,66,384,1,5,124,1,128,380,4,0,4,7,37,
382,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,125,1,128,386,4,0,4,7,37,388,15,3,8,9,10,11,12,13,14,
15,17,18,19,21,22,1,5,3,1,64,5,1,66,126,1,128,390,4,0,4,7,37,392,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,
5,1,66,127,1,128,394,4,0,4,7,37,396,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,128,1,128,398,4,0,4,7,
37,400,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,129,1,128,402,4,0,4,7,37,404,15,3,8,9,10,11,12,13,
14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,130,1,128,406,4,0,4,7,37,408,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,
64,5,1,66,131,1,128,298,4,0,4,7,37,300,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,132,1,128,410,4,0,
4,7,37,412,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,133,1,128,414,4,0,4,7,37,416,15,3,8,9,10,11,12,
13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,134,1,128,418,4,0,4,7,37,420,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,
3,1,64,5,1,66,135,1,128,422,4,0,4,7,37,424,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,136,1,128,426,
4,0,4,7,37,428,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,137,1,128,430,4,0,4,7,37,432,15,3,8,9,10,
11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,138,1,128,434,4,0,4,7,37,436,15,3,8,9,10,11,12,13,14,15,17,18,19,21,
22,1,5,3,1,64,5,1,66,139,1,128,438,4,0,4,7,37,440,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,140,1,
128,442,4,0,4,7,37,444,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,141,1,128,446,4,0,4,7,37,448,15,3,
8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,142,1,128,450,4,0,4,7,37,452,15,3,8,9,10,11,12,13,14,15,17,18,
19,21,22,1,5,3,1,64,5,1,66,143,1,128,454,4,0,4,7,37,456,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,
144,1,128,458,4,0,4,7,37,460,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,145,1,128,462,4,0,4,7,37,464,
15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,146,1,128,466,4,0,4,7,37,468,15,3,8,9,10,11,12,13,14,15,
17,18,19,21,22,1,5,3,1,64,5,1,66,147,1,128,470,4,0,4,7,37,472,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,
1,66,148,1,128,474,4,0,4,7,37,476,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,149,1,128,478,4,0,4,7,
37,480,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,150,1,128,482,4,0,4,7,37,484,15,3,8,9,10,11,12,13,
14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,151,1,128,486,4,0,4,7,37,488,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,
64,5,1,66,152,1,128,490,4,0,4,7,37,492,15,3,8,9,10,11,12,13,14,15,17,18,19,21,22,1,5,3,1,64,5,1,66,153,1,128,494,7,21,
27,28,29,55,62,1,496,11,69,30,31,32,36,37,39,41,42,50,63,5,3,1,64,5,1,66,154,1,128,500,3,4,7,37,498,12,3,8,9,10,11,12,
13,15,19,21,22,1,5,3,1,64,5,1,66,155,1,128,504,3,4,7,37,502,12,3,8,9,10,11,12,13,15,19,21,22,1,15,3,1,64,5,1,66,506,1,
23,508,1,24,510,1,31,512,1,32,514,1,37,516,1,39,518,1,41,520,1,69,7,1,120,12,1,106,14,1,109,156,1,128,8,2,105,122,7,3,
1,64,5,1,66,522,1,5,524,1,6,157,1,128,204,1,130,73,8,69,23,24,31,32,37,39,41,5,3,1,64,5,1,66,158,1,128,526,2,5,6,73,8,
69,23,24,31,32,37,39,41,12,3,1,64,5,1,66,510,1,31,512,1,32,514,1,37,518,1,41,520,1,69,7,1,120,12,1,106,14,1,109,159,1,
128,8,2,105,122,6,3,1,64,5,1,66,296,1,18,528,1,6,160,2,128,135,294,7,0,4,10,11,14,17,38,10,3,1,64,5,1,66,37,1,37,531,
1,1,156,1,114,158,1,115,159,1,119,161,1,128,4,2,116,117,163,2,118,121,7,3,1,64,5,1,66,286,1,6,535,1,18,160,1,135,162,
1,128,533,6,0,4,10,11,14,17,4,3,1,64,5,1,66,163,1,128,73,8,69,23,24,31,32,37,39,41,9,3,1,64,5,1,66,159,1,18,537,1,11,
539,1,17,164,1,128,173,1,132,195,1,86,222,1,87,9,3,1,64,5,1,66,159,1,18,539,1,17,541,1,11,165,1,128,166,1,132,195,1,
86,218,1,87,9,3,1,64,5,1,66,159,1,18,539,1,17,543,1,11,166,1,128,173,1,132,195,1,86,215,1,87,6,3,1,64,5,1,66,547,1,4,
549,1,18,167,1,128,545,4,0,11,14,17,6,3,1,64,5,1,66,554,1,42,66,1,124,551,2,4,6,168,2,128,136,4,3,1,64,5,1,66,169,1,
128,556,5,69,31,32,37,41,8,3,1,64,5,1,66,558,1,1,170,1,128,193,1,95,202,1,94,203,1,96,236,1,97,7,3,1,64,5,1,66,278,1,
42,62,1,124,168,1,136,171,1,128,560,2,4,6,5,3,1,64,5,1,66,549,1,18,172,1,128,545,4,0,11,14,17,7,3,1,64,5,1,66,562,1,
11,564,1,17,567,1,18,195,1,86,173,2,128,132,5,3,1,64,5,1,66,571,1,18,174,1,128,569,4,0,11,14,17,7,3,1,64,5,1,66,573,1,
42,64,1,124,171,1,136,175,1,128,560,2,4,6,6,5,1,66,575,1,31,579,1,64,176,1,128,189,1,107,577,2,33,35,5,3,1,64,5,1,66,
581,1,6,584,2,20,38,177,2,128,133,7,3,1,64,5,1,66,586,1,1,588,1,36,590,1,38,178,1,128,248,1,113,6,5,1,66,579,1,64,592,
1,31,176,1,107,179,1,128,577,2,33,35,6,5,1,66,579,1,64,594,1,32,180,1,128,192,1,108,596,2,34,35,6,5,1,66,575,1,32,579,
1,64,181,1,128,192,1,108,596,2,34,35,6,5,1,66,579,1,64,592,1,32,181,1,108,182,1,128,596,2,34,35,5,3,1,64,5,1,66,600,1,
18,183,1,128,598,3,11,14,17,6,3,1,64,5,1,66,602,1,1,184,1,128,243,1,100,244,2,89,90,7,3,1,64,5,1,66,604,1,1,606,1,21,
124,1,101,139,1,99,185,1,128,6,5,1,66,579,1,64,608,1,32,180,1,108,186,1,128,596,2,34,35,7,3,1,64,5,1,66,610,1,5,612,1,
6,614,1,20,187,1,128,210,1,133,6,5,1,66,579,1,64,608,1,31,188,1,128,191,1,107,577,2,33,35,5,5,1,66,579,1,64,616,1,31,
618,2,33,35,189,2,107,128,5,3,1,64,5,1,66,161,1,18,190,1,128,621,3,11,14,17,6,5,1,66,579,1,64,594,1,31,189,1,107,191,
1,128,577,2,33,35,5,5,1,66,579,1,64,623,1,32,625,2,34,35,192,2,108,128,6,3,1,64,5,1,66,628,1,23,630,1,24,632,1,37,193,
1,128,6,3,1,64,5,1,66,634,1,37,54,1,112,140,1,111,194,1,128,5,3,1,64,5,1,66,638,1,18,195,1,128,636,2,11,17,4,3,1,64,5,
1,66,196,1,128,640,3,6,20,38,6,3,1,64,5,1,66,286,1,6,642,1,38,160,1,135,197,1,128,6,3,1,64,5,1,66,644,1,6,646,1,38,
177,1,133,198,1,128,6,3,1,64,5,1,66,634,1,37,32,1,111,54,1,112,199,1,128,5,3,1,64,5,1,66,650,1,18,200,1,128,648,2,11,
17,4,3,1,64,5,1,66,201,1,128,652,3,23,24,37,6,3,1,64,5,1,66,634,1,37,54,1,112,127,1,111,202,1,128,4,3,1,64,5,1,66,203,
1,128,654,3,23,24,37,6,3,1,64,5,1,66,524,1,6,656,1,5,204,1,128,211,1,130,6,3,1,64,5,1,66,658,1,6,660,1,38,198,1,133,
205,1,128,5,5,1,66,579,1,64,662,1,31,206,1,128,664,2,33,35,5,5,1,66,579,1,64,666,1,32,207,1,128,668,2,34,35,4,3,1,64,
5,1,66,208,1,128,554,3,4,6,42,4,3,1,64,5,1,66,209,1,128,670,3,23,24,37,6,3,1,64,5,1,66,612,1,6,672,1,20,177,1,133,210,
1,128,5,3,1,64,5,1,66,674,1,5,676,1,6,211,2,128,130,5,3,1,64,5,1,66,679,1,1,681,1,36,212,1,128,5,3,1,64,5,1,66,679,1,
1,683,1,36,213,1,128,4,3,1,64,5,1,66,685,1,0,214,1,128,4,3,1,64,5,1,66,687,1,11,215,1,128,4,3,1,64,5,1,66,689,1,11,
216,1,128,4,3,1,64,5,1,66,691,1,1,217,1,128,4,3,1,64,5,1,66,693,1,11,218,1,128,4,3,1,64,5,1,66,695,1,67,219,1,128,4,3,
1,64,5,1,66,697,1,1,220,1,128,4,3,1,64,5,1,66,699,1,1,221,1,128,4,3,1,64,5,1,66,701,1,11,222,1,128,4,3,1,64,5,1,66,
679,1,1,223,1,128,4,3,1,64,5,1,66,703,1,42,224,1,128,4,3,1,64,5,1,66,705,1,26,225,1,128,4,3,1,64,5,1,66,707,1,10,226,
1,128,4,3,1,64,5,1,66,709,1,71,227,1,128,4,3,1,64,5,1,66,711,1,5,228,1,128,4,3,1,64,5,1,66,713,1,70,229,1,128,4,3,1,
64,5,1,66,715,1,38,230,1,128,4,3,1,64,5,1,66,717,1,11,231,1,128,4,3,1,64,5,1,66,719,1,38,232,1,128,4,3,1,64,5,1,66,
721,1,1,233,1,128,4,3,1,64,5,1,66,723,1,1,234,1,128,4,3,1,64,5,1,66,725,1,1,235,1,128,4,3,1,64,5,1,66,727,1,37,236,1,
128,4,3,1,64,5,1,66,729,1,37,237,1,128,4,3,1,64,5,1,66,731,1,11,238,1,128,4,3,1,64,5,1,66,733,1,11,239,1,128,4,3,1,64,
5,1,66,735,1,38,240,1,128,4,3,1,64,5,1,66,737,1,1,241,1,128,4,3,1,64,5,1,66,739,1,11,242,1,128,4,3,1,64,5,1,66,741,1,
20,243,1,128,4,3,1,64,5,1,66,743,1,10,244,1,128,4,3,1,64,5,1,66,745,1,14,245,1,128,4,3,1,64,5,1,66,747,1,11,246,1,128,
4,3,1,64,5,1,66,749,1,7,247,1,128,4,3,1,64,5,1,66,751,1,38,248,1,128,4,3,1,64,5,1,66,753,1,70,249,1,128,4,3,1,64,5,1,
66,240,1,0,250,1,128,4,3,1,64,5,1,66,755,1,42,251,1,128,4,3,1,64,5,1,66,757,1,68,252,1,128,4,3,1,64,5,1,66,759,1,5,
253,1,128,4,3,1,64,5,1,66,242,1,0,254,1,128,4,3,1,64,5,1,66,761,1,0,255,1,128,4,3,1,64,5,1,66,763,1,1,256,1,128,4,3,1,
64,5,1,66,765,1,71,257,1,128,4,3,1,64,5,1,66,767,1,1,258,1,128,4,5,1,66,579,1,64,769,1,65,259,1,128,1,771,1,0,1,773,1,
0,
};

static const uint32_t ts_small_parse_table_map[] = {
0,67,134,201,267,333,399,465,535,601,667,733,799,865,931,997,1063,1129,1188,1249,1320,1393,1468,1545,1628,1713,1792,
1851,1910,1969,2028,2087,2146,2207,2278,2337,2398,2463,2522,2581,2640,2767,2879,2987,3075,3189,3272,3384,3466,3578,
3690,3772,3884,3996,4108,4217,4326,4435,4526,4617,4708,4796,4884,4972,5021,5106,5188,5270,5352,5434,5513,5592,5671,
5750,5829,5908,5987,6066,6145,6224,6303,6382,6461,6540,6619,6698,6777,6856,6935,7014,7093,7172,7251,7330,7409,7488,
7567,7643,7715,7759,7823,7887,7933,8001,8065,8130,8171,8233,8273,8313,8375,8415,8453,8515,8577,8639,8701,8763,8825,
8862,8897,8936,8971,9007,9040,9073,9106,9139,9172,9205,9238,9271,9304,9337,9370,9403,9436,9469,9502,9535,9568,9601,
9634,9667,9700,9733,9766,9799,9832,9865,9898,9931,9963,9992,10021,10068,10097,10121,10159,10185,10218,10245,10265,
10293,10321,10349,10371,10392,10409,10434,10457,10476,10499,10518,10541,10561,10579,10601,10621,10641,10661,10681,
10699,10719,10741,10761,10783,10803,10821,10839,10859,10877,10896,10915,10932,10947,10966,10985,11004,11021,11036,
11055,11070,11089,11108,11125,11142,11157,11172,11191,11208,11224,11240,11253,11266,11279,11292,11305,11318,11331,
11344,11357,11370,11383,11396,11409,11422,11435,11448,11461,11474,11487,11500,11513,11526,11539,11552,11565,11578,
11591,11604,11617,11630,11643,11656,11669,11682,11695,11708,11721,11734,11747,11760,11773,11786,11799,11812,11825,
11838,11842,
};

static const TSParseActionEntry ts_parse_actions[] = {
E(0,0),E(1,0),RECOVER(),E(1,1),S(259),E(1,1),S(219),E(1,1),R(72,0,0,0),E(1,0),S(4),E(1,1),S(57),E(1,0),S(63),E(1,1),
S(129),E(1,1),S(258),E(1,0),S(131),E(1,0),S(256),E(1,0),S(53),E(1,0),S(90),E(1,0),S(48),E(1,0),S(93),E(1,0),S(184),
E(1,0),S(170),E(1,0),S(185),E(1,1),S(94),E(1,1),R(116,4,0,23),E(1,0),R(116,4,0,23),E(1,1),R(117,3,0,23),E(1,0),
R(117,3,0,23),E(1,1),R(115,1,0,0),E(1,0),R(115,1,0,0),E(1,1),R(106,3,0,28),E(1,0),R(106,3,0,28),E(1,1),R(120,4,0,0),
E(1,0),R(120,4,0,0),E(1,1),R(118,2,0,10),E(1,0),R(118,2,0,10),E(1,1),R(120,1,0,0),E(1,0),R(120,1,0,0),E(1,1),
R(104,1,0,0),E(1,0),R(104,1,0,0),E(1,0),R(114,1,0,0),E(1,1),R(114,1,0,0),E(1,1),R(121,3,0,0),E(1,0),R(121,3,0,0),
E(1,1),R(120,3,0,0),E(1,0),R(120,3,0,0),E(1,1),R(105,1,0,6),E(1,0),R(105,1,0,6),E(1,1),R(120,2,0,0),E(1,0),
R(120,2,0,0),E(1,1),R(106,2,0,14),E(1,0),R(106,2,0,14),E(1,1),R(122,2,0,0),E(1,0),R(122,2,0,0),E(1,1),R(109,3,0,12),
E(1,0),R(109,3,0,12),E(1,1),R(122,3,0,0),E(1,0),R(122,3,0,0),E(1,1),R(127,2,0,16),E(1,0),R(127,2,0,16),E(1,1),S(79),
E(1,1),R(126,3,0,29),E(1,0),R(126,3,0,29),E(1,1),S(81),E(1,0),S(81),E(1,1),S(72),E(1,0),S(72),E(1,1),S(80),E(1,1),
S(82),E(1,1),S(71),E(1,0),S(83),E(1,0),S(89),E(1,1),S(89),E(1,1),S(84),E(1,0),S(87),E(1,1),R(111,3,0,41),E(1,0),
R(111,3,0,41),E(1,1),R(111,2,0,27),E(1,0),R(111,2,0,27),E(1,1),R(110,2,0,13),E(1,0),R(110,2,0,13),E(1,0),S(59),E(1,0),
S(145),E(1,0),S(92),E(1,0),S(51),E(1,0),R(73,1,0,0),E(1,1),R(129,2,0,0),E(2,0),R(129,2,0,0),T(4),E(1,0),R(129,2,0,0),
E(2,1),R(129,2,0,0),T(129),E(2,1),R(129,2,0,0),T(258),E(2,0),R(129,2,0,0),T(131),E(2,0),R(129,2,0,0),T(256),E(2,0),
R(129,2,0,0),T(53),E(2,0),R(129,2,0,0),T(90),E(2,0),R(129,2,0,0),T(48),E(2,0),R(129,2,0,0),T(93),E(2,0),R(129,2,0,0),
T(184),E(2,0),R(129,2,0,0),T(170),E(2,0),R(129,2,0,0),T(185),E(2,1),R(129,2,0,0),T(94),E(1,1),R(79,1,0,15),E(1,0),
R(79,1,0,15),E(1,1),S(78),E(1,0),S(88),E(1,0),R(86,3,0,30),E(1,1),R(131,2,0,50),E(1,0),R(131,2,0,50),E(1,0),S(73),
E(1,1),R(84,3,0,18),E(1,0),R(84,3,0,18),E(1,0),S(146),E(1,0),R(87,1,0,0),E(1,1),R(84,4,0,31),E(1,0),R(84,4,0,31),
E(1,0),S(134),E(1,0),S(31),E(1,0),S(143),E(1,1),R(72,2,0,0),E(1,1),R(72,1,0,0),E(1,1),S(172),E(1,0),R(75,1,0,0),
E(1,0),S(199),E(1,0),S(40),E(1,1),S(40),E(1,1),S(179),E(1,1),S(182),E(1,1),S(61),E(1,1),S(77),E(1,0),S(77),E(1,1),
S(249),E(1,0),S(65),E(1,1),S(95),E(1,1),S(16),E(1,1),S(33),E(1,1),R(123,3,0,0),E(1,1),R(75,1,0,0),E(1,1),R(123,2,0,0),
E(1,0),S(96),E(1,1),S(13),E(1,1),R(103,1,0,0),E(1,1),S(91),E(1,0),R(103,1,0,0),E(1,1),S(88),E(1,1),S(87),E(1,1),
R(135,2,0,0),E(1,0),R(135,2,0,0),E(1,1),R(74,1,0,0),E(1,0),R(74,1,0,0),E(1,1),R(125,5,0,56),E(1,1),R(125,1,0,15),
E(1,1),R(101,1,0,4),E(1,0),R(101,1,0,4),E(1,1),S(217),E(1,1),S(241),E(1,1),S(11),E(1,1),R(125,3,0,42),E(1,1),S(97),
E(1,1),R(90,5,0,55),E(1,1),R(134,2,0,25),E(1,0),R(134,2,0,25),E(1,1),S(46),E(1,1),R(101,2,0,21),E(1,0),R(101,2,0,21),
E(1,1),R(101,2,0,20),E(1,0),R(101,2,0,20),E(1,1),S(228),E(1,1),R(101,3,0,36),E(1,0),R(101,3,0,36),E(1,1),
R(134,2,0,37),E(1,0),R(134,2,0,37),E(2,1),R(134,2,0,37),T(217),E(1,1),S(2),E(1,1),S(10),E(1,1),S(76),E(1,1),S(50),
E(1,1),R(90,7,0,58),E(1,1),S(42),E(1,1),R(131,2,0,51),E(1,0),R(131,2,0,51),E(2,1),R(131,2,0,51),T(78),E(1,1),
R(134,3,0,49),E(1,0),R(134,3,0,49),E(1,1),R(79,2,0,39),E(1,0),R(79,2,0,39),E(1,1),R(102,3,0,0),E(1,0),R(102,3,0,0),
E(1,1),R(98,2,0,9),E(1,0),R(98,2,0,9),E(1,1),S(68),E(1,1),R(85,5,0,45),E(1,0),R(85,5,0,45),E(1,1),R(91,1,0,2),E(1,0),
R(91,1,0,2),E(1,1),R(92,3,0,19),E(1,0),R(92,3,0,19),E(1,1),R(85,7,0,57),E(1,0),R(85,7,0,57),E(1,1),R(76,1,0,0),E(1,0),
R(76,1,0,0),E(1,1),R(85,5,0,44),E(1,0),R(85,5,0,44),E(1,1),R(85,6,0,54),E(1,0),R(85,6,0,54),E(1,1),R(81,2,0,0),E(1,0),
R(81,2,0,0),E(1,1),R(82,2,0,0),E(1,0),R(82,2,0,0),E(1,1),R(85,6,0,53),E(1,0),R(85,6,0,53),E(1,1),R(77,3,0,22),E(1,0),
R(77,3,0,22),E(1,1),R(99,3,0,38),E(1,0),R(99,3,0,38),E(1,1),R(85,6,0,52),E(1,0),R(85,6,0,52),E(1,1),R(98,2,0,0),
E(1,0),R(98,2,0,0),E(1,1),R(93,4,0,35),E(1,0),R(93,4,0,35),E(1,1),R(82,3,0,17),E(1,0),R(82,3,0,17),E(1,1),R(80,3,0,0),
E(1,0),R(80,3,0,0),E(1,1),R(88,4,0,33),E(1,0),R(88,4,0,33),E(1,1),R(88,5,0,48),E(1,0),R(88,5,0,48),E(1,1),
R(85,4,0,30),E(1,0),R(85,4,0,30),E(1,1),R(83,4,0,30),E(1,0),R(83,4,0,30),E(1,1),R(83,5,0,43),E(1,0),R(83,5,0,43),
E(1,1),R(129,1,0,0),E(1,0),R(129,1,0,0),E(1,1),R(74,1,0,1),E(1,0),R(74,1,0,1),E(1,1),R(91,1,0,0),E(1,0),R(91,1,0,0),
E(1,1),R(85,5,0,46),E(1,0),R(85,5,0,46),E(1,1),R(91,1,0,3),E(1,0),R(91,1,0,3),E(1,0),R(124,1,0,0),E(1,1),R(124,1,0,0),
E(1,0),R(112,3,0,40),E(1,1),R(112,3,0,40),E(1,0),R(112,2,0,0),E(1,1),R(112,2,0,0),E(1,1),S(234),E(1,1),S(233),E(1,1),
S(188),E(1,1),S(186),E(1,1),S(69),E(1,1),S(86),E(1,1),S(60),E(1,1),S(229),E(1,1),R(78,1,0,4),E(1,1),S(161),E(1,1),
R(130,2,0,25),E(2,1),R(135,2,0,0),T(91),E(1,1),S(4),E(1,1),R(103,2,0,0),E(1,0),R(103,2,0,0),E(1,1),S(151),E(1,1),
S(92),E(1,1),S(130),E(1,1),S(135),E(1,1),R(75,2,0,0),E(1,1),S(174),E(1,0),R(75,2,0,0),E(2,1),R(136,2,0,0),T(153),
E(1,1),R(136,2,0,0),E(1,1),R(119,3,0,24),E(1,1),S(201),E(1,1),S(153),E(1,1),R(132,2,0,47),E(2,1),R(132,2,0,47),T(92),
E(1,0),R(132,2,0,47),E(1,1),R(75,3,0,0),E(1,0),R(75,3,0,0),E(1,1),R(123,1,0,0),E(1,0),S(30),E(1,1),S(206),E(1,0),
S(259),E(2,1),R(133,2,0,26),T(223),E(1,1),R(133,2,0,26),E(1,1),S(205),E(1,1),S(232),E(1,1),S(155),E(1,0),S(36),E(1,0),
S(5),E(1,1),S(207),E(1,1),R(73,2,0,0),E(1,0),R(73,2,0,0),E(1,1),S(187),E(1,0),S(103),E(1,0),S(235),E(1,0),S(15),
E(1,1),S(74),E(1,1),S(223),E(1,1),R(100,1,0,4),E(1,0),R(107,2,0,0),E(2,1),R(107,2,0,0),T(206),E(1,1),R(73,1,0,0),
E(1,0),R(108,2,0,0),E(2,1),R(108,2,0,0),T(207),E(1,1),S(221),E(1,1),S(220),E(1,1),R(94,1,0,0),E(1,1),S(178),E(1,1),
R(132,1,0,32),E(1,0),R(132,1,0,32),E(1,1),R(133,2,0,25),E(1,1),S(6),E(1,1),S(213),E(1,1),R(113,2,0,11),E(1,1),
R(86,4,0,44),E(1,0),R(86,4,0,44),E(1,1),R(95,1,0,0),E(1,1),R(95,1,0,7),E(1,1),R(78,2,0,11),E(1,1),S(212),E(1,1),
R(113,1,0,4),E(1,0),R(107,1,0,0),E(1,1),R(107,1,0,0),E(1,0),R(108,1,0,0),E(1,1),R(108,1,0,0),E(1,1),R(96,3,0,23),
E(1,1),R(100,2,0,11),E(1,1),R(130,2,0,26),E(2,1),R(130,2,0,26),T(161),E(1,1),S(196),E(1,1),S(230),E(1,1),S(240),
E(1,1),R(72,3,0,0),E(1,1),S(128),E(1,1),R(87,2,0,17),E(1,1),S(107),E(1,1),S(138),E(1,1),S(252),E(1,1),S(237),E(1,1),
S(209),E(1,1),S(132),E(1,1),S(29),E(1,1),S(123),E(1,1),R(89,3,0,34),E(1,1),S(19),E(1,1),S(85),E(1,1),S(257),E(1,1),
R(113,3,0,4),E(1,1),S(144),E(1,1),R(113,1,0,0),E(1,1),S(169),E(1,1),S(3),E(1,1),S(194),E(1,1),R(94,1,0,8),E(1,1),
R(97,3,0,24),E(1,1),S(28),E(1,1),S(147),E(1,1),R(113,4,0,11),E(1,1),S(225),E(1,1),S(125),E(1,1),S(67),E(1,1),S(55),
E(1,1),S(75),E(1,1),S(141),E(1,1),S(142),E(1,1),S(154),E(1,1),S(227),E(1,1),S(18),E(1,1),S(261),E(1,1),S(70),E(1,1),
ACCEPT_INPUT(),E(1,1),S(133),E(1,1),S(17),E(1,1),S(247),E(1,0),S(260),E(1,1),R(128,2,0,5),E(1,1),R(128,3,0,12),
};

enum ts_external_scanner_symbol_identifiers {
ts_external_token__block_comment_start = 0,
ts_external_token__block_comment_content = 1,
ts_external_token__block_comment_end = 2,
ts_external_token__block_string_start = 3,
ts_external_token__block_string_content = 4,
ts_external_token__block_string_end = 5,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
[ts_external_token__block_comment_start] = sym__block_comment_start,
[ts_external_token__block_comment_content] = sym__block_comment_content,
[ts_external_token__block_comment_end] = sym__block_comment_end,
[ts_external_token__block_string_start] = sym__block_string_start,
[ts_external_token__block_string_content] = sym__block_string_content,
[ts_external_token__block_string_end] = sym__block_string_end,
};

static const bool ts_external_scanner_states[8][EXTERNAL_TOKEN_COUNT] = {
[1]={true,true,true,true,true,true},{true},{true,[3]=true},{true,true},{true,[5]=true},{true,[4]=true},
{true,[2]=true},
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_lua_external_scanner_create(void);
void tree_sitter_lua_external_scanner_destroy(void *);
bool tree_sitter_lua_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_lua_external_scanner_serialize(void *, char *);
void tree_sitter_lua_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_lua(void) {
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
.keyword_lex_fn = ts_lex_keywords,
.keyword_capture_token = sym_identifier,
.external_scanner = {
&ts_external_scanner_states[0][0],
ts_external_scanner_symbol_map,
tree_sitter_lua_external_scanner_create,
tree_sitter_lua_external_scanner_destroy,
tree_sitter_lua_external_scanner_scan,
tree_sitter_lua_external_scanner_serialize,
tree_sitter_lua_external_scanner_deserialize,
},
.primary_state_ids = ts_primary_state_ids,
};
return &language;
}
#ifdef __cplusplus
}
#endif
