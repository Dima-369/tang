#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define E(n, r) {.entry = {.count = n, .reusable = r}}
#define S SHIFT
#define T SHIFT_REPEAT
#define R REDUCE
#define STATE_COUNT 438
#define LARGE_STATE_COUNT 45
#define SYMBOL_COUNT 105
#define ALIAS_COUNT 0
#define TOKEN_COUNT 56
#define EXTERNAL_TOKEN_COUNT 3
#define FIELD_COUNT 9
#define MAX_ALIAS_SEQUENCE_LENGTH 7
#define PRODUCTION_ID_COUNT 18

enum ts_symbol_identifiers {
sym_word = 1,
anon_sym_and = 2,
anon_sym_or = 3,
anon_sym_PIPE_PIPE = 4,
anon_sym_AMP_AMP = 5,
anon_sym_AMP_PIPE = 6,
anon_sym_2_GT_PIPE = 7,
anon_sym_PIPE = 8,
anon_sym_SEMI = 9,
anon_sym_AMP = 10,
anon_sym_LF = 11,
anon_sym_CR = 12,
anon_sym_CR_LF = 13,
anon_sym_BANG = 14,
anon_sym_not = 15,
anon_sym_DOLLAR = 16,
anon_sym_LPAREN = 17,
anon_sym_RPAREN = 18,
anon_sym_function = 19,
anon_sym_end = 20,
sym_integer = 21,
sym_float = 22,
anon_sym_return = 23,
anon_sym_switch = 24,
anon_sym_case = 25,
sym_break = 26,
sym_continue = 27,
anon_sym_for = 28,
anon_sym_in = 29,
anon_sym_while = 30,
anon_sym_if = 31,
anon_sym_else = 32,
anon_sym_begin = 33,
sym_comment = 34,
sym_variable_name = 35,
anon_sym_DOT_DOT = 36,
anon_sym_LBRACK = 37,
anon_sym_RBRACK = 38,
anon_sym_LBRACE = 39,
anon_sym_COMMA = 40,
anon_sym_RBRACE = 41,
anon_sym_DQUOTE = 42,
aux_sym_double_quote_string_token1 = 43,
anon_sym_SQUOTE = 44,
aux_sym_single_quote_string_token1 = 45,
sym_escape_sequence = 46,
sym_stream_redirect = 47,
sym_direction = 48,
anon_sym_POUND = 49,
sym_home_dir_expansion = 50,
sym_glob = 51,
sym_brace_word = 52,
sym__concat = 53,
sym__brace_concat = 54,
sym__concat_list = 55,
sym_program = 56,
sym_conditional_execution = 57,
sym_pipe = 58,
sym_redirect_statement = 59,
sym__terminated_statement = 60,
sym__terminated_opt_statement = 61,
sym_negated_statement = 62,
sym_command_substitution = 63,
sym_function_definition = 64,
sym_return = 65,
sym_switch_statement = 66,
sym_case_clause = 67,
sym_for_statement = 68,
sym_while_statement = 69,
sym_if_statement = 70,
sym_else_if_clause = 71,
sym_else_clause = 72,
sym_begin_statement = 73,
sym_variable_expansion = 74,
sym_index = 75,
sym_range = 76,
sym_list_element_access = 77,
sym_brace_expansion = 78,
sym_double_quote_string = 79,
sym_single_quote_string = 80,
sym_command = 81,
sym_file_redirect = 82,
sym__special_character = 83,
sym_concatenation = 84,
sym__expression = 85,
sym_brace_concatenation = 86,
sym__brace_expression = 87,
sym__base_brace_expression = 88,
aux_sym_program_repeat1 = 89,
aux_sym_function_definition_repeat1 = 90,
aux_sym_function_definition_repeat2 = 91,
aux_sym_switch_statement_repeat1 = 92,
aux_sym_case_clause_repeat1 = 93,
aux_sym_for_statement_repeat1 = 94,
aux_sym_while_statement_repeat1 = 95,
aux_sym_if_statement_repeat1 = 96,
aux_sym_variable_expansion_repeat1 = 97,
aux_sym_list_element_access_repeat1 = 98,
aux_sym_brace_expansion_repeat1 = 99,
aux_sym_double_quote_string_repeat1 = 100,
aux_sym_single_quote_string_repeat1 = 101,
aux_sym_command_repeat1 = 102,
aux_sym_concatenation_repeat1 = 103,
aux_sym_brace_concatenation_repeat1 = 104,
};

static const char * const ts_symbol_names[] = {
[ts_builtin_sym_end] = "end",
[sym_word] = "word",
[anon_sym_and] = "and",
[anon_sym_or] = "or",
[anon_sym_PIPE_PIPE] = "||",
[anon_sym_AMP_AMP] = "&&",
[anon_sym_AMP_PIPE] = "&|",
[anon_sym_2_GT_PIPE] = "2>|",
[anon_sym_PIPE] = "|",
[anon_sym_SEMI] = ";",
[anon_sym_AMP] = "&",
[anon_sym_LF] = "\n",
[anon_sym_CR] = "\r",
[anon_sym_CR_LF] = "\r\n",
[anon_sym_BANG] = "!",
[anon_sym_not] = "not",
[anon_sym_DOLLAR] = "$",
[anon_sym_LPAREN] = "(",
[anon_sym_RPAREN] = ")",
[anon_sym_function] = "function",
[anon_sym_end] = "end",
[sym_integer] = "integer",
[sym_float] = "float",
[anon_sym_return] = "return",
[anon_sym_switch] = "switch",
[anon_sym_case] = "case",
[sym_break] = "break",
[sym_continue] = "continue",
[anon_sym_for] = "for",
[anon_sym_in] = "in",
[anon_sym_while] = "while",
[anon_sym_if] = "if",
[anon_sym_else] = "else",
[anon_sym_begin] = "begin",
[sym_comment] = "comment",
[sym_variable_name] = "variable_name",
[anon_sym_DOT_DOT] = "..",
[anon_sym_LBRACK] = "[",
[anon_sym_RBRACK] = "]",
[anon_sym_LBRACE] = "{",
[anon_sym_COMMA] = ",",
[anon_sym_RBRACE] = "}",
[anon_sym_DQUOTE] = "\"",
[aux_sym_double_quote_string_token1] = "double_quote_string_token1",
[anon_sym_SQUOTE] = "'",
[aux_sym_single_quote_string_token1] = "single_quote_string_token1",
[sym_escape_sequence] = "escape_sequence",
[sym_stream_redirect] = "stream_redirect",
[sym_direction] = "direction",
[anon_sym_POUND] = "#",
[sym_home_dir_expansion] = "home_dir_expansion",
[sym_glob] = "glob",
[sym_brace_word] = "word",
[sym__concat] = "_concat",
[sym__brace_concat] = "_brace_concat",
[sym__concat_list] = "_concat_list",
[sym_program] = "program",
[sym_conditional_execution] = "conditional_execution",
[sym_pipe] = "pipe",
[sym_redirect_statement] = "redirect_statement",
[sym__terminated_statement] = "_terminated_statement",
[sym__terminated_opt_statement] = "_terminated_opt_statement",
[sym_negated_statement] = "negated_statement",
[sym_command_substitution] = "command_substitution",
[sym_function_definition] = "function_definition",
[sym_return] = "return",
[sym_switch_statement] = "switch_statement",
[sym_case_clause] = "case_clause",
[sym_for_statement] = "for_statement",
[sym_while_statement] = "while_statement",
[sym_if_statement] = "if_statement",
[sym_else_if_clause] = "else_if_clause",
[sym_else_clause] = "else_clause",
[sym_begin_statement] = "begin_statement",
[sym_variable_expansion] = "variable_expansion",
[sym_index] = "index",
[sym_range] = "range",
[sym_list_element_access] = "list_element_access",
[sym_brace_expansion] = "brace_expansion",
[sym_double_quote_string] = "double_quote_string",
[sym_single_quote_string] = "single_quote_string",
[sym_command] = "command",
[sym_file_redirect] = "file_redirect",
[sym__special_character] = "_special_character",
[sym_concatenation] = "concatenation",
[sym__expression] = "_expression",
[sym_brace_concatenation] = "concatenation",
[sym__brace_expression] = "_brace_expression",
[sym__base_brace_expression] = "_base_brace_expression",
[aux_sym_program_repeat1] = "program_repeat1",
[aux_sym_function_definition_repeat1] = "function_definition_repeat1",
[aux_sym_function_definition_repeat2] = "function_definition_repeat2",
[aux_sym_switch_statement_repeat1] = "switch_statement_repeat1",
[aux_sym_case_clause_repeat1] = "case_clause_repeat1",
[aux_sym_for_statement_repeat1] = "for_statement_repeat1",
[aux_sym_while_statement_repeat1] = "while_statement_repeat1",
[aux_sym_if_statement_repeat1] = "if_statement_repeat1",
[aux_sym_variable_expansion_repeat1] = "variable_expansion_repeat1",
[aux_sym_list_element_access_repeat1] = "list_element_access_repeat1",
[aux_sym_brace_expansion_repeat1] = "brace_expansion_repeat1",
[aux_sym_double_quote_string_repeat1] = "double_quote_string_repeat1",
[aux_sym_single_quote_string_repeat1] = "single_quote_string_repeat1",
[aux_sym_command_repeat1] = "command_repeat1",
[aux_sym_concatenation_repeat1] = "concatenation_repeat1",
[aux_sym_brace_concatenation_repeat1] = "brace_concatenation_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
[ts_builtin_sym_end] = ts_builtin_sym_end,
[sym_word] = sym_word,
[anon_sym_and] = anon_sym_and,
[anon_sym_or] = anon_sym_or,
[anon_sym_PIPE_PIPE] = anon_sym_PIPE_PIPE,
[anon_sym_AMP_AMP] = anon_sym_AMP_AMP,
[anon_sym_AMP_PIPE] = anon_sym_AMP_PIPE,
[anon_sym_2_GT_PIPE] = anon_sym_2_GT_PIPE,
[anon_sym_PIPE] = anon_sym_PIPE,
[anon_sym_SEMI] = anon_sym_SEMI,
[anon_sym_AMP] = anon_sym_AMP,
[anon_sym_LF] = anon_sym_LF,
[anon_sym_CR] = anon_sym_CR,
[anon_sym_CR_LF] = anon_sym_CR_LF,
[anon_sym_BANG] = anon_sym_BANG,
[anon_sym_not] = anon_sym_not,
[anon_sym_DOLLAR] = anon_sym_DOLLAR,
[anon_sym_LPAREN] = anon_sym_LPAREN,
[anon_sym_RPAREN] = anon_sym_RPAREN,
[anon_sym_function] = anon_sym_function,
[anon_sym_end] = anon_sym_end,
[sym_integer] = sym_integer,
[sym_float] = sym_float,
[anon_sym_return] = anon_sym_return,
[anon_sym_switch] = anon_sym_switch,
[anon_sym_case] = anon_sym_case,
[sym_break] = sym_break,
[sym_continue] = sym_continue,
[anon_sym_for] = anon_sym_for,
[anon_sym_in] = anon_sym_in,
[anon_sym_while] = anon_sym_while,
[anon_sym_if] = anon_sym_if,
[anon_sym_else] = anon_sym_else,
[anon_sym_begin] = anon_sym_begin,
[sym_comment] = sym_comment,
[sym_variable_name] = sym_variable_name,
[anon_sym_DOT_DOT] = anon_sym_DOT_DOT,
[anon_sym_LBRACK] = anon_sym_LBRACK,
[anon_sym_RBRACK] = anon_sym_RBRACK,
[anon_sym_LBRACE] = anon_sym_LBRACE,
[anon_sym_COMMA] = anon_sym_COMMA,
[anon_sym_RBRACE] = anon_sym_RBRACE,
[anon_sym_DQUOTE] = anon_sym_DQUOTE,
[aux_sym_double_quote_string_token1] = aux_sym_double_quote_string_token1,
[anon_sym_SQUOTE] = anon_sym_SQUOTE,
[aux_sym_single_quote_string_token1] = aux_sym_single_quote_string_token1,
[sym_escape_sequence] = sym_escape_sequence,
[sym_stream_redirect] = sym_stream_redirect,
[sym_direction] = sym_direction,
[anon_sym_POUND] = anon_sym_POUND,
[sym_home_dir_expansion] = sym_home_dir_expansion,
[sym_glob] = sym_glob,
[sym_brace_word] = sym_word,
[sym__concat] = sym__concat,
[sym__brace_concat] = sym__brace_concat,
[sym__concat_list] = sym__concat_list,
[sym_program] = sym_program,
[sym_conditional_execution] = sym_conditional_execution,
[sym_pipe] = sym_pipe,
[sym_redirect_statement] = sym_redirect_statement,
[sym__terminated_statement] = sym__terminated_statement,
[sym__terminated_opt_statement] = sym__terminated_opt_statement,
[sym_negated_statement] = sym_negated_statement,
[sym_command_substitution] = sym_command_substitution,
[sym_function_definition] = sym_function_definition,
[sym_return] = sym_return,
[sym_switch_statement] = sym_switch_statement,
[sym_case_clause] = sym_case_clause,
[sym_for_statement] = sym_for_statement,
[sym_while_statement] = sym_while_statement,
[sym_if_statement] = sym_if_statement,
[sym_else_if_clause] = sym_else_if_clause,
[sym_else_clause] = sym_else_clause,
[sym_begin_statement] = sym_begin_statement,
[sym_variable_expansion] = sym_variable_expansion,
[sym_index] = sym_index,
[sym_range] = sym_range,
[sym_list_element_access] = sym_list_element_access,
[sym_brace_expansion] = sym_brace_expansion,
[sym_double_quote_string] = sym_double_quote_string,
[sym_single_quote_string] = sym_single_quote_string,
[sym_command] = sym_command,
[sym_file_redirect] = sym_file_redirect,
[sym__special_character] = sym__special_character,
[sym_concatenation] = sym_concatenation,
[sym__expression] = sym__expression,
[sym_brace_concatenation] = sym_concatenation,
[sym__brace_expression] = sym__brace_expression,
[sym__base_brace_expression] = sym__base_brace_expression,
[aux_sym_program_repeat1] = aux_sym_program_repeat1,
[aux_sym_function_definition_repeat1] = aux_sym_function_definition_repeat1,
[aux_sym_function_definition_repeat2] = aux_sym_function_definition_repeat2,
[aux_sym_switch_statement_repeat1] = aux_sym_switch_statement_repeat1,
[aux_sym_case_clause_repeat1] = aux_sym_case_clause_repeat1,
[aux_sym_for_statement_repeat1] = aux_sym_for_statement_repeat1,
[aux_sym_while_statement_repeat1] = aux_sym_while_statement_repeat1,
[aux_sym_if_statement_repeat1] = aux_sym_if_statement_repeat1,
[aux_sym_variable_expansion_repeat1] = aux_sym_variable_expansion_repeat1,
[aux_sym_list_element_access_repeat1] = aux_sym_list_element_access_repeat1,
[aux_sym_brace_expansion_repeat1] = aux_sym_brace_expansion_repeat1,
[aux_sym_double_quote_string_repeat1] = aux_sym_double_quote_string_repeat1,
[aux_sym_single_quote_string_repeat1] = aux_sym_single_quote_string_repeat1,
[aux_sym_command_repeat1] = aux_sym_command_repeat1,
[aux_sym_concatenation_repeat1] = aux_sym_concatenation_repeat1,
[aux_sym_brace_concatenation_repeat1] = aux_sym_brace_concatenation_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
[ts_builtin_sym_end] = {
.visible = false,
.named = true,
},
[sym_word] = {
.visible = true,
.named = true,
},
[anon_sym_and] = {
.visible = true,
.named = false,
},
[anon_sym_or] = {
.visible = true,
.named = false,
},
[anon_sym_PIPE_PIPE] = {
.visible = true,
.named = false,
},
[anon_sym_AMP_AMP] = {
.visible = true,
.named = false,
},
[anon_sym_AMP_PIPE] = {
.visible = true,
.named = false,
},
[anon_sym_2_GT_PIPE] = {
.visible = true,
.named = false,
},
[anon_sym_PIPE] = {
.visible = true,
.named = false,
},
[anon_sym_SEMI] = {
.visible = true,
.named = false,
},
[anon_sym_AMP] = {
.visible = true,
.named = false,
},
[anon_sym_LF] = {
.visible = true,
.named = false,
},
[anon_sym_CR] = {
.visible = true,
.named = false,
},
[anon_sym_CR_LF] = {
.visible = true,
.named = false,
},
[anon_sym_BANG] = {
.visible = true,
.named = false,
},
[anon_sym_not] = {
.visible = true,
.named = false,
},
[anon_sym_DOLLAR] = {
.visible = true,
.named = false,
},
[anon_sym_LPAREN] = {
.visible = true,
.named = false,
},
[anon_sym_RPAREN] = {
.visible = true,
.named = false,
},
[anon_sym_function] = {
.visible = true,
.named = false,
},
[anon_sym_end] = {
.visible = true,
.named = false,
},
[sym_integer] = {
.visible = true,
.named = true,
},
[sym_float] = {
.visible = true,
.named = true,
},
[anon_sym_return] = {
.visible = true,
.named = false,
},
[anon_sym_switch] = {
.visible = true,
.named = false,
},
[anon_sym_case] = {
.visible = true,
.named = false,
},
[sym_break] = {
.visible = true,
.named = true,
},
[sym_continue] = {
.visible = true,
.named = true,
},
[anon_sym_for] = {
.visible = true,
.named = false,
},
[anon_sym_in] = {
.visible = true,
.named = false,
},
[anon_sym_while] = {
.visible = true,
.named = false,
},
[anon_sym_if] = {
.visible = true,
.named = false,
},
[anon_sym_else] = {
.visible = true,
.named = false,
},
[anon_sym_begin] = {
.visible = true,
.named = false,
},
[sym_comment] = {
.visible = true,
.named = true,
},
[sym_variable_name] = {
.visible = true,
.named = true,
},
[anon_sym_DOT_DOT] = {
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
[anon_sym_COMMA] = {
.visible = true,
.named = false,
},
[anon_sym_RBRACE] = {
.visible = true,
.named = false,
},
[anon_sym_DQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym_double_quote_string_token1] = {
.visible = false,
.named = false,
},
[anon_sym_SQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym_single_quote_string_token1] = {
.visible = false,
.named = false,
},
[sym_escape_sequence] = {
.visible = true,
.named = true,
},
[sym_stream_redirect] = {
.visible = true,
.named = true,
},
[sym_direction] = {
.visible = true,
.named = true,
},
[anon_sym_POUND] = {
.visible = true,
.named = false,
},
[sym_home_dir_expansion] = {
.visible = true,
.named = true,
},
[sym_glob] = {
.visible = true,
.named = true,
},
[sym_brace_word] = {
.visible = true,
.named = true,
},
[sym__concat] = {
.visible = false,
.named = true,
},
[sym__brace_concat] = {
.visible = false,
.named = true,
},
[sym__concat_list] = {
.visible = false,
.named = true,
},
[sym_program] = {
.visible = true,
.named = true,
},
[sym_conditional_execution] = {
.visible = true,
.named = true,
},
[sym_pipe] = {
.visible = true,
.named = true,
},
[sym_redirect_statement] = {
.visible = true,
.named = true,
},
[sym__terminated_statement] = {
.visible = false,
.named = true,
},
[sym__terminated_opt_statement] = {
.visible = false,
.named = true,
},
[sym_negated_statement] = {
.visible = true,
.named = true,
},
[sym_command_substitution] = {
.visible = true,
.named = true,
},
[sym_function_definition] = {
.visible = true,
.named = true,
},
[sym_return] = {
.visible = true,
.named = true,
},
[sym_switch_statement] = {
.visible = true,
.named = true,
},
[sym_case_clause] = {
.visible = true,
.named = true,
},
[sym_for_statement] = {
.visible = true,
.named = true,
},
[sym_while_statement] = {
.visible = true,
.named = true,
},
[sym_if_statement] = {
.visible = true,
.named = true,
},
[sym_else_if_clause] = {
.visible = true,
.named = true,
},
[sym_else_clause] = {
.visible = true,
.named = true,
},
[sym_begin_statement] = {
.visible = true,
.named = true,
},
[sym_variable_expansion] = {
.visible = true,
.named = true,
},
[sym_index] = {
.visible = true,
.named = true,
},
[sym_range] = {
.visible = true,
.named = true,
},
[sym_list_element_access] = {
.visible = true,
.named = true,
},
[sym_brace_expansion] = {
.visible = true,
.named = true,
},
[sym_double_quote_string] = {
.visible = true,
.named = true,
},
[sym_single_quote_string] = {
.visible = true,
.named = true,
},
[sym_command] = {
.visible = true,
.named = true,
},
[sym_file_redirect] = {
.visible = true,
.named = true,
},
[sym__special_character] = {
.visible = false,
.named = true,
},
[sym_concatenation] = {
.visible = true,
.named = true,
},
[sym__expression] = {
.visible = false,
.named = true,
},
[sym_brace_concatenation] = {
.visible = true,
.named = true,
},
[sym__brace_expression] = {
.visible = false,
.named = true,
},
[sym__base_brace_expression] = {
.visible = false,
.named = true,
},
[aux_sym_program_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_function_definition_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_function_definition_repeat2] = {
.visible = false,
.named = false,
},
[aux_sym_switch_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_case_clause_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_for_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_while_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_if_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_variable_expansion_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_list_element_access_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_brace_expansion_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_double_quote_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_single_quote_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_command_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_concatenation_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_brace_concatenation_repeat1] = {
.visible = false,
.named = false,
},
};

enum ts_field_identifiers {
field_argument = 1,
field_condition = 2,
field_destination = 3,
field_name = 4,
field_operator = 5,
field_option = 6,
field_redirect = 7,
field_value = 8,
field_variable = 9,
};

static const char * const ts_field_names[] = {
[0] = NULL,
[field_argument] = "argument",
[field_condition] = "condition",
[field_destination] = "destination",
[field_name] = "name",
[field_operator] = "operator",
[field_option] = "option",
[field_redirect] = "redirect",
[field_value] = "value",
[field_variable] = "variable",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
[2] = {.index = 0, .length = 1},
[3] = {.index = 1, .length = 1},
[4] = {.index = 2, .length = 1},
[5] = {.index = 3, .length = 3},
[6] = {.index = 6, .length = 1},
[7] = {.index = 7, .length = 2},
[8] = {.index = 9, .length = 1},
[9] = {.index = 10, .length = 4},
[10] = {.index = 14, .length = 1},
[11] = {.index = 15, .length = 2},
[12] = {.index = 17, .length = 1},
[13] = {.index = 18, .length = 1},
[14] = {.index = 19, .length = 2},
[15] = {.index = 21, .length = 2},
[16] = {.index = 23, .length = 1},
[17] = {.index = 24, .length = 2},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
[0] =
{field_name, 0},
[1] =
{field_redirect, 0},
[2] =
{field_argument, 0},
[3] =
{field_argument, 1, .inherited = true},
{field_name, 0},
{field_redirect, 1, .inherited = true},
[6] =
{field_option, 0},
[7] =
{field_destination, 1},
{field_operator, 0},
[9] =
{field_condition, 1},
[10] =
{field_argument, 0, .inherited = true},
{field_argument, 1, .inherited = true},
{field_redirect, 0, .inherited = true},
{field_redirect, 1, .inherited = true},
[14] =
{field_name, 1},
[15] =
{field_option, 0, .inherited = true},
{field_option, 1, .inherited = true},
[17] =
{field_value, 1},
[18] =
{field_value, 0},
[19] =
{field_name, 1},
{field_option, 2, .inherited = true},
[21] =
{field_value, 0, .inherited = true},
{field_value, 1, .inherited = true},
[23] =
{field_condition, 2},
[24] =
{field_value, 3, .inherited = true},
{field_variable, 1},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
[0] = {0},
[1] = {
[0] = sym_word,
},
};

static const uint16_t ts_non_terminal_alias_map[] = {
sym__special_character, 2,
sym__special_character,
sym_word,
0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
0,1,2,3,4,5,6,7,8,9,6,11,12,13,14,15,14,14,18,14,20,15,18,14,20,18,26,20,15,18,15,20,32,14,20,18,20,32,15,18,15,15,18,
14,20,45,46,47,48,49,50,45,52,53,54,55,56,57,58,59,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,75,76,77,78,79,80,81,
82,83,83,82,86,86,88,88,90,90,92,93,94,83,96,97,98,99,100,101,102,103,104,105,106,107,108,109,110,111,112,113,114,115,
116,117,118,119,120,83,122,123,124,125,126,127,127,90,90,88,127,133,88,135,127,92,135,139,127,141,93,97,98,94,100,99,
96,141,141,151,141,105,113,106,118,102,111,104,108,120,119,112,110,117,166,167,92,90,170,88,90,88,93,94,98,96,99,97,
100,181,182,108,110,185,117,113,188,189,182,182,192,181,188,185,181,197,185,188,111,201,202,197,181,205,181,197,105,
188,185,182,188,182,185,197,181,182,182,188,185,118,188,197,104,185,197,112,119,120,102,197,106,181,234,235,236,237,
238,239,240,124,242,243,243,245,246,247,248,249,250,251,252,253,254,245,235,245,258,259,245,261,262,263,264,265,266,
267,268,269,270,271,272,273,274,275,276,277,278,92,88,90,88,90,284,284,286,284,286,284,286,90,286,92,294,286,88,90,88,
286,94,284,97,98,284,94,119,88,105,104,102,90,113,313,314,96,99,317,100,88,90,92,93,97,117,110,98,327,120,120,104,97,
118,94,112,335,105,111,113,117,110,108,119,106,98,102,346,113,92,88,350,90,352,90,88,104,105,102,94,359,360,361,362,
363,364,365,365,367,365,365,370,361,367,367,367,367,361,361,378,365,380,361,361,365,367,365,97,98,388,389,390,105,111,
113,394,388,388,117,110,394,400,108,402,102,120,394,402,119,112,400,394,104,402,388,388,388,402,400,388,400,400,402,
394,423,424,423,423,423,423,423,423,431,432,433,434,435,436,437,
};

static inline bool anon_sym_LF_character_set_1(int32_t c) {
return (c < 8192
? (c < 133
? (c < ' '
? (c >= '\t' && c <= '\f')
: c <= ' ')
: (c <= 133 || (c < 5760
? c == 160
: c <= 5760)))
: (c <= 8202 || (c < 8287
? (c < 8239
? (c >= 8232 && c <= 8233)
: c <= 8239)
: (c <= 8287 || c == 12288))));
}

static inline bool sym_word_character_set_1(int32_t c) {
return (c < '&'
? (c < ' '
? (c < '\t'
? c == 0
: c <= '\r')
: (c <= ' ' || (c < '$'
? c == '"'
: c <= '$')))
: (c <= '*' || (c < '['
? (c < '>'
? (c >= ';' && c <= '<')
: c <= '>')
: (c <= '^' || (c >= '{' && c <= '~')))));
}

static inline bool sym_word_character_set_2(int32_t c) {
return (c < '$'
? (c < ' '
? (c < '\t'
? c == 0
: c <= '\r')
: (c <= ' ' || c == '"'))
: (c <= '$' || (c < '['
? (c < ';'
? (c >= '&' && c <= '*')
: c <= ';')
: (c <= '^' || (c >= '{' && c <= '~')))));
}

static inline bool sym_word_character_set_3(int32_t c) {
return (c < '&'
? (c < ' '
? (c < '\t'
? c == 0
: c <= '\f')
: (c <= ' ' || (c >= '"' && c <= '$')))
: (c <= '*' || (c < '['
? (c < '>'
? (c >= ';' && c <= '<')
: c <= '>')
: (c <= '^' || (c >= '{' && c <= '~')))));
}

static inline bool sym_word_character_set_4(int32_t c) {
return (c < '&'
? (c < ' '
? (c < '\t'
? c == 0
: c <= '\r')
: (c <= ' ' || (c >= '"' && c <= '$')))
: (c <= '*' || (c < '['
? (c < '>'
? (c >= ';' && c <= '<')
: c <= '>')
: (c <= '^' || (c >= '{' && c <= '~')))));
}

static inline bool sym_brace_word_character_set_1(int32_t c) {
return (c < 8192
? (c < 133
? (c < ' '
? (c >= '\t' && c <= '\r')
: c <= ' ')
: (c <= 133 || (c < 5760
? c == 160
: c <= 5760)))
: (c <= 8202 || (c < 8287
? (c < 8239
? (c >= 8232 && c <= 8233)
: c <= 8239)
: (c <= 8287 || c == 12288))));
}

static bool ts_lex(TSLexer *lexer, TSStateId state) {
START_LEXER();
eof = lexer->eof(lexer);
switch (state) {
case 0:
if (eof) ADVANCE(33);
if (lookahead == '!') ADVANCE(54);
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(114);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '&') ADVANCE(41);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == ')') ADVANCE(58);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == ',') ADVANCE(84);
if (lookahead == '.') ADVANCE(129);
if (lookahead == '2') ADVANCE(62);
if (lookahead == ';') ADVANCE(39);
if (lookahead == '<') ADVANCE(108);
if (lookahead == '>') ADVANCE(109);
if (lookahead == '[') ADVANCE(80);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == ']') ADVANCE(81);
if (lookahead == 'c') ADVANCE(130);
if (lookahead == 'e') ADVANCE(136);
if (lookahead == 'i') ADVANCE(134);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '|') ADVANCE(38);
if (lookahead == '}') ADVANCE(85);
if (lookahead == '~') ADVANCE(116);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(0)
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(126);
if (lookahead != 0 &&
lookahead != '^') ADVANCE(142);
END_STATE();
case 1:
if (lookahead == '\n') ADVANCE(43);
if (lookahead == '\r') ADVANCE(49);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '&') ADVANCE(41);
if (lookahead == ')') ADVANCE(58);
if (lookahead == '2') ADVANCE(18);
if (lookahead == ';') ADVANCE(39);
if (lookahead == '<') ADVANCE(108);
if (lookahead == '>') ADVANCE(109);
if (lookahead == '|') ADVANCE(38);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(17);
if (anon_sym_LF_character_set_1(lookahead)) SKIP(1)
END_STATE();
case 2:
if (lookahead == '\n') ADVANCE(43);
if (lookahead == '\r') ADVANCE(49);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '&') ADVANCE(40);
if (lookahead == ';') ADVANCE(39);
if (lookahead == 'i') ADVANCE(24);
if (anon_sym_LF_character_set_1(lookahead)) SKIP(2)
END_STATE();
case 3:
if (lookahead == '\n') ADVANCE(44);
if (lookahead == '\r') ADVANCE(50);
if (lookahead == '!') ADVANCE(54);
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '&') ADVANCE(40);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == ';') ADVANCE(39);
if (lookahead == '[') ADVANCE(80);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == ']') ADVANCE(81);
if (lookahead == 'e') ADVANCE(136);
if (lookahead == 'i') ADVANCE(135);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '~') ADVANCE(116);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ') SKIP(3)
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(119);
if (lookahead != 0 &&
lookahead != ')' &&
lookahead != '<' &&
lookahead != '>' &&
lookahead != '^' &&
lookahead != '|' &&
lookahead != '}') ADVANCE(142);
END_STATE();
case 4:
if (lookahead == '\n') ADVANCE(45);
if (lookahead == '\r') ADVANCE(51);
if (lookahead == '!') ADVANCE(54);
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '&') ADVANCE(40);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == ';') ADVANCE(39);
if (lookahead == '[') ADVANCE(80);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == ']') ADVANCE(81);
if (lookahead == 'e') ADVANCE(137);
if (lookahead == 'i') ADVANCE(135);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '~') ADVANCE(116);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ') SKIP(4)
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(120);
if (lookahead != 0 &&
lookahead != ')' &&
lookahead != '<' &&
lookahead != '>' &&
lookahead != '^' &&
lookahead != '|' &&
lookahead != '}') ADVANCE(142);
END_STATE();
case 5:
if (lookahead == '\n') ADVANCE(46);
if (lookahead == '\r') ADVANCE(52);
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '&') ADVANCE(41);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == ')') ADVANCE(58);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == '2') ADVANCE(62);
if (lookahead == ';') ADVANCE(39);
if (lookahead == '<') ADVANCE(108);
if (lookahead == '>') ADVANCE(109);
if (lookahead == '[') ADVANCE(80);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == ']') ADVANCE(81);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '|') ADVANCE(38);
if (lookahead == '~') ADVANCE(116);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ') SKIP(5)
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(121);
if (lookahead != 0 &&
lookahead != '^' &&
lookahead != '}') ADVANCE(142);
END_STATE();
case 6:
if (lookahead == '\n') ADVANCE(47);
if (lookahead == '\r') ADVANCE(53);
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '&') ADVANCE(40);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == ';') ADVANCE(39);
if (lookahead == '[') ADVANCE(80);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == ']') ADVANCE(81);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '~') ADVANCE(116);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ') SKIP(6)
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(122);
if (lookahead != 0 &&
lookahead != ')' &&
lookahead != '<' &&
lookahead != '>' &&
lookahead != '^' &&
lookahead != '|' &&
lookahead != '}') ADVANCE(142);
END_STATE();
case 7:
if (lookahead == '!') ADVANCE(54);
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == '[') ADVANCE(80);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == ']') ADVANCE(81);
if (lookahead == 'c') ADVANCE(130);
if (lookahead == 'e') ADVANCE(137);
if (lookahead == 'i') ADVANCE(135);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '~') ADVANCE(116);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(7)
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(123);
if (lookahead != 0 &&
(lookahead < '&' || ')' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
lookahead != '^' &&
lookahead != '|' &&
lookahead != '}') ADVANCE(142);
END_STATE();
case 8:
if (lookahead == '!') ADVANCE(54);
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == '[') ADVANCE(80);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == ']') ADVANCE(81);
if (lookahead == 'e') ADVANCE(137);
if (lookahead == 'i') ADVANCE(135);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '~') ADVANCE(116);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(8)
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(124);
if (lookahead != 0 &&
(lookahead < '&' || ')' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
lookahead != '^' &&
lookahead != '|' &&
lookahead != '}') ADVANCE(142);
END_STATE();
case 9:
if (lookahead == '!') ADVANCE(54);
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == '[') ADVANCE(80);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == ']') ADVANCE(81);
if (lookahead == 'i') ADVANCE(135);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '~') ADVANCE(116);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(9)
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(125);
if (lookahead != 0 &&
(lookahead < '&' || ')' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
lookahead != '^' &&
lookahead != '|' &&
lookahead != '}') ADVANCE(142);
END_STATE();
case 10:
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(114);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == '[') ADVANCE(80);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == ']') ADVANCE(81);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '~') ADVANCE(116);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(10)
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(128);
if (lookahead != 0 &&
(lookahead < '&' || ')' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
lookahead != '^' &&
lookahead != '|' &&
lookahead != '}') ADVANCE(142);
END_STATE();
case 11:
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == '[') ADVANCE(80);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == ']') ADVANCE(81);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '~') ADVANCE(116);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(11)
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(127);
if (lookahead != 0 &&
(lookahead < '&' || ')' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
lookahead != '^' &&
lookahead != '|' &&
lookahead != '}') ADVANCE(142);
END_STATE();
case 12:
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(143);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(145);
if (lookahead == ',') ADVANCE(83);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '}') ADVANCE(85);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
if (sym_brace_word_character_set_1(lookahead)) ADVANCE(144);
if (lookahead != 0 &&
lookahead != ')') ADVANCE(147);
END_STATE();
case 13:
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(87);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '(') ADVANCE(57);
if (lookahead == '\\') ADVANCE(19);
if (sym_brace_word_character_set_1(lookahead)) ADVANCE(88);
if (lookahead != 0) ADVANCE(89);
END_STATE();
case 14:
if (lookahead == '#') ADVANCE(76);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '(') ADVANCE(56);
if (sym_brace_word_character_set_1(lookahead)) SKIP(14)
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(77);
END_STATE();
case 15:
if (lookahead == '#') ADVANCE(91);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '\\') ADVANCE(19);
if (sym_brace_word_character_set_1(lookahead)) ADVANCE(92);
if (lookahead != 0) ADVANCE(93);
END_STATE();
case 16:
if (lookahead == '.') ADVANCE(78);
END_STATE();
case 17:
if (lookahead == '<') ADVANCE(108);
if (lookahead == '>') ADVANCE(109);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(17);
END_STATE();
case 18:
if (lookahead == '<') ADVANCE(108);
if (lookahead == '>') ADVANCE(110);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(17);
END_STATE();
case 19:
if (lookahead == 'U') ADVANCE(104);
if (lookahead == 'X') ADVANCE(98);
if (lookahead == 'c') ADVANCE(105);
if (lookahead == 'u') ADVANCE(100);
if (lookahead == 'x') ADVANCE(98);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(96);
if (lookahead != 0) ADVANCE(94);
END_STATE();
case 20:
if (lookahead == 'a') ADVANCE(27);
END_STATE();
case 21:
if (lookahead == 'd') ADVANCE(59);
END_STATE();
case 22:
if (lookahead == 'e') ADVANCE(68);
END_STATE();
case 23:
if (lookahead == 'e') ADVANCE(74);
END_STATE();
case 24:
if (lookahead == 'f') ADVANCE(72);
END_STATE();
case 25:
if (lookahead == 'f') ADVANCE(72);
if (lookahead == 'n') ADVANCE(70);
END_STATE();
case 26:
if (lookahead == 'l') ADVANCE(28);
if (lookahead == 'n') ADVANCE(21);
END_STATE();
case 27:
if (lookahead == 's') ADVANCE(22);
END_STATE();
case 28:
if (lookahead == 's') ADVANCE(23);
END_STATE();
case 29:
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '2')) ADVANCE(106);
END_STATE();
case 30:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
END_STATE();
case 31:
if (eof) ADVANCE(33);
if (lookahead == '\n') ADVANCE(42);
if (lookahead == '\r') ADVANCE(48);
if (lookahead == '!') ADVANCE(54);
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '&') ADVANCE(40);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == ')') ADVANCE(58);
if (lookahead == '*') ADVANCE(117);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == ';') ADVANCE(39);
if (lookahead == '[') ADVANCE(80);
if (lookahead == '\\') ADVANCE(19);
if (lookahead == ']') ADVANCE(81);
if (lookahead == 'i') ADVANCE(135);
if (lookahead == '{') ADVANCE(82);
if (lookahead == '~') ADVANCE(116);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ') SKIP(31)
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(118);
if (lookahead != 0 &&
lookahead != '<' &&
lookahead != '>' &&
lookahead != '^' &&
lookahead != '|' &&
lookahead != '}') ADVANCE(142);
END_STATE();
case 32:
if (eof) ADVANCE(33);
if (lookahead == '"') ADVANCE(86);
if (lookahead == '#') ADVANCE(76);
if (lookahead == '$') ADVANCE(55);
if (lookahead == '\'') ADVANCE(90);
if (lookahead == '(') ADVANCE(56);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(30);
if (lookahead == ',') ADVANCE(83);
if (lookahead == '.') ADVANCE(16);
if (lookahead == '[') ADVANCE(80);
if (lookahead == ']') ADVANCE(81);
if (lookahead == 'c') ADVANCE(20);
if (lookahead == 'e') ADVANCE(26);
if (lookahead == 'i') ADVANCE(25);
if (lookahead == '}') ADVANCE(85);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
if (sym_brace_word_character_set_1(lookahead)) SKIP(32)
END_STATE();
case 33:
ACCEPT_TOKEN(ts_builtin_sym_end);
END_STATE();
case 34:
ACCEPT_TOKEN(anon_sym_PIPE_PIPE);
END_STATE();
case 35:
ACCEPT_TOKEN(anon_sym_AMP_AMP);
END_STATE();
case 36:
ACCEPT_TOKEN(anon_sym_AMP_PIPE);
END_STATE();
case 37:
ACCEPT_TOKEN(anon_sym_2_GT_PIPE);
END_STATE();
case 38:
ACCEPT_TOKEN(anon_sym_PIPE);
if (lookahead == '|') ADVANCE(34);
END_STATE();
case 39:
ACCEPT_TOKEN(anon_sym_SEMI);
END_STATE();
case 40:
ACCEPT_TOKEN(anon_sym_AMP);
END_STATE();
case 41:
ACCEPT_TOKEN(anon_sym_AMP);
if (lookahead == '&') ADVANCE(35);
if (lookahead == '<') ADVANCE(107);
if (lookahead == '>') ADVANCE(112);
if (lookahead == '|') ADVANCE(36);
END_STATE();
case 42:
ACCEPT_TOKEN(anon_sym_LF);
if (lookahead == '\n') ADVANCE(42);
if (lookahead == '\r') ADVANCE(48);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(118);
END_STATE();
case 43:
ACCEPT_TOKEN(anon_sym_LF);
if (lookahead == '\n') ADVANCE(43);
if (lookahead == '\r') ADVANCE(49);
END_STATE();
case 44:
ACCEPT_TOKEN(anon_sym_LF);
if (lookahead == '\n') ADVANCE(44);
if (lookahead == '\r') ADVANCE(50);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(119);
END_STATE();
case 45:
ACCEPT_TOKEN(anon_sym_LF);
if (lookahead == '\n') ADVANCE(45);
if (lookahead == '\r') ADVANCE(51);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(120);
END_STATE();
case 46:
ACCEPT_TOKEN(anon_sym_LF);
if (lookahead == '\n') ADVANCE(46);
if (lookahead == '\r') ADVANCE(52);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(121);
END_STATE();
case 47:
ACCEPT_TOKEN(anon_sym_LF);
if (lookahead == '\n') ADVANCE(47);
if (lookahead == '\r') ADVANCE(53);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(122);
END_STATE();
case 48:
ACCEPT_TOKEN(anon_sym_CR);
if (lookahead == '\n') ADVANCE(42);
if (lookahead == '\r') ADVANCE(48);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(118);
END_STATE();
case 49:
ACCEPT_TOKEN(anon_sym_CR);
if (lookahead == '\n') ADVANCE(43);
if (lookahead == '\r') ADVANCE(49);
END_STATE();
case 50:
ACCEPT_TOKEN(anon_sym_CR);
if (lookahead == '\n') ADVANCE(44);
if (lookahead == '\r') ADVANCE(50);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(119);
END_STATE();
case 51:
ACCEPT_TOKEN(anon_sym_CR);
if (lookahead == '\n') ADVANCE(45);
if (lookahead == '\r') ADVANCE(51);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(120);
END_STATE();
case 52:
ACCEPT_TOKEN(anon_sym_CR);
if (lookahead == '\n') ADVANCE(46);
if (lookahead == '\r') ADVANCE(52);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(121);
END_STATE();
case 53:
ACCEPT_TOKEN(anon_sym_CR);
if (lookahead == '\n') ADVANCE(47);
if (lookahead == '\r') ADVANCE(53);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(122);
END_STATE();
case 54:
ACCEPT_TOKEN(anon_sym_BANG);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 55:
ACCEPT_TOKEN(anon_sym_DOLLAR);
END_STATE();
case 56:
ACCEPT_TOKEN(anon_sym_LPAREN);
END_STATE();
case 57:
ACCEPT_TOKEN(anon_sym_LPAREN);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '$' &&
lookahead != '\\') ADVANCE(89);
END_STATE();
case 58:
ACCEPT_TOKEN(anon_sym_RPAREN);
END_STATE();
case 59:
ACCEPT_TOKEN(anon_sym_end);
END_STATE();
case 60:
ACCEPT_TOKEN(anon_sym_end);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 61:
ACCEPT_TOKEN(sym_integer);
if (lookahead == '.') ADVANCE(141);
if (lookahead == '<') ADVANCE(108);
if (lookahead == '>') ADVANCE(109);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
if (!sym_word_character_set_2(lookahead)) ADVANCE(142);
END_STATE();
case 62:
ACCEPT_TOKEN(sym_integer);
if (lookahead == '.') ADVANCE(141);
if (lookahead == '<') ADVANCE(108);
if (lookahead == '>') ADVANCE(110);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
if (!sym_word_character_set_2(lookahead)) ADVANCE(142);
END_STATE();
case 63:
ACCEPT_TOKEN(sym_integer);
if (lookahead == '.') ADVANCE(141);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 64:
ACCEPT_TOKEN(sym_integer);
if (lookahead == '.') ADVANCE(146);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '$' &&
(lookahead < '\'' || '*' < lookahead) &&
lookahead != ',' &&
lookahead != '\\' &&
lookahead != '{' &&
lookahead != '}') ADVANCE(147);
END_STATE();
case 65:
ACCEPT_TOKEN(sym_integer);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
END_STATE();
case 66:
ACCEPT_TOKEN(sym_float);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(66);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 67:
ACCEPT_TOKEN(sym_float);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(67);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '$' &&
(lookahead < '\'' || '*' < lookahead) &&
lookahead != ',' &&
lookahead != '\\' &&
lookahead != '{' &&
lookahead != '}') ADVANCE(147);
END_STATE();
case 68:
ACCEPT_TOKEN(anon_sym_case);
END_STATE();
case 69:
ACCEPT_TOKEN(anon_sym_case);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 70:
ACCEPT_TOKEN(anon_sym_in);
END_STATE();
case 71:
ACCEPT_TOKEN(anon_sym_in);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 72:
ACCEPT_TOKEN(anon_sym_if);
END_STATE();
case 73:
ACCEPT_TOKEN(anon_sym_if);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 74:
ACCEPT_TOKEN(anon_sym_else);
END_STATE();
case 75:
ACCEPT_TOKEN(anon_sym_else);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 76:
ACCEPT_TOKEN(sym_comment);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(76);
END_STATE();
case 77:
ACCEPT_TOKEN(sym_variable_name);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(77);
END_STATE();
case 78:
ACCEPT_TOKEN(anon_sym_DOT_DOT);
END_STATE();
case 79:
ACCEPT_TOKEN(anon_sym_DOT_DOT);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 80:
ACCEPT_TOKEN(anon_sym_LBRACK);
END_STATE();
case 81:
ACCEPT_TOKEN(anon_sym_RBRACK);
END_STATE();
case 82:
ACCEPT_TOKEN(anon_sym_LBRACE);
END_STATE();
case 83:
ACCEPT_TOKEN(anon_sym_COMMA);
END_STATE();
case 84:
ACCEPT_TOKEN(anon_sym_COMMA);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 85:
ACCEPT_TOKEN(anon_sym_RBRACE);
END_STATE();
case 86:
ACCEPT_TOKEN(anon_sym_DQUOTE);
END_STATE();
case 87:
ACCEPT_TOKEN(aux_sym_double_quote_string_token1);
if (lookahead == '\n') ADVANCE(89);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '$' &&
lookahead != '\\') ADVANCE(87);
END_STATE();
case 88:
ACCEPT_TOKEN(aux_sym_double_quote_string_token1);
if (lookahead == '#') ADVANCE(87);
if (lookahead == '(') ADVANCE(57);
if (sym_brace_word_character_set_1(lookahead)) ADVANCE(88);
if (lookahead != 0 &&
(lookahead < '"' || '$' < lookahead) &&
lookahead != '\\') ADVANCE(89);
END_STATE();
case 89:
ACCEPT_TOKEN(aux_sym_double_quote_string_token1);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '$' &&
lookahead != '\\') ADVANCE(89);
END_STATE();
case 90:
ACCEPT_TOKEN(anon_sym_SQUOTE);
END_STATE();
case 91:
ACCEPT_TOKEN(aux_sym_single_quote_string_token1);
if (lookahead == '\n') ADVANCE(93);
if (lookahead != 0 &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(91);
END_STATE();
case 92:
ACCEPT_TOKEN(aux_sym_single_quote_string_token1);
if (lookahead == '#') ADVANCE(91);
if (sym_brace_word_character_set_1(lookahead)) ADVANCE(92);
if (lookahead != 0 &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(93);
END_STATE();
case 93:
ACCEPT_TOKEN(aux_sym_single_quote_string_token1);
if (lookahead != 0 &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(93);
END_STATE();
case 94:
ACCEPT_TOKEN(sym_escape_sequence);
END_STATE();
case 95:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(94);
END_STATE();
case 96:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(95);
END_STATE();
case 97:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(94);
END_STATE();
case 98:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(97);
END_STATE();
case 99:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(98);
END_STATE();
case 100:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(99);
END_STATE();
case 101:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(100);
END_STATE();
case 102:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(101);
END_STATE();
case 103:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(102);
END_STATE();
case 104:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(103);
END_STATE();
case 105:
ACCEPT_TOKEN(sym_escape_sequence);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
END_STATE();
case 106:
ACCEPT_TOKEN(sym_stream_redirect);
END_STATE();
case 107:
ACCEPT_TOKEN(sym_direction);
END_STATE();
case 108:
ACCEPT_TOKEN(sym_direction);
if (lookahead == '&') ADVANCE(29);
END_STATE();
case 109:
ACCEPT_TOKEN(sym_direction);
if (lookahead == '&') ADVANCE(29);
if (lookahead == '>') ADVANCE(111);
if (lookahead == '?') ADVANCE(107);
END_STATE();
case 110:
ACCEPT_TOKEN(sym_direction);
if (lookahead == '&') ADVANCE(29);
if (lookahead == '>') ADVANCE(111);
if (lookahead == '?') ADVANCE(107);
if (lookahead == '|') ADVANCE(37);
END_STATE();
case 111:
ACCEPT_TOKEN(sym_direction);
if (lookahead == '&') ADVANCE(29);
if (lookahead == '?') ADVANCE(107);
END_STATE();
case 112:
ACCEPT_TOKEN(sym_direction);
if (lookahead == '>') ADVANCE(113);
if (lookahead == '?') ADVANCE(107);
END_STATE();
case 113:
ACCEPT_TOKEN(sym_direction);
if (lookahead == '?') ADVANCE(107);
END_STATE();
case 114:
ACCEPT_TOKEN(anon_sym_POUND);
END_STATE();
case 115:
ACCEPT_TOKEN(anon_sym_POUND);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 116:
ACCEPT_TOKEN(sym_home_dir_expansion);
END_STATE();
case 117:
ACCEPT_TOKEN(sym_glob);
if (lookahead == '*') ADVANCE(117);
END_STATE();
case 118:
ACCEPT_TOKEN(sym_word);
if (lookahead == '\n') ADVANCE(42);
if (lookahead == '\r') ADVANCE(48);
if (lookahead == '!') ADVANCE(54);
if (lookahead == '#') ADVANCE(142);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == 'i') ADVANCE(135);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(118);
if (lookahead != 0 &&
(lookahead < '\t' || '\f' < lookahead) &&
(lookahead < ' ' || '$' < lookahead) &&
(lookahead < '&' || '*' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(142);
END_STATE();
case 119:
ACCEPT_TOKEN(sym_word);
if (lookahead == '\n') ADVANCE(44);
if (lookahead == '\r') ADVANCE(50);
if (lookahead == '!') ADVANCE(54);
if (lookahead == '#') ADVANCE(142);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == 'e') ADVANCE(136);
if (lookahead == 'i') ADVANCE(135);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(119);
if (lookahead != 0 &&
(lookahead < '\t' || '\f' < lookahead) &&
(lookahead < ' ' || '$' < lookahead) &&
(lookahead < '&' || '*' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(142);
END_STATE();
case 120:
ACCEPT_TOKEN(sym_word);
if (lookahead == '\n') ADVANCE(45);
if (lookahead == '\r') ADVANCE(51);
if (lookahead == '!') ADVANCE(54);
if (lookahead == '#') ADVANCE(142);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == 'e') ADVANCE(137);
if (lookahead == 'i') ADVANCE(135);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(120);
if (lookahead != 0 &&
(lookahead < '\t' || '\f' < lookahead) &&
(lookahead < ' ' || '$' < lookahead) &&
(lookahead < '&' || '*' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(142);
END_STATE();
case 121:
ACCEPT_TOKEN(sym_word);
if (lookahead == '\n') ADVANCE(46);
if (lookahead == '\r') ADVANCE(52);
if (lookahead == '#') ADVANCE(142);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == '2') ADVANCE(62);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(121);
if (!sym_word_character_set_3(lookahead)) ADVANCE(142);
END_STATE();
case 122:
ACCEPT_TOKEN(sym_word);
if (lookahead == '\n') ADVANCE(47);
if (lookahead == '\r') ADVANCE(53);
if (lookahead == '#') ADVANCE(142);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(122);
if (!sym_word_character_set_3(lookahead)) ADVANCE(142);
END_STATE();
case 123:
ACCEPT_TOKEN(sym_word);
if (lookahead == '!') ADVANCE(54);
if (lookahead == '#') ADVANCE(142);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == 'c') ADVANCE(130);
if (lookahead == 'e') ADVANCE(137);
if (lookahead == 'i') ADVANCE(135);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(123);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
(lookahead < ' ' || '$' < lookahead) &&
(lookahead < '&' || '*' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(142);
END_STATE();
case 124:
ACCEPT_TOKEN(sym_word);
if (lookahead == '!') ADVANCE(54);
if (lookahead == '#') ADVANCE(142);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == 'e') ADVANCE(137);
if (lookahead == 'i') ADVANCE(135);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(124);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
(lookahead < ' ' || '$' < lookahead) &&
(lookahead < '&' || '*' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(142);
END_STATE();
case 125:
ACCEPT_TOKEN(sym_word);
if (lookahead == '!') ADVANCE(54);
if (lookahead == '#') ADVANCE(142);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == 'i') ADVANCE(135);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(125);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
(lookahead < ' ' || '$' < lookahead) &&
(lookahead < '&' || '*' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(142);
END_STATE();
case 126:
ACCEPT_TOKEN(sym_word);
if (lookahead == '!') ADVANCE(54);
if (lookahead == '#') ADVANCE(115);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (lookahead == ',') ADVANCE(84);
if (lookahead == '.') ADVANCE(129);
if (lookahead == '2') ADVANCE(62);
if (lookahead == 'c') ADVANCE(130);
if (lookahead == 'e') ADVANCE(136);
if (lookahead == 'i') ADVANCE(134);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(126);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
(lookahead < ' ' || '$' < lookahead) &&
(lookahead < '&' || '*' < lookahead) &&
lookahead != ';' &&
lookahead != '<' &&
lookahead != '>' &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(142);
END_STATE();
case 127:
ACCEPT_TOKEN(sym_word);
if (lookahead == '#') ADVANCE(142);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(127);
if (!sym_word_character_set_4(lookahead)) ADVANCE(142);
END_STATE();
case 128:
ACCEPT_TOKEN(sym_word);
if (lookahead == '#') ADVANCE(115);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(140);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) ADVANCE(128);
if (!sym_word_character_set_4(lookahead)) ADVANCE(142);
END_STATE();
case 129:
ACCEPT_TOKEN(sym_word);
if (lookahead == '.') ADVANCE(79);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 130:
ACCEPT_TOKEN(sym_word);
if (lookahead == 'a') ADVANCE(138);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 131:
ACCEPT_TOKEN(sym_word);
if (lookahead == 'd') ADVANCE(60);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 132:
ACCEPT_TOKEN(sym_word);
if (lookahead == 'e') ADVANCE(69);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 133:
ACCEPT_TOKEN(sym_word);
if (lookahead == 'e') ADVANCE(75);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 134:
ACCEPT_TOKEN(sym_word);
if (lookahead == 'f') ADVANCE(73);
if (lookahead == 'n') ADVANCE(71);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 135:
ACCEPT_TOKEN(sym_word);
if (lookahead == 'f') ADVANCE(73);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 136:
ACCEPT_TOKEN(sym_word);
if (lookahead == 'l') ADVANCE(139);
if (lookahead == 'n') ADVANCE(131);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 137:
ACCEPT_TOKEN(sym_word);
if (lookahead == 'n') ADVANCE(131);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 138:
ACCEPT_TOKEN(sym_word);
if (lookahead == 's') ADVANCE(132);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 139:
ACCEPT_TOKEN(sym_word);
if (lookahead == 's') ADVANCE(133);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 140:
ACCEPT_TOKEN(sym_word);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 141:
ACCEPT_TOKEN(sym_word);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(66);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 142:
ACCEPT_TOKEN(sym_word);
if (!sym_word_character_set_1(lookahead)) ADVANCE(142);
END_STATE();
case 143:
ACCEPT_TOKEN(sym_brace_word);
if (lookahead == '\n') ADVANCE(147);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '$' &&
(lookahead < '\'' || '*' < lookahead) &&
lookahead != ',' &&
lookahead != '\\' &&
lookahead != '{' &&
lookahead != '}') ADVANCE(143);
END_STATE();
case 144:
ACCEPT_TOKEN(sym_brace_word);
if (lookahead == '#') ADVANCE(143);
if (lookahead == '+' ||
lookahead == '-') ADVANCE(145);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
if (sym_brace_word_character_set_1(lookahead)) ADVANCE(144);
if (lookahead != 0 &&
(lookahead < '"' || '$' < lookahead) &&
(lookahead < '\'' || ',' < lookahead) &&
lookahead != '\\' &&
lookahead != '{' &&
lookahead != '}') ADVANCE(147);
END_STATE();
case 145:
ACCEPT_TOKEN(sym_brace_word);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '$' &&
(lookahead < '\'' || '*' < lookahead) &&
lookahead != ',' &&
lookahead != '\\' &&
lookahead != '{' &&
lookahead != '}') ADVANCE(147);
END_STATE();
case 146:
ACCEPT_TOKEN(sym_brace_word);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(67);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '$' &&
(lookahead < '\'' || '*' < lookahead) &&
lookahead != ',' &&
lookahead != '\\' &&
lookahead != '{' &&
lookahead != '}') ADVANCE(147);
END_STATE();
case 147:
ACCEPT_TOKEN(sym_brace_word);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '$' &&
(lookahead < '\'' || '*' < lookahead) &&
lookahead != ',' &&
lookahead != '\\' &&
lookahead != '{' &&
lookahead != '}') ADVANCE(147);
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
if (lookahead == 'a') ADVANCE(1);
if (lookahead == 'b') ADVANCE(2);
if (lookahead == 'c') ADVANCE(3);
if (lookahead == 'f') ADVANCE(4);
if (lookahead == 'n') ADVANCE(5);
if (lookahead == 'o') ADVANCE(6);
if (lookahead == 'r') ADVANCE(7);
if (lookahead == 's') ADVANCE(8);
if (lookahead == 'w') ADVANCE(9);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ' ||
lookahead == 133 ||
lookahead == 160 ||
lookahead == 5760 ||
(8192 <= lookahead && lookahead <= 8202) ||
lookahead == 8232 ||
lookahead == 8233 ||
lookahead == 8239 ||
lookahead == 8287 ||
lookahead == 12288) SKIP(0)
END_STATE();
case 1:
if (lookahead == 'n') ADVANCE(10);
END_STATE();
case 2:
if (lookahead == 'e') ADVANCE(11);
if (lookahead == 'r') ADVANCE(12);
END_STATE();
case 3:
if (lookahead == 'o') ADVANCE(13);
END_STATE();
case 4:
if (lookahead == 'o') ADVANCE(14);
if (lookahead == 'u') ADVANCE(15);
END_STATE();
case 5:
if (lookahead == 'o') ADVANCE(16);
END_STATE();
case 6:
if (lookahead == 'r') ADVANCE(17);
END_STATE();
case 7:
if (lookahead == 'e') ADVANCE(18);
END_STATE();
case 8:
if (lookahead == 'w') ADVANCE(19);
END_STATE();
case 9:
if (lookahead == 'h') ADVANCE(20);
END_STATE();
case 10:
if (lookahead == 'd') ADVANCE(21);
END_STATE();
case 11:
if (lookahead == 'g') ADVANCE(22);
END_STATE();
case 12:
if (lookahead == 'e') ADVANCE(23);
END_STATE();
case 13:
if (lookahead == 'n') ADVANCE(24);
END_STATE();
case 14:
if (lookahead == 'r') ADVANCE(25);
END_STATE();
case 15:
if (lookahead == 'n') ADVANCE(26);
END_STATE();
case 16:
if (lookahead == 't') ADVANCE(27);
END_STATE();
case 17:
ACCEPT_TOKEN(anon_sym_or);
END_STATE();
case 18:
if (lookahead == 't') ADVANCE(28);
END_STATE();
case 19:
if (lookahead == 'i') ADVANCE(29);
END_STATE();
case 20:
if (lookahead == 'i') ADVANCE(30);
END_STATE();
case 21:
ACCEPT_TOKEN(anon_sym_and);
END_STATE();
case 22:
if (lookahead == 'i') ADVANCE(31);
END_STATE();
case 23:
if (lookahead == 'a') ADVANCE(32);
END_STATE();
case 24:
if (lookahead == 't') ADVANCE(33);
END_STATE();
case 25:
ACCEPT_TOKEN(anon_sym_for);
END_STATE();
case 26:
if (lookahead == 'c') ADVANCE(34);
END_STATE();
case 27:
ACCEPT_TOKEN(anon_sym_not);
END_STATE();
case 28:
if (lookahead == 'u') ADVANCE(35);
END_STATE();
case 29:
if (lookahead == 't') ADVANCE(36);
END_STATE();
case 30:
if (lookahead == 'l') ADVANCE(37);
END_STATE();
case 31:
if (lookahead == 'n') ADVANCE(38);
END_STATE();
case 32:
if (lookahead == 'k') ADVANCE(39);
END_STATE();
case 33:
if (lookahead == 'i') ADVANCE(40);
END_STATE();
case 34:
if (lookahead == 't') ADVANCE(41);
END_STATE();
case 35:
if (lookahead == 'r') ADVANCE(42);
END_STATE();
case 36:
if (lookahead == 'c') ADVANCE(43);
END_STATE();
case 37:
if (lookahead == 'e') ADVANCE(44);
END_STATE();
case 38:
ACCEPT_TOKEN(anon_sym_begin);
END_STATE();
case 39:
ACCEPT_TOKEN(sym_break);
END_STATE();
case 40:
if (lookahead == 'n') ADVANCE(45);
END_STATE();
case 41:
if (lookahead == 'i') ADVANCE(46);
END_STATE();
case 42:
if (lookahead == 'n') ADVANCE(47);
END_STATE();
case 43:
if (lookahead == 'h') ADVANCE(48);
END_STATE();
case 44:
ACCEPT_TOKEN(anon_sym_while);
END_STATE();
case 45:
if (lookahead == 'u') ADVANCE(49);
END_STATE();
case 46:
if (lookahead == 'o') ADVANCE(50);
END_STATE();
case 47:
ACCEPT_TOKEN(anon_sym_return);
END_STATE();
case 48:
ACCEPT_TOKEN(anon_sym_switch);
END_STATE();
case 49:
if (lookahead == 'e') ADVANCE(51);
END_STATE();
case 50:
if (lookahead == 'n') ADVANCE(52);
END_STATE();
case 51:
ACCEPT_TOKEN(sym_continue);
END_STATE();
case 52:
ACCEPT_TOKEN(anon_sym_function);
END_STATE();
default:
return false;
}
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
{0,1},{31},{3},{3},{3},{3},{3},{4},{4},{4},{4},{4},{4},{4},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},
{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{31},{7},{7},{7},{8},
{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{8},{9},{9},{9},{9},{9},{9},{9},
{5},{5},{5},{5},{3},{3},{4},{4},{31},{31},{5,2},{5,2},{5,2},{5,2},{5,2},{5,3},{5,2},{7},{5,3},{5,2},{5,2},{5,3},{5,3},
{6},{5,3},{6},{5,3},{5,3},{5,3},{6},{5,3},{6},{5,3},{5,3},{5,3},{5,3},{6},{6},{6},{5,3},{5,3},{5,3},{5,3},{8},{5},{5},
{5},{11},{11},{12},{12},{6,2},{6,2},{6,2},{12},{11},{6,2},{11},{12},{6,2},{11},{11},{12},{10},{6,3},{6,2},{6,2},{6,2},
{6,3},{6,3},{6,3},{10},{10},{12},{10},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},
{6},{6},{1,2},{1,2},{12},{1,2},{1,2},{1,2},{1,3},{1,2},{1,2},{1,3},{1,3},{1,2},{1,3},{1},{1},{1,3},{1,3},{32},{1,3},
{1,3},{1},{1},{1},{1},{1},{1},{1},{32},{1},{32},{32},{1},{1,3},{32},{1},{32},{1},{1},{1},{32},{1,3},{1},{32},{1},{1},
{1},{32},{32},{1},{1},{1},{1},{32},{1,3},{1},{32},{1,3},{32},{32},{1,3},{1,3},{1,3},{1,3},{32},{1,3},{1},{1},{1},{1},
{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},
{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{1},{32},{32},{32,4},{32,4},{32,4},{32,4},{32,4},{13},{13},{13},{13},{13},
{13},{13},{2,2},{13},{2,2},{13},{13},{2,2},{2,2},{2,2},{13},{32,4},{13},{32,4},{32,4},{13},{2,2},{32},{13,4},{32},
{32},{32},{13,4},{32},{32},{32},{2,3},{2,3},{32},{2,3},{13,4},{13,4},{13,4},{2,3},{2,2},{32},{32},{2,2},{32},{32},
{2,3},{2,3},{13,4},{2,3},{13,4},{2,3},{2},{2,3},{2,3},{2,3},{2,3},{2,3},{2,3},{2,3},{2,3},{13,4},{2,3},{32},{13},
{32,5},{32,5},{32},{32,5},{2},{32,5},{32,5},{13},{13},{13},{32,5},{32},{32},{15},{32},{32},{15},{14},{14},{15},{14},
{14},{32,6},{15},{15},{15},{15},{15},{15},{15},{32,6},{14},{32,6},{15},{15},{14},{15},{14},{32,5},{32,5},{14},{32},
{32,6},{32,6},{32,6},{32,6},{32},{14},{14},{32,6},{32,6},{32},{32},{32,6},{32},{32,6},{32,6},{32},{32},{32,6},{32,6},
{32},{32},{32,6},{32},{14},{14},{14},{32},{32},{14},{32},{32},{32},{32},{32},{32},{32},{32},{32},{32},{32},{32},{32},
{14},{32},{32},{32},{32},{32},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
{
1,1,1,1,1,1,1,1,1,1,1,[14]=1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,3,[36]=1,1,1,1,1,1,1,[44]=1,[46]=1,1,1,1,1,1,
[53]=1,1,1,
},
{
[56]=435,244,244,244,[62]=244,96,244,244,244,[68]=244,244,244,[73]=244,96,[78]=96,96,96,244,[83]=99,78,78,[89]=26,
[0]=5,7,9,9,[9]=11,11,11,11,11,13,13,15,17,[19]=19,[21]=7,7,21,23,[26]=25,25,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=256,256,256,[61]=6,256,96,256,256,256,[68]=256,256,256,346,437,256,96,[78]=96,96,96,256,[83]=99,78,78,[95]=6,346,
[1]=7,9,9,[9]=43,43,43,43,43,13,13,15,17,[19]=19,45,7,7,21,23,[26]=47,47,27,[30]=29,31,49,33,3,[37]=35,35,37,[42]=39,
[44]=41,[46]=7,[50]=7,7,
},
{
[57]=256,256,256,[61]=2,256,96,256,256,256,[68]=256,256,256,350,431,256,96,[78]=96,96,96,256,[83]=99,78,78,[95]=2,350,
[1]=7,9,9,[9]=51,51,51,51,51,13,13,15,17,[19]=19,53,7,7,21,23,[26]=47,47,27,[30]=29,31,49,33,3,[37]=35,35,37,[42]=39,
[44]=41,[46]=7,[50]=7,7,
},
{
[57]=256,256,256,[61]=5,256,96,256,256,256,[68]=256,256,256,[73]=256,96,[78]=96,96,96,256,[83]=99,78,78,[95]=5,[1]=7,
9,9,[9]=55,55,55,55,55,13,13,15,17,[19]=19,57,7,7,21,23,[26]=47,47,27,[30]=29,31,57,33,3,[37]=35,35,37,[42]=39,
[44]=41,[46]=7,[50]=7,7,
},
{
[57]=256,256,256,[61]=6,256,96,256,256,256,[68]=256,256,256,[73]=256,96,[78]=96,96,96,256,[83]=99,78,78,[95]=6,[1]=7,
9,9,[9]=43,43,43,43,43,13,13,15,17,[19]=19,59,7,7,21,23,[26]=47,47,27,[30]=29,31,59,33,3,[37]=35,35,37,[42]=39,
[44]=41,[46]=7,[50]=7,7,
},
{
[57]=256,256,256,[61]=6,256,96,256,256,256,[68]=256,256,256,[73]=256,96,[78]=96,96,96,256,[83]=99,78,78,[95]=6,[1]=61,
64,64,[9]=67,67,67,67,67,70,70,73,76,[19]=79,82,61,61,84,87,[26]=90,90,93,[30]=96,99,82,102,3,[37]=105,105,108,
[42]=111,[44]=114,[46]=61,[50]=61,61,
},
{
[57]=235,235,235,[61]=13,235,96,235,235,235,[68]=235,235,235,[73]=235,96,[78]=96,96,96,235,[83]=99,78,78,[95]=13,
[1]=7,9,9,[9]=117,117,117,117,117,13,13,15,17,[19]=19,119,7,7,21,23,[26]=121,121,27,[30]=29,31,[33]=33,3,[37]=35,35,
37,[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=235,235,235,[61]=9,235,96,235,235,235,[68]=235,235,235,[73]=235,96,[78]=96,96,96,235,[83]=99,78,78,[95]=9,[1]=7,
9,9,[9]=123,123,123,123,123,13,13,15,17,[19]=19,125,7,7,21,23,[26]=121,121,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=235,235,235,[61]=10,235,96,235,235,235,[68]=235,235,235,[73]=235,96,[78]=96,96,96,235,[83]=99,78,78,[95]=10,
[1]=7,9,9,[9]=127,127,127,127,127,13,13,15,17,[19]=19,129,7,7,21,23,[26]=121,121,27,[30]=29,31,[33]=33,3,[37]=35,35,
37,[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=235,235,235,[61]=10,235,96,235,235,235,[68]=235,235,235,[73]=235,96,[78]=96,96,96,235,[83]=99,78,78,[95]=10,
[1]=61,64,64,[9]=131,131,131,131,131,70,70,73,76,[19]=79,82,61,61,84,87,[26]=134,134,93,[30]=96,99,[33]=102,3,
[37]=105,105,108,[42]=111,[44]=114,[46]=61,[50]=61,61,
},
{
[57]=235,235,235,[61]=10,235,96,235,235,235,[68]=235,235,235,[73]=235,96,[78]=96,96,96,235,[83]=99,78,78,[95]=10,
[1]=7,9,9,[9]=127,127,127,127,127,13,13,15,17,[19]=19,137,7,7,21,23,[26]=121,121,27,[30]=29,31,[33]=33,3,[37]=35,35,
37,[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=235,235,235,[61]=11,235,96,235,235,235,[68]=235,235,235,[73]=235,96,[78]=96,96,96,235,[83]=99,78,78,[95]=11,
[1]=7,9,9,[9]=139,139,139,139,139,13,13,15,17,[19]=19,141,7,7,21,23,[26]=121,121,27,[30]=29,31,[33]=33,3,[37]=35,35,
37,[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=235,235,235,[61]=10,235,96,235,235,235,[68]=235,235,235,[73]=235,96,[78]=96,96,96,235,[83]=99,78,78,[95]=10,
[1]=7,9,9,[9]=127,127,127,127,127,13,13,15,17,[19]=19,143,7,7,21,23,[26]=121,121,27,[30]=29,31,[33]=33,3,[37]=35,35,
37,[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=209,209,209,[62]=209,96,209,209,209,[68]=209,209,209,[73]=209,96,[78]=96,96,96,209,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,147,19,[21]=7,7,21,23,[26]=149,149,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=213,213,213,[62]=213,96,213,213,213,[68]=213,213,213,[73]=213,96,[78]=96,96,96,213,[83]=99,78,78,[89]=17,[1]=7,9,
9,[9]=151,151,151,151,151,13,13,15,17,153,19,[21]=7,7,21,23,[26]=155,155,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=194,194,194,[62]=194,96,194,194,194,[68]=194,194,194,[73]=194,96,[78]=96,96,96,194,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,157,19,[21]=7,7,21,23,[26]=159,159,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=219,219,219,[62]=219,96,219,219,219,[68]=219,219,219,[73]=219,96,[78]=96,96,96,219,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,161,19,[21]=7,7,21,23,[26]=163,163,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=196,196,196,[62]=196,96,196,196,196,[68]=196,196,196,[73]=196,96,[78]=96,96,96,196,[83]=99,78,78,[89]=34,[1]=7,9,
9,[9]=165,165,165,165,165,13,13,15,17,167,19,[21]=7,7,21,23,[26]=169,169,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=212,212,212,[62]=212,96,212,212,212,[68]=212,212,212,[73]=212,96,[78]=96,96,96,212,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,171,19,[21]=7,7,21,23,[26]=173,173,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=190,190,190,[62]=190,96,190,190,190,[68]=190,190,190,[73]=190,96,[78]=96,96,96,190,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,175,19,[21]=7,7,21,23,[26]=177,177,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=190,190,190,[62]=190,96,190,190,190,[68]=190,190,190,[73]=190,96,[78]=96,96,96,190,[83]=99,78,78,[89]=16,[1]=7,9,
9,[9]=179,179,179,179,179,13,13,15,17,175,19,[21]=7,7,21,23,[26]=177,177,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=206,206,206,[62]=206,96,206,206,206,[68]=206,206,206,[73]=206,96,[78]=96,96,96,206,[83]=99,78,78,[89]=20,[1]=7,9,
9,[9]=181,181,181,181,181,13,13,15,17,183,19,[21]=7,7,21,23,[26]=185,185,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=188,188,188,[62]=188,96,188,188,188,[68]=188,188,188,[73]=188,96,[78]=96,96,96,188,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,187,19,[21]=7,7,21,23,[26]=189,189,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=213,213,213,[62]=213,96,213,213,213,[68]=213,213,213,[73]=213,96,[78]=96,96,96,213,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,153,19,[21]=7,7,21,23,[26]=155,155,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=216,216,216,[62]=216,96,216,216,216,[68]=216,216,216,[73]=216,96,[78]=96,96,96,216,[83]=99,78,78,[89]=44,[1]=7,9,
9,[9]=191,191,191,191,191,13,13,15,17,193,19,[21]=7,7,21,23,[26]=195,195,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=244,244,244,[62]=244,96,244,244,244,[68]=244,244,244,[73]=244,96,[78]=96,96,96,244,[83]=99,78,78,[89]=37,[0]=197,
7,9,9,[9]=199,199,199,199,199,13,13,15,17,[19]=19,[21]=7,7,21,23,[26]=25,25,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=191,191,191,[62]=191,96,191,191,191,[68]=191,191,191,[73]=191,96,[78]=96,96,96,191,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,201,19,[21]=7,7,21,23,[26]=203,203,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=191,191,191,[62]=191,96,191,191,191,[68]=191,191,191,[73]=191,96,[78]=96,96,96,191,[83]=99,78,78,[89]=23,[1]=7,9,
9,[9]=205,205,205,205,205,13,13,15,17,201,19,[21]=7,7,21,23,[26]=203,203,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=193,193,193,[62]=193,96,193,193,193,[68]=193,193,193,[73]=193,96,[78]=96,96,96,193,[83]=99,78,78,[89]=27,[1]=7,9,
9,[9]=207,207,207,207,207,13,13,15,17,209,19,[21]=7,7,21,23,[26]=211,211,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=218,218,218,[62]=218,96,218,218,218,[68]=218,218,218,[73]=218,96,[78]=96,96,96,218,[83]=99,78,78,[89]=14,[1]=7,9,
9,[9]=213,213,213,213,213,13,13,15,17,215,19,[21]=7,7,21,23,[26]=217,217,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=211,211,211,[62]=211,96,211,211,211,[68]=211,211,211,[73]=211,96,[78]=96,96,96,211,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,219,19,[21]=7,7,21,23,[26]=221,221,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=243,243,243,[62]=243,96,243,243,243,[68]=243,243,243,[73]=243,96,[78]=96,96,96,243,[83]=99,78,78,[89]=32,[1]=223,
226,226,[9]=229,229,229,229,229,232,232,235,238,241,243,[21]=223,223,246,249,[26]=252,252,255,[30]=258,261,[33]=264,3,
[37]=267,267,270,[42]=273,[44]=276,[46]=223,[50]=223,223,
},
{
[57]=199,199,199,[62]=199,96,199,199,199,[68]=199,199,199,[73]=199,96,[78]=96,96,96,199,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,279,19,[21]=7,7,21,23,[26]=281,281,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=218,218,218,[62]=218,96,218,218,218,[68]=218,218,218,[73]=218,96,[78]=96,96,96,218,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,215,19,[21]=7,7,21,23,[26]=217,217,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=181,181,181,[62]=181,96,181,181,181,[68]=181,181,181,[73]=181,96,[78]=96,96,96,181,[83]=99,78,78,[89]=24,[1]=7,9,
9,[9]=283,283,283,283,283,13,13,15,17,285,19,[21]=7,7,21,23,[26]=287,287,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=182,182,182,[62]=182,96,182,182,182,[68]=182,182,182,[73]=182,96,[78]=96,96,96,182,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,289,19,[21]=7,7,21,23,[26]=291,291,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=244,244,244,[62]=244,96,244,244,244,[68]=244,244,244,[73]=244,96,[78]=96,96,96,244,[83]=99,78,78,[89]=37,[0]=293,
223,226,226,[9]=295,295,295,295,295,232,232,235,238,[19]=243,[21]=223,223,246,249,[26]=298,298,255,[30]=258,261,
[33]=264,3,[37]=267,267,270,[42]=273,[44]=276,[46]=223,[50]=223,223,
},
{
[57]=182,182,182,[62]=182,96,182,182,182,[68]=182,182,182,[73]=182,96,[78]=96,96,96,182,[83]=99,78,78,[89]=33,[1]=7,9,
9,[9]=301,301,301,301,301,13,13,15,17,289,19,[21]=7,7,21,23,[26]=291,291,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=233,233,233,[62]=233,96,233,233,233,[68]=233,233,233,[73]=233,96,[78]=96,96,96,233,[83]=99,78,78,[89]=36,[1]=7,9,
9,[9]=303,303,303,303,303,13,13,15,17,305,19,[21]=7,7,21,23,[26]=307,307,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=211,211,211,[62]=211,96,211,211,211,[68]=211,211,211,[73]=211,96,[78]=96,96,96,211,[83]=99,78,78,[89]=19,[1]=7,9,
9,[9]=309,309,309,309,309,13,13,15,17,219,19,[21]=7,7,21,23,[26]=221,221,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=217,217,217,[62]=217,96,217,217,217,[68]=217,217,217,[73]=217,96,[78]=96,96,96,217,[83]=99,78,78,[89]=43,[1]=7,9,
9,[9]=311,311,311,311,311,13,13,15,17,313,19,[21]=7,7,21,23,[26]=315,315,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=204,204,204,[62]=204,96,204,204,204,[68]=204,204,204,[73]=204,96,[78]=96,96,96,204,[83]=99,78,78,[89]=31,[1]=7,9,
9,[9]=317,317,317,317,317,13,13,15,17,319,19,[21]=7,7,21,23,[26]=321,321,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=222,222,222,[62]=222,96,222,222,222,[68]=222,222,222,[73]=222,96,[78]=96,96,96,222,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,323,19,[21]=7,7,21,23,[26]=325,325,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
{
[57]=217,217,217,[62]=217,96,217,217,217,[68]=217,217,217,[73]=217,96,[78]=96,96,96,217,[83]=99,78,78,[89]=32,[1]=7,9,
9,[9]=145,145,145,145,145,13,13,15,17,313,19,[21]=7,7,21,23,[26]=315,315,27,[30]=29,31,[33]=33,3,[37]=35,35,37,
[42]=39,[44]=41,[46]=7,[50]=7,7,
},
};

static const uint16_t ts_small_parse_table[] = {
24,3,1,34,336,1,16,339,1,17,342,1,19,347,1,23,350,1,24,356,1,28,359,1,30,362,1,31,365,1,33,371,1,39,374,1,42,377,1,44,
99,1,83,330,2,2,3,333,2,14,15,345,2,20,25,353,2,26,27,368,2,37,38,45,2,60,91,78,2,84,85,96,5,63,74,78,79,80,327,6,21,
22,46,50,51,1,245,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,
1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,380,2,20,25,382,2,26,27,45,2,60,91,
78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,245,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,
17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,99,1,83,9,2,2,3,13,2,14,15,35,2,37,
38,382,2,26,27,384,2,20,25,46,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,245,12,57,58,59,62,64,65,66,
68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,
44,386,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,51,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,
50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,
31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,390,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,63,2,60,91,78,2,84,
85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,
19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,392,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,
37,38,388,2,26,27,51,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,
73,81,24,3,1,34,336,1,16,339,1,17,342,1,19,345,1,20,347,1,23,350,1,24,356,1,28,359,1,30,362,1,31,365,1,33,371,1,39,
374,1,42,377,1,44,99,1,83,330,2,2,3,333,2,14,15,368,2,37,38,394,2,26,27,51,2,60,91,78,2,84,85,96,5,63,74,78,79,80,327,
6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,
28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,397,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,51,2,60,
91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,
17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,399,1,20,99,1,83,9,2,2,3,13,2,
14,15,35,2,37,38,388,2,26,27,51,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,
66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,
41,1,44,401,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,51,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,
22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,
1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,403,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,51,2,60,91,78,
2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,
19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,405,1,20,99,1,83,9,2,2,3,13,2,14,15,
35,2,37,38,388,2,26,27,51,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,
69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,
407,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,51,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,
51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,
1,31,33,1,33,37,1,39,39,1,42,41,1,44,409,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,51,2,60,91,78,2,84,85,
96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,
21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,411,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,
38,388,2,26,27,58,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,
81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,413,1,20,
99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,50,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,
12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,
33,37,1,39,39,1,42,41,1,44,415,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,48,2,60,91,78,2,84,85,96,5,63,
74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,
23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,417,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,
26,27,57,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,
1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,419,1,20,99,1,83,
9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,51,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,
59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,
39,39,1,42,41,1,44,421,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,56,2,60,91,78,2,84,85,96,5,63,74,78,79,
80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,
27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,423,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,55,
2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,
16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,425,1,20,99,1,83,9,2,2,3,
13,2,14,15,35,2,37,38,388,2,26,27,70,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,
64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,
1,42,41,1,44,427,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,54,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,
21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,
29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,429,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,53,2,60,91,
78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,24,3,1,34,15,1,16,17,1,
17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,431,1,20,99,1,83,9,2,2,3,13,2,14,
15,35,2,37,38,388,2,26,27,52,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,257,12,57,58,59,62,64,65,66,
68,69,70,73,81,24,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,
44,433,1,20,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,388,2,26,27,51,2,60,91,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,
50,51,1,257,12,57,58,59,62,64,65,66,68,69,70,73,81,23,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,
31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,12,1,60,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,435,2,26,27,78,2,84,85,96,5,63,
74,78,79,80,7,6,21,22,46,50,51,1,260,12,57,58,59,62,64,65,66,68,69,70,73,81,23,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,
23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,3,1,60,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,437,2,26,
27,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,255,12,57,58,59,62,64,65,66,68,69,70,73,81,23,3,1,34,15,1,16,
17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,4,1,60,99,1,83,9,2,2,3,13,2,
14,15,35,2,37,38,437,2,26,27,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,255,12,57,58,59,62,64,65,66,68,69,70,
73,81,22,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,99,1,
83,9,2,2,3,13,2,14,15,35,2,37,38,439,2,26,27,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,189,12,57,58,59,62,
64,65,66,68,69,70,73,81,22,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,33,1,33,37,1,39,39,
1,42,41,1,44,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,441,2,26,27,78,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,
192,12,57,58,59,62,64,65,66,68,69,70,73,81,22,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,29,1,30,31,1,31,
33,1,33,37,1,39,39,1,42,41,1,44,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,443,2,26,27,78,2,84,85,96,5,63,74,78,79,80,7,6,
21,22,46,50,51,1,205,12,57,58,59,62,64,65,66,68,69,70,73,81,22,3,1,34,15,1,16,17,1,17,19,1,19,21,1,23,23,1,24,27,1,28,
29,1,30,31,1,31,33,1,33,37,1,39,39,1,42,41,1,44,99,1,83,9,2,2,3,13,2,14,15,35,2,37,38,445,2,26,27,78,2,84,85,96,5,63,
74,78,79,80,7,6,21,22,46,50,51,1,202,12,57,58,59,62,64,65,66,68,69,70,73,81,16,3,1,34,15,1,16,17,1,17,37,1,39,39,1,42,
41,1,44,449,1,47,451,1,48,80,1,102,99,1,83,122,1,82,35,2,37,38,123,2,84,85,96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,
447,11,4,5,6,7,8,9,10,11,12,13,18,16,3,1,34,458,1,16,461,1,17,467,1,39,470,1,42,473,1,44,476,1,47,479,1,48,79,1,102,
99,1,83,122,1,82,464,2,37,38,123,2,84,85,96,5,63,74,78,79,80,453,6,21,22,46,50,51,1,456,11,4,5,6,7,8,9,10,11,12,13,18,
16,3,1,34,15,1,16,17,1,17,37,1,39,39,1,42,41,1,44,449,1,47,451,1,48,79,1,102,99,1,83,122,1,82,35,2,37,38,123,2,84,85,
96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,482,11,4,5,6,7,8,9,10,11,12,13,18,12,3,1,34,488,1,16,490,1,17,494,1,39,496,1,
42,498,1,44,178,1,83,492,2,37,38,246,2,84,85,177,5,63,74,78,79,80,484,6,21,22,46,50,51,1,486,13,4,5,6,7,8,9,10,11,12,
13,18,47,48,2,3,1,34,500,33,2,3,9,10,11,12,13,14,15,16,17,19,20,21,22,23,24,26,27,28,30,31,32,33,37,38,39,42,44,46,50,
51,1,2,3,1,34,502,33,2,3,9,10,11,12,13,14,15,16,17,19,20,21,22,23,24,26,27,28,30,31,32,33,37,38,39,42,44,46,50,51,1,2,
3,1,34,502,32,2,3,9,10,11,12,13,14,15,16,17,19,20,21,22,23,24,26,27,28,30,31,33,37,38,39,42,44,46,50,51,1,2,3,1,34,
500,32,2,3,9,10,11,12,13,14,15,16,17,19,20,21,22,23,24,26,27,28,30,31,33,37,38,39,42,44,46,50,51,1,3,3,1,34,293,1,0,
241,31,2,3,9,10,11,12,13,14,15,16,17,19,21,22,23,24,26,27,28,30,31,33,37,38,39,42,44,46,50,51,1,2,3,1,34,241,32,2,3,9,
10,11,12,13,14,15,16,17,18,19,21,22,23,24,26,27,28,30,31,33,37,38,39,42,44,46,50,51,1,4,3,1,34,91,1,97,506,2,53,55,
504,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,5,3,1,34,506,1,53,508,1,55,90,1,97,504,
26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,5,3,1,34,508,1,55,512,1,53,92,1,97,510,26,4,
5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,4,3,1,34,92,1,97,512,2,53,55,510,26,4,5,6,7,8,9,
10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,5,3,1,34,516,1,53,518,1,55,92,1,97,514,26,4,5,6,7,8,9,10,
11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,4,3,1,34,523,1,53,93,1,103,521,26,4,5,6,7,8,9,10,11,12,13,16,
17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,3,3,1,34,516,2,53,55,514,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,
39,42,44,46,47,48,50,51,1,2,3,1,34,502,28,2,3,14,15,16,17,19,20,21,22,23,24,25,26,27,28,30,31,33,37,38,39,42,44,46,50,
51,1,4,3,1,34,528,1,53,100,1,103,526,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,3,3,1,
34,532,2,53,55,530,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,3,3,1,34,536,2,53,55,534,
26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,4,3,1,34,528,1,53,100,1,103,538,26,4,5,6,7,
8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,4,3,1,34,528,1,53,93,1,103,540,26,4,5,6,7,8,9,10,11,12,
13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,13,3,1,34,547,1,16,550,1,17,556,1,39,559,1,42,562,1,44,101,1,90,147,
1,83,553,2,37,38,167,2,84,85,545,5,9,10,11,12,13,148,5,63,74,78,79,80,542,6,21,22,46,50,51,1,3,3,1,34,567,1,53,565,26,
4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,13,3,1,34,573,1,16,575,1,17,579,1,39,581,1,42,
583,1,44,107,1,90,147,1,83,577,2,37,38,167,2,84,85,571,5,9,10,11,12,13,148,5,63,74,78,79,80,569,6,21,22,46,50,51,1,3,
3,1,34,587,1,53,585,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,3,3,1,34,591,1,53,589,
26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,3,3,1,34,593,1,53,521,26,4,5,6,7,8,9,10,11,
12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,17,3,1,34,573,1,16,575,1,17,579,1,39,581,1,42,583,1,44,595,1,9,
597,1,10,599,1,11,601,1,12,603,1,13,101,1,90,147,1,83,577,2,37,38,167,2,84,85,148,5,63,74,78,79,80,569,6,21,22,46,50,
51,1,3,3,1,34,607,1,53,605,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,12,3,1,34,614,1,
16,617,1,17,623,1,39,626,1,42,629,1,44,147,1,83,620,2,37,38,109,3,84,85,93,612,5,9,10,11,12,13,148,5,63,74,78,79,80,
609,6,21,22,46,50,51,1,3,3,1,34,634,1,53,632,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,
1,3,3,1,34,638,1,53,636,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,3,3,1,34,642,1,53,
640,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,3,3,1,34,646,1,53,644,26,4,5,6,7,8,9,10,
11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,13,3,1,34,653,1,16,656,1,17,662,1,39,665,1,42,668,1,44,114,1,
94,147,1,83,659,2,37,38,166,2,84,85,651,5,9,10,11,12,13,148,5,63,74,78,79,80,648,6,21,22,46,50,51,1,17,3,1,34,573,1,
16,575,1,17,579,1,39,581,1,42,583,1,44,671,1,9,673,1,10,675,1,11,677,1,12,679,1,13,114,1,94,147,1,83,577,2,37,38,166,
2,84,85,148,5,63,74,78,79,80,569,6,21,22,46,50,51,1,12,3,1,34,573,1,16,575,1,17,579,1,39,581,1,42,583,1,44,147,1,83,
577,2,37,38,109,3,84,85,93,681,5,9,10,11,12,13,148,5,63,74,78,79,80,569,6,21,22,46,50,51,1,3,3,1,34,685,1,53,683,26,4,
5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,3,3,1,34,689,1,53,687,26,4,5,6,7,8,9,10,11,12,13,
16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,3,3,1,34,693,1,53,691,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,
39,42,44,46,47,48,50,51,1,3,3,1,34,697,1,53,695,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,
51,1,2,3,1,34,502,27,2,3,14,15,16,17,19,20,21,22,23,24,26,27,28,30,31,33,37,38,39,42,44,46,50,51,1,2,3,1,34,699,26,4,
5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,50,51,1,2,3,1,34,701,26,4,5,6,7,8,9,10,11,12,13,16,17,18,
21,22,37,38,39,42,44,46,47,48,50,51,1,2,3,1,34,703,26,4,5,6,7,8,9,10,11,12,13,16,17,18,21,22,37,38,39,42,44,46,47,48,
50,51,1,11,3,1,34,573,1,16,575,1,17,579,1,39,581,1,42,583,1,44,147,1,83,577,2,37,38,116,3,84,85,93,148,5,63,74,78,79,
80,569,6,21,22,46,50,51,1,12,3,1,34,573,1,16,575,1,17,579,1,39,581,1,42,583,1,44,115,1,94,147,1,83,577,2,37,38,166,2,
84,85,148,5,63,74,78,79,80,569,6,21,22,46,50,51,1,12,3,1,34,705,1,16,707,1,17,711,1,39,713,1,40,715,1,41,717,1,42,719,
1,44,419,1,99,422,2,86,87,709,5,21,22,46,51,52,378,6,63,74,78,79,80,88,12,3,1,34,705,1,16,707,1,17,711,1,39,713,1,40,
717,1,42,719,1,44,721,1,41,420,1,99,405,2,86,87,709,5,21,22,46,51,52,378,6,63,74,78,79,80,88,4,3,1,34,137,1,97,512,2,
53,55,510,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,5,3,1,34,512,1,53,723,1,55,137,1,97,510,18,9,10,11,
12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,4,3,1,34,129,1,97,506,2,53,55,504,18,9,10,11,12,13,16,17,21,22,37,38,39,
42,44,46,50,51,1,12,3,1,34,705,1,16,707,1,17,711,1,39,713,1,40,717,1,42,719,1,44,725,1,41,409,1,99,410,2,86,87,709,5,
21,22,46,51,52,378,6,63,74,78,79,80,88,11,3,1,34,729,1,16,731,1,17,735,1,39,737,1,42,739,1,44,316,1,83,733,2,37,38,
352,2,84,85,315,5,63,74,78,79,80,727,6,21,22,46,50,51,1,5,3,1,34,506,1,53,723,1,55,130,1,97,504,18,9,10,11,12,13,16,
17,21,22,37,38,39,42,44,46,50,51,1,11,3,1,34,15,1,16,17,1,17,37,1,39,39,1,42,41,1,44,99,1,83,35,2,37,38,124,2,84,85,
96,5,63,74,78,79,80,7,6,21,22,46,50,51,1,12,3,1,34,705,1,16,707,1,17,711,1,39,713,1,40,717,1,42,719,1,44,741,1,41,400,
1,99,399,2,86,87,709,5,21,22,46,51,52,378,6,63,74,78,79,80,88,5,3,1,34,516,1,53,743,1,55,137,1,97,514,18,9,10,11,12,
13,16,17,21,22,37,38,39,42,44,46,50,51,1,11,3,1,34,488,1,16,490,1,17,494,1,39,496,1,42,498,1,44,178,1,83,492,2,37,38,
241,2,84,85,177,5,63,74,78,79,80,484,6,21,22,46,50,51,1,11,3,1,34,573,1,16,575,1,17,579,1,39,581,1,42,583,1,44,147,1,
83,577,2,37,38,103,2,84,85,148,5,63,74,78,79,80,569,6,21,22,46,50,51,1,12,3,1,34,705,1,16,707,1,17,711,1,39,713,1,40,
717,1,42,719,1,44,746,1,41,417,1,99,394,2,86,87,709,5,21,22,46,51,52,378,6,63,74,78,79,80,88,9,3,1,34,573,1,16,575,1,
17,579,1,39,581,1,42,583,1,44,577,2,37,38,155,6,63,74,78,79,80,83,748,7,21,22,46,49,50,51,1,4,3,1,34,750,1,53,142,1,
103,521,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,3,3,1,34,532,2,53,55,530,18,9,10,11,12,13,16,17,21,22,
37,38,39,42,44,46,50,51,1,3,3,1,34,536,2,53,55,534,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,3,3,1,34,
516,2,53,55,514,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,4,3,1,34,753,1,53,142,1,103,540,18,9,10,11,12,
13,16,17,21,22,37,38,39,42,44,46,50,51,1,4,3,1,34,753,1,53,146,1,103,538,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,
46,50,51,1,4,3,1,34,753,1,53,146,1,103,526,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,9,3,1,34,488,1,16,
490,1,17,494,1,39,496,1,42,498,1,44,492,2,37,38,232,6,63,74,78,79,80,83,755,7,21,22,46,49,50,51,1,9,3,1,34,15,1,16,17,
1,17,37,1,39,39,1,42,41,1,44,35,2,37,38,106,6,63,74,78,79,80,83,757,7,21,22,46,49,50,51,1,10,3,1,34,705,1,16,707,1,17,
711,1,39,717,1,42,719,1,44,759,2,40,41,424,2,86,87,709,5,21,22,46,51,52,378,6,63,74,78,79,80,88,9,3,1,34,729,1,16,731,
1,17,735,1,39,737,1,42,739,1,44,733,2,37,38,343,6,63,74,78,79,80,83,761,7,21,22,46,49,50,51,1,3,3,1,34,591,1,53,589,
18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,3,3,1,34,646,1,53,644,18,9,10,11,12,13,16,17,21,22,37,38,39,42,
44,46,50,51,1,3,3,1,34,593,1,53,521,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,3,3,1,34,689,1,53,687,18,9,
10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,3,3,1,34,567,1,53,565,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,
46,50,51,1,3,3,1,34,638,1,53,636,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,3,3,1,34,587,1,53,585,18,9,10,
11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,3,3,1,34,607,1,53,605,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,
50,51,1,3,3,1,34,697,1,53,695,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,3,3,1,34,693,1,53,691,18,9,10,11,
12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,3,3,1,34,642,1,53,640,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,
51,1,3,3,1,34,634,1,53,632,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,3,3,1,34,685,1,53,683,18,9,10,11,12,
13,16,17,21,22,37,38,39,42,44,46,50,51,1,2,3,1,34,763,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,2,3,1,34,
765,18,9,10,11,12,13,16,17,21,22,37,38,39,42,44,46,50,51,1,5,3,1,34,516,1,53,767,1,55,168,1,97,514,13,4,5,6,7,8,9,10,
11,12,13,18,47,48,4,3,1,34,168,1,97,512,2,53,55,510,13,4,5,6,7,8,9,10,11,12,13,18,47,48,8,3,1,34,705,1,16,707,1,17,
711,1,39,717,1,42,719,1,44,770,5,21,22,46,51,52,390,6,63,74,78,79,80,88,4,3,1,34,169,1,97,506,2,53,55,504,13,4,5,6,7,
8,9,10,11,12,13,18,47,48,5,3,1,34,512,1,53,772,1,55,168,1,97,510,13,4,5,6,7,8,9,10,11,12,13,18,47,48,5,3,1,34,506,1,
53,772,1,55,172,1,97,504,13,4,5,6,7,8,9,10,11,12,13,18,47,48,4,3,1,34,774,1,53,174,1,103,521,13,4,5,6,7,8,9,10,11,12,
13,18,47,48,3,3,1,34,516,2,53,55,514,13,4,5,6,7,8,9,10,11,12,13,18,47,48,3,3,1,34,536,2,53,55,534,13,4,5,6,7,8,9,10,
11,12,13,18,47,48,4,3,1,34,777,1,53,180,1,103,526,13,4,5,6,7,8,9,10,11,12,13,18,47,48,4,3,1,34,777,1,53,180,1,103,538,
13,4,5,6,7,8,9,10,11,12,13,18,47,48,3,3,1,34,532,2,53,55,530,13,4,5,6,7,8,9,10,11,12,13,18,47,48,4,3,1,34,777,1,53,
174,1,103,540,13,4,5,6,7,8,9,10,11,12,13,18,47,48,8,3,1,34,153,1,18,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,
783,5,9,10,11,12,13,8,3,1,34,279,1,18,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,3,3,1,34,
607,1,53,605,13,4,5,6,7,8,9,10,11,12,13,18,47,48,3,3,1,34,634,1,53,632,13,4,5,6,7,8,9,10,11,12,13,18,47,48,11,789,1,
16,791,1,17,793,1,21,795,1,34,797,1,36,799,1,38,801,1,42,803,1,44,313,1,75,207,2,76,98,327,4,63,74,79,80,3,3,1,34,685,
1,53,683,13,4,5,6,7,8,9,10,11,12,13,18,47,48,3,3,1,34,646,1,53,644,13,4,5,6,7,8,9,10,11,12,13,18,47,48,8,3,1,34,785,1,
47,787,1,48,805,1,18,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,7,3,1,34,785,1,47,787,1,48,249,1,82,779,2,4,5,
781,3,6,7,8,807,6,9,10,11,12,13,18,8,3,1,34,157,1,18,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,
12,13,8,3,1,34,187,1,18,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,6,3,1,34,785,1,47,787,1,
48,249,1,82,781,3,6,7,8,809,8,4,5,9,10,11,12,13,18,8,3,1,34,201,1,18,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,
783,5,9,10,11,12,13,8,3,1,34,785,1,47,787,1,48,811,1,18,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,11,789,1,
16,791,1,17,793,1,21,795,1,34,797,1,36,801,1,42,803,1,44,813,1,38,313,1,75,203,2,76,98,327,4,63,74,79,80,8,3,1,34,215,
1,18,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,11,789,1,16,791,1,17,793,1,21,795,1,34,797,
1,36,801,1,42,803,1,44,815,1,38,313,1,75,201,2,76,98,327,4,63,74,79,80,11,789,1,16,791,1,17,793,1,21,795,1,34,797,1,
36,801,1,42,803,1,44,817,1,38,313,1,75,197,2,76,98,327,4,63,74,79,80,8,3,1,34,785,1,47,787,1,48,819,1,18,249,1,82,779,
2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,3,3,1,34,638,1,53,636,13,4,5,6,7,8,9,10,11,12,13,18,47,48,11,795,1,34,821,1,16,
824,1,17,827,1,21,830,1,36,833,1,38,835,1,42,838,1,44,313,1,75,201,2,76,98,327,4,63,74,79,80,3,3,1,34,249,1,82,841,13,
4,5,6,7,8,9,10,11,12,13,18,47,48,11,789,1,16,791,1,17,793,1,21,795,1,34,797,1,36,801,1,42,803,1,44,843,1,38,313,1,75,
201,2,76,98,327,4,63,74,79,80,8,3,1,34,219,1,18,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,
7,3,1,34,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,845,6,9,10,11,12,13,18,8,3,1,34,175,1,18,785,1,47,787,1,48,
249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,11,789,1,16,791,1,17,793,1,21,795,1,34,797,1,36,801,1,42,803,1,44,
847,1,38,313,1,75,201,2,76,98,327,4,63,74,79,80,3,3,1,34,591,1,53,589,13,4,5,6,7,8,9,10,11,12,13,18,47,48,8,3,1,34,
785,1,47,787,1,48,849,1,18,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,11,789,1,16,791,1,17,793,1,21,795,1,34,
797,1,36,801,1,42,803,1,44,851,1,38,313,1,75,231,2,76,98,327,4,63,74,79,80,8,3,1,34,171,1,18,785,1,47,787,1,48,249,1,
82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,8,3,1,34,785,1,47,787,1,48,853,1,18,249,1,82,779,2,4,5,781,3,6,7,8,783,5,
9,10,11,12,13,8,3,1,34,161,1,18,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,11,789,1,16,791,
1,17,793,1,21,795,1,34,797,1,36,801,1,42,803,1,44,855,1,38,313,1,75,215,2,76,98,327,4,63,74,79,80,11,789,1,16,791,1,
17,793,1,21,795,1,34,797,1,36,801,1,42,803,1,44,857,1,38,313,1,75,201,2,76,98,327,4,63,74,79,80,8,3,1,34,313,1,18,785,
1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,8,3,1,34,323,1,18,785,1,47,787,1,48,249,1,82,779,2,4,
5,781,3,6,7,8,783,5,9,10,11,12,13,8,3,1,34,147,1,18,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,
13,8,3,1,34,785,1,47,787,1,48,859,1,18,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,11,789,1,16,791,1,17,793,1,
21,795,1,34,797,1,36,801,1,42,803,1,44,861,1,38,313,1,75,223,2,76,98,327,4,63,74,79,80,3,3,1,34,689,1,53,687,13,4,5,6,
7,8,9,10,11,12,13,18,47,48,8,3,1,34,785,1,47,787,1,48,863,1,18,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,11,
789,1,16,791,1,17,793,1,21,795,1,34,797,1,36,801,1,42,803,1,44,865,1,38,313,1,75,201,2,76,98,327,4,63,74,79,80,3,3,1,
34,587,1,53,585,13,4,5,6,7,8,9,10,11,12,13,18,47,48,11,789,1,16,791,1,17,793,1,21,795,1,34,797,1,36,801,1,42,803,1,44,
867,1,38,313,1,75,226,2,76,98,327,4,63,74,79,80,11,789,1,16,791,1,17,793,1,21,795,1,34,797,1,36,801,1,42,803,1,44,869,
1,38,313,1,75,201,2,76,98,327,4,63,74,79,80,3,3,1,34,642,1,53,640,13,4,5,6,7,8,9,10,11,12,13,18,47,48,3,3,1,34,693,1,
53,691,13,4,5,6,7,8,9,10,11,12,13,18,47,48,3,3,1,34,697,1,53,695,13,4,5,6,7,8,9,10,11,12,13,18,47,48,3,3,1,34,567,1,
53,565,13,4,5,6,7,8,9,10,11,12,13,18,47,48,11,789,1,16,791,1,17,793,1,21,795,1,34,797,1,36,801,1,42,803,1,44,871,1,38,
313,1,75,201,2,76,98,327,4,63,74,79,80,3,3,1,34,593,1,53,521,13,4,5,6,7,8,9,10,11,12,13,18,47,48,8,3,1,34,289,1,18,
785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,783,5,9,10,11,12,13,2,3,1,34,873,13,4,5,6,7,8,9,10,11,12,13,18,47,48,
7,3,1,34,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,875,5,9,10,11,12,13,2,3,1,34,873,13,4,5,6,7,8,9,10,11,12,13,
18,47,48,2,3,1,34,873,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,873,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,
877,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,879,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,703,13,4,5,6,7,8,9,
10,11,12,13,18,47,48,2,3,1,34,881,13,4,5,6,7,8,9,10,11,12,13,18,47,48,7,3,1,34,785,1,47,787,1,48,249,1,82,779,2,4,5,
781,3,6,7,8,783,5,9,10,11,12,13,7,3,1,34,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,883,5,9,10,11,12,13,7,3,1,
34,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,885,5,9,10,11,12,13,2,3,1,34,887,13,4,5,6,7,8,9,10,11,12,13,18,47,
48,2,3,1,34,889,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,891,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,893,13,
4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,895,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,897,13,4,5,6,7,8,9,10,11,
12,13,18,47,48,2,3,1,34,897,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,897,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,
1,34,897,13,4,5,6,7,8,9,10,11,12,13,18,47,48,7,3,1,34,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,899,5,9,10,11,
12,13,7,3,1,34,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,901,5,9,10,11,12,13,7,3,1,34,785,1,47,787,1,48,249,1,
82,779,2,4,5,781,3,6,7,8,903,5,9,10,11,12,13,2,3,1,34,897,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,881,13,4,5,6,7,
8,9,10,11,12,13,18,47,48,7,3,1,34,785,1,47,787,1,48,249,1,82,779,2,4,5,781,3,6,7,8,905,5,9,10,11,12,13,2,3,1,34,881,
13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,907,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,909,13,4,5,6,7,8,9,10,
11,12,13,18,47,48,2,3,1,34,873,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,881,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,
3,1,34,911,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,913,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,915,13,4,5,6,
7,8,9,10,11,12,13,18,47,48,2,3,1,34,881,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,917,13,4,5,6,7,8,9,10,11,12,13,
18,47,48,2,3,1,34,919,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,919,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,
921,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,919,13,4,5,6,7,8,9,10,11,12,13,18,47,48,2,3,1,34,919,13,4,5,6,7,8,9,
10,11,12,13,18,47,48,2,3,1,34,919,13,4,5,6,7,8,9,10,11,12,13,18,47,48,9,789,1,16,791,1,17,793,1,21,795,1,34,801,1,42,
803,1,44,314,1,75,923,2,36,38,327,4,63,74,79,80,9,789,1,16,791,1,17,793,1,21,795,1,34,801,1,42,803,1,44,317,1,75,925,
2,36,38,327,4,63,74,79,80,4,795,1,34,927,1,55,279,1,97,516,7,16,17,21,36,38,42,44,4,795,1,34,930,1,55,281,1,97,506,7,
16,17,21,36,38,42,44,4,795,1,34,930,1,55,279,1,97,512,7,16,17,21,36,38,42,44,3,795,1,34,283,1,97,506,8,55,16,17,21,36,
38,42,44,3,795,1,34,279,1,97,512,8,55,16,17,21,36,38,42,44,6,3,1,34,932,1,16,934,1,17,936,1,42,938,2,43,46,295,3,63,
74,100,6,3,1,34,932,1,16,934,1,17,940,1,42,942,2,43,46,288,3,63,74,100,6,3,1,34,932,1,16,934,1,17,944,1,42,946,2,43,
46,294,3,63,74,100,6,3,1,34,932,1,16,934,1,17,948,1,42,950,2,43,46,286,3,63,74,100,6,3,1,34,932,1,16,934,1,17,952,1,
42,946,2,43,46,294,3,63,74,100,6,3,1,34,932,1,16,934,1,17,954,1,42,956,2,43,46,290,3,63,74,100,6,3,1,34,932,1,16,934,
1,17,958,1,42,946,2,43,46,294,3,63,74,100,5,3,1,34,512,1,53,960,1,55,293,1,97,510,5,9,10,11,12,13,6,3,1,34,932,1,16,
934,1,17,962,1,42,946,2,43,46,294,3,63,74,100,5,3,1,34,516,1,53,964,1,55,293,1,97,514,5,9,10,11,12,13,6,3,1,34,967,1,
16,970,1,17,973,1,42,975,2,43,46,294,3,63,74,100,6,3,1,34,932,1,16,934,1,17,978,1,42,946,2,43,46,294,3,63,74,100,5,3,
1,34,506,1,53,960,1,55,291,1,97,504,5,9,10,11,12,13,4,3,1,34,293,1,97,512,2,53,55,510,5,9,10,11,12,13,4,3,1,34,297,1,
97,506,2,53,55,504,5,9,10,11,12,13,6,3,1,34,932,1,16,934,1,17,980,1,42,946,2,43,46,294,3,63,74,100,2,795,1,34,516,8,
55,16,17,21,36,38,42,44,6,3,1,34,932,1,16,934,1,17,982,1,42,984,2,43,46,292,3,63,74,100,2,795,1,34,532,8,55,16,17,21,
36,38,42,44,2,795,1,34,536,8,55,16,17,21,36,38,42,44,6,3,1,34,932,1,16,934,1,17,986,1,42,988,2,43,46,299,3,63,74,100,
3,3,1,34,516,2,53,55,514,5,9,10,11,12,13,2,795,1,34,693,7,16,17,21,36,38,42,44,4,3,1,34,990,1,55,311,1,97,504,5,16,17,
42,43,46,2,795,1,34,591,7,16,17,21,36,38,42,44,2,795,1,34,587,7,16,17,21,36,38,42,44,2,795,1,34,567,7,16,17,21,36,38,
42,44,4,3,1,34,990,1,55,321,1,97,510,5,16,17,42,43,46,2,795,1,34,646,7,16,17,21,36,38,42,44,3,795,1,34,994,1,36,992,6,
16,17,21,38,42,44,2,795,1,34,925,7,16,17,21,36,38,42,44,4,3,1,34,996,1,53,318,1,103,526,5,9,10,11,12,13,4,3,1,34,996,
1,53,318,1,103,538,5,9,10,11,12,13,2,795,1,34,998,7,16,17,21,36,38,42,44,4,3,1,34,996,1,53,322,1,103,540,5,9,10,11,12,
13,4,3,1,34,506,1,55,320,1,97,504,5,16,17,42,43,46,4,3,1,34,512,1,55,321,1,97,510,5,16,17,42,43,46,4,3,1,34,1000,1,55,
321,1,97,514,5,16,17,42,43,46,4,3,1,34,1003,1,53,322,1,103,521,5,9,10,11,12,13,3,3,1,34,532,2,53,55,530,5,9,10,11,12,
13,2,795,1,34,685,7,16,17,21,36,38,42,44,2,795,1,34,634,7,16,17,21,36,38,42,44,3,3,1,34,536,2,53,55,534,5,9,10,11,12,
13,2,795,1,34,1006,7,16,17,21,36,38,42,44,2,795,1,34,697,7,16,17,21,36,38,42,44,3,3,1,34,697,1,53,695,5,9,10,11,12,13,
3,3,1,34,587,1,53,585,5,9,10,11,12,13,3,3,1,34,532,1,55,530,5,16,17,42,43,46,3,3,1,34,689,1,53,687,5,9,10,11,12,13,3,
3,1,34,516,1,55,514,5,16,17,42,43,46,3,3,1,34,642,1,53,640,5,9,10,11,12,13,3,3,1,34,1010,1,31,1008,5,9,10,11,12,13,3,
3,1,34,591,1,53,589,5,9,10,11,12,13,3,3,1,34,638,1,53,636,5,9,10,11,12,13,3,3,1,34,646,1,53,644,5,9,10,11,12,13,3,3,1,
34,685,1,53,683,5,9,10,11,12,13,3,3,1,34,634,1,53,632,5,9,10,11,12,13,3,3,1,34,607,1,53,605,5,9,10,11,12,13,3,3,1,34,
693,1,53,691,5,9,10,11,12,13,3,3,1,34,593,1,53,521,5,9,10,11,12,13,3,3,1,34,536,1,55,534,5,16,17,42,43,46,3,3,1,34,
567,1,53,565,5,9,10,11,12,13,5,795,1,34,1012,1,20,1014,1,32,433,1,72,360,2,71,96,2,3,1,34,644,5,16,17,42,43,46,4,795,
1,34,1016,1,55,348,1,97,516,3,54,40,41,4,795,1,34,1019,1,55,351,1,97,506,3,54,40,41,5,795,1,34,1014,1,32,1021,1,20,
437,1,72,360,2,71,96,4,795,1,34,1019,1,55,348,1,97,512,3,54,40,41,2,3,1,34,1023,5,9,10,11,12,13,3,795,1,34,348,1,97,
512,4,54,55,40,41,3,795,1,34,353,1,97,506,4,54,55,40,41,2,3,1,34,585,5,16,17,42,43,46,2,3,1,34,589,5,16,17,42,43,46,2,
3,1,34,565,5,16,17,42,43,46,2,795,1,34,516,4,54,55,40,41,4,795,1,34,1025,1,20,1027,1,25,363,2,67,92,4,795,1,34,1029,1,
20,1031,1,32,360,2,71,96,5,3,1,34,1034,1,44,1036,1,45,1038,1,46,364,1,101,4,795,1,34,1040,1,20,1042,1,25,362,2,67,92,
4,795,1,34,1027,1,25,1045,1,20,362,2,67,92,5,3,1,34,1047,1,44,1049,1,45,1052,1,46,364,1,101,5,795,1,34,1055,1,16,1057,
1,17,1059,1,35,280,1,74,5,795,1,34,1061,1,16,1063,1,17,1065,1,35,89,1,74,5,3,1,34,1067,1,44,1069,1,45,1071,1,46,377,1,
101,5,795,1,34,1073,1,16,1075,1,17,1077,1,35,173,1,74,5,795,1,34,1079,1,16,1081,1,17,1083,1,35,296,1,74,4,795,1,34,
1087,1,54,380,1,104,1085,2,40,41,5,3,1,34,1036,1,45,1038,1,46,1089,1,44,364,1,101,5,3,1,34,1091,1,44,1093,1,45,1095,1,
46,376,1,101,5,3,1,34,1097,1,44,1099,1,45,1101,1,46,382,1,101,5,3,1,34,1103,1,44,1105,1,45,1107,1,46,371,1,101,5,3,1,
34,1109,1,44,1111,1,45,1113,1,46,361,1,101,5,3,1,34,1036,1,45,1038,1,46,1115,1,44,364,1,101,5,3,1,34,1036,1,45,1038,1,
46,1117,1,44,364,1,101,4,795,1,34,1087,1,54,370,1,104,1119,2,40,41,5,795,1,34,1121,1,16,1123,1,17,1125,1,35,307,1,74,
4,795,1,34,1129,1,54,380,1,104,1127,2,40,41,5,3,1,34,1036,1,45,1038,1,46,1132,1,44,364,1,101,5,3,1,34,1036,1,45,1038,
1,46,1134,1,44,364,1,101,5,795,1,34,1136,1,16,1138,1,17,1140,1,35,134,1,74,5,3,1,34,1142,1,44,1144,1,45,1146,1,46,381,
1,101,5,795,1,34,1148,1,16,1150,1,17,1152,1,35,349,1,74,2,795,1,34,532,4,54,55,40,41,2,795,1,34,536,4,54,55,40,41,4,
795,1,34,1079,1,16,1154,1,35,298,1,74,4,795,1,34,1156,1,40,1159,1,41,389,1,99,2,795,1,34,1127,3,54,40,41,2,795,1,34,
591,3,54,40,41,2,795,1,34,638,3,54,40,41,2,795,1,34,646,3,54,40,41,4,795,1,34,1161,1,40,1163,1,41,416,1,99,4,795,1,34,
1148,1,16,1165,1,35,354,1,74,4,795,1,34,1061,1,16,1167,1,35,88,1,74,2,795,1,34,685,3,54,40,41,2,795,1,34,634,3,54,40,
41,4,795,1,34,1161,1,40,1169,1,41,406,1,99,4,795,1,34,1161,1,40,1169,1,41,389,1,99,2,795,1,34,607,3,54,40,41,4,795,1,
34,1161,1,40,1171,1,41,389,1,99,2,795,1,34,567,3,54,40,41,2,795,1,34,697,3,54,40,41,4,795,1,34,1161,1,40,1173,1,41,
421,1,99,4,795,1,34,1161,1,40,1175,1,41,389,1,99,2,795,1,34,693,3,54,40,41,2,795,1,34,642,3,54,40,41,4,795,1,34,1161,
1,40,1177,1,41,389,1,99,4,795,1,34,1161,1,40,1177,1,41,412,1,99,2,795,1,34,587,3,54,40,41,4,795,1,34,1161,1,40,1179,1,
41,389,1,99,4,795,1,34,1055,1,16,1181,1,35,282,1,74,4,795,1,34,1121,1,16,1183,1,35,319,1,74,4,795,1,34,1136,1,16,1185,
1,35,131,1,74,4,795,1,34,1161,1,40,1187,1,41,389,1,99,4,795,1,34,1161,1,40,1163,1,41,389,1,99,4,795,1,34,1073,1,16,
1189,1,35,171,1,74,4,795,1,34,1161,1,40,1191,1,41,389,1,99,4,795,1,34,1161,1,40,1173,1,41,389,1,99,4,795,1,34,1161,1,
40,1193,1,41,389,1,99,4,795,1,34,1161,1,40,1191,1,41,402,1,99,3,795,1,34,1195,1,37,333,1,77,2,795,1,34,1159,2,40,41,3,
795,1,34,1197,1,37,94,1,77,3,795,1,34,1199,1,37,175,1,77,3,795,1,34,1201,1,37,358,1,77,3,795,1,34,1203,1,37,300,1,77,
3,795,1,34,1205,1,37,145,1,77,3,795,1,34,1207,1,37,305,1,77,2,795,1,34,1021,1,20,2,795,1,34,1209,1,35,2,795,1,34,1211,
1,20,2,795,1,34,1213,1,31,2,795,1,34,1215,1,0,2,795,1,34,1217,1,29,2,795,1,34,1012,1,20,
};

static const uint32_t ts_small_parse_table_map[] = {
0,100,200,300,399,498,597,696,795,894,993,1092,1191,1290,1389,1488,1587,1686,1785,1884,1983,2082,2181,2280,2379,2478,
2577,2672,2767,2862,2954,3046,3138,3230,3300,3370,3440,3500,3539,3578,3616,3654,3694,3732,3771,3812,3853,3892,3933,
3971,4007,4041,4079,4115,4151,4189,4227,4282,4317,4372,4407,4442,4477,4540,4575,4628,4663,4698,4733,4768,4823,4886,
4939,4974,5009,5044,5079,5112,5144,5176,5208,5254,5302,5349,5396,5427,5460,5491,5538,5583,5616,5661,5708,5741,5786,
5831,5878,5918,5948,5976,6004,6032,6062,6092,6122,6162,6202,6244,6284,6311,6338,6365,6392,6419,6446,6473,6500,6527,
6554,6581,6608,6635,6659,6683,6711,6737,6771,6797,6825,6853,6878,6901,6924,6949,6974,6997,7022,7054,7086,7108,7130,
7168,7190,7212,7244,7274,7306,7338,7366,7398,7430,7468,7500,7538,7576,7608,7630,7668,7690,7728,7760,7790,7822,7860,
7882,7914,7952,7984,8016,8048,8086,8124,8156,8188,8220,8252,8290,8312,8344,8382,8404,8442,8480,8502,8524,8546,8568,
8606,8628,8660,8679,8708,8727,8746,8765,8784,8803,8822,8841,8870,8899,8928,8947,8966,8985,9004,9023,9042,9061,9080,
9099,9128,9157,9186,9205,9224,9253,9272,9291,9310,9329,9348,9367,9386,9405,9424,9443,9462,9481,9500,9519,9538,9557,
9589,9621,9640,9659,9678,9695,9712,9734,9756,9778,9800,9822,9844,9866,9886,9908,9928,9950,9972,9992,10010,10028,10050,
10064,10086,10100,10114,10136,10151,10164,10181,10194,10207,10220,10237,10250,10265,10278,10295,10312,10325,10342,
10359,10376,10393,10410,10425,10438,10451,10466,10479,10492,10506,10520,10534,10548,10562,10576,10590,10604,10618,
10632,10646,10660,10674,10688,10702,10716,10730,10747,10758,10773,10788,10805,10820,10831,10844,10857,10868,10879,
10890,10900,10914,10928,10944,10958,10972,10988,11004,11020,11036,11052,11068,11082,11098,11114,11130,11146,11162,
11178,11194,11208,11224,11238,11254,11270,11286,11302,11318,11328,11338,11351,11364,11373,11382,11391,11400,11413,
11426,11439,11448,11457,11470,11483,11492,11505,11514,11523,11536,11549,11558,11567,11580,11593,11602,11615,11628,
11641,11654,11667,11680,11693,11706,11719,11732,11745,11755,11763,11773,11783,11793,11803,11813,11823,11830,11837,
11844,11851,11858,11865,
};

static const TSParseActionEntry ts_parse_actions[] = {
E(0,0),E(1,0),RECOVER(),E(1,0),SHIFT_EXTRA(),E(1,1),R(56,0),E(1,0),S(96),E(1,0),S(74),E(1,0),S(26),E(1,0),S(75),
E(1,0),S(366),E(1,0),S(18),E(1,0),S(139),E(1,0),S(81),E(1,0),S(133),E(1,0),S(244),E(1,0),S(432),E(1,0),S(71),E(1,0),
S(72),E(1,0),S(7),E(1,0),S(118),E(1,0),S(128),E(1,0),S(287),E(1,0),S(372),E(1,0),S(6),E(1,0),S(262),E(1,0),S(256),
E(1,0),S(335),E(1,0),S(2),E(1,0),S(239),E(1,0),S(5),E(1,0),R(71,3,.production_id=16),E(1,0),R(71,4,.production_id=16),
E(2,0),R(95,2),T(96),E(2,0),R(95,2),T(74),E(2,0),R(95,2),T(6),E(2,0),R(95,2),T(75),E(2,0),R(95,2),T(366),E(2,0),
R(95,2),T(18),E(2,0),R(95,2),T(139),E(1,0),R(95,2),E(2,0),R(95,2),T(81),E(2,0),R(95,2),T(133),E(2,0),R(95,2),T(256),
E(2,0),R(95,2),T(432),E(2,0),R(95,2),T(71),E(2,0),R(95,2),T(72),E(2,0),R(95,2),T(7),E(2,0),R(95,2),T(118),E(2,0),
R(95,2),T(128),E(2,0),R(95,2),T(287),E(2,0),R(95,2),T(372),E(1,0),S(13),E(1,0),S(263),E(1,0),S(235),E(1,0),S(9),
E(1,0),R(72,2),E(1,0),S(10),E(1,0),R(72,3),E(2,0),R(95,2),T(10),E(2,0),R(95,2),T(235),E(1,0),S(267),E(1,0),S(11),
E(1,0),S(240),E(1,0),S(273),E(1,0),S(32),E(1,0),S(113),E(1,0),S(209),E(1,0),S(17),E(1,0),S(310),E(1,0),S(213),E(1,0),
S(347),E(1,0),S(194),E(1,0),S(312),E(1,0),S(219),E(1,0),S(34),E(1,0),S(104),E(1,0),S(196),E(1,0),S(154),E(1,0),S(212),
E(1,0),S(357),E(1,0),S(190),E(1,0),S(16),E(1,0),S(20),E(1,0),S(355),E(1,0),S(206),E(1,0),S(393),E(1,0),S(188),E(1,0),
S(44),E(1,0),S(224),E(1,0),S(216),E(1,1),R(56,1),E(1,0),S(37),E(1,0),S(403),E(1,0),S(191),E(1,0),S(23),E(1,0),S(27),
E(1,0),S(411),E(1,0),S(193),E(1,0),S(14),E(1,0),S(102),E(1,0),S(218),E(1,0),S(157),E(1,0),S(211),E(2,0),R(89,2),T(96),
E(2,0),R(89,2),T(74),E(2,0),R(89,2),T(32),E(2,0),R(89,2),T(75),E(2,0),R(89,2),T(366),E(2,0),R(89,2),T(18),E(1,0),
R(89,2),E(2,0),R(89,2),T(139),E(2,0),R(89,2),T(81),E(2,0),R(89,2),T(133),E(2,0),R(89,2),T(243),E(2,0),R(89,2),T(432),
E(2,0),R(89,2),T(71),E(2,0),R(89,2),T(72),E(2,0),R(89,2),T(7),E(2,0),R(89,2),T(118),E(2,0),R(89,2),T(128),E(2,0),
R(89,2),T(287),E(2,0),R(89,2),T(372),E(1,0),S(338),E(1,0),S(199),E(1,0),S(24),E(1,0),S(309),E(1,0),S(181),E(1,0),
S(345),E(1,0),S(182),E(1,1),R(89,2),E(2,0),R(89,2),T(37),E(2,0),R(89,2),T(244),E(1,0),S(33),E(1,0),S(36),E(1,0),
S(330),E(1,0),S(233),E(1,0),S(19),E(1,0),S(43),E(1,0),S(230),E(1,0),S(217),E(1,0),S(31),E(1,0),S(159),E(1,0),S(204),
E(1,0),S(187),E(1,0),S(222),E(2,0),R(91,2),T(96),E(2,0),R(91,2),T(74),E(2,0),R(91,2),T(75),E(2,0),R(91,2),T(366),
E(2,0),R(91,2),T(18),E(2,0),R(91,2),T(139),E(1,0),R(91,2),E(2,0),R(91,2),T(81),E(2,0),R(91,2),T(133),E(2,0),R(91,2),
T(245),E(2,0),R(91,2),T(432),E(2,0),R(91,2),T(71),E(2,0),R(91,2),T(72),E(2,0),R(91,2),T(7),E(2,0),R(91,2),T(118),
E(2,0),R(91,2),T(128),E(2,0),R(91,2),T(287),E(2,0),R(91,2),T(372),E(1,0),R(67,4),E(1,0),S(245),E(1,0),R(67,3),E(1,0),
S(236),E(1,0),S(257),E(1,0),S(276),E(1,0),S(238),E(2,0),R(91,2),T(257),E(1,0),S(242),E(1,0),S(259),E(1,0),S(261),
E(1,0),S(265),E(1,0),S(269),E(1,0),S(237),E(1,0),S(264),E(1,0),S(271),E(1,0),S(272),E(1,0),S(275),E(1,0),S(274),
E(1,0),S(234),E(1,0),S(258),E(1,0),S(254),E(1,0),S(270),E(1,0),S(253),E(1,0),S(252),E(1,0),S(251),E(1,0),S(247),
E(1,0),S(260),E(1,0),S(255),E(1,0),S(189),E(1,0),S(192),E(1,0),S(205),E(1,0),S(202),E(1,0),R(81,1,.production_id=2),
E(1,0),S(122),E(1,0),S(135),E(2,0),R(102,2,.production_id=9),T(96),E(1,0),R(102,2,.production_id=9),E(2,0),
R(102,2,.production_id=9),T(366),E(2,0),R(102,2,.production_id=9),T(18),E(2,0),R(102,2,.production_id=9),T(118),
E(2,0),R(102,2,.production_id=9),T(128),E(2,0),R(102,2,.production_id=9),T(287),E(2,0),R(102,2,.production_id=9),
T(372),E(2,0),R(102,2,.production_id=9),T(122),E(2,0),R(102,2,.production_id=9),T(135),E(1,0),
R(81,2,.production_id=5),E(1,0),S(177),E(1,0),R(65,1),E(1,0),S(368),E(1,0),S(25),E(1,0),S(221),E(1,0),S(140),E(1,0),
S(285),E(1,0),S(375),E(1,0),R(61,2),E(1,0),R(60,2),E(1,0),R(74,2),E(1,1),R(74,2),E(1,1),S(425),E(1,0),R(74,3),E(1,1),
R(74,3),E(1,0),R(97,2),E(1,1),R(97,2),E(2,1),R(97,2),T(425),E(1,0),R(103,2),E(2,1),R(103,2),T(150),E(1,0),R(85,1),
E(1,1),S(150),E(1,0),R(77,2),E(1,1),R(77,2),E(1,0),R(77,3),E(1,1),R(77,3),E(1,0),R(85,1,.production_id=1),E(1,0),
R(84,2),E(2,0),R(90,2,.production_id=11),T(148),E(1,0),R(90,2,.production_id=11),E(2,0),R(90,2,.production_id=11),
T(383),E(2,0),R(90,2,.production_id=11),T(42),E(2,0),R(90,2,.production_id=11),T(156),E(2,0),
R(90,2,.production_id=11),T(127),E(2,0),R(90,2,.production_id=11),T(284),E(2,0),R(90,2,.production_id=11),T(367),
E(1,0),R(63,3),E(1,1),R(63,3),E(1,0),S(148),E(1,0),S(66),E(1,0),S(383),E(1,0),S(42),E(1,0),S(156),E(1,0),S(127),
E(1,0),S(284),E(1,0),S(367),E(1,0),R(63,2),E(1,1),R(63,2),E(1,0),R(63,5),E(1,1),R(63,5),E(1,1),R(103,2),E(1,0),S(69),
E(1,0),S(68),E(1,0),S(67),E(1,0),S(65),E(1,0),S(64),E(1,0),R(78,3),E(1,1),R(78,3),E(2,0),R(93,2),T(148),E(1,0),
R(93,2),E(2,0),R(93,2),T(383),E(2,0),R(93,2),T(42),E(2,0),R(93,2),T(156),E(2,0),R(93,2),T(127),E(2,0),R(93,2),T(284),
E(2,0),R(93,2),T(367),E(1,0),R(79,3),E(1,1),R(79,3),E(1,0),R(78,4),E(1,1),R(78,4),E(1,0),R(78,2),E(1,1),R(78,2),
E(1,0),R(63,4),E(1,1),R(63,4),E(2,0),R(94,2,.production_id=15),T(148),E(1,0),R(94,2,.production_id=15),E(2,0),
R(94,2,.production_id=15),T(383),E(2,0),R(94,2,.production_id=15),T(42),E(2,0),R(94,2,.production_id=15),T(156),
E(2,0),R(94,2,.production_id=15),T(127),E(2,0),R(94,2,.production_id=15),T(284),E(2,0),R(94,2,.production_id=15),
T(367),E(1,0),S(59),E(1,0),S(61),E(1,0),S(49),E(1,0),S(62),E(1,0),S(60),E(1,0),S(47),E(1,0),R(80,3),E(1,1),R(80,3),
E(1,0),R(83,1),E(1,1),R(83,1),E(1,0),R(79,2),E(1,1),R(79,2),E(1,0),R(80,2),E(1,1),R(80,2),E(1,0),
R(102,1,.production_id=3),E(1,0),R(102,1,.production_id=4),E(1,0),R(82,2,.production_id=7),E(1,0),S(385),E(1,0),S(29),
E(1,0),S(378),E(1,0),S(136),E(1,0),S(151),E(1,0),S(163),E(1,0),S(301),E(1,0),S(384),E(1,0),S(112),E(1,1),S(429),
E(1,0),S(334),E(1,0),S(315),E(1,0),S(369),E(1,0),S(39),E(1,0),S(332),E(1,0),S(132),E(1,0),S(289),E(1,0),S(373),E(1,0),
S(408),E(2,1),R(97,2),T(429),E(1,0),S(227),E(1,0),S(155),E(2,1),R(103,2),T(141),E(1,1),S(141),E(1,0),S(232),E(1,0),
S(106),E(1,0),R(99,1),E(1,0),S(343),E(1,0),R(94,1,.production_id=13),E(1,0),R(90,1,.production_id=6),E(2,1),R(97,2),
T(426),E(1,0),S(390),E(1,1),S(426),E(2,1),R(103,2),T(149),E(1,1),S(149),E(1,0),S(76),E(1,0),S(77),E(1,0),S(87),E(1,0),
S(249),E(1,0),S(138),E(1,1),S(365),E(1,1),S(35),E(1,1),S(327),E(1,1),SHIFT_EXTRA(),E(1,1),S(277),E(1,1),S(386),E(1,1),
S(304),E(1,1),S(374),E(1,0),S(391),E(1,0),R(57,2),E(1,0),R(62,2),E(1,0),S(356),E(1,1),S(331),E(1,1),S(326),E(1,1),
S(323),E(1,0),S(336),E(2,1),R(98,2),T(365),E(2,1),R(98,2),T(35),E(2,1),R(98,2),T(327),E(2,1),R(98,2),T(277),E(1,1),
R(98,2),E(2,1),R(98,2),T(304),E(2,1),R(98,2),T(374),E(1,0),R(58,3),E(1,1),S(344),E(1,0),R(57,3),E(1,1),S(387),E(1,0),
S(105),E(1,1),S(97),E(1,0),S(153),E(1,1),S(143),E(1,1),S(144),E(1,0),S(308),E(1,1),S(302),E(1,0),S(208),E(1,1),S(303),
E(1,1),S(179),E(1,1),S(176),E(1,1),S(98),E(1,0),R(68,7,.production_id=17),E(1,0),S(85),E(1,0),
R(70,3,.production_id=8),E(1,0),R(69,3,.production_id=8),E(1,0),R(64,6,.production_id=14),E(1,0),S(86),E(1,0),S(95),
E(1,0),R(65,2),E(1,0),R(64,5,.production_id=10),E(1,0),R(70,5,.production_id=8),E(1,0),R(59,2),E(1,0),
R(70,6,.production_id=8),E(1,0),R(64,5,.production_id=14),E(1,0),S(83),E(1,0),S(82),E(1,0),S(121),E(1,0),S(84),E(1,0),
R(70,4,.production_id=8),E(1,0),R(73,2),E(1,0),R(66,5,.production_id=12),E(1,0),R(69,4,.production_id=8),E(1,0),
R(66,4,.production_id=12),E(1,0),R(64,4,.production_id=10),E(1,0),R(68,6,.production_id=17),E(1,0),R(73,3),E(1,1),
R(76,1),E(1,1),R(76,2),E(2,1),R(97,2),T(428),E(1,1),S(428),E(1,0),S(379),E(1,0),S(22),E(1,0),S(162),E(1,0),S(295),
E(1,0),S(228),E(1,0),S(288),E(1,0),S(110),E(1,0),S(294),E(1,0),S(119),E(1,0),S(286),E(1,0),S(184),E(1,0),S(342),
E(1,0),S(290),E(1,0),S(340),E(1,1),S(430),E(1,0),S(398),E(2,1),R(97,2),T(430),E(2,0),R(100,2),T(379),E(2,0),R(100,2),
T(22),E(1,0),R(100,2),E(2,0),R(100,2),T(294),E(1,0),S(164),E(1,0),S(325),E(1,0),S(407),E(1,0),S(292),E(1,0),S(306),
E(1,0),S(299),E(1,1),S(423),E(1,1),R(98,1),E(1,1),S(278),E(1,1),S(152),E(1,1),R(76,3),E(2,1),R(97,2),T(423),E(2,1),
R(103,2),T(152),E(1,1),R(75,1),E(1,0),S(8),E(1,0),S(73),E(1,1),S(248),E(1,1),S(335),E(2,1),R(97,2),T(427),E(1,1),
S(427),E(1,1),S(262),E(1,0),S(359),E(1,1),S(268),E(1,1),S(125),E(1,1),R(96,2),E(2,1),R(96,2),T(434),E(1,0),S(186),
E(1,1),S(364),E(1,0),S(364),E(1,1),R(92,2),E(2,1),R(92,2),T(125),E(1,1),S(266),E(1,0),R(101,2),E(2,1),R(101,2),T(364),
E(2,0),R(101,2),T(364),E(1,1),S(413),E(1,1),S(15),E(1,1),S(280),E(1,1),S(396),E(1,1),S(30),E(1,1),S(89),E(1,0),S(161),
E(1,1),S(377),E(1,0),S(377),E(1,1),S(418),E(1,1),S(41),E(1,1),S(173),E(1,1),S(388),E(1,1),S(38),E(1,1),S(296),E(1,1),
R(86,2),E(1,1),S(170),E(1,0),S(324),E(1,0),S(120),E(1,1),S(376),E(1,0),S(376),E(1,0),S(329),E(1,1),S(382),E(1,0),
S(382),E(1,0),S(328),E(1,1),S(371),E(1,0),S(371),E(1,0),S(229),E(1,1),S(361),E(1,0),S(361),E(1,0),S(117),E(1,0),
S(165),E(1,1),R(87,1),E(1,1),S(414),E(1,1),S(21),E(1,1),S(307),E(1,1),R(104,2),E(2,1),R(104,2),T(170),E(1,0),S(397),
E(1,0),S(339),E(1,1),S(415),E(1,1),S(40),E(1,1),S(134),E(1,0),S(404),E(1,1),S(381),E(1,0),S(381),E(1,1),S(395),E(1,1),
S(28),E(1,1),S(349),E(1,1),S(298),E(2,1),R(99,2),T(151),E(1,1),R(99,2),E(1,1),S(151),E(1,1),S(183),E(1,1),S(354),
E(1,1),S(88),E(1,1),S(401),E(1,1),S(158),E(1,1),S(108),E(1,1),S(392),E(1,1),S(341),E(1,1),S(337),E(1,1),S(282),E(1,1),
S(319),E(1,1),S(131),E(1,1),S(200),E(1,1),S(171),E(1,1),S(160),E(1,1),S(111),E(1,1),S(195),E(1,1),S(210),E(1,1),
S(225),E(1,1),S(185),E(1,1),S(220),E(1,1),S(214),E(1,1),S(198),E(1,1),S(436),E(1,1),S(250),E(1,1),S(73),E(1,1),
ACCEPT_INPUT(),E(1,1),S(126),
};

enum ts_external_scanner_symbol_identifiers {
ts_external_token__concat = 0,
ts_external_token__brace_concat = 1,
ts_external_token__concat_list = 2,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
[ts_external_token__concat] = sym__concat,
[ts_external_token__brace_concat] = sym__brace_concat,
[ts_external_token__concat_list] = sym__concat_list,
};

static const bool ts_external_scanner_states[7][EXTERNAL_TOKEN_COUNT] = {
[1]={true,true,true},{true,[2]=true},{true},{[2]=true},{[1]=true,true},{[1]=true},
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_fish_external_scanner_create(void);
void tree_sitter_fish_external_scanner_destroy(void *);
bool tree_sitter_fish_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_fish_external_scanner_serialize(void *, char *);
void tree_sitter_fish_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_fish() {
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
.keyword_capture_token = sym_word,
.external_scanner = {
&ts_external_scanner_states[0][0],
ts_external_scanner_symbol_map,
tree_sitter_fish_external_scanner_create,
tree_sitter_fish_external_scanner_destroy,
tree_sitter_fish_external_scanner_scan,
tree_sitter_fish_external_scanner_serialize,
tree_sitter_fish_external_scanner_deserialize,
},
.primary_state_ids = ts_primary_state_ids,
};
return &language;
}
#ifdef __cplusplus
}
#endif
