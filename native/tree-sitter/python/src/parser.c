#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define E(n, r) {.entry = {.count = n, .reusable = r}}
#define S SHIFT
#define T SHIFT_REPEAT
#define R REDUCE
#define STATE_COUNT 2809
#define LARGE_STATE_COUNT 190
#define SYMBOL_COUNT 273
#define ALIAS_COUNT 2
#define TOKEN_COUNT 108
#define EXTERNAL_TOKEN_COUNT 12
#define FIELD_COUNT 32
#define MAX_ALIAS_SEQUENCE_LENGTH 10
#define PRODUCTION_ID_COUNT 142

enum ts_symbol_identifiers {
sym_identifier = 1,
anon_sym_SEMI = 2,
anon_sym_import = 3,
anon_sym_DOT = 4,
anon_sym_from = 5,
anon_sym___future__ = 6,
anon_sym_LPAREN = 7,
anon_sym_RPAREN = 8,
anon_sym_COMMA = 9,
anon_sym_as = 10,
anon_sym_STAR = 11,
anon_sym_print = 12,
anon_sym_GT_GT = 13,
anon_sym_assert = 14,
anon_sym_COLON_EQ = 15,
anon_sym_return = 16,
anon_sym_del = 17,
anon_sym_raise = 18,
anon_sym_pass = 19,
anon_sym_break = 20,
anon_sym_continue = 21,
anon_sym_if = 22,
anon_sym_COLON = 23,
anon_sym_elif = 24,
anon_sym_else = 25,
anon_sym_match = 26,
anon_sym_case = 27,
anon_sym_async = 28,
anon_sym_for = 29,
anon_sym_in = 30,
anon_sym_while = 31,
anon_sym_try = 32,
anon_sym_except = 33,
anon_sym_except_STAR = 34,
anon_sym_finally = 35,
anon_sym_with = 36,
anon_sym_def = 37,
anon_sym_DASH_GT = 38,
anon_sym_STAR_STAR = 39,
anon_sym_global = 40,
anon_sym_nonlocal = 41,
anon_sym_exec = 42,
anon_sym_type = 43,
anon_sym_EQ = 44,
anon_sym_class = 45,
anon_sym_LBRACK = 46,
anon_sym_RBRACK = 47,
anon_sym_AT = 48,
anon_sym_DASH = 49,
anon_sym__ = 50,
anon_sym_PIPE = 51,
anon_sym_LBRACE = 52,
anon_sym_RBRACE = 53,
anon_sym_PLUS = 54,
anon_sym_not = 55,
anon_sym_and = 56,
anon_sym_or = 57,
anon_sym_SLASH = 58,
anon_sym_PERCENT = 59,
anon_sym_SLASH_SLASH = 60,
anon_sym_AMP = 61,
anon_sym_CARET = 62,
anon_sym_LT_LT = 63,
anon_sym_TILDE = 64,
anon_sym_is = 65,
anon_sym_LT = 66,
anon_sym_LT_EQ = 67,
anon_sym_EQ_EQ = 68,
anon_sym_BANG_EQ = 69,
anon_sym_GT_EQ = 70,
anon_sym_GT = 71,
anon_sym_LT_GT = 72,
anon_sym_lambda = 73,
anon_sym_PLUS_EQ = 74,
anon_sym_DASH_EQ = 75,
anon_sym_STAR_EQ = 76,
anon_sym_SLASH_EQ = 77,
anon_sym_AT_EQ = 78,
anon_sym_SLASH_SLASH_EQ = 79,
anon_sym_PERCENT_EQ = 80,
anon_sym_STAR_STAR_EQ = 81,
anon_sym_GT_GT_EQ = 82,
anon_sym_LT_LT_EQ = 83,
anon_sym_AMP_EQ = 84,
anon_sym_CARET_EQ = 85,
anon_sym_PIPE_EQ = 86,
anon_sym_yield = 87,
sym_ellipsis = 88,
sym_escape_sequence = 89,
anon_sym_BSLASH = 90,
aux_sym_format_specifier_token1 = 91,
sym_type_conversion = 92,
sym_integer = 93,
sym_float = 94,
anon_sym_await = 95,
sym_true = 96,
sym_false = 97,
sym_none = 98,
sym_comment = 99,
sym_line_continuation = 100,
sym__newline = 101,
sym__indent = 102,
sym__dedent = 103,
sym_string_start = 104,
sym__string_content = 105,
sym_escape_interpolation = 106,
sym_string_end = 107,
sym_module = 108,
sym__statement = 109,
sym__simple_statements = 110,
sym_import_statement = 111,
sym_import_prefix = 112,
sym_relative_import = 113,
sym_future_import_statement = 114,
sym_import_from_statement = 115,
sym__import_list = 116,
sym_aliased_import = 117,
sym_wildcard_import = 118,
sym_print_statement = 119,
sym_chevron = 120,
sym_assert_statement = 121,
sym_expression_statement = 122,
sym_named_expression = 123,
sym__named_expression_lhs = 124,
sym_return_statement = 125,
sym_delete_statement = 126,
sym_raise_statement = 127,
sym_pass_statement = 128,
sym_break_statement = 129,
sym_continue_statement = 130,
sym_if_statement = 131,
sym_elif_clause = 132,
sym_else_clause = 133,
sym_match_statement = 134,
sym__match_block = 135,
sym_case_clause = 136,
sym_for_statement = 137,
sym_while_statement = 138,
sym_try_statement = 139,
sym_except_clause = 140,
sym_except_group_clause = 141,
sym_finally_clause = 142,
sym_with_statement = 143,
sym_with_clause = 144,
sym_with_item = 145,
sym_function_definition = 146,
sym_parameters = 147,
sym_lambda_parameters = 148,
sym_list_splat = 149,
sym_dictionary_splat = 150,
sym_global_statement = 151,
sym_nonlocal_statement = 152,
sym_exec_statement = 153,
sym_type_alias_statement = 154,
sym_class_definition = 155,
sym_type_parameter = 156,
sym_parenthesized_list_splat = 157,
sym_argument_list = 158,
sym_decorated_definition = 159,
sym_decorator = 160,
sym_block = 161,
sym_expression_list = 162,
sym_dotted_name = 163,
sym_case_pattern = 164,
sym__simple_pattern = 165,
sym__as_pattern = 166,
sym_union_pattern = 167,
sym__list_pattern = 168,
sym__tuple_pattern = 169,
sym_dict_pattern = 170,
sym__key_value_pattern = 171,
sym_keyword_pattern = 172,
sym_splat_pattern = 173,
sym_class_pattern = 174,
sym_complex_pattern = 175,
sym__parameters = 176,
sym__patterns = 177,
sym_parameter = 178,
sym_pattern = 179,
sym_tuple_pattern = 180,
sym_list_pattern = 181,
sym_default_parameter = 182,
sym_typed_default_parameter = 183,
sym_list_splat_pattern = 184,
sym_dictionary_splat_pattern = 185,
sym_as_pattern = 186,
sym__expression_within_for_in_clause = 187,
sym_expression = 188,
sym_primary_expression = 189,
sym_not_operator = 190,
sym_boolean_operator = 191,
sym_binary_operator = 192,
sym_unary_operator = 193,
sym__not_in = 194,
sym__is_not = 195,
sym_comparison_operator = 196,
sym_lambda = 197,
sym_lambda_within_for_in_clause = 198,
sym_assignment = 199,
sym_augmented_assignment = 200,
sym_pattern_list = 201,
sym__right_hand_side = 202,
sym_yield = 203,
sym_attribute = 204,
sym_subscript = 205,
sym_slice = 206,
sym_call = 207,
sym_typed_parameter = 208,
sym_type = 209,
sym_splat_type = 210,
sym_generic_type = 211,
sym_union_type = 212,
sym_constrained_type = 213,
sym_member_type = 214,
sym_keyword_argument = 215,
sym_list = 216,
sym_set = 217,
sym_tuple = 218,
sym_dictionary = 219,
sym_pair = 220,
sym_list_comprehension = 221,
sym_dictionary_comprehension = 222,
sym_set_comprehension = 223,
sym_generator_expression = 224,
sym__comprehension_clauses = 225,
sym_parenthesized_expression = 226,
sym__collection_elements = 227,
sym_for_in_clause = 228,
sym_if_clause = 229,
sym_conditional_expression = 230,
sym_concatenated_string = 231,
sym_string = 232,
sym_string_content = 233,
sym_interpolation = 234,
sym__f_expression = 235,
sym__not_escape_sequence = 236,
sym_format_specifier = 237,
sym_await = 238,
sym_positional_separator = 239,
sym_keyword_separator = 240,
aux_sym_module_repeat1 = 241,
aux_sym__simple_statements_repeat1 = 242,
aux_sym_import_prefix_repeat1 = 243,
aux_sym__import_list_repeat1 = 244,
aux_sym_print_statement_repeat1 = 245,
aux_sym_assert_statement_repeat1 = 246,
aux_sym_if_statement_repeat1 = 247,
aux_sym_match_statement_repeat1 = 248,
aux_sym__match_block_repeat1 = 249,
aux_sym_case_clause_repeat1 = 250,
aux_sym_try_statement_repeat1 = 251,
aux_sym_try_statement_repeat2 = 252,
aux_sym_with_clause_repeat1 = 253,
aux_sym_global_statement_repeat1 = 254,
aux_sym_type_parameter_repeat1 = 255,
aux_sym_argument_list_repeat1 = 256,
aux_sym_decorated_definition_repeat1 = 257,
aux_sym_dotted_name_repeat1 = 258,
aux_sym_union_pattern_repeat1 = 259,
aux_sym_dict_pattern_repeat1 = 260,
aux_sym__parameters_repeat1 = 261,
aux_sym__patterns_repeat1 = 262,
aux_sym_comparison_operator_repeat1 = 263,
aux_sym_subscript_repeat1 = 264,
aux_sym_dictionary_repeat1 = 265,
aux_sym__comprehension_clauses_repeat1 = 266,
aux_sym__collection_elements_repeat1 = 267,
aux_sym_for_in_clause_repeat1 = 268,
aux_sym_concatenated_string_repeat1 = 269,
aux_sym_string_repeat1 = 270,
aux_sym_string_content_repeat1 = 271,
aux_sym_format_specifier_repeat1 = 272,
alias_sym_as_pattern_target = 273,
alias_sym_format_expression = 274,
};

static const char * const ts_symbol_names[] = {
[ts_builtin_sym_end] = "end",
[sym_identifier] = "identifier",
[anon_sym_SEMI] = ";",
[anon_sym_import] = "import",
[anon_sym_DOT] = ".",
[anon_sym_from] = "from",
[anon_sym___future__] = "__future__",
[anon_sym_LPAREN] = "(",
[anon_sym_RPAREN] = ")",
[anon_sym_COMMA] = ",",
[anon_sym_as] = "as",
[anon_sym_STAR] = "*",
[anon_sym_print] = "print",
[anon_sym_GT_GT] = ">>",
[anon_sym_assert] = "assert",
[anon_sym_COLON_EQ] = ":=",
[anon_sym_return] = "return",
[anon_sym_del] = "del",
[anon_sym_raise] = "raise",
[anon_sym_pass] = "pass",
[anon_sym_break] = "break",
[anon_sym_continue] = "continue",
[anon_sym_if] = "if",
[anon_sym_COLON] = ":",
[anon_sym_elif] = "elif",
[anon_sym_else] = "else",
[anon_sym_match] = "match",
[anon_sym_case] = "case",
[anon_sym_async] = "async",
[anon_sym_for] = "for",
[anon_sym_in] = "in",
[anon_sym_while] = "while",
[anon_sym_try] = "try",
[anon_sym_except] = "except",
[anon_sym_except_STAR] = "except*",
[anon_sym_finally] = "finally",
[anon_sym_with] = "with",
[anon_sym_def] = "def",
[anon_sym_DASH_GT] = "->",
[anon_sym_STAR_STAR] = "**",
[anon_sym_global] = "global",
[anon_sym_nonlocal] = "nonlocal",
[anon_sym_exec] = "exec",
[anon_sym_type] = "type",
[anon_sym_EQ] = "=",
[anon_sym_class] = "class",
[anon_sym_LBRACK] = "[",
[anon_sym_RBRACK] = "]",
[anon_sym_AT] = "@",
[anon_sym_DASH] = "-",
[anon_sym__] = "_",
[anon_sym_PIPE] = "|",
[anon_sym_LBRACE] = "{",
[anon_sym_RBRACE] = "}",
[anon_sym_PLUS] = "+",
[anon_sym_not] = "not",
[anon_sym_and] = "and",
[anon_sym_or] = "or",
[anon_sym_SLASH] = "/",
[anon_sym_PERCENT] = "%",
[anon_sym_SLASH_SLASH] = "//",
[anon_sym_AMP] = "&",
[anon_sym_CARET] = "^",
[anon_sym_LT_LT] = "<<",
[anon_sym_TILDE] = "~",
[anon_sym_is] = "is",
[anon_sym_LT] = "<",
[anon_sym_LT_EQ] = "<=",
[anon_sym_EQ_EQ] = "==",
[anon_sym_BANG_EQ] = "!=",
[anon_sym_GT_EQ] = ">=",
[anon_sym_GT] = ">",
[anon_sym_LT_GT] = "<>",
[anon_sym_lambda] = "lambda",
[anon_sym_PLUS_EQ] = "+=",
[anon_sym_DASH_EQ] = "-=",
[anon_sym_STAR_EQ] = "*=",
[anon_sym_SLASH_EQ] = "/=",
[anon_sym_AT_EQ] = "@=",
[anon_sym_SLASH_SLASH_EQ] = "//=",
[anon_sym_PERCENT_EQ] = "%=",
[anon_sym_STAR_STAR_EQ] = "**=",
[anon_sym_GT_GT_EQ] = ">>=",
[anon_sym_LT_LT_EQ] = "<<=",
[anon_sym_AMP_EQ] = "&=",
[anon_sym_CARET_EQ] = "^=",
[anon_sym_PIPE_EQ] = "|=",
[anon_sym_yield] = "yield",
[sym_ellipsis] = "ellipsis",
[sym_escape_sequence] = "escape_sequence",
[anon_sym_BSLASH] = "\\",
[aux_sym_format_specifier_token1] = "format_specifier_token1",
[sym_type_conversion] = "type_conversion",
[sym_integer] = "integer",
[sym_float] = "float",
[anon_sym_await] = "await",
[sym_true] = "true",
[sym_false] = "false",
[sym_none] = "none",
[sym_comment] = "comment",
[sym_line_continuation] = "line_continuation",
[sym__newline] = "_newline",
[sym__indent] = "_indent",
[sym__dedent] = "_dedent",
[sym_string_start] = "string_start",
[sym__string_content] = "_string_content",
[sym_escape_interpolation] = "escape_interpolation",
[sym_string_end] = "string_end",
[sym_module] = "module",
[sym__statement] = "_statement",
[sym__simple_statements] = "_simple_statements",
[sym_import_statement] = "import_statement",
[sym_import_prefix] = "import_prefix",
[sym_relative_import] = "relative_import",
[sym_future_import_statement] = "future_import_statement",
[sym_import_from_statement] = "import_from_statement",
[sym__import_list] = "_import_list",
[sym_aliased_import] = "aliased_import",
[sym_wildcard_import] = "wildcard_import",
[sym_print_statement] = "print_statement",
[sym_chevron] = "chevron",
[sym_assert_statement] = "assert_statement",
[sym_expression_statement] = "expression_statement",
[sym_named_expression] = "named_expression",
[sym__named_expression_lhs] = "_named_expression_lhs",
[sym_return_statement] = "return_statement",
[sym_delete_statement] = "delete_statement",
[sym_raise_statement] = "raise_statement",
[sym_pass_statement] = "pass_statement",
[sym_break_statement] = "break_statement",
[sym_continue_statement] = "continue_statement",
[sym_if_statement] = "if_statement",
[sym_elif_clause] = "elif_clause",
[sym_else_clause] = "else_clause",
[sym_match_statement] = "match_statement",
[sym__match_block] = "block",
[sym_case_clause] = "case_clause",
[sym_for_statement] = "for_statement",
[sym_while_statement] = "while_statement",
[sym_try_statement] = "try_statement",
[sym_except_clause] = "except_clause",
[sym_except_group_clause] = "except_group_clause",
[sym_finally_clause] = "finally_clause",
[sym_with_statement] = "with_statement",
[sym_with_clause] = "with_clause",
[sym_with_item] = "with_item",
[sym_function_definition] = "function_definition",
[sym_parameters] = "parameters",
[sym_lambda_parameters] = "lambda_parameters",
[sym_list_splat] = "list_splat",
[sym_dictionary_splat] = "dictionary_splat",
[sym_global_statement] = "global_statement",
[sym_nonlocal_statement] = "nonlocal_statement",
[sym_exec_statement] = "exec_statement",
[sym_type_alias_statement] = "type_alias_statement",
[sym_class_definition] = "class_definition",
[sym_type_parameter] = "type_parameter",
[sym_parenthesized_list_splat] = "parenthesized_list_splat",
[sym_argument_list] = "argument_list",
[sym_decorated_definition] = "decorated_definition",
[sym_decorator] = "decorator",
[sym_block] = "block",
[sym_expression_list] = "expression_list",
[sym_dotted_name] = "dotted_name",
[sym_case_pattern] = "case_pattern",
[sym__simple_pattern] = "_simple_pattern",
[sym__as_pattern] = "as_pattern",
[sym_union_pattern] = "union_pattern",
[sym__list_pattern] = "list_pattern",
[sym__tuple_pattern] = "tuple_pattern",
[sym_dict_pattern] = "dict_pattern",
[sym__key_value_pattern] = "_key_value_pattern",
[sym_keyword_pattern] = "keyword_pattern",
[sym_splat_pattern] = "splat_pattern",
[sym_class_pattern] = "class_pattern",
[sym_complex_pattern] = "complex_pattern",
[sym__parameters] = "_parameters",
[sym__patterns] = "_patterns",
[sym_parameter] = "parameter",
[sym_pattern] = "pattern",
[sym_tuple_pattern] = "tuple_pattern",
[sym_list_pattern] = "list_pattern",
[sym_default_parameter] = "default_parameter",
[sym_typed_default_parameter] = "typed_default_parameter",
[sym_list_splat_pattern] = "list_splat_pattern",
[sym_dictionary_splat_pattern] = "dictionary_splat_pattern",
[sym_as_pattern] = "as_pattern",
[sym__expression_within_for_in_clause] = "_expression_within_for_in_clause",
[sym_expression] = "expression",
[sym_primary_expression] = "primary_expression",
[sym_not_operator] = "not_operator",
[sym_boolean_operator] = "boolean_operator",
[sym_binary_operator] = "binary_operator",
[sym_unary_operator] = "unary_operator",
[sym__not_in] = "not in",
[sym__is_not] = "is not",
[sym_comparison_operator] = "comparison_operator",
[sym_lambda] = "lambda",
[sym_lambda_within_for_in_clause] = "lambda",
[sym_assignment] = "assignment",
[sym_augmented_assignment] = "augmented_assignment",
[sym_pattern_list] = "pattern_list",
[sym__right_hand_side] = "_right_hand_side",
[sym_yield] = "yield",
[sym_attribute] = "attribute",
[sym_subscript] = "subscript",
[sym_slice] = "slice",
[sym_call] = "call",
[sym_typed_parameter] = "typed_parameter",
[sym_type] = "type",
[sym_splat_type] = "splat_type",
[sym_generic_type] = "generic_type",
[sym_union_type] = "union_type",
[sym_constrained_type] = "constrained_type",
[sym_member_type] = "member_type",
[sym_keyword_argument] = "keyword_argument",
[sym_list] = "list",
[sym_set] = "set",
[sym_tuple] = "tuple",
[sym_dictionary] = "dictionary",
[sym_pair] = "pair",
[sym_list_comprehension] = "list_comprehension",
[sym_dictionary_comprehension] = "dictionary_comprehension",
[sym_set_comprehension] = "set_comprehension",
[sym_generator_expression] = "generator_expression",
[sym__comprehension_clauses] = "_comprehension_clauses",
[sym_parenthesized_expression] = "parenthesized_expression",
[sym__collection_elements] = "_collection_elements",
[sym_for_in_clause] = "for_in_clause",
[sym_if_clause] = "if_clause",
[sym_conditional_expression] = "conditional_expression",
[sym_concatenated_string] = "concatenated_string",
[sym_string] = "string",
[sym_string_content] = "string_content",
[sym_interpolation] = "interpolation",
[sym__f_expression] = "_f_expression",
[sym__not_escape_sequence] = "_not_escape_sequence",
[sym_format_specifier] = "format_specifier",
[sym_await] = "await",
[sym_positional_separator] = "positional_separator",
[sym_keyword_separator] = "keyword_separator",
[aux_sym_module_repeat1] = "module_repeat1",
[aux_sym__simple_statements_repeat1] = "_simple_statements_repeat1",
[aux_sym_import_prefix_repeat1] = "import_prefix_repeat1",
[aux_sym__import_list_repeat1] = "_import_list_repeat1",
[aux_sym_print_statement_repeat1] = "print_statement_repeat1",
[aux_sym_assert_statement_repeat1] = "assert_statement_repeat1",
[aux_sym_if_statement_repeat1] = "if_statement_repeat1",
[aux_sym_match_statement_repeat1] = "match_statement_repeat1",
[aux_sym__match_block_repeat1] = "_match_block_repeat1",
[aux_sym_case_clause_repeat1] = "case_clause_repeat1",
[aux_sym_try_statement_repeat1] = "try_statement_repeat1",
[aux_sym_try_statement_repeat2] = "try_statement_repeat2",
[aux_sym_with_clause_repeat1] = "with_clause_repeat1",
[aux_sym_global_statement_repeat1] = "global_statement_repeat1",
[aux_sym_type_parameter_repeat1] = "type_parameter_repeat1",
[aux_sym_argument_list_repeat1] = "argument_list_repeat1",
[aux_sym_decorated_definition_repeat1] = "decorated_definition_repeat1",
[aux_sym_dotted_name_repeat1] = "dotted_name_repeat1",
[aux_sym_union_pattern_repeat1] = "union_pattern_repeat1",
[aux_sym_dict_pattern_repeat1] = "dict_pattern_repeat1",
[aux_sym__parameters_repeat1] = "_parameters_repeat1",
[aux_sym__patterns_repeat1] = "_patterns_repeat1",
[aux_sym_comparison_operator_repeat1] = "comparison_operator_repeat1",
[aux_sym_subscript_repeat1] = "subscript_repeat1",
[aux_sym_dictionary_repeat1] = "dictionary_repeat1",
[aux_sym__comprehension_clauses_repeat1] = "_comprehension_clauses_repeat1",
[aux_sym__collection_elements_repeat1] = "_collection_elements_repeat1",
[aux_sym_for_in_clause_repeat1] = "for_in_clause_repeat1",
[aux_sym_concatenated_string_repeat1] = "concatenated_string_repeat1",
[aux_sym_string_repeat1] = "string_repeat1",
[aux_sym_string_content_repeat1] = "string_content_repeat1",
[aux_sym_format_specifier_repeat1] = "format_specifier_repeat1",
[alias_sym_as_pattern_target] = "as_pattern_target",
[alias_sym_format_expression] = "format_expression",
};

static const TSSymbol ts_symbol_map[] = {
[ts_builtin_sym_end] = ts_builtin_sym_end,
[sym_identifier] = sym_identifier,
[anon_sym_SEMI] = anon_sym_SEMI,
[anon_sym_import] = anon_sym_import,
[anon_sym_DOT] = anon_sym_DOT,
[anon_sym_from] = anon_sym_from,
[anon_sym___future__] = anon_sym___future__,
[anon_sym_LPAREN] = anon_sym_LPAREN,
[anon_sym_RPAREN] = anon_sym_RPAREN,
[anon_sym_COMMA] = anon_sym_COMMA,
[anon_sym_as] = anon_sym_as,
[anon_sym_STAR] = anon_sym_STAR,
[anon_sym_print] = anon_sym_print,
[anon_sym_GT_GT] = anon_sym_GT_GT,
[anon_sym_assert] = anon_sym_assert,
[anon_sym_COLON_EQ] = anon_sym_COLON_EQ,
[anon_sym_return] = anon_sym_return,
[anon_sym_del] = anon_sym_del,
[anon_sym_raise] = anon_sym_raise,
[anon_sym_pass] = anon_sym_pass,
[anon_sym_break] = anon_sym_break,
[anon_sym_continue] = anon_sym_continue,
[anon_sym_if] = anon_sym_if,
[anon_sym_COLON] = anon_sym_COLON,
[anon_sym_elif] = anon_sym_elif,
[anon_sym_else] = anon_sym_else,
[anon_sym_match] = anon_sym_match,
[anon_sym_case] = anon_sym_case,
[anon_sym_async] = anon_sym_async,
[anon_sym_for] = anon_sym_for,
[anon_sym_in] = anon_sym_in,
[anon_sym_while] = anon_sym_while,
[anon_sym_try] = anon_sym_try,
[anon_sym_except] = anon_sym_except,
[anon_sym_except_STAR] = anon_sym_except_STAR,
[anon_sym_finally] = anon_sym_finally,
[anon_sym_with] = anon_sym_with,
[anon_sym_def] = anon_sym_def,
[anon_sym_DASH_GT] = anon_sym_DASH_GT,
[anon_sym_STAR_STAR] = anon_sym_STAR_STAR,
[anon_sym_global] = anon_sym_global,
[anon_sym_nonlocal] = anon_sym_nonlocal,
[anon_sym_exec] = anon_sym_exec,
[anon_sym_type] = anon_sym_type,
[anon_sym_EQ] = anon_sym_EQ,
[anon_sym_class] = anon_sym_class,
[anon_sym_LBRACK] = anon_sym_LBRACK,
[anon_sym_RBRACK] = anon_sym_RBRACK,
[anon_sym_AT] = anon_sym_AT,
[anon_sym_DASH] = anon_sym_DASH,
[anon_sym__] = anon_sym__,
[anon_sym_PIPE] = anon_sym_PIPE,
[anon_sym_LBRACE] = anon_sym_LBRACE,
[anon_sym_RBRACE] = anon_sym_RBRACE,
[anon_sym_PLUS] = anon_sym_PLUS,
[anon_sym_not] = anon_sym_not,
[anon_sym_and] = anon_sym_and,
[anon_sym_or] = anon_sym_or,
[anon_sym_SLASH] = anon_sym_SLASH,
[anon_sym_PERCENT] = anon_sym_PERCENT,
[anon_sym_SLASH_SLASH] = anon_sym_SLASH_SLASH,
[anon_sym_AMP] = anon_sym_AMP,
[anon_sym_CARET] = anon_sym_CARET,
[anon_sym_LT_LT] = anon_sym_LT_LT,
[anon_sym_TILDE] = anon_sym_TILDE,
[anon_sym_is] = anon_sym_is,
[anon_sym_LT] = anon_sym_LT,
[anon_sym_LT_EQ] = anon_sym_LT_EQ,
[anon_sym_EQ_EQ] = anon_sym_EQ_EQ,
[anon_sym_BANG_EQ] = anon_sym_BANG_EQ,
[anon_sym_GT_EQ] = anon_sym_GT_EQ,
[anon_sym_GT] = anon_sym_GT,
[anon_sym_LT_GT] = anon_sym_LT_GT,
[anon_sym_lambda] = anon_sym_lambda,
[anon_sym_PLUS_EQ] = anon_sym_PLUS_EQ,
[anon_sym_DASH_EQ] = anon_sym_DASH_EQ,
[anon_sym_STAR_EQ] = anon_sym_STAR_EQ,
[anon_sym_SLASH_EQ] = anon_sym_SLASH_EQ,
[anon_sym_AT_EQ] = anon_sym_AT_EQ,
[anon_sym_SLASH_SLASH_EQ] = anon_sym_SLASH_SLASH_EQ,
[anon_sym_PERCENT_EQ] = anon_sym_PERCENT_EQ,
[anon_sym_STAR_STAR_EQ] = anon_sym_STAR_STAR_EQ,
[anon_sym_GT_GT_EQ] = anon_sym_GT_GT_EQ,
[anon_sym_LT_LT_EQ] = anon_sym_LT_LT_EQ,
[anon_sym_AMP_EQ] = anon_sym_AMP_EQ,
[anon_sym_CARET_EQ] = anon_sym_CARET_EQ,
[anon_sym_PIPE_EQ] = anon_sym_PIPE_EQ,
[anon_sym_yield] = anon_sym_yield,
[sym_ellipsis] = sym_ellipsis,
[sym_escape_sequence] = sym_escape_sequence,
[anon_sym_BSLASH] = anon_sym_BSLASH,
[aux_sym_format_specifier_token1] = aux_sym_format_specifier_token1,
[sym_type_conversion] = sym_type_conversion,
[sym_integer] = sym_integer,
[sym_float] = sym_float,
[anon_sym_await] = anon_sym_await,
[sym_true] = sym_true,
[sym_false] = sym_false,
[sym_none] = sym_none,
[sym_comment] = sym_comment,
[sym_line_continuation] = sym_line_continuation,
[sym__newline] = sym__newline,
[sym__indent] = sym__indent,
[sym__dedent] = sym__dedent,
[sym_string_start] = sym_string_start,
[sym__string_content] = sym__string_content,
[sym_escape_interpolation] = sym_escape_interpolation,
[sym_string_end] = sym_string_end,
[sym_module] = sym_module,
[sym__statement] = sym__statement,
[sym__simple_statements] = sym__simple_statements,
[sym_import_statement] = sym_import_statement,
[sym_import_prefix] = sym_import_prefix,
[sym_relative_import] = sym_relative_import,
[sym_future_import_statement] = sym_future_import_statement,
[sym_import_from_statement] = sym_import_from_statement,
[sym__import_list] = sym__import_list,
[sym_aliased_import] = sym_aliased_import,
[sym_wildcard_import] = sym_wildcard_import,
[sym_print_statement] = sym_print_statement,
[sym_chevron] = sym_chevron,
[sym_assert_statement] = sym_assert_statement,
[sym_expression_statement] = sym_expression_statement,
[sym_named_expression] = sym_named_expression,
[sym__named_expression_lhs] = sym__named_expression_lhs,
[sym_return_statement] = sym_return_statement,
[sym_delete_statement] = sym_delete_statement,
[sym_raise_statement] = sym_raise_statement,
[sym_pass_statement] = sym_pass_statement,
[sym_break_statement] = sym_break_statement,
[sym_continue_statement] = sym_continue_statement,
[sym_if_statement] = sym_if_statement,
[sym_elif_clause] = sym_elif_clause,
[sym_else_clause] = sym_else_clause,
[sym_match_statement] = sym_match_statement,
[sym__match_block] = sym_block,
[sym_case_clause] = sym_case_clause,
[sym_for_statement] = sym_for_statement,
[sym_while_statement] = sym_while_statement,
[sym_try_statement] = sym_try_statement,
[sym_except_clause] = sym_except_clause,
[sym_except_group_clause] = sym_except_group_clause,
[sym_finally_clause] = sym_finally_clause,
[sym_with_statement] = sym_with_statement,
[sym_with_clause] = sym_with_clause,
[sym_with_item] = sym_with_item,
[sym_function_definition] = sym_function_definition,
[sym_parameters] = sym_parameters,
[sym_lambda_parameters] = sym_lambda_parameters,
[sym_list_splat] = sym_list_splat,
[sym_dictionary_splat] = sym_dictionary_splat,
[sym_global_statement] = sym_global_statement,
[sym_nonlocal_statement] = sym_nonlocal_statement,
[sym_exec_statement] = sym_exec_statement,
[sym_type_alias_statement] = sym_type_alias_statement,
[sym_class_definition] = sym_class_definition,
[sym_type_parameter] = sym_type_parameter,
[sym_parenthesized_list_splat] = sym_parenthesized_list_splat,
[sym_argument_list] = sym_argument_list,
[sym_decorated_definition] = sym_decorated_definition,
[sym_decorator] = sym_decorator,
[sym_block] = sym_block,
[sym_expression_list] = sym_expression_list,
[sym_dotted_name] = sym_dotted_name,
[sym_case_pattern] = sym_case_pattern,
[sym__simple_pattern] = sym__simple_pattern,
[sym__as_pattern] = sym_as_pattern,
[sym_union_pattern] = sym_union_pattern,
[sym__list_pattern] = sym_list_pattern,
[sym__tuple_pattern] = sym_tuple_pattern,
[sym_dict_pattern] = sym_dict_pattern,
[sym__key_value_pattern] = sym__key_value_pattern,
[sym_keyword_pattern] = sym_keyword_pattern,
[sym_splat_pattern] = sym_splat_pattern,
[sym_class_pattern] = sym_class_pattern,
[sym_complex_pattern] = sym_complex_pattern,
[sym__parameters] = sym__parameters,
[sym__patterns] = sym__patterns,
[sym_parameter] = sym_parameter,
[sym_pattern] = sym_pattern,
[sym_tuple_pattern] = sym_tuple_pattern,
[sym_list_pattern] = sym_list_pattern,
[sym_default_parameter] = sym_default_parameter,
[sym_typed_default_parameter] = sym_typed_default_parameter,
[sym_list_splat_pattern] = sym_list_splat_pattern,
[sym_dictionary_splat_pattern] = sym_dictionary_splat_pattern,
[sym_as_pattern] = sym_as_pattern,
[sym__expression_within_for_in_clause] = sym__expression_within_for_in_clause,
[sym_expression] = sym_expression,
[sym_primary_expression] = sym_primary_expression,
[sym_not_operator] = sym_not_operator,
[sym_boolean_operator] = sym_boolean_operator,
[sym_binary_operator] = sym_binary_operator,
[sym_unary_operator] = sym_unary_operator,
[sym__not_in] = sym__not_in,
[sym__is_not] = sym__is_not,
[sym_comparison_operator] = sym_comparison_operator,
[sym_lambda] = sym_lambda,
[sym_lambda_within_for_in_clause] = sym_lambda,
[sym_assignment] = sym_assignment,
[sym_augmented_assignment] = sym_augmented_assignment,
[sym_pattern_list] = sym_pattern_list,
[sym__right_hand_side] = sym__right_hand_side,
[sym_yield] = sym_yield,
[sym_attribute] = sym_attribute,
[sym_subscript] = sym_subscript,
[sym_slice] = sym_slice,
[sym_call] = sym_call,
[sym_typed_parameter] = sym_typed_parameter,
[sym_type] = sym_type,
[sym_splat_type] = sym_splat_type,
[sym_generic_type] = sym_generic_type,
[sym_union_type] = sym_union_type,
[sym_constrained_type] = sym_constrained_type,
[sym_member_type] = sym_member_type,
[sym_keyword_argument] = sym_keyword_argument,
[sym_list] = sym_list,
[sym_set] = sym_set,
[sym_tuple] = sym_tuple,
[sym_dictionary] = sym_dictionary,
[sym_pair] = sym_pair,
[sym_list_comprehension] = sym_list_comprehension,
[sym_dictionary_comprehension] = sym_dictionary_comprehension,
[sym_set_comprehension] = sym_set_comprehension,
[sym_generator_expression] = sym_generator_expression,
[sym__comprehension_clauses] = sym__comprehension_clauses,
[sym_parenthesized_expression] = sym_parenthesized_expression,
[sym__collection_elements] = sym__collection_elements,
[sym_for_in_clause] = sym_for_in_clause,
[sym_if_clause] = sym_if_clause,
[sym_conditional_expression] = sym_conditional_expression,
[sym_concatenated_string] = sym_concatenated_string,
[sym_string] = sym_string,
[sym_string_content] = sym_string_content,
[sym_interpolation] = sym_interpolation,
[sym__f_expression] = sym__f_expression,
[sym__not_escape_sequence] = sym__not_escape_sequence,
[sym_format_specifier] = sym_format_specifier,
[sym_await] = sym_await,
[sym_positional_separator] = sym_positional_separator,
[sym_keyword_separator] = sym_keyword_separator,
[aux_sym_module_repeat1] = aux_sym_module_repeat1,
[aux_sym__simple_statements_repeat1] = aux_sym__simple_statements_repeat1,
[aux_sym_import_prefix_repeat1] = aux_sym_import_prefix_repeat1,
[aux_sym__import_list_repeat1] = aux_sym__import_list_repeat1,
[aux_sym_print_statement_repeat1] = aux_sym_print_statement_repeat1,
[aux_sym_assert_statement_repeat1] = aux_sym_assert_statement_repeat1,
[aux_sym_if_statement_repeat1] = aux_sym_if_statement_repeat1,
[aux_sym_match_statement_repeat1] = aux_sym_match_statement_repeat1,
[aux_sym__match_block_repeat1] = aux_sym__match_block_repeat1,
[aux_sym_case_clause_repeat1] = aux_sym_case_clause_repeat1,
[aux_sym_try_statement_repeat1] = aux_sym_try_statement_repeat1,
[aux_sym_try_statement_repeat2] = aux_sym_try_statement_repeat2,
[aux_sym_with_clause_repeat1] = aux_sym_with_clause_repeat1,
[aux_sym_global_statement_repeat1] = aux_sym_global_statement_repeat1,
[aux_sym_type_parameter_repeat1] = aux_sym_type_parameter_repeat1,
[aux_sym_argument_list_repeat1] = aux_sym_argument_list_repeat1,
[aux_sym_decorated_definition_repeat1] = aux_sym_decorated_definition_repeat1,
[aux_sym_dotted_name_repeat1] = aux_sym_dotted_name_repeat1,
[aux_sym_union_pattern_repeat1] = aux_sym_union_pattern_repeat1,
[aux_sym_dict_pattern_repeat1] = aux_sym_dict_pattern_repeat1,
[aux_sym__parameters_repeat1] = aux_sym__parameters_repeat1,
[aux_sym__patterns_repeat1] = aux_sym__patterns_repeat1,
[aux_sym_comparison_operator_repeat1] = aux_sym_comparison_operator_repeat1,
[aux_sym_subscript_repeat1] = aux_sym_subscript_repeat1,
[aux_sym_dictionary_repeat1] = aux_sym_dictionary_repeat1,
[aux_sym__comprehension_clauses_repeat1] = aux_sym__comprehension_clauses_repeat1,
[aux_sym__collection_elements_repeat1] = aux_sym__collection_elements_repeat1,
[aux_sym_for_in_clause_repeat1] = aux_sym_for_in_clause_repeat1,
[aux_sym_concatenated_string_repeat1] = aux_sym_concatenated_string_repeat1,
[aux_sym_string_repeat1] = aux_sym_string_repeat1,
[aux_sym_string_content_repeat1] = aux_sym_string_content_repeat1,
[aux_sym_format_specifier_repeat1] = aux_sym_format_specifier_repeat1,
[alias_sym_as_pattern_target] = alias_sym_as_pattern_target,
[alias_sym_format_expression] = alias_sym_format_expression,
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
[anon_sym_SEMI] = {
.visible = true,
.named = false,
},
[anon_sym_import] = {
.visible = true,
.named = false,
},
[anon_sym_DOT] = {
.visible = true,
.named = false,
},
[anon_sym_from] = {
.visible = true,
.named = false,
},
[anon_sym___future__] = {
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
[anon_sym_COMMA] = {
.visible = true,
.named = false,
},
[anon_sym_as] = {
.visible = true,
.named = false,
},
[anon_sym_STAR] = {
.visible = true,
.named = false,
},
[anon_sym_print] = {
.visible = true,
.named = false,
},
[anon_sym_GT_GT] = {
.visible = true,
.named = false,
},
[anon_sym_assert] = {
.visible = true,
.named = false,
},
[anon_sym_COLON_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_return] = {
.visible = true,
.named = false,
},
[anon_sym_del] = {
.visible = true,
.named = false,
},
[anon_sym_raise] = {
.visible = true,
.named = false,
},
[anon_sym_pass] = {
.visible = true,
.named = false,
},
[anon_sym_break] = {
.visible = true,
.named = false,
},
[anon_sym_continue] = {
.visible = true,
.named = false,
},
[anon_sym_if] = {
.visible = true,
.named = false,
},
[anon_sym_COLON] = {
.visible = true,
.named = false,
},
[anon_sym_elif] = {
.visible = true,
.named = false,
},
[anon_sym_else] = {
.visible = true,
.named = false,
},
[anon_sym_match] = {
.visible = true,
.named = false,
},
[anon_sym_case] = {
.visible = true,
.named = false,
},
[anon_sym_async] = {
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
[anon_sym_while] = {
.visible = true,
.named = false,
},
[anon_sym_try] = {
.visible = true,
.named = false,
},
[anon_sym_except] = {
.visible = true,
.named = false,
},
[anon_sym_except_STAR] = {
.visible = true,
.named = false,
},
[anon_sym_finally] = {
.visible = true,
.named = false,
},
[anon_sym_with] = {
.visible = true,
.named = false,
},
[anon_sym_def] = {
.visible = true,
.named = false,
},
[anon_sym_DASH_GT] = {
.visible = true,
.named = false,
},
[anon_sym_STAR_STAR] = {
.visible = true,
.named = false,
},
[anon_sym_global] = {
.visible = true,
.named = false,
},
[anon_sym_nonlocal] = {
.visible = true,
.named = false,
},
[anon_sym_exec] = {
.visible = true,
.named = false,
},
[anon_sym_type] = {
.visible = true,
.named = false,
},
[anon_sym_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_class] = {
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
[anon_sym_AT] = {
.visible = true,
.named = false,
},
[anon_sym_DASH] = {
.visible = true,
.named = false,
},
[anon_sym__] = {
.visible = true,
.named = false,
},
[anon_sym_PIPE] = {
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
[anon_sym_PLUS] = {
.visible = true,
.named = false,
},
[anon_sym_not] = {
.visible = true,
.named = false,
},
[anon_sym_and] = {
.visible = true,
.named = false,
},
[anon_sym_or] = {
.visible = true,
.named = false,
},
[anon_sym_SLASH] = {
.visible = true,
.named = false,
},
[anon_sym_PERCENT] = {
.visible = true,
.named = false,
},
[anon_sym_SLASH_SLASH] = {
.visible = true,
.named = false,
},
[anon_sym_AMP] = {
.visible = true,
.named = false,
},
[anon_sym_CARET] = {
.visible = true,
.named = false,
},
[anon_sym_LT_LT] = {
.visible = true,
.named = false,
},
[anon_sym_TILDE] = {
.visible = true,
.named = false,
},
[anon_sym_is] = {
.visible = true,
.named = false,
},
[anon_sym_LT] = {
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
[anon_sym_BANG_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_GT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_GT] = {
.visible = true,
.named = false,
},
[anon_sym_LT_GT] = {
.visible = true,
.named = false,
},
[anon_sym_lambda] = {
.visible = true,
.named = false,
},
[anon_sym_PLUS_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_DASH_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_STAR_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_SLASH_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_AT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_SLASH_SLASH_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_PERCENT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_STAR_STAR_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_GT_GT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_LT_LT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_AMP_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_CARET_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_PIPE_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_yield] = {
.visible = true,
.named = false,
},
[sym_ellipsis] = {
.visible = true,
.named = true,
},
[sym_escape_sequence] = {
.visible = true,
.named = true,
},
[anon_sym_BSLASH] = {
.visible = true,
.named = false,
},
[aux_sym_format_specifier_token1] = {
.visible = false,
.named = false,
},
[sym_type_conversion] = {
.visible = true,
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
[anon_sym_await] = {
.visible = true,
.named = false,
},
[sym_true] = {
.visible = true,
.named = true,
},
[sym_false] = {
.visible = true,
.named = true,
},
[sym_none] = {
.visible = true,
.named = true,
},
[sym_comment] = {
.visible = true,
.named = true,
},
[sym_line_continuation] = {
.visible = true,
.named = true,
},
[sym__newline] = {
.visible = false,
.named = true,
},
[sym__indent] = {
.visible = false,
.named = true,
},
[sym__dedent] = {
.visible = false,
.named = true,
},
[sym_string_start] = {
.visible = true,
.named = true,
},
[sym__string_content] = {
.visible = false,
.named = true,
},
[sym_escape_interpolation] = {
.visible = true,
.named = true,
},
[sym_string_end] = {
.visible = true,
.named = true,
},
[sym_module] = {
.visible = true,
.named = true,
},
[sym__statement] = {
.visible = false,
.named = true,
},
[sym__simple_statements] = {
.visible = false,
.named = true,
},
[sym_import_statement] = {
.visible = true,
.named = true,
},
[sym_import_prefix] = {
.visible = true,
.named = true,
},
[sym_relative_import] = {
.visible = true,
.named = true,
},
[sym_future_import_statement] = {
.visible = true,
.named = true,
},
[sym_import_from_statement] = {
.visible = true,
.named = true,
},
[sym__import_list] = {
.visible = false,
.named = true,
},
[sym_aliased_import] = {
.visible = true,
.named = true,
},
[sym_wildcard_import] = {
.visible = true,
.named = true,
},
[sym_print_statement] = {
.visible = true,
.named = true,
},
[sym_chevron] = {
.visible = true,
.named = true,
},
[sym_assert_statement] = {
.visible = true,
.named = true,
},
[sym_expression_statement] = {
.visible = true,
.named = true,
},
[sym_named_expression] = {
.visible = true,
.named = true,
},
[sym__named_expression_lhs] = {
.visible = false,
.named = true,
},
[sym_return_statement] = {
.visible = true,
.named = true,
},
[sym_delete_statement] = {
.visible = true,
.named = true,
},
[sym_raise_statement] = {
.visible = true,
.named = true,
},
[sym_pass_statement] = {
.visible = true,
.named = true,
},
[sym_break_statement] = {
.visible = true,
.named = true,
},
[sym_continue_statement] = {
.visible = true,
.named = true,
},
[sym_if_statement] = {
.visible = true,
.named = true,
},
[sym_elif_clause] = {
.visible = true,
.named = true,
},
[sym_else_clause] = {
.visible = true,
.named = true,
},
[sym_match_statement] = {
.visible = true,
.named = true,
},
[sym__match_block] = {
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
[sym_try_statement] = {
.visible = true,
.named = true,
},
[sym_except_clause] = {
.visible = true,
.named = true,
},
[sym_except_group_clause] = {
.visible = true,
.named = true,
},
[sym_finally_clause] = {
.visible = true,
.named = true,
},
[sym_with_statement] = {
.visible = true,
.named = true,
},
[sym_with_clause] = {
.visible = true,
.named = true,
},
[sym_with_item] = {
.visible = true,
.named = true,
},
[sym_function_definition] = {
.visible = true,
.named = true,
},
[sym_parameters] = {
.visible = true,
.named = true,
},
[sym_lambda_parameters] = {
.visible = true,
.named = true,
},
[sym_list_splat] = {
.visible = true,
.named = true,
},
[sym_dictionary_splat] = {
.visible = true,
.named = true,
},
[sym_global_statement] = {
.visible = true,
.named = true,
},
[sym_nonlocal_statement] = {
.visible = true,
.named = true,
},
[sym_exec_statement] = {
.visible = true,
.named = true,
},
[sym_type_alias_statement] = {
.visible = true,
.named = true,
},
[sym_class_definition] = {
.visible = true,
.named = true,
},
[sym_type_parameter] = {
.visible = true,
.named = true,
},
[sym_parenthesized_list_splat] = {
.visible = true,
.named = true,
},
[sym_argument_list] = {
.visible = true,
.named = true,
},
[sym_decorated_definition] = {
.visible = true,
.named = true,
},
[sym_decorator] = {
.visible = true,
.named = true,
},
[sym_block] = {
.visible = true,
.named = true,
},
[sym_expression_list] = {
.visible = true,
.named = true,
},
[sym_dotted_name] = {
.visible = true,
.named = true,
},
[sym_case_pattern] = {
.visible = true,
.named = true,
},
[sym__simple_pattern] = {
.visible = false,
.named = true,
},
[sym__as_pattern] = {
.visible = true,
.named = true,
},
[sym_union_pattern] = {
.visible = true,
.named = true,
},
[sym__list_pattern] = {
.visible = true,
.named = true,
},
[sym__tuple_pattern] = {
.visible = true,
.named = true,
},
[sym_dict_pattern] = {
.visible = true,
.named = true,
},
[sym__key_value_pattern] = {
.visible = false,
.named = true,
},
[sym_keyword_pattern] = {
.visible = true,
.named = true,
},
[sym_splat_pattern] = {
.visible = true,
.named = true,
},
[sym_class_pattern] = {
.visible = true,
.named = true,
},
[sym_complex_pattern] = {
.visible = true,
.named = true,
},
[sym__parameters] = {
.visible = false,
.named = true,
},
[sym__patterns] = {
.visible = false,
.named = true,
},
[sym_parameter] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_pattern] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_tuple_pattern] = {
.visible = true,
.named = true,
},
[sym_list_pattern] = {
.visible = true,
.named = true,
},
[sym_default_parameter] = {
.visible = true,
.named = true,
},
[sym_typed_default_parameter] = {
.visible = true,
.named = true,
},
[sym_list_splat_pattern] = {
.visible = true,
.named = true,
},
[sym_dictionary_splat_pattern] = {
.visible = true,
.named = true,
},
[sym_as_pattern] = {
.visible = true,
.named = true,
},
[sym__expression_within_for_in_clause] = {
.visible = false,
.named = true,
},
[sym_expression] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_primary_expression] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_not_operator] = {
.visible = true,
.named = true,
},
[sym_boolean_operator] = {
.visible = true,
.named = true,
},
[sym_binary_operator] = {
.visible = true,
.named = true,
},
[sym_unary_operator] = {
.visible = true,
.named = true,
},
[sym__not_in] = {
.visible = true,
.named = false,
},
[sym__is_not] = {
.visible = true,
.named = false,
},
[sym_comparison_operator] = {
.visible = true,
.named = true,
},
[sym_lambda] = {
.visible = true,
.named = true,
},
[sym_lambda_within_for_in_clause] = {
.visible = true,
.named = true,
},
[sym_assignment] = {
.visible = true,
.named = true,
},
[sym_augmented_assignment] = {
.visible = true,
.named = true,
},
[sym_pattern_list] = {
.visible = true,
.named = true,
},
[sym__right_hand_side] = {
.visible = false,
.named = true,
},
[sym_yield] = {
.visible = true,
.named = true,
},
[sym_attribute] = {
.visible = true,
.named = true,
},
[sym_subscript] = {
.visible = true,
.named = true,
},
[sym_slice] = {
.visible = true,
.named = true,
},
[sym_call] = {
.visible = true,
.named = true,
},
[sym_typed_parameter] = {
.visible = true,
.named = true,
},
[sym_type] = {
.visible = true,
.named = true,
},
[sym_splat_type] = {
.visible = true,
.named = true,
},
[sym_generic_type] = {
.visible = true,
.named = true,
},
[sym_union_type] = {
.visible = true,
.named = true,
},
[sym_constrained_type] = {
.visible = true,
.named = true,
},
[sym_member_type] = {
.visible = true,
.named = true,
},
[sym_keyword_argument] = {
.visible = true,
.named = true,
},
[sym_list] = {
.visible = true,
.named = true,
},
[sym_set] = {
.visible = true,
.named = true,
},
[sym_tuple] = {
.visible = true,
.named = true,
},
[sym_dictionary] = {
.visible = true,
.named = true,
},
[sym_pair] = {
.visible = true,
.named = true,
},
[sym_list_comprehension] = {
.visible = true,
.named = true,
},
[sym_dictionary_comprehension] = {
.visible = true,
.named = true,
},
[sym_set_comprehension] = {
.visible = true,
.named = true,
},
[sym_generator_expression] = {
.visible = true,
.named = true,
},
[sym__comprehension_clauses] = {
.visible = false,
.named = true,
},
[sym_parenthesized_expression] = {
.visible = true,
.named = true,
},
[sym__collection_elements] = {
.visible = false,
.named = true,
},
[sym_for_in_clause] = {
.visible = true,
.named = true,
},
[sym_if_clause] = {
.visible = true,
.named = true,
},
[sym_conditional_expression] = {
.visible = true,
.named = true,
},
[sym_concatenated_string] = {
.visible = true,
.named = true,
},
[sym_string] = {
.visible = true,
.named = true,
},
[sym_string_content] = {
.visible = true,
.named = true,
},
[sym_interpolation] = {
.visible = true,
.named = true,
},
[sym__f_expression] = {
.visible = false,
.named = true,
},
[sym__not_escape_sequence] = {
.visible = false,
.named = true,
},
[sym_format_specifier] = {
.visible = true,
.named = true,
},
[sym_await] = {
.visible = true,
.named = true,
},
[sym_positional_separator] = {
.visible = true,
.named = true,
},
[sym_keyword_separator] = {
.visible = true,
.named = true,
},
[aux_sym_module_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__simple_statements_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_import_prefix_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__import_list_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_print_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_assert_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_if_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_match_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__match_block_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_case_clause_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_try_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_try_statement_repeat2] = {
.visible = false,
.named = false,
},
[aux_sym_with_clause_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_global_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_type_parameter_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_argument_list_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_decorated_definition_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_dotted_name_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_union_pattern_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_dict_pattern_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__parameters_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__patterns_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_comparison_operator_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_subscript_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_dictionary_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__comprehension_clauses_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__collection_elements_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_for_in_clause_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_concatenated_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_string_content_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_format_specifier_repeat1] = {
.visible = false,
.named = false,
},
[alias_sym_as_pattern_target] = {
.visible = true,
.named = true,
},
[alias_sym_format_expression] = {
.visible = true,
.named = true,
},
};

enum ts_field_identifiers {
field_alias = 1,
field_alternative = 2,
field_argument = 3,
field_arguments = 4,
field_attribute = 5,
field_body = 6,
field_cause = 7,
field_code = 8,
field_condition = 9,
field_consequence = 10,
field_definition = 11,
field_expression = 12,
field_format_specifier = 13,
field_function = 14,
field_guard = 15,
field_key = 16,
field_left = 17,
field_module_name = 18,
field_name = 19,
field_object = 20,
field_operator = 21,
field_operators = 22,
field_parameters = 23,
field_return_type = 24,
field_right = 25,
field_subject = 26,
field_subscript = 27,
field_superclasses = 28,
field_type = 29,
field_type_conversion = 30,
field_type_parameters = 31,
field_value = 32,
};

static const char * const ts_field_names[] = {
[0] = NULL,
[field_alias] = "alias",
[field_alternative] = "alternative",
[field_argument] = "argument",
[field_arguments] = "arguments",
[field_attribute] = "attribute",
[field_body] = "body",
[field_cause] = "cause",
[field_code] = "code",
[field_condition] = "condition",
[field_consequence] = "consequence",
[field_definition] = "definition",
[field_expression] = "expression",
[field_format_specifier] = "format_specifier",
[field_function] = "function",
[field_guard] = "guard",
[field_key] = "key",
[field_left] = "left",
[field_module_name] = "module_name",
[field_name] = "name",
[field_object] = "object",
[field_operator] = "operator",
[field_operators] = "operators",
[field_parameters] = "parameters",
[field_return_type] = "return_type",
[field_right] = "right",
[field_subject] = "subject",
[field_subscript] = "subscript",
[field_superclasses] = "superclasses",
[field_type] = "type",
[field_type_conversion] = "type_conversion",
[field_type_parameters] = "type_parameters",
[field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
[3] = {.index = 0, .length = 1},
[4] = {.index = 1, .length = 1},
[6] = {.index = 2, .length = 1},
[7] = {.index = 3, .length = 1},
[8] = {.index = 4, .length = 1},
[9] = {.index = 5, .length = 2},
[10] = {.index = 7, .length = 2},
[11] = {.index = 9, .length = 1},
[12] = {.index = 10, .length = 1},
[13] = {.index = 11, .length = 2},
[14] = {.index = 13, .length = 1},
[15] = {.index = 14, .length = 2},
[16] = {.index = 16, .length = 1},
[17] = {.index = 17, .length = 1},
[18] = {.index = 18, .length = 2},
[19] = {.index = 20, .length = 2},
[20] = {.index = 22, .length = 2},
[21] = {.index = 24, .length = 3},
[22] = {.index = 27, .length = 1},
[23] = {.index = 28, .length = 2},
[24] = {.index = 30, .length = 1},
[25] = {.index = 31, .length = 2},
[26] = {.index = 33, .length = 1},
[27] = {.index = 34, .length = 1},
[28] = {.index = 35, .length = 2},
[29] = {.index = 37, .length = 2},
[30] = {.index = 39, .length = 1},
[31] = {.index = 40, .length = 2},
[32] = {.index = 42, .length = 1},
[34] = {.index = 43, .length = 1},
[35] = {.index = 44, .length = 2},
[36] = {.index = 46, .length = 1},
[37] = {.index = 47, .length = 2},
[38] = {.index = 49, .length = 1},
[39] = {.index = 50, .length = 3},
[40] = {.index = 53, .length = 2},
[41] = {.index = 55, .length = 2},
[42] = {.index = 17, .length = 1},
[43] = {.index = 57, .length = 1},
[44] = {.index = 58, .length = 2},
[45] = {.index = 60, .length = 2},
[46] = {.index = 62, .length = 2},
[47] = {.index = 64, .length = 1},
[48] = {.index = 65, .length = 2},
[49] = {.index = 67, .length = 2},
[51] = {.index = 69, .length = 2},
[52] = {.index = 71, .length = 2},
[53] = {.index = 73, .length = 1},
[54] = {.index = 74, .length = 3},
[55] = {.index = 77, .length = 3},
[56] = {.index = 80, .length = 3},
[57] = {.index = 83, .length = 3},
[58] = {.index = 86, .length = 4},
[59] = {.index = 90, .length = 1},
[60] = {.index = 91, .length = 3},
[61] = {.index = 94, .length = 3},
[62] = {.index = 97, .length = 2},
[63] = {.index = 99, .length = 2},
[64] = {.index = 101, .length = 3},
[65] = {.index = 104, .length = 3},
[66] = {.index = 107, .length = 3},
[67] = {.index = 110, .length = 3},
[68] = {.index = 113, .length = 3},
[69] = {.index = 18, .length = 2},
[70] = {.index = 116, .length = 1},
[71] = {.index = 117, .length = 3},
[72] = {.index = 120, .length = 2},
[73] = {.index = 122, .length = 2},
[74] = {.index = 124, .length = 2},
[75] = {.index = 126, .length = 3},
[76] = {.index = 129, .length = 1},
[77] = {.index = 130, .length = 2},
[78] = {.index = 132, .length = 4},
[79] = {.index = 136, .length = 2},
[80] = {.index = 138, .length = 4},
[81] = {.index = 142, .length = 4},
[82] = {.index = 146, .length = 1},
[83] = {.index = 147, .length = 4},
[84] = {.index = 151, .length = 2},
[85] = {.index = 153, .length = 3},
[86] = {.index = 156, .length = 3},
[87] = {.index = 159, .length = 4},
[89] = {.index = 163, .length = 4},
[90] = {.index = 167, .length = 4},
[91] = {.index = 171, .length = 4},
[92] = {.index = 175, .length = 4},
[93] = {.index = 179, .length = 4},
[94] = {.index = 183, .length = 3},
[95] = {.index = 186, .length = 3},
[96] = {.index = 189, .length = 2},
[97] = {.index = 191, .length = 3},
[98] = {.index = 194, .length = 5},
[99] = {.index = 199, .length = 3},
[100] = {.index = 202, .length = 4},
[101] = {.index = 206, .length = 4},
[102] = {.index = 210, .length = 4},
[103] = {.index = 214, .length = 4},
[104] = {.index = 218, .length = 1},
[106] = {.index = 219, .length = 4},
[107] = {.index = 223, .length = 5},
[108] = {.index = 228, .length = 5},
[109] = {.index = 233, .length = 3},
[110] = {.index = 236, .length = 2},
[111] = {.index = 238, .length = 1},
[112] = {.index = 239, .length = 4},
[113] = {.index = 243, .length = 4},
[114] = {.index = 247, .length = 4},
[115] = {.index = 251, .length = 5},
[116] = {.index = 256, .length = 5},
[117] = {.index = 218, .length = 1},
[118] = {.index = 261, .length = 5},
[119] = {.index = 266, .length = 5},
[120] = {.index = 271, .length = 4},
[121] = {.index = 275, .length = 4},
[122] = {.index = 279, .length = 2},
[123] = {.index = 281, .length = 1},
[124] = {.index = 282, .length = 2},
[125] = {.index = 284, .length = 2},
[126] = {.index = 286, .length = 5},
[127] = {.index = 291, .length = 5},
[128] = {.index = 296, .length = 5},
[129] = {.index = 301, .length = 2},
[131] = {.index = 303, .length = 6},
[132] = {.index = 309, .length = 2},
[133] = {.index = 311, .length = 2},
[134] = {.index = 313, .length = 3},
[135] = {.index = 316, .length = 1},
[136] = {.index = 317, .length = 6},
[137] = {.index = 301, .length = 2},
[138] = {.index = 323, .length = 3},
[139] = {.index = 326, .length = 2},
[140] = {.index = 328, .length = 2},
[141] = {.index = 330, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
[0] =
{field_name, 1, .inherited = true},
[1] =
{field_name, 0},
[2] =
{field_argument, 1},
[3] =
{field_value, 0},
[4] =
{field_code, 1},
[5] =
{field_argument, 1},
{field_operator, 0},
[7] =
{field_arguments, 1},
{field_function, 0},
[9] =
{field_operators, 1, .inherited = true},
[10] =
{field_definition, 1},
[11] =
{field_name, 0},
{field_name, 1, .inherited = true},
[13] =
{field_argument, 2, .inherited = true},
[14] =
{field_argument, 1},
{field_argument, 2, .inherited = true},
[16] =
{field_cause, 2},
[17] =
{field_body, 2},
[18] =
{field_name, 0},
{field_value, 2},
[20] =
{field_left, 0},
{field_type, 2},
[22] =
{field_left, 0},
{field_right, 2},
[24] =
{field_left, 0},
{field_operator, 1},
{field_right, 2},
[27] =
{field_alias, 2},
[28] =
{field_attribute, 2},
{field_object, 0},
[30] =
{field_operators, 0},
[31] =
{field_operators, 0, .inherited = true},
{field_operators, 1, .inherited = true},
[33] =
{field_expression, 1},
[34] =
{field_name, 1},
[35] =
{field_name, 0, .inherited = true},
{field_name, 1, .inherited = true},
[37] =
{field_alias, 2},
{field_name, 0},
[39] =
{field_name, 3, .inherited = true},
[40] =
{field_module_name, 1},
{field_name, 3, .inherited = true},
[42] =
{field_module_name, 1},
[43] =
{field_body, 1},
[44] =
{field_argument, 0, .inherited = true},
{field_argument, 1, .inherited = true},
[46] =
{field_cause, 3},
[47] =
{field_condition, 1},
{field_consequence, 3},
[49] =
{field_subject, 1},
[50] =
{field_alternative, 3, .inherited = true},
{field_body, 3},
{field_subject, 1},
[53] =
{field_subject, 0, .inherited = true},
{field_subject, 1, .inherited = true},
[55] =
{field_body, 3},
{field_condition, 1},
[57] =
{field_body, 3},
[58] =
{field_left, 1},
{field_right, 3},
[60] =
{field_body, 3},
{field_name, 1},
[62] =
{field_key, 0},
{field_value, 2},
[64] =
{field_type, 2},
[65] =
{field_body, 3},
{field_parameters, 1},
[67] =
{field_subscript, 2},
{field_value, 0},
[69] =
{field_expression, 1},
{field_type_conversion, 2},
[71] =
{field_expression, 1},
{field_format_specifier, 2},
[73] =
{field_alternative, 0},
[74] =
{field_alternative, 4},
{field_condition, 1},
{field_consequence, 3},
[77] =
{field_alternative, 4, .inherited = true},
{field_condition, 1},
{field_consequence, 3},
[80] =
{field_condition, 1},
{field_consequence, 3},
{field_consequence, 4},
[83] =
{field_alternative, 4, .inherited = true},
{field_body, 4},
{field_subject, 1},
[86] =
{field_alternative, 4, .inherited = true},
{field_body, 4},
{field_subject, 1},
{field_subject, 2, .inherited = true},
[90] =
{field_body, 4},
[91] =
{field_alternative, 4},
{field_body, 3},
{field_condition, 1},
[94] =
{field_body, 3},
{field_body, 4},
{field_condition, 1},
[97] =
{field_body, 2},
{field_body, 3},
[99] =
{field_body, 3},
{field_body, 4},
[101] =
{field_body, 4},
{field_name, 1},
{field_parameters, 2},
[104] =
{field_body, 3},
{field_body, 4},
{field_name, 1},
[107] =
{field_body, 4},
{field_name, 1},
{field_type_parameters, 2},
[110] =
{field_body, 4},
{field_name, 1},
{field_superclasses, 2},
[113] =
{field_left, 0},
{field_right, 4},
{field_type, 2},
[116] =
{field_subscript, 1},
[117] =
{field_subscript, 2},
{field_subscript, 3, .inherited = true},
{field_value, 0},
[120] =
{field_subscript, 0, .inherited = true},
{field_subscript, 1, .inherited = true},
[122] =
{field_expression, 1},
{field_type_conversion, 3},
[124] =
{field_expression, 1},
{field_format_specifier, 3},
[126] =
{field_expression, 1},
{field_format_specifier, 3},
{field_type_conversion, 2},
[129] =
{field_name, 4, .inherited = true},
[130] =
{field_module_name, 1},
{field_name, 4, .inherited = true},
[132] =
{field_alternative, 4, .inherited = true},
{field_alternative, 5},
{field_condition, 1},
{field_consequence, 3},
[136] =
{field_alternative, 0, .inherited = true},
{field_alternative, 1, .inherited = true},
[138] =
{field_alternative, 5},
{field_condition, 1},
{field_consequence, 3},
{field_consequence, 4},
[142] =
{field_alternative, 5, .inherited = true},
{field_condition, 1},
{field_consequence, 3},
{field_consequence, 4},
[146] =
{field_alternative, 1, .inherited = true},
[147] =
{field_alternative, 5, .inherited = true},
{field_body, 5},
{field_subject, 1},
{field_subject, 2, .inherited = true},
[151] =
{field_body, 4},
{field_body, 5},
[153] =
{field_body, 5},
{field_name, 2},
{field_parameters, 3},
[156] =
{field_body, 5},
{field_left, 1},
{field_right, 3},
[159] =
{field_alternative, 5},
{field_body, 3},
{field_body, 4},
{field_condition, 1},
[163] =
{field_body, 4},
{field_body, 5},
{field_name, 1},
{field_parameters, 2},
[167] =
{field_body, 5},
{field_name, 1},
{field_parameters, 3},
{field_type_parameters, 2},
[171] =
{field_body, 4},
{field_body, 5},
{field_name, 1},
{field_type_parameters, 2},
[175] =
{field_body, 5},
{field_name, 1},
{field_superclasses, 3},
{field_type_parameters, 2},
[179] =
{field_body, 4},
{field_body, 5},
{field_name, 1},
{field_superclasses, 2},
[183] =
{field_name, 0},
{field_type, 2},
{field_value, 4},
[186] =
{field_expression, 1},
{field_format_specifier, 4},
{field_type_conversion, 3},
[189] =
{field_left, 2},
{field_right, 4},
[191] =
{field_left, 1},
{field_right, 3},
{field_right, 4},
[194] =
{field_alternative, 5, .inherited = true},
{field_alternative, 6},
{field_condition, 1},
{field_consequence, 3},
{field_consequence, 4},
[199] =
{field_body, 6},
{field_left, 2},
{field_right, 4},
[202] =
{field_body, 5},
{field_body, 6},
{field_name, 2},
{field_parameters, 3},
[206] =
{field_body, 6},
{field_name, 2},
{field_parameters, 4},
{field_type_parameters, 3},
[210] =
{field_alternative, 6},
{field_body, 5},
{field_left, 1},
{field_right, 3},
[214] =
{field_body, 5},
{field_body, 6},
{field_left, 1},
{field_right, 3},
[218] =
{field_value, 1},
[219] =
{field_body, 6},
{field_name, 1},
{field_parameters, 2},
{field_return_type, 4},
[223] =
{field_body, 5},
{field_body, 6},
{field_name, 1},
{field_parameters, 3},
{field_type_parameters, 2},
[228] =
{field_body, 5},
{field_body, 6},
{field_name, 1},
{field_superclasses, 3},
{field_type_parameters, 2},
[233] =
{field_left, 2},
{field_right, 4},
{field_right, 5},
[236] =
{field_key, 1, .inherited = true},
{field_value, 1, .inherited = true},
[238] =
{field_consequence, 3},
[239] =
{field_alternative, 7},
{field_body, 6},
{field_left, 2},
{field_right, 4},
[243] =
{field_body, 6},
{field_body, 7},
{field_left, 2},
{field_right, 4},
[247] =
{field_body, 7},
{field_name, 2},
{field_parameters, 3},
{field_return_type, 5},
[251] =
{field_body, 6},
{field_body, 7},
{field_name, 2},
{field_parameters, 4},
{field_type_parameters, 3},
[256] =
{field_alternative, 7},
{field_body, 5},
{field_body, 6},
{field_left, 1},
{field_right, 3},
[261] =
{field_body, 6},
{field_body, 7},
{field_name, 1},
{field_parameters, 2},
{field_return_type, 4},
[266] =
{field_body, 7},
{field_name, 1},
{field_parameters, 3},
{field_return_type, 5},
{field_type_parameters, 2},
[271] =
{field_key, 1, .inherited = true},
{field_key, 2, .inherited = true},
{field_value, 1, .inherited = true},
{field_value, 2, .inherited = true},
[275] =
{field_key, 0, .inherited = true},
{field_key, 1, .inherited = true},
{field_value, 0, .inherited = true},
{field_value, 1, .inherited = true},
[279] =
{field_key, 2, .inherited = true},
{field_value, 2, .inherited = true},
[281] =
{field_consequence, 4},
[282] =
{field_consequence, 3},
{field_consequence, 4},
[284] =
{field_consequence, 4},
{field_guard, 2},
[286] =
{field_alternative, 8},
{field_body, 6},
{field_body, 7},
{field_left, 2},
{field_right, 4},
[291] =
{field_body, 7},
{field_body, 8},
{field_name, 2},
{field_parameters, 3},
{field_return_type, 5},
[296] =
{field_body, 8},
{field_name, 2},
{field_parameters, 4},
{field_return_type, 6},
{field_type_parameters, 3},
[301] =
{field_alias, 3},
{field_value, 1},
[303] =
{field_body, 7},
{field_body, 8},
{field_name, 1},
{field_parameters, 3},
{field_return_type, 5},
{field_type_parameters, 2},
[309] =
{field_consequence, 4},
{field_consequence, 5},
[311] =
{field_consequence, 5},
{field_guard, 3},
[313] =
{field_consequence, 4},
{field_consequence, 5},
{field_guard, 2},
[316] =
{field_consequence, 5},
[317] =
{field_body, 8},
{field_body, 9},
{field_name, 2},
{field_parameters, 4},
{field_return_type, 6},
{field_type_parameters, 3},
[323] =
{field_consequence, 5},
{field_consequence, 6},
{field_guard, 3},
[326] =
{field_consequence, 5},
{field_consequence, 6},
[328] =
{field_consequence, 6},
{field_guard, 4},
[330] =
{field_consequence, 6},
{field_consequence, 7},
{field_guard, 4},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
[0] = {0},
[1] = {
[0] = sym_identifier,
},
[2] = {
[0] = sym_list_splat,
},
[5] = {
[1] = sym_identifier,
},
[22] = {
[2] = alias_sym_as_pattern_target,
},
[33] = {
[1] = sym_parenthesized_expression,
},
[37] = {
[3] = sym_block,
},
[41] = {
[3] = sym_block,
},
[42] = {
[2] = sym_block,
},
[43] = {
[3] = sym_block,
},
[45] = {
[3] = sym_block,
},
[50] = {
[0] = alias_sym_format_expression,
},
[54] = {
[3] = sym_block,
},
[55] = {
[3] = sym_block,
},
[59] = {
[4] = sym_block,
},
[60] = {
[3] = sym_block,
},
[64] = {
[4] = sym_block,
},
[66] = {
[4] = sym_block,
},
[67] = {
[4] = sym_block,
},
[69] = {
[0] = sym_identifier,
},
[78] = {
[3] = sym_block,
},
[85] = {
[5] = sym_block,
},
[86] = {
[5] = sym_block,
},
[88] = {
[2] = sym_block,
},
[90] = {
[5] = sym_block,
},
[92] = {
[5] = sym_block,
},
[99] = {
[6] = sym_block,
},
[101] = {
[6] = sym_block,
},
[102] = {
[5] = sym_block,
},
[104] = {
[3] = sym_block,
},
[105] = {
[3] = sym_block,
},
[106] = {
[6] = sym_block,
},
[111] = {
[3] = sym_block,
},
[112] = {
[6] = sym_block,
},
[114] = {
[7] = sym_block,
},
[119] = {
[7] = sym_block,
},
[123] = {
[4] = sym_block,
},
[125] = {
[4] = sym_block,
},
[128] = {
[8] = sym_block,
},
[129] = {
[5] = sym_block,
},
[130] = {
[5] = sym_block,
},
[133] = {
[5] = sym_block,
},
[135] = {
[5] = sym_block,
},
[140] = {
[6] = sym_block,
},
};

static const uint16_t ts_non_terminal_alias_map[] = {
sym__simple_statements, 2,
sym__simple_statements,
sym_block,
sym_parenthesized_list_splat, 2,
sym_parenthesized_list_splat,
sym_parenthesized_expression,
sym_list_splat_pattern, 2,
sym_list_splat_pattern,
sym_list_splat,
sym_expression, 2,
sym_expression,
alias_sym_as_pattern_target,
sym_interpolation, 2,
sym_interpolation,
alias_sym_format_expression,
0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,2,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,3,4,5,6,7,8,9,10,11,12,
13,14,15,34,17,18,19,20,21,22,24,25,28,29,59,30,59,62,63,64,62,62,63,62,62,62,62,62,73,74,75,76,75,78,78,80,80,76,83,
83,85,85,87,88,89,90,91,92,93,94,95,96,97,98,99,100,101,102,103,104,105,97,107,92,96,88,95,99,113,114,90,116,98,91,
119,102,121,113,103,121,93,126,104,94,100,87,107,126,114,134,135,89,137,138,138,137,138,137,138,137,137,138,137,138,
137,138,137,138,153,154,154,156,157,154,156,156,161,157,157,164,157,164,167,156,157,157,161,167,161,154,157,161,154,
156,164,180,161,156,157,161,161,161,180,156,189,190,191,192,190,190,191,192,190,198,198,191,192,190,191,192,190,192,
191,192,190,191,191,212,191,192,190,192,217,218,191,192,192,192,223,224,225,226,226,228,228,228,228,225,226,226,235,
236,237,235,239,240,241,237,243,244,245,244,244,248,224,244,251,244,253,237,255,244,236,237,244,260,235,262,235,244,
255,255,255,223,240,253,248,272,273,274,275,273,274,278,279,275,281,275,281,284,273,274,281,278,278,279,275,281,279,
273,284,284,273,278,279,278,279,275,281,281,284,273,284,273,274,284,278,279,275,281,273,274,274,278,279,284,278,279,
275,281,284,275,327,327,329,330,331,330,333,334,335,330,337,331,327,340,337,337,331,329,334,329,180,334,349,245,351,
352,351,351,352,352,351,352,351,351,352,362,245,349,351,352,245,352,351,352,349,156,373,374,373,376,377,373,377,333,
373,374,377,374,377,373,377,374,374,377,373,373,374,377,373,373,340,374,399,374,374,402,403,377,373,374,407,377,377,
410,411,412,333,414,340,156,180,333,340,420,421,422,410,424,414,426,427,424,429,430,431,432,430,434,435,407,434,414,
180,440,441,424,430,441,435,446,447,435,180,450,451,421,421,421,421,421,421,421,421,421,441,462,463,333,340,466,467,
466,469,470,471,472,467,463,475,471,462,469,475,470,481,482,483,484,485,486,487,488,489,486,482,483,485,487,495,488,
489,486,482,483,485,487,503,488,489,486,482,483,485,487,482,512,513,514,515,481,517,518,519,483,521,522,523,524,513,
515,527,528,483,530,485,486,487,534,488,489,537,538,539,486,541,542,523,512,513,482,517,519,485,483,551,486,482,485,
542,523,512,513,559,519,519,562,512,512,513,566,514,512,513,487,571,572,573,488,542,489,486,482,483,512,488,487,523,
542,512,485,489,572,573,487,551,488,551,594,551,551,551,489,551,551,488,559,518,489,571,594,495,503,527,523,611,612,
613,614,615,616,612,615,619,620,621,619,620,621,614,626,626,613,629,630,631,632,630,634,635,636,637,629,639,640,641,
642,643,644,640,641,644,648,649,650,651,224,653,654,653,656,656,656,659,660,661,650,654,654,665,653,659,659,661,654,
671,653,673,659,675,676,650,675,679,660,679,650,650,651,223,676,673,653,659,665,659,656,656,654,654,653,656,671,699,
650,699,702,703,704,703,706,704,708,709,710,709,708,713,706,715,702,713,715,719,720,720,719,710,724,724,726,727,727,
726,730,731,732,733,734,735,736,737,735,739,740,741,742,743,744,740,743,747,748,749,750,744,752,753,754,755,756,757,
747,748,749,750,762,763,752,765,731,767,768,769,770,771,772,773,732,733,776,777,778,779,780,781,765,783,784,785,767,
787,788,768,770,791,792,793,794,742,796,772,773,799,800,801,780,803,804,777,778,807,223,756,769,776,730,803,792,800,
807,753,781,793,784,791,794,823,824,736,734,762,828,801,779,824,737,763,785,788,741,804,739,823,840,840,771,754,783,
757,755,787,796,799,840,771,828,224,854,854,854,854,854,854,860,860,862,862,862,862,862,862,862,862,870,871,872,873,
874,875,876,877,872,879,873,881,874,879,872,879,873,873,881,889,890,881,871,875,874,875,890,876,871,890,879,877,872,
871,876,877,874,872,879,873,890,875,890,890,914,890,873,871,875,879,881,872,879,881,877,889,914,870,870,881,890,871,
876,871,872,873,881,874,890,875,871,874,875,874,875,876,877,914,872,879,914,873,914,881,876,877,877,876,890,890,890,
877,890,874,870,876,966,870,870,969,970,870,870,973,974,975,976,969,970,966,969,970,966,969,970,966,986,987,988,989,
990,991,870,973,970,966,996,997,975,976,1000,1001,986,987,988,973,989,990,991,974,975,976,1012,975,976,1015,648,974,
987,988,966,989,990,991,974,969,1026,642,649,634,636,635,637,870,969,970,966,870,986,987,988,973,989,990,969,991,970,
870,986,1049,1050,1026,975,976,1015,989,1056,1057,1058,648,986,987,988,973,989,1001,1000,1012,1026,990,991,988,974,
1073,1015,642,649,634,636,635,637,1081,616,1083,1084,639,996,997,990,1089,991,1091,1092,1093,1001,1095,975,976,1098,
1015,986,973,988,973,989,990,991,974,1108,1109,969,1000,1012,1026,1114,1115,970,966,1118,1119,1120,1121,1122,1123,
1124,974,1126,986,1128,612,621,631,1001,987,1134,1135,996,997,975,976,632,1056,1057,1143,1000,1145,1012,1147,987,621,
1114,1115,1081,640,641,644,631,632,639,1000,1012,1026,630,1073,1083,1143,1089,1145,1056,1057,1058,1084,1049,1095,1118,
1119,1120,648,1121,642,1147,1091,1093,1098,1108,1109,1126,642,1092,1134,1050,649,634,636,1114,1115,635,637,1081,639,
1135,616,1073,1083,1089,1084,1049,1095,1143,1145,1118,1119,1120,1121,1001,649,1147,1091,1093,1098,1108,1109,1126,1092,
1134,1050,1081,1114,1115,1135,634,636,1000,1050,1012,1026,1073,1083,996,642,649,634,636,635,637,1089,997,1001,639,
1135,1084,975,976,1015,1143,1145,986,987,988,973,989,990,991,974,631,632,631,632,639,639,1049,1095,1118,1119,1120,
1121,635,616,612,621,1001,612,637,1000,1012,1026,1015,1147,1091,1015,1093,1098,1058,1134,1108,1109,1126,996,997,1092,
648,648,1049,644,631,632,1000,1012,1026,1073,1083,1081,1089,1143,1145,1084,1135,1049,1095,1118,1119,1120,631,1121,632,
1135,630,635,1147,1147,1091,1093,1098,1108,1109,1126,1091,1092,1134,1050,1340,1341,1093,1114,1115,1109,1121,1098,1126,
1108,1109,1073,637,1083,1126,1108,648,1091,1093,1098,1124,642,649,634,636,635,637,1001,639,1015,640,641,644,1092,639,
630,1134,1050,1092,1143,1145,643,1134,1114,1115,1115,648,1050,1089,1081,1135,640,636,641,1118,649,644,1084,631,632,
639,1119,639,1120,630,1073,1083,1147,1089,1084,634,1049,1143,1095,1145,1095,640,642,1081,643,1118,1119,1120,641,1121,
1122,1123,1114,1121,635,637,1073,1083,643,1089,639,1143,1145,643,1056,1084,1057,1049,1095,1118,1119,1120,634,1056,
1057,1058,1135,1058,1147,1091,1056,1093,1098,1108,1109,1126,1057,1081,1058,1092,1134,1050,1114,1115,631,632,649,648,
642,636,632,648,642,649,630,639,639,639,639,644,635,634,636,1341,640,1340,641,637,631,1494,1495,1496,1497,1498,1498,
1496,1501,1502,1503,1504,1505,1506,1497,1498,1501,1496,1501,1503,1504,1502,1503,1504,1502,1505,1506,1497,1498,1505,
1506,1505,1496,1501,1497,1502,1503,1504,1506,1532,1533,1533,1533,1536,1537,1538,1539,1538,1541,1537,1541,1539,1538,
1537,1537,1548,1548,1541,1548,1548,1539,1538,1539,1541,1557,1558,1559,1558,1558,1559,1559,1564,1559,1558,1567,1567,
1564,1567,1567,1564,1564,1564,1567,1564,1567,1564,1567,1567,1581,1340,1341,640,641,644,630,1588,1564,1590,632,639,631,
1594,1595,1596,1597,640,640,641,1340,1341,1596,1597,1594,640,641,644,630,641,631,632,644,1614,1341,1616,1617,1340,
1341,630,644,1616,1616,1616,1616,1616,1616,1628,1616,639,1616,1616,630,1634,1340,1636,1636,1634,1636,1614,1641,1636,
1590,1636,1636,1617,1636,1648,1648,1628,1651,1651,1595,1636,1648,1656,1657,1657,1659,1660,1659,1662,1663,1662,1665,
1666,1665,1668,1669,1670,1665,1672,1665,1665,1665,1676,1677,1665,1679,1680,1665,1682,1683,1684,1685,1682,1684,1683,
1689,1683,1684,1685,1693,1682,1679,1683,1684,1685,1682,1685,1683,1684,1685,1682,1668,1670,1684,1685,1709,1682,1683,
1684,1685,1682,1683,1684,1685,1682,1683,1684,1721,1677,1721,1680,1721,1676,1721,1721,1672,1721,1721,1721,1666,1669,
1683,1668,1737,1679,1676,1740,1680,1669,1670,1672,1669,1740,1668,1679,1670,1672,1666,1676,1677,1677,1680,1756,1666,
1758,1672,1679,1668,1762,1680,1666,1680,1677,1740,1679,1769,1770,1668,1677,1670,1774,1680,1677,1676,1676,1669,1669,
1740,1669,1670,1670,1672,1672,1679,1666,1789,1790,1668,1666,1676,1774,1795,1796,1797,1798,1799,1800,1795,1802,1803,
1680,1805,1806,1807,1796,1806,1668,1795,1812,1796,1795,1774,1795,1795,1679,1795,1820,1821,1822,1821,1824,1666,1826,
1827,1828,1807,1795,1822,1806,1795,1756,1677,1798,1676,1774,1822,1669,1670,1672,1790,1795,1845,1846,1756,1848,1849,
1850,1851,1851,1758,1845,1845,1856,1851,1820,1789,1846,1861,1862,1756,1864,1865,1762,1867,1789,1848,1851,1851,1850,
1873,1874,1758,1873,1820,1878,1851,1880,1873,1851,1758,1762,1762,1886,1880,1849,1851,1880,1891,1789,1846,1820,1895,
1896,1897,1790,1899,1900,1789,1902,1874,1904,1874,1906,1891,1908,1909,1802,1911,1912,1913,1914,1915,1916,1917,1802,
1919,1920,1921,1922,1909,1924,1916,1926,1769,1928,1908,1802,1931,1904,1933,1934,1917,1900,1891,1909,1939,1762,1931,
1942,1911,1803,1945,1891,1947,1948,1949,1911,1908,1919,1953,1954,1904,1947,1957,1947,1920,1960,1961,1874,1595,1926,
1758,1954,1967,1968,1957,1970,1926,1972,1973,1931,1975,1916,1975,1954,1979,1980,1769,1790,1967,1968,1985,1986,1899,
1970,1922,1917,1948,1992,1957,1590,1995,1949,1997,1911,1790,1769,2001,2002,1902,2004,2005,2006,1617,1912,1914,2010,
1922,2012,2013,2014,2015,1933,1979,2005,2019,2020,2021,2022,1933,1997,1802,2005,2027,2028,2029,1967,1947,2032,2005,
2034,2035,2036,2037,2010,2039,2040,2041,2015,2043,2021,2045,2046,2047,1634,2049,2050,2006,2002,2028,2054,2055,2056,
2057,1972,1895,1980,1967,1968,1972,1919,2065,1895,2067,2068,1912,2034,2067,1980,2073,2010,2075,1968,1970,1902,2079,
2054,2015,2021,1922,1902,1912,2073,1914,1614,1873,1970,2005,1917,1914,2068,2073,2005,1909,1919,2099,2100,1920,2102,
2005,2104,1972,1895,2107,2021,1920,2065,1933,2112,2113,2114,2115,2116,2117,2041,2119,2120,1980,1628,2005,2119,2012,
2020,2112,2128,2029,2035,2131,2040,2043,2050,2041,2055,2012,2102,2107,2004,2113,2115,2116,2119,2120,2014,2022,2027,
2045,2047,2019,2020,2153,2154,2155,2156,2157,2032,2159,2160,2161,2162,2160,2164,2112,2029,2035,2040,2043,2050,2041,
2055,2173,2012,2175,2020,2102,2107,2004,2113,2115,2116,2119,2184,2120,2014,2022,2027,2045,2153,2154,2047,2019,2160,
2195,2112,2197,2036,2199,2200,2201,2153,2154,2160,2104,2029,2131,2035,2209,2040,2043,2050,2055,2114,2215,2216,2217,
2218,2102,2107,2004,2113,2115,2224,2225,2116,2227,2120,2229,2230,2231,2232,2014,2234,2022,2027,2037,2238,2239,2045,
2153,2047,2019,2154,2245,2195,2201,2248,2224,2250,2215,2252,2253,2254,2255,2256,2257,2258,2259,2260,2261,2262,2261,
2264,2265,2266,2267,2268,2258,2253,2259,2272,2273,2229,2275,2276,2277,2278,2279,2280,2281,2282,2283,2280,2285,2286,
2286,2273,2255,2266,2278,2282,2293,2285,1001,2296,2297,1979,2299,2300,2301,2162,2275,2304,2300,2254,2257,1961,2264,
2261,2311,2264,2265,2267,2265,2316,2317,2273,2275,2320,2276,2277,2002,2280,2325,2326,654,2286,2329,2317,2255,2311,
2266,2278,2282,1973,1995,2338,653,2285,2255,1897,2343,2344,2345,2300,2254,2304,2254,2280,2266,2257,2267,2261,1979,
2356,2264,2265,2267,2278,2282,2273,2363,2275,2276,2277,1015,2368,2227,2161,2162,2218,2164,2300,1979,2304,2368,2378,
2254,1590,2257,2338,2230,2261,2264,2265,2387,2267,2002,2276,2273,2001,2275,2276,2277,2273,2397,1921,1942,2256,2275,
659,2300,2304,2002,2254,2277,2257,2261,2285,2411,2264,2265,2267,2415,2273,2299,2275,2343,2276,2277,2422,2423,2378,
2425,2225,656,2304,2300,2304,2257,2432,2254,2257,2261,2436,2387,2264,2265,2267,2441,2442,2273,2275,2276,2277,2276,
2448,2449,2267,2276,2277,2216,2217,2161,2267,2300,2276,2277,2338,2162,2277,2300,1617,2465,2466,2467,2468,2469,2304,
2293,2472,2473,2356,2368,2320,2397,2286,2411,2254,2164,2425,2469,2293,2257,1595,1960,2258,2259,2449,2268,2261,2225,
2363,2297,2225,1590,2469,2304,2264,2265,2415,2425,650,2267,1590,2468,2423,2329,2262,2279,2467,2513,2422,2515,2516,
2517,2515,2049,2520,2521,2522,2436,2524,2049,2526,2527,2528,2529,656,2531,2532,2533,2531,2535,2533,2535,2538,2539,
2540,2516,2542,2515,2544,2545,2524,2547,2538,2049,2550,2551,2552,2553,2554,1617,2524,2557,2558,2559,2547,2561,2562,
2531,2564,2551,2566,2567,2568,650,2570,2535,2572,2573,2574,2533,2576,2577,2578,2538,2542,2531,2582,2583,2542,2527,
2586,2587,2587,2572,2524,2591,2515,659,2533,2595,1628,1628,2598,1634,2586,1634,2602,654,2604,653,2432,2553,2608,2602,
2545,1614,1614,2613,2614,2615,2616,2617,2618,2619,2620,2621,2622,2623,2624,2625,2620,2627,2628,2629,2630,2631,2632,
2616,2634,2628,2636,2623,2638,2639,2640,2632,2636,2615,2628,2630,2617,2618,2619,2630,2650,2651,2652,2653,2622,2623,
2622,2638,2615,2615,2620,2620,2662,2663,2628,2652,2629,2618,2628,2669,2620,2619,2630,2650,2622,2623,2632,2616,2630,
2679,2680,2681,2620,2636,2630,2618,2624,2628,2688,2629,2622,2615,2650,2651,2650,2629,2620,2697,2698,2632,2700,2701,
2702,2616,2615,2679,2706,2707,2636,2709,2710,2711,2623,2652,2714,2636,2716,2716,2652,2652,2720,2721,2629,2618,2618,
2619,2638,2710,2728,2622,2730,2619,2732,2733,2700,2614,2709,2623,2721,2632,2622,2716,2620,2623,2720,2614,2746,2747,
2616,2628,2638,2620,2622,2616,2620,2623,2756,2680,2663,2629,2702,2618,2629,2632,2616,2614,2628,2680,2768,2769,2636,
2746,2697,2650,2669,2700,2629,2711,2615,2619,2636,2630,2636,2709,2707,2619,2630,2721,2632,2632,2615,2616,2769,2680,
2698,2795,2716,2688,2798,2618,2714,2681,2701,2803,2795,2701,2798,2619,2614,
};

static TSCharacterRange sym_identifier_character_set_1[] = {
{'A', 'Z'}, {'_', '_'}, {'a', 'z'}, {0xaa, 0xaa}, {0xb5, 0xb5}, {0xba, 0xba}, {0xc0, 0xd6}, {0xd8, 0xf6},
{0xf8, 0x2c1}, {0x2c6, 0x2d1}, {0x2e0, 0x2e4}, {0x2ec, 0x2ec}, {0x2ee, 0x2ee}, {0x370, 0x374}, {0x376, 0x377}, {0x37b, 0x37d},
{0x37f, 0x37f}, {0x386, 0x386}, {0x388, 0x38a}, {0x38c, 0x38c}, {0x38e, 0x3a1}, {0x3a3, 0x3f5}, {0x3f7, 0x481}, {0x48a, 0x52f},
{0x531, 0x556}, {0x559, 0x559}, {0x560, 0x588}, {0x5d0, 0x5ea}, {0x5ef, 0x5f2}, {0x620, 0x64a}, {0x66e, 0x66f}, {0x671, 0x6d3},
{0x6d5, 0x6d5}, {0x6e5, 0x6e6}, {0x6ee, 0x6ef}, {0x6fa, 0x6fc}, {0x6ff, 0x6ff}, {0x710, 0x710}, {0x712, 0x72f}, {0x74d, 0x7a5},
{0x7b1, 0x7b1}, {0x7ca, 0x7ea}, {0x7f4, 0x7f5}, {0x7fa, 0x7fa}, {0x800, 0x815}, {0x81a, 0x81a}, {0x824, 0x824}, {0x828, 0x828},
{0x840, 0x858}, {0x860, 0x86a}, {0x870, 0x887}, {0x889, 0x88e}, {0x8a0, 0x8c9}, {0x904, 0x939}, {0x93d, 0x93d}, {0x950, 0x950},
{0x958, 0x961}, {0x971, 0x980}, {0x985, 0x98c}, {0x98f, 0x990}, {0x993, 0x9a8}, {0x9aa, 0x9b0}, {0x9b2, 0x9b2}, {0x9b6, 0x9b9},
{0x9bd, 0x9bd}, {0x9ce, 0x9ce}, {0x9dc, 0x9dd}, {0x9df, 0x9e1}, {0x9f0, 0x9f1}, {0x9fc, 0x9fc}, {0xa05, 0xa0a}, {0xa0f, 0xa10},
{0xa13, 0xa28}, {0xa2a, 0xa30}, {0xa32, 0xa33}, {0xa35, 0xa36}, {0xa38, 0xa39}, {0xa59, 0xa5c}, {0xa5e, 0xa5e}, {0xa72, 0xa74},
{0xa85, 0xa8d}, {0xa8f, 0xa91}, {0xa93, 0xaa8}, {0xaaa, 0xab0}, {0xab2, 0xab3}, {0xab5, 0xab9}, {0xabd, 0xabd}, {0xad0, 0xad0},
{0xae0, 0xae1}, {0xaf9, 0xaf9}, {0xb05, 0xb0c}, {0xb0f, 0xb10}, {0xb13, 0xb28}, {0xb2a, 0xb30}, {0xb32, 0xb33}, {0xb35, 0xb39},
{0xb3d, 0xb3d}, {0xb5c, 0xb5d}, {0xb5f, 0xb61}, {0xb71, 0xb71}, {0xb83, 0xb83}, {0xb85, 0xb8a}, {0xb8e, 0xb90}, {0xb92, 0xb95},
{0xb99, 0xb9a}, {0xb9c, 0xb9c}, {0xb9e, 0xb9f}, {0xba3, 0xba4}, {0xba8, 0xbaa}, {0xbae, 0xbb9}, {0xbd0, 0xbd0}, {0xc05, 0xc0c},
{0xc0e, 0xc10}, {0xc12, 0xc28}, {0xc2a, 0xc39}, {0xc3d, 0xc3d}, {0xc58, 0xc5a}, {0xc5d, 0xc5d}, {0xc60, 0xc61}, {0xc80, 0xc80},
{0xc85, 0xc8c}, {0xc8e, 0xc90}, {0xc92, 0xca8}, {0xcaa, 0xcb3}, {0xcb5, 0xcb9}, {0xcbd, 0xcbd}, {0xcdd, 0xcde}, {0xce0, 0xce1},
{0xcf1, 0xcf2}, {0xd04, 0xd0c}, {0xd0e, 0xd10}, {0xd12, 0xd3a}, {0xd3d, 0xd3d}, {0xd4e, 0xd4e}, {0xd54, 0xd56}, {0xd5f, 0xd61},
{0xd7a, 0xd7f}, {0xd85, 0xd96}, {0xd9a, 0xdb1}, {0xdb3, 0xdbb}, {0xdbd, 0xdbd}, {0xdc0, 0xdc6}, {0xe01, 0xe30}, {0xe32, 0xe32},
{0xe40, 0xe46}, {0xe81, 0xe82}, {0xe84, 0xe84}, {0xe86, 0xe8a}, {0xe8c, 0xea3}, {0xea5, 0xea5}, {0xea7, 0xeb0}, {0xeb2, 0xeb2},
{0xebd, 0xebd}, {0xec0, 0xec4}, {0xec6, 0xec6}, {0xedc, 0xedf}, {0xf00, 0xf00}, {0xf40, 0xf47}, {0xf49, 0xf6c}, {0xf88, 0xf8c},
{0x1000, 0x102a}, {0x103f, 0x103f}, {0x1050, 0x1055}, {0x105a, 0x105d}, {0x1061, 0x1061}, {0x1065, 0x1066}, {0x106e, 0x1070}, {0x1075, 0x1081},
{0x108e, 0x108e}, {0x10a0, 0x10c5}, {0x10c7, 0x10c7}, {0x10cd, 0x10cd}, {0x10d0, 0x10fa}, {0x10fc, 0x1248}, {0x124a, 0x124d}, {0x1250, 0x1256},
{0x1258, 0x1258}, {0x125a, 0x125d}, {0x1260, 0x1288}, {0x128a, 0x128d}, {0x1290, 0x12b0}, {0x12b2, 0x12b5}, {0x12b8, 0x12be}, {0x12c0, 0x12c0},
{0x12c2, 0x12c5}, {0x12c8, 0x12d6}, {0x12d8, 0x1310}, {0x1312, 0x1315}, {0x1318, 0x135a}, {0x1380, 0x138f}, {0x13a0, 0x13f5}, {0x13f8, 0x13fd},
{0x1401, 0x166c}, {0x166f, 0x167f}, {0x1681, 0x169a}, {0x16a0, 0x16ea}, {0x16ee, 0x16f8}, {0x1700, 0x1711}, {0x171f, 0x1731}, {0x1740, 0x1751},
{0x1760, 0x176c}, {0x176e, 0x1770}, {0x1780, 0x17b3}, {0x17d7, 0x17d7}, {0x17dc, 0x17dc}, {0x1820, 0x1878}, {0x1880, 0x18a8}, {0x18aa, 0x18aa},
{0x18b0, 0x18f5}, {0x1900, 0x191e}, {0x1950, 0x196d}, {0x1970, 0x1974}, {0x1980, 0x19ab}, {0x19b0, 0x19c9}, {0x1a00, 0x1a16}, {0x1a20, 0x1a54},
{0x1aa7, 0x1aa7}, {0x1b05, 0x1b33}, {0x1b45, 0x1b4c}, {0x1b83, 0x1ba0}, {0x1bae, 0x1baf}, {0x1bba, 0x1be5}, {0x1c00, 0x1c23}, {0x1c4d, 0x1c4f},
{0x1c5a, 0x1c7d}, {0x1c80, 0x1c88}, {0x1c90, 0x1cba}, {0x1cbd, 0x1cbf}, {0x1ce9, 0x1cec}, {0x1cee, 0x1cf3}, {0x1cf5, 0x1cf6}, {0x1cfa, 0x1cfa},
{0x1d00, 0x1dbf}, {0x1e00, 0x1f15}, {0x1f18, 0x1f1d}, {0x1f20, 0x1f45}, {0x1f48, 0x1f4d}, {0x1f50, 0x1f57}, {0x1f59, 0x1f59}, {0x1f5b, 0x1f5b},
{0x1f5d, 0x1f5d}, {0x1f5f, 0x1f7d}, {0x1f80, 0x1fb4}, {0x1fb6, 0x1fbc}, {0x1fbe, 0x1fbe}, {0x1fc2, 0x1fc4}, {0x1fc6, 0x1fcc}, {0x1fd0, 0x1fd3},
{0x1fd6, 0x1fdb}, {0x1fe0, 0x1fec}, {0x1ff2, 0x1ff4}, {0x1ff6, 0x1ffc}, {0x2071, 0x2071}, {0x207f, 0x207f}, {0x2090, 0x209c}, {0x2102, 0x2102},
{0x2107, 0x2107}, {0x210a, 0x2113}, {0x2115, 0x2115}, {0x2118, 0x211d}, {0x2124, 0x2124}, {0x2126, 0x2126}, {0x2128, 0x2128}, {0x212a, 0x2139},
{0x213c, 0x213f}, {0x2145, 0x2149}, {0x214e, 0x214e}, {0x2160, 0x2188}, {0x2c00, 0x2ce4}, {0x2ceb, 0x2cee}, {0x2cf2, 0x2cf3}, {0x2d00, 0x2d25},
{0x2d27, 0x2d27}, {0x2d2d, 0x2d2d}, {0x2d30, 0x2d67}, {0x2d6f, 0x2d6f}, {0x2d80, 0x2d96}, {0x2da0, 0x2da6}, {0x2da8, 0x2dae}, {0x2db0, 0x2db6},
{0x2db8, 0x2dbe}, {0x2dc0, 0x2dc6}, {0x2dc8, 0x2dce}, {0x2dd0, 0x2dd6}, {0x2dd8, 0x2dde}, {0x3005, 0x3007}, {0x3021, 0x3029}, {0x3031, 0x3035},
{0x3038, 0x303c}, {0x3041, 0x3096}, {0x309d, 0x309f}, {0x30a1, 0x30fa}, {0x30fc, 0x30ff}, {0x3105, 0x312f}, {0x3131, 0x318e}, {0x31a0, 0x31bf},
{0x31f0, 0x31ff}, {0x3400, 0x4dbf}, {0x4e00, 0xa48c}, {0xa4d0, 0xa4fd}, {0xa500, 0xa60c}, {0xa610, 0xa61f}, {0xa62a, 0xa62b}, {0xa640, 0xa66e},
{0xa67f, 0xa69d}, {0xa6a0, 0xa6ef}, {0xa717, 0xa71f}, {0xa722, 0xa788}, {0xa78b, 0xa7ca}, {0xa7d0, 0xa7d1}, {0xa7d3, 0xa7d3}, {0xa7d5, 0xa7d9},
{0xa7f2, 0xa801}, {0xa803, 0xa805}, {0xa807, 0xa80a}, {0xa80c, 0xa822}, {0xa840, 0xa873}, {0xa882, 0xa8b3}, {0xa8f2, 0xa8f7}, {0xa8fb, 0xa8fb},
{0xa8fd, 0xa8fe}, {0xa90a, 0xa925}, {0xa930, 0xa946}, {0xa960, 0xa97c}, {0xa984, 0xa9b2}, {0xa9cf, 0xa9cf}, {0xa9e0, 0xa9e4}, {0xa9e6, 0xa9ef},
{0xa9fa, 0xa9fe}, {0xaa00, 0xaa28}, {0xaa40, 0xaa42}, {0xaa44, 0xaa4b}, {0xaa60, 0xaa76}, {0xaa7a, 0xaa7a}, {0xaa7e, 0xaaaf}, {0xaab1, 0xaab1},
{0xaab5, 0xaab6}, {0xaab9, 0xaabd}, {0xaac0, 0xaac0}, {0xaac2, 0xaac2}, {0xaadb, 0xaadd}, {0xaae0, 0xaaea}, {0xaaf2, 0xaaf4}, {0xab01, 0xab06},
{0xab09, 0xab0e}, {0xab11, 0xab16}, {0xab20, 0xab26}, {0xab28, 0xab2e}, {0xab30, 0xab5a}, {0xab5c, 0xab69}, {0xab70, 0xabe2}, {0xac00, 0xd7a3},
{0xd7b0, 0xd7c6}, {0xd7cb, 0xd7fb}, {0xf900, 0xfa6d}, {0xfa70, 0xfad9}, {0xfb00, 0xfb06}, {0xfb13, 0xfb17}, {0xfb1d, 0xfb1d}, {0xfb1f, 0xfb28},
{0xfb2a, 0xfb36}, {0xfb38, 0xfb3c}, {0xfb3e, 0xfb3e}, {0xfb40, 0xfb41}, {0xfb43, 0xfb44}, {0xfb46, 0xfbb1}, {0xfbd3, 0xfc5d}, {0xfc64, 0xfd3d},
{0xfd50, 0xfd8f}, {0xfd92, 0xfdc7}, {0xfdf0, 0xfdf9}, {0xfe71, 0xfe71}, {0xfe73, 0xfe73}, {0xfe77, 0xfe77}, {0xfe79, 0xfe79}, {0xfe7b, 0xfe7b},
{0xfe7d, 0xfe7d}, {0xfe7f, 0xfefc}, {0xff21, 0xff3a}, {0xff41, 0xff5a}, {0xff66, 0xff9d}, {0xffa0, 0xffbe}, {0xffc2, 0xffc7}, {0xffca, 0xffcf},
{0xffd2, 0xffd7}, {0xffda, 0xffdc}, {0x10000, 0x1000b}, {0x1000d, 0x10026}, {0x10028, 0x1003a}, {0x1003c, 0x1003d}, {0x1003f, 0x1004d}, {0x10050, 0x1005d},
{0x10080, 0x100fa}, {0x10140, 0x10174}, {0x10280, 0x1029c}, {0x102a0, 0x102d0}, {0x10300, 0x1031f}, {0x1032d, 0x1034a}, {0x10350, 0x10375}, {0x10380, 0x1039d},
{0x103a0, 0x103c3}, {0x103c8, 0x103cf}, {0x103d1, 0x103d5}, {0x10400, 0x1049d}, {0x104b0, 0x104d3}, {0x104d8, 0x104fb}, {0x10500, 0x10527}, {0x10530, 0x10563},
{0x10570, 0x1057a}, {0x1057c, 0x1058a}, {0x1058c, 0x10592}, {0x10594, 0x10595}, {0x10597, 0x105a1}, {0x105a3, 0x105b1}, {0x105b3, 0x105b9}, {0x105bb, 0x105bc},
{0x10600, 0x10736}, {0x10740, 0x10755}, {0x10760, 0x10767}, {0x10780, 0x10785}, {0x10787, 0x107b0}, {0x107b2, 0x107ba}, {0x10800, 0x10805}, {0x10808, 0x10808},
{0x1080a, 0x10835}, {0x10837, 0x10838}, {0x1083c, 0x1083c}, {0x1083f, 0x10855}, {0x10860, 0x10876}, {0x10880, 0x1089e}, {0x108e0, 0x108f2}, {0x108f4, 0x108f5},
{0x10900, 0x10915}, {0x10920, 0x10939}, {0x10980, 0x109b7}, {0x109be, 0x109bf}, {0x10a00, 0x10a00}, {0x10a10, 0x10a13}, {0x10a15, 0x10a17}, {0x10a19, 0x10a35},
{0x10a60, 0x10a7c}, {0x10a80, 0x10a9c}, {0x10ac0, 0x10ac7}, {0x10ac9, 0x10ae4}, {0x10b00, 0x10b35}, {0x10b40, 0x10b55}, {0x10b60, 0x10b72}, {0x10b80, 0x10b91},
{0x10c00, 0x10c48}, {0x10c80, 0x10cb2}, {0x10cc0, 0x10cf2}, {0x10d00, 0x10d23}, {0x10e80, 0x10ea9}, {0x10eb0, 0x10eb1}, {0x10f00, 0x10f1c}, {0x10f27, 0x10f27},
{0x10f30, 0x10f45}, {0x10f70, 0x10f81}, {0x10fb0, 0x10fc4}, {0x10fe0, 0x10ff6}, {0x11003, 0x11037}, {0x11071, 0x11072}, {0x11075, 0x11075}, {0x11083, 0x110af},
{0x110d0, 0x110e8}, {0x11103, 0x11126}, {0x11144, 0x11144}, {0x11147, 0x11147}, {0x11150, 0x11172}, {0x11176, 0x11176}, {0x11183, 0x111b2}, {0x111c1, 0x111c4},
{0x111da, 0x111da}, {0x111dc, 0x111dc}, {0x11200, 0x11211}, {0x11213, 0x1122b}, {0x1123f, 0x11240}, {0x11280, 0x11286}, {0x11288, 0x11288}, {0x1128a, 0x1128d},
{0x1128f, 0x1129d}, {0x1129f, 0x112a8}, {0x112b0, 0x112de}, {0x11305, 0x1130c}, {0x1130f, 0x11310}, {0x11313, 0x11328}, {0x1132a, 0x11330}, {0x11332, 0x11333},
{0x11335, 0x11339}, {0x1133d, 0x1133d}, {0x11350, 0x11350}, {0x1135d, 0x11361}, {0x11400, 0x11434}, {0x11447, 0x1144a}, {0x1145f, 0x11461}, {0x11480, 0x114af},
{0x114c4, 0x114c5}, {0x114c7, 0x114c7}, {0x11580, 0x115ae}, {0x115d8, 0x115db}, {0x11600, 0x1162f}, {0x11644, 0x11644}, {0x11680, 0x116aa}, {0x116b8, 0x116b8},
{0x11700, 0x1171a}, {0x11740, 0x11746}, {0x11800, 0x1182b}, {0x118a0, 0x118df}, {0x118ff, 0x11906}, {0x11909, 0x11909}, {0x1190c, 0x11913}, {0x11915, 0x11916},
{0x11918, 0x1192f}, {0x1193f, 0x1193f}, {0x11941, 0x11941}, {0x119a0, 0x119a7}, {0x119aa, 0x119d0}, {0x119e1, 0x119e1}, {0x119e3, 0x119e3}, {0x11a00, 0x11a00},
{0x11a0b, 0x11a32}, {0x11a3a, 0x11a3a}, {0x11a50, 0x11a50}, {0x11a5c, 0x11a89}, {0x11a9d, 0x11a9d}, {0x11ab0, 0x11af8}, {0x11c00, 0x11c08}, {0x11c0a, 0x11c2e},
{0x11c40, 0x11c40}, {0x11c72, 0x11c8f}, {0x11d00, 0x11d06}, {0x11d08, 0x11d09}, {0x11d0b, 0x11d30}, {0x11d46, 0x11d46}, {0x11d60, 0x11d65}, {0x11d67, 0x11d68},
{0x11d6a, 0x11d89}, {0x11d98, 0x11d98}, {0x11ee0, 0x11ef2}, {0x11f02, 0x11f02}, {0x11f04, 0x11f10}, {0x11f12, 0x11f33}, {0x11fb0, 0x11fb0}, {0x12000, 0x12399},
{0x12400, 0x1246e}, {0x12480, 0x12543}, {0x12f90, 0x12ff0}, {0x13000, 0x1342f}, {0x13441, 0x13446}, {0x14400, 0x14646}, {0x16800, 0x16a38}, {0x16a40, 0x16a5e},
{0x16a70, 0x16abe}, {0x16ad0, 0x16aed}, {0x16b00, 0x16b2f}, {0x16b40, 0x16b43}, {0x16b63, 0x16b77}, {0x16b7d, 0x16b8f}, {0x16e40, 0x16e7f}, {0x16f00, 0x16f4a},
{0x16f50, 0x16f50}, {0x16f93, 0x16f9f}, {0x16fe0, 0x16fe1}, {0x16fe3, 0x16fe3}, {0x17000, 0x187f7}, {0x18800, 0x18cd5}, {0x18d00, 0x18d08}, {0x1aff0, 0x1aff3},
{0x1aff5, 0x1affb}, {0x1affd, 0x1affe}, {0x1b000, 0x1b122}, {0x1b132, 0x1b132}, {0x1b150, 0x1b152}, {0x1b155, 0x1b155}, {0x1b164, 0x1b167}, {0x1b170, 0x1b2fb},
{0x1bc00, 0x1bc6a}, {0x1bc70, 0x1bc7c}, {0x1bc80, 0x1bc88}, {0x1bc90, 0x1bc99}, {0x1d400, 0x1d454}, {0x1d456, 0x1d49c}, {0x1d49e, 0x1d49f}, {0x1d4a2, 0x1d4a2},
{0x1d4a5, 0x1d4a6}, {0x1d4a9, 0x1d4ac}, {0x1d4ae, 0x1d4b9}, {0x1d4bb, 0x1d4bb}, {0x1d4bd, 0x1d4c3}, {0x1d4c5, 0x1d505}, {0x1d507, 0x1d50a}, {0x1d50d, 0x1d514},
{0x1d516, 0x1d51c}, {0x1d51e, 0x1d539}, {0x1d53b, 0x1d53e}, {0x1d540, 0x1d544}, {0x1d546, 0x1d546}, {0x1d54a, 0x1d550}, {0x1d552, 0x1d6a5}, {0x1d6a8, 0x1d6c0},
{0x1d6c2, 0x1d6da}, {0x1d6dc, 0x1d6fa}, {0x1d6fc, 0x1d714}, {0x1d716, 0x1d734}, {0x1d736, 0x1d74e}, {0x1d750, 0x1d76e}, {0x1d770, 0x1d788}, {0x1d78a, 0x1d7a8},
{0x1d7aa, 0x1d7c2}, {0x1d7c4, 0x1d7cb}, {0x1df00, 0x1df1e}, {0x1df25, 0x1df2a}, {0x1e030, 0x1e06d}, {0x1e100, 0x1e12c}, {0x1e137, 0x1e13d}, {0x1e14e, 0x1e14e},
{0x1e290, 0x1e2ad}, {0x1e2c0, 0x1e2eb}, {0x1e4d0, 0x1e4eb}, {0x1e7e0, 0x1e7e6}, {0x1e7e8, 0x1e7eb}, {0x1e7ed, 0x1e7ee}, {0x1e7f0, 0x1e7fe}, {0x1e800, 0x1e8c4},
{0x1e900, 0x1e943}, {0x1e94b, 0x1e94b}, {0x1ee00, 0x1ee03}, {0x1ee05, 0x1ee1f}, {0x1ee21, 0x1ee22}, {0x1ee24, 0x1ee24}, {0x1ee27, 0x1ee27}, {0x1ee29, 0x1ee32},
{0x1ee34, 0x1ee37}, {0x1ee39, 0x1ee39}, {0x1ee3b, 0x1ee3b}, {0x1ee42, 0x1ee42}, {0x1ee47, 0x1ee47}, {0x1ee49, 0x1ee49}, {0x1ee4b, 0x1ee4b}, {0x1ee4d, 0x1ee4f},
{0x1ee51, 0x1ee52}, {0x1ee54, 0x1ee54}, {0x1ee57, 0x1ee57}, {0x1ee59, 0x1ee59}, {0x1ee5b, 0x1ee5b}, {0x1ee5d, 0x1ee5d}, {0x1ee5f, 0x1ee5f}, {0x1ee61, 0x1ee62},
{0x1ee64, 0x1ee64}, {0x1ee67, 0x1ee6a}, {0x1ee6c, 0x1ee72}, {0x1ee74, 0x1ee77}, {0x1ee79, 0x1ee7c}, {0x1ee7e, 0x1ee7e}, {0x1ee80, 0x1ee89}, {0x1ee8b, 0x1ee9b},
{0x1eea1, 0x1eea3}, {0x1eea5, 0x1eea9}, {0x1eeab, 0x1eebb}, {0x20000, 0x2a6df}, {0x2a700, 0x2b739}, {0x2b740, 0x2b81d}, {0x2b820, 0x2cea1}, {0x2ceb0, 0x2ebe0},
{0x2ebf0, 0x2ee5d}, {0x2f800, 0x2fa1d}, {0x30000, 0x3134a}, {0x31350, 0x323af},
};

static TSCharacterRange sym_identifier_character_set_2[] = {
{'0', '9'}, {'A', 'Z'}, {'_', '_'}, {'a', 'z'}, {0xaa, 0xaa}, {0xb5, 0xb5}, {0xb7, 0xb7}, {0xba, 0xba},
{0xc0, 0xd6}, {0xd8, 0xf6}, {0xf8, 0x2c1}, {0x2c6, 0x2d1}, {0x2e0, 0x2e4}, {0x2ec, 0x2ec}, {0x2ee, 0x2ee}, {0x300, 0x374},
{0x376, 0x377}, {0x37b, 0x37d}, {0x37f, 0x37f}, {0x386, 0x38a}, {0x38c, 0x38c}, {0x38e, 0x3a1}, {0x3a3, 0x3f5}, {0x3f7, 0x481},
{0x483, 0x487}, {0x48a, 0x52f}, {0x531, 0x556}, {0x559, 0x559}, {0x560, 0x588}, {0x591, 0x5bd}, {0x5bf, 0x5bf}, {0x5c1, 0x5c2},
{0x5c4, 0x5c5}, {0x5c7, 0x5c7}, {0x5d0, 0x5ea}, {0x5ef, 0x5f2}, {0x610, 0x61a}, {0x620, 0x669}, {0x66e, 0x6d3}, {0x6d5, 0x6dc},
{0x6df, 0x6e8}, {0x6ea, 0x6fc}, {0x6ff, 0x6ff}, {0x710, 0x74a}, {0x74d, 0x7b1}, {0x7c0, 0x7f5}, {0x7fa, 0x7fa}, {0x7fd, 0x7fd},
{0x800, 0x82d}, {0x840, 0x85b}, {0x860, 0x86a}, {0x870, 0x887}, {0x889, 0x88e}, {0x898, 0x8e1}, {0x8e3, 0x963}, {0x966, 0x96f},
{0x971, 0x983}, {0x985, 0x98c}, {0x98f, 0x990}, {0x993, 0x9a8}, {0x9aa, 0x9b0}, {0x9b2, 0x9b2}, {0x9b6, 0x9b9}, {0x9bc, 0x9c4},
{0x9c7, 0x9c8}, {0x9cb, 0x9ce}, {0x9d7, 0x9d7}, {0x9dc, 0x9dd}, {0x9df, 0x9e3}, {0x9e6, 0x9f1}, {0x9fc, 0x9fc}, {0x9fe, 0x9fe},
{0xa01, 0xa03}, {0xa05, 0xa0a}, {0xa0f, 0xa10}, {0xa13, 0xa28}, {0xa2a, 0xa30}, {0xa32, 0xa33}, {0xa35, 0xa36}, {0xa38, 0xa39},
{0xa3c, 0xa3c}, {0xa3e, 0xa42}, {0xa47, 0xa48}, {0xa4b, 0xa4d}, {0xa51, 0xa51}, {0xa59, 0xa5c}, {0xa5e, 0xa5e}, {0xa66, 0xa75},
{0xa81, 0xa83}, {0xa85, 0xa8d}, {0xa8f, 0xa91}, {0xa93, 0xaa8}, {0xaaa, 0xab0}, {0xab2, 0xab3}, {0xab5, 0xab9}, {0xabc, 0xac5},
{0xac7, 0xac9}, {0xacb, 0xacd}, {0xad0, 0xad0}, {0xae0, 0xae3}, {0xae6, 0xaef}, {0xaf9, 0xaff}, {0xb01, 0xb03}, {0xb05, 0xb0c},
{0xb0f, 0xb10}, {0xb13, 0xb28}, {0xb2a, 0xb30}, {0xb32, 0xb33}, {0xb35, 0xb39}, {0xb3c, 0xb44}, {0xb47, 0xb48}, {0xb4b, 0xb4d},
{0xb55, 0xb57}, {0xb5c, 0xb5d}, {0xb5f, 0xb63}, {0xb66, 0xb6f}, {0xb71, 0xb71}, {0xb82, 0xb83}, {0xb85, 0xb8a}, {0xb8e, 0xb90},
{0xb92, 0xb95}, {0xb99, 0xb9a}, {0xb9c, 0xb9c}, {0xb9e, 0xb9f}, {0xba3, 0xba4}, {0xba8, 0xbaa}, {0xbae, 0xbb9}, {0xbbe, 0xbc2},
{0xbc6, 0xbc8}, {0xbca, 0xbcd}, {0xbd0, 0xbd0}, {0xbd7, 0xbd7}, {0xbe6, 0xbef}, {0xc00, 0xc0c}, {0xc0e, 0xc10}, {0xc12, 0xc28},
{0xc2a, 0xc39}, {0xc3c, 0xc44}, {0xc46, 0xc48}, {0xc4a, 0xc4d}, {0xc55, 0xc56}, {0xc58, 0xc5a}, {0xc5d, 0xc5d}, {0xc60, 0xc63},
{0xc66, 0xc6f}, {0xc80, 0xc83}, {0xc85, 0xc8c}, {0xc8e, 0xc90}, {0xc92, 0xca8}, {0xcaa, 0xcb3}, {0xcb5, 0xcb9}, {0xcbc, 0xcc4},
{0xcc6, 0xcc8}, {0xcca, 0xccd}, {0xcd5, 0xcd6}, {0xcdd, 0xcde}, {0xce0, 0xce3}, {0xce6, 0xcef}, {0xcf1, 0xcf3}, {0xd00, 0xd0c},
{0xd0e, 0xd10}, {0xd12, 0xd44}, {0xd46, 0xd48}, {0xd4a, 0xd4e}, {0xd54, 0xd57}, {0xd5f, 0xd63}, {0xd66, 0xd6f}, {0xd7a, 0xd7f},
{0xd81, 0xd83}, {0xd85, 0xd96}, {0xd9a, 0xdb1}, {0xdb3, 0xdbb}, {0xdbd, 0xdbd}, {0xdc0, 0xdc6}, {0xdca, 0xdca}, {0xdcf, 0xdd4},
{0xdd6, 0xdd6}, {0xdd8, 0xddf}, {0xde6, 0xdef}, {0xdf2, 0xdf3}, {0xe01, 0xe3a}, {0xe40, 0xe4e}, {0xe50, 0xe59}, {0xe81, 0xe82},
{0xe84, 0xe84}, {0xe86, 0xe8a}, {0xe8c, 0xea3}, {0xea5, 0xea5}, {0xea7, 0xebd}, {0xec0, 0xec4}, {0xec6, 0xec6}, {0xec8, 0xece},
{0xed0, 0xed9}, {0xedc, 0xedf}, {0xf00, 0xf00}, {0xf18, 0xf19}, {0xf20, 0xf29}, {0xf35, 0xf35}, {0xf37, 0xf37}, {0xf39, 0xf39},
{0xf3e, 0xf47}, {0xf49, 0xf6c}, {0xf71, 0xf84}, {0xf86, 0xf97}, {0xf99, 0xfbc}, {0xfc6, 0xfc6}, {0x1000, 0x1049}, {0x1050, 0x109d},
{0x10a0, 0x10c5}, {0x10c7, 0x10c7}, {0x10cd, 0x10cd}, {0x10d0, 0x10fa}, {0x10fc, 0x1248}, {0x124a, 0x124d}, {0x1250, 0x1256}, {0x1258, 0x1258},
{0x125a, 0x125d}, {0x1260, 0x1288}, {0x128a, 0x128d}, {0x1290, 0x12b0}, {0x12b2, 0x12b5}, {0x12b8, 0x12be}, {0x12c0, 0x12c0}, {0x12c2, 0x12c5},
{0x12c8, 0x12d6}, {0x12d8, 0x1310}, {0x1312, 0x1315}, {0x1318, 0x135a}, {0x135d, 0x135f}, {0x1369, 0x1371}, {0x1380, 0x138f}, {0x13a0, 0x13f5},
{0x13f8, 0x13fd}, {0x1401, 0x166c}, {0x166f, 0x167f}, {0x1681, 0x169a}, {0x16a0, 0x16ea}, {0x16ee, 0x16f8}, {0x1700, 0x1715}, {0x171f, 0x1734},
{0x1740, 0x1753}, {0x1760, 0x176c}, {0x176e, 0x1770}, {0x1772, 0x1773}, {0x1780, 0x17d3}, {0x17d7, 0x17d7}, {0x17dc, 0x17dd}, {0x17e0, 0x17e9},
{0x180b, 0x180d}, {0x180f, 0x1819}, {0x1820, 0x1878}, {0x1880, 0x18aa}, {0x18b0, 0x18f5}, {0x1900, 0x191e}, {0x1920, 0x192b}, {0x1930, 0x193b},
{0x1946, 0x196d}, {0x1970, 0x1974}, {0x1980, 0x19ab}, {0x19b0, 0x19c9}, {0x19d0, 0x19da}, {0x1a00, 0x1a1b}, {0x1a20, 0x1a5e}, {0x1a60, 0x1a7c},
{0x1a7f, 0x1a89}, {0x1a90, 0x1a99}, {0x1aa7, 0x1aa7}, {0x1ab0, 0x1abd}, {0x1abf, 0x1ace}, {0x1b00, 0x1b4c}, {0x1b50, 0x1b59}, {0x1b6b, 0x1b73},
{0x1b80, 0x1bf3}, {0x1c00, 0x1c37}, {0x1c40, 0x1c49}, {0x1c4d, 0x1c7d}, {0x1c80, 0x1c88}, {0x1c90, 0x1cba}, {0x1cbd, 0x1cbf}, {0x1cd0, 0x1cd2},
{0x1cd4, 0x1cfa}, {0x1d00, 0x1f15}, {0x1f18, 0x1f1d}, {0x1f20, 0x1f45}, {0x1f48, 0x1f4d}, {0x1f50, 0x1f57}, {0x1f59, 0x1f59}, {0x1f5b, 0x1f5b},
{0x1f5d, 0x1f5d}, {0x1f5f, 0x1f7d}, {0x1f80, 0x1fb4}, {0x1fb6, 0x1fbc}, {0x1fbe, 0x1fbe}, {0x1fc2, 0x1fc4}, {0x1fc6, 0x1fcc}, {0x1fd0, 0x1fd3},
{0x1fd6, 0x1fdb}, {0x1fe0, 0x1fec}, {0x1ff2, 0x1ff4}, {0x1ff6, 0x1ffc}, {0x200c, 0x200d}, {0x203f, 0x2040}, {0x2054, 0x2054}, {0x2071, 0x2071},
{0x207f, 0x207f}, {0x2090, 0x209c}, {0x20d0, 0x20dc}, {0x20e1, 0x20e1}, {0x20e5, 0x20f0}, {0x2102, 0x2102}, {0x2107, 0x2107}, {0x210a, 0x2113},
{0x2115, 0x2115}, {0x2118, 0x211d}, {0x2124, 0x2124}, {0x2126, 0x2126}, {0x2128, 0x2128}, {0x212a, 0x2139}, {0x213c, 0x213f}, {0x2145, 0x2149},
{0x214e, 0x214e}, {0x2160, 0x2188}, {0x2c00, 0x2ce4}, {0x2ceb, 0x2cf3}, {0x2d00, 0x2d25}, {0x2d27, 0x2d27}, {0x2d2d, 0x2d2d}, {0x2d30, 0x2d67},
{0x2d6f, 0x2d6f}, {0x2d7f, 0x2d96}, {0x2da0, 0x2da6}, {0x2da8, 0x2dae}, {0x2db0, 0x2db6}, {0x2db8, 0x2dbe}, {0x2dc0, 0x2dc6}, {0x2dc8, 0x2dce},
{0x2dd0, 0x2dd6}, {0x2dd8, 0x2dde}, {0x2de0, 0x2dff}, {0x3005, 0x3007}, {0x3021, 0x302f}, {0x3031, 0x3035}, {0x3038, 0x303c}, {0x3041, 0x3096},
{0x3099, 0x309a}, {0x309d, 0x309f}, {0x30a1, 0x30ff}, {0x3105, 0x312f}, {0x3131, 0x318e}, {0x31a0, 0x31bf}, {0x31f0, 0x31ff}, {0x3400, 0x4dbf},
{0x4e00, 0xa48c}, {0xa4d0, 0xa4fd}, {0xa500, 0xa60c}, {0xa610, 0xa62b}, {0xa640, 0xa66f}, {0xa674, 0xa67d}, {0xa67f, 0xa6f1}, {0xa717, 0xa71f},
{0xa722, 0xa788}, {0xa78b, 0xa7ca}, {0xa7d0, 0xa7d1}, {0xa7d3, 0xa7d3}, {0xa7d5, 0xa7d9}, {0xa7f2, 0xa827}, {0xa82c, 0xa82c}, {0xa840, 0xa873},
{0xa880, 0xa8c5}, {0xa8d0, 0xa8d9}, {0xa8e0, 0xa8f7}, {0xa8fb, 0xa8fb}, {0xa8fd, 0xa92d}, {0xa930, 0xa953}, {0xa960, 0xa97c}, {0xa980, 0xa9c0},
{0xa9cf, 0xa9d9}, {0xa9e0, 0xa9fe}, {0xaa00, 0xaa36}, {0xaa40, 0xaa4d}, {0xaa50, 0xaa59}, {0xaa60, 0xaa76}, {0xaa7a, 0xaac2}, {0xaadb, 0xaadd},
{0xaae0, 0xaaef}, {0xaaf2, 0xaaf6}, {0xab01, 0xab06}, {0xab09, 0xab0e}, {0xab11, 0xab16}, {0xab20, 0xab26}, {0xab28, 0xab2e}, {0xab30, 0xab5a},
{0xab5c, 0xab69}, {0xab70, 0xabea}, {0xabec, 0xabed}, {0xabf0, 0xabf9}, {0xac00, 0xd7a3}, {0xd7b0, 0xd7c6}, {0xd7cb, 0xd7fb}, {0xf900, 0xfa6d},
{0xfa70, 0xfad9}, {0xfb00, 0xfb06}, {0xfb13, 0xfb17}, {0xfb1d, 0xfb28}, {0xfb2a, 0xfb36}, {0xfb38, 0xfb3c}, {0xfb3e, 0xfb3e}, {0xfb40, 0xfb41},
{0xfb43, 0xfb44}, {0xfb46, 0xfbb1}, {0xfbd3, 0xfc5d}, {0xfc64, 0xfd3d}, {0xfd50, 0xfd8f}, {0xfd92, 0xfdc7}, {0xfdf0, 0xfdf9}, {0xfe00, 0xfe0f},
{0xfe20, 0xfe2f}, {0xfe33, 0xfe34}, {0xfe4d, 0xfe4f}, {0xfe71, 0xfe71}, {0xfe73, 0xfe73}, {0xfe77, 0xfe77}, {0xfe79, 0xfe79}, {0xfe7b, 0xfe7b},
{0xfe7d, 0xfe7d}, {0xfe7f, 0xfefc}, {0xff10, 0xff19}, {0xff21, 0xff3a}, {0xff3f, 0xff3f}, {0xff41, 0xff5a}, {0xff65, 0xffbe}, {0xffc2, 0xffc7},
{0xffca, 0xffcf}, {0xffd2, 0xffd7}, {0xffda, 0xffdc}, {0x10000, 0x1000b}, {0x1000d, 0x10026}, {0x10028, 0x1003a}, {0x1003c, 0x1003d}, {0x1003f, 0x1004d},
{0x10050, 0x1005d}, {0x10080, 0x100fa}, {0x10140, 0x10174}, {0x101fd, 0x101fd}, {0x10280, 0x1029c}, {0x102a0, 0x102d0}, {0x102e0, 0x102e0}, {0x10300, 0x1031f},
{0x1032d, 0x1034a}, {0x10350, 0x1037a}, {0x10380, 0x1039d}, {0x103a0, 0x103c3}, {0x103c8, 0x103cf}, {0x103d1, 0x103d5}, {0x10400, 0x1049d}, {0x104a0, 0x104a9},
{0x104b0, 0x104d3}, {0x104d8, 0x104fb}, {0x10500, 0x10527}, {0x10530, 0x10563}, {0x10570, 0x1057a}, {0x1057c, 0x1058a}, {0x1058c, 0x10592}, {0x10594, 0x10595},
{0x10597, 0x105a1}, {0x105a3, 0x105b1}, {0x105b3, 0x105b9}, {0x105bb, 0x105bc}, {0x10600, 0x10736}, {0x10740, 0x10755}, {0x10760, 0x10767}, {0x10780, 0x10785},
{0x10787, 0x107b0}, {0x107b2, 0x107ba}, {0x10800, 0x10805}, {0x10808, 0x10808}, {0x1080a, 0x10835}, {0x10837, 0x10838}, {0x1083c, 0x1083c}, {0x1083f, 0x10855},
{0x10860, 0x10876}, {0x10880, 0x1089e}, {0x108e0, 0x108f2}, {0x108f4, 0x108f5}, {0x10900, 0x10915}, {0x10920, 0x10939}, {0x10980, 0x109b7}, {0x109be, 0x109bf},
{0x10a00, 0x10a03}, {0x10a05, 0x10a06}, {0x10a0c, 0x10a13}, {0x10a15, 0x10a17}, {0x10a19, 0x10a35}, {0x10a38, 0x10a3a}, {0x10a3f, 0x10a3f}, {0x10a60, 0x10a7c},
{0x10a80, 0x10a9c}, {0x10ac0, 0x10ac7}, {0x10ac9, 0x10ae6}, {0x10b00, 0x10b35}, {0x10b40, 0x10b55}, {0x10b60, 0x10b72}, {0x10b80, 0x10b91}, {0x10c00, 0x10c48},
{0x10c80, 0x10cb2}, {0x10cc0, 0x10cf2}, {0x10d00, 0x10d27}, {0x10d30, 0x10d39}, {0x10e80, 0x10ea9}, {0x10eab, 0x10eac}, {0x10eb0, 0x10eb1}, {0x10efd, 0x10f1c},
{0x10f27, 0x10f27}, {0x10f30, 0x10f50}, {0x10f70, 0x10f85}, {0x10fb0, 0x10fc4}, {0x10fe0, 0x10ff6}, {0x11000, 0x11046}, {0x11066, 0x11075}, {0x1107f, 0x110ba},
{0x110c2, 0x110c2}, {0x110d0, 0x110e8}, {0x110f0, 0x110f9}, {0x11100, 0x11134}, {0x11136, 0x1113f}, {0x11144, 0x11147}, {0x11150, 0x11173}, {0x11176, 0x11176},
{0x11180, 0x111c4}, {0x111c9, 0x111cc}, {0x111ce, 0x111da}, {0x111dc, 0x111dc}, {0x11200, 0x11211}, {0x11213, 0x11237}, {0x1123e, 0x11241}, {0x11280, 0x11286},
{0x11288, 0x11288}, {0x1128a, 0x1128d}, {0x1128f, 0x1129d}, {0x1129f, 0x112a8}, {0x112b0, 0x112ea}, {0x112f0, 0x112f9}, {0x11300, 0x11303}, {0x11305, 0x1130c},
{0x1130f, 0x11310}, {0x11313, 0x11328}, {0x1132a, 0x11330}, {0x11332, 0x11333}, {0x11335, 0x11339}, {0x1133b, 0x11344}, {0x11347, 0x11348}, {0x1134b, 0x1134d},
{0x11350, 0x11350}, {0x11357, 0x11357}, {0x1135d, 0x11363}, {0x11366, 0x1136c}, {0x11370, 0x11374}, {0x11400, 0x1144a}, {0x11450, 0x11459}, {0x1145e, 0x11461},
{0x11480, 0x114c5}, {0x114c7, 0x114c7}, {0x114d0, 0x114d9}, {0x11580, 0x115b5}, {0x115b8, 0x115c0}, {0x115d8, 0x115dd}, {0x11600, 0x11640}, {0x11644, 0x11644},
{0x11650, 0x11659}, {0x11680, 0x116b8}, {0x116c0, 0x116c9}, {0x11700, 0x1171a}, {0x1171d, 0x1172b}, {0x11730, 0x11739}, {0x11740, 0x11746}, {0x11800, 0x1183a},
{0x118a0, 0x118e9}, {0x118ff, 0x11906}, {0x11909, 0x11909}, {0x1190c, 0x11913}, {0x11915, 0x11916}, {0x11918, 0x11935}, {0x11937, 0x11938}, {0x1193b, 0x11943},
{0x11950, 0x11959}, {0x119a0, 0x119a7}, {0x119aa, 0x119d7}, {0x119da, 0x119e1}, {0x119e3, 0x119e4}, {0x11a00, 0x11a3e}, {0x11a47, 0x11a47}, {0x11a50, 0x11a99},
{0x11a9d, 0x11a9d}, {0x11ab0, 0x11af8}, {0x11c00, 0x11c08}, {0x11c0a, 0x11c36}, {0x11c38, 0x11c40}, {0x11c50, 0x11c59}, {0x11c72, 0x11c8f}, {0x11c92, 0x11ca7},
{0x11ca9, 0x11cb6}, {0x11d00, 0x11d06}, {0x11d08, 0x11d09}, {0x11d0b, 0x11d36}, {0x11d3a, 0x11d3a}, {0x11d3c, 0x11d3d}, {0x11d3f, 0x11d47}, {0x11d50, 0x11d59},
{0x11d60, 0x11d65}, {0x11d67, 0x11d68}, {0x11d6a, 0x11d8e}, {0x11d90, 0x11d91}, {0x11d93, 0x11d98}, {0x11da0, 0x11da9}, {0x11ee0, 0x11ef6}, {0x11f00, 0x11f10},
{0x11f12, 0x11f3a}, {0x11f3e, 0x11f42}, {0x11f50, 0x11f59}, {0x11fb0, 0x11fb0}, {0x12000, 0x12399}, {0x12400, 0x1246e}, {0x12480, 0x12543}, {0x12f90, 0x12ff0},
{0x13000, 0x1342f}, {0x13440, 0x13455}, {0x14400, 0x14646}, {0x16800, 0x16a38}, {0x16a40, 0x16a5e}, {0x16a60, 0x16a69}, {0x16a70, 0x16abe}, {0x16ac0, 0x16ac9},
{0x16ad0, 0x16aed}, {0x16af0, 0x16af4}, {0x16b00, 0x16b36}, {0x16b40, 0x16b43}, {0x16b50, 0x16b59}, {0x16b63, 0x16b77}, {0x16b7d, 0x16b8f}, {0x16e40, 0x16e7f},
{0x16f00, 0x16f4a}, {0x16f4f, 0x16f87}, {0x16f8f, 0x16f9f}, {0x16fe0, 0x16fe1}, {0x16fe3, 0x16fe4}, {0x16ff0, 0x16ff1}, {0x17000, 0x187f7}, {0x18800, 0x18cd5},
{0x18d00, 0x18d08}, {0x1aff0, 0x1aff3}, {0x1aff5, 0x1affb}, {0x1affd, 0x1affe}, {0x1b000, 0x1b122}, {0x1b132, 0x1b132}, {0x1b150, 0x1b152}, {0x1b155, 0x1b155},
{0x1b164, 0x1b167}, {0x1b170, 0x1b2fb}, {0x1bc00, 0x1bc6a}, {0x1bc70, 0x1bc7c}, {0x1bc80, 0x1bc88}, {0x1bc90, 0x1bc99}, {0x1bc9d, 0x1bc9e}, {0x1cf00, 0x1cf2d},
{0x1cf30, 0x1cf46}, {0x1d165, 0x1d169}, {0x1d16d, 0x1d172}, {0x1d17b, 0x1d182}, {0x1d185, 0x1d18b}, {0x1d1aa, 0x1d1ad}, {0x1d242, 0x1d244}, {0x1d400, 0x1d454},
{0x1d456, 0x1d49c}, {0x1d49e, 0x1d49f}, {0x1d4a2, 0x1d4a2}, {0x1d4a5, 0x1d4a6}, {0x1d4a9, 0x1d4ac}, {0x1d4ae, 0x1d4b9}, {0x1d4bb, 0x1d4bb}, {0x1d4bd, 0x1d4c3},
{0x1d4c5, 0x1d505}, {0x1d507, 0x1d50a}, {0x1d50d, 0x1d514}, {0x1d516, 0x1d51c}, {0x1d51e, 0x1d539}, {0x1d53b, 0x1d53e}, {0x1d540, 0x1d544}, {0x1d546, 0x1d546},
{0x1d54a, 0x1d550}, {0x1d552, 0x1d6a5}, {0x1d6a8, 0x1d6c0}, {0x1d6c2, 0x1d6da}, {0x1d6dc, 0x1d6fa}, {0x1d6fc, 0x1d714}, {0x1d716, 0x1d734}, {0x1d736, 0x1d74e},
{0x1d750, 0x1d76e}, {0x1d770, 0x1d788}, {0x1d78a, 0x1d7a8}, {0x1d7aa, 0x1d7c2}, {0x1d7c4, 0x1d7cb}, {0x1d7ce, 0x1d7ff}, {0x1da00, 0x1da36}, {0x1da3b, 0x1da6c},
{0x1da75, 0x1da75}, {0x1da84, 0x1da84}, {0x1da9b, 0x1da9f}, {0x1daa1, 0x1daaf}, {0x1df00, 0x1df1e}, {0x1df25, 0x1df2a}, {0x1e000, 0x1e006}, {0x1e008, 0x1e018},
{0x1e01b, 0x1e021}, {0x1e023, 0x1e024}, {0x1e026, 0x1e02a}, {0x1e030, 0x1e06d}, {0x1e08f, 0x1e08f}, {0x1e100, 0x1e12c}, {0x1e130, 0x1e13d}, {0x1e140, 0x1e149},
{0x1e14e, 0x1e14e}, {0x1e290, 0x1e2ae}, {0x1e2c0, 0x1e2f9}, {0x1e4d0, 0x1e4f9}, {0x1e7e0, 0x1e7e6}, {0x1e7e8, 0x1e7eb}, {0x1e7ed, 0x1e7ee}, {0x1e7f0, 0x1e7fe},
{0x1e800, 0x1e8c4}, {0x1e8d0, 0x1e8d6}, {0x1e900, 0x1e94b}, {0x1e950, 0x1e959}, {0x1ee00, 0x1ee03}, {0x1ee05, 0x1ee1f}, {0x1ee21, 0x1ee22}, {0x1ee24, 0x1ee24},
{0x1ee27, 0x1ee27}, {0x1ee29, 0x1ee32}, {0x1ee34, 0x1ee37}, {0x1ee39, 0x1ee39}, {0x1ee3b, 0x1ee3b}, {0x1ee42, 0x1ee42}, {0x1ee47, 0x1ee47}, {0x1ee49, 0x1ee49},
{0x1ee4b, 0x1ee4b}, {0x1ee4d, 0x1ee4f}, {0x1ee51, 0x1ee52}, {0x1ee54, 0x1ee54}, {0x1ee57, 0x1ee57}, {0x1ee59, 0x1ee59}, {0x1ee5b, 0x1ee5b}, {0x1ee5d, 0x1ee5d},
{0x1ee5f, 0x1ee5f}, {0x1ee61, 0x1ee62}, {0x1ee64, 0x1ee64}, {0x1ee67, 0x1ee6a}, {0x1ee6c, 0x1ee72}, {0x1ee74, 0x1ee77}, {0x1ee79, 0x1ee7c}, {0x1ee7e, 0x1ee7e},
{0x1ee80, 0x1ee89}, {0x1ee8b, 0x1ee9b}, {0x1eea1, 0x1eea3}, {0x1eea5, 0x1eea9}, {0x1eeab, 0x1eebb}, {0x1fbf0, 0x1fbf9}, {0x20000, 0x2a6df}, {0x2a700, 0x2b739},
{0x2b740, 0x2b81d}, {0x2b820, 0x2cea1}, {0x2ceb0, 0x2ebe0}, {0x2ebf0, 0x2ee5d}, {0x2f800, 0x2fa1d}, {0x30000, 0x3134a}, {0x31350, 0x323af}, {0xe0100, 0xe01ef},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
START_LEXER();
eof = lexer->eof(lexer);
switch (state) {
case 0:
if (eof) ADVANCE(55);
if (lookahead == '\r') SKIP(51);
if (lookahead == '!') ADVANCE(20);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '%') ADVANCE(95);
if (lookahead == '&') ADVANCE(99);
if (lookahead == '(') ADVANCE(59);
if (lookahead == ')') ADVANCE(60);
if (lookahead == '*') ADVANCE(63);
if (lookahead == '+') ADVANCE(91);
if (lookahead == ',') ADVANCE(61);
if (lookahead == '-') ADVANCE(85);
if (lookahead == '.') ADVANCE(58);
if (lookahead == '/') ADVANCE(92);
if (lookahead == '0') ADVANCE(139);
if (lookahead == ':') ADVANCE(70);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(105);
if (lookahead == '=') ADVANCE(78);
if (lookahead == '>') ADVANCE(113);
if (lookahead == '@') ADVANCE(82);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(133);
if (lookahead == ']') ADVANCE(80);
if (lookahead == '^') ADVANCE(101);
if (lookahead == 'e') ADVANCE(163);
if (lookahead == '{') ADVANCE(88);
if (lookahead == '|') ADVANCE(87);
if (lookahead == '}') ADVANCE(89);
if (lookahead == '~') ADVANCE(104);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(51);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(140);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 1:
if (lookahead == '\n') ADVANCE(168);
END_STATE();
case 2:
if (lookahead == '\n') ADVANCE(130);
END_STATE();
case 3:
if (lookahead == '\n') SKIP(3);
if (lookahead == '\r') ADVANCE(135);
if (lookahead == '#') ADVANCE(136);
if (lookahead == '\\') ADVANCE(134);
if (lookahead == '{') ADVANCE(88);
if (lookahead == '}') ADVANCE(89);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) ADVANCE(135);
if (lookahead != 0) ADVANCE(136);
END_STATE();
case 4:
if (lookahead == '\r') SKIP(4);
if (lookahead == '!') ADVANCE(19);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '%') ADVANCE(95);
if (lookahead == '&') ADVANCE(99);
if (lookahead == '(') ADVANCE(59);
if (lookahead == '*') ADVANCE(63);
if (lookahead == '+') ADVANCE(91);
if (lookahead == ',') ADVANCE(61);
if (lookahead == '-') ADVANCE(84);
if (lookahead == '.') ADVANCE(58);
if (lookahead == '/') ADVANCE(92);
if (lookahead == '0') ADVANCE(139);
if (lookahead == ':') ADVANCE(70);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(105);
if (lookahead == '=') ADVANCE(78);
if (lookahead == '>') ADVANCE(113);
if (lookahead == '@') ADVANCE(82);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == '^') ADVANCE(101);
if (lookahead == '{') ADVANCE(88);
if (lookahead == '|') ADVANCE(87);
if (lookahead == '~') ADVANCE(104);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(4);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(140);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 5:
if (lookahead == '\r') SKIP(5);
if (lookahead == '!') ADVANCE(20);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '%') ADVANCE(94);
if (lookahead == '&') ADVANCE(98);
if (lookahead == '(') ADVANCE(59);
if (lookahead == ')') ADVANCE(60);
if (lookahead == '*') ADVANCE(64);
if (lookahead == '+') ADVANCE(90);
if (lookahead == ',') ADVANCE(61);
if (lookahead == '-') ADVANCE(83);
if (lookahead == '.') ADVANCE(58);
if (lookahead == '/') ADVANCE(93);
if (lookahead == '0') ADVANCE(139);
if (lookahead == ':') ADVANCE(70);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(106);
if (lookahead == '=') ADVANCE(78);
if (lookahead == '>') ADVANCE(114);
if (lookahead == '@') ADVANCE(81);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == ']') ADVANCE(80);
if (lookahead == '^') ADVANCE(100);
if (lookahead == '{') ADVANCE(88);
if (lookahead == '|') ADVANCE(86);
if (lookahead == '}') ADVANCE(89);
if (lookahead == '~') ADVANCE(104);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(5);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(140);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 6:
if (lookahead == '\r') SKIP(6);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '%') ADVANCE(21);
if (lookahead == '&') ADVANCE(22);
if (lookahead == '(') ADVANCE(59);
if (lookahead == '*') ADVANCE(65);
if (lookahead == '+') ADVANCE(91);
if (lookahead == '-') ADVANCE(84);
if (lookahead == '.') ADVANCE(15);
if (lookahead == '/') ADVANCE(17);
if (lookahead == '0') ADVANCE(139);
if (lookahead == ':') ADVANCE(69);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(18);
if (lookahead == '=') ADVANCE(77);
if (lookahead == '>') ADVANCE(31);
if (lookahead == '@') ADVANCE(23);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == '^') ADVANCE(24);
if (lookahead == '{') ADVANCE(88);
if (lookahead == '|') ADVANCE(25);
if (lookahead == '~') ADVANCE(104);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(6);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(140);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 7:
if (lookahead == '\r') SKIP(7);
if (lookahead == '!') ADVANCE(19);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '%') ADVANCE(95);
if (lookahead == '&') ADVANCE(99);
if (lookahead == '(') ADVANCE(59);
if (lookahead == ')') ADVANCE(60);
if (lookahead == '*') ADVANCE(63);
if (lookahead == '+') ADVANCE(91);
if (lookahead == ',') ADVANCE(61);
if (lookahead == '-') ADVANCE(84);
if (lookahead == '.') ADVANCE(57);
if (lookahead == '/') ADVANCE(92);
if (lookahead == ':') ADVANCE(70);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(105);
if (lookahead == '=') ADVANCE(78);
if (lookahead == '>') ADVANCE(113);
if (lookahead == '@') ADVANCE(82);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == ']') ADVANCE(80);
if (lookahead == '^') ADVANCE(101);
if (lookahead == '|') ADVANCE(87);
if (lookahead == '}') ADVANCE(89);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(7);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 8:
if (lookahead == '\r') SKIP(8);
if (lookahead == '!') ADVANCE(19);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '%') ADVANCE(95);
if (lookahead == '&') ADVANCE(99);
if (lookahead == '(') ADVANCE(59);
if (lookahead == ')') ADVANCE(60);
if (lookahead == '*') ADVANCE(63);
if (lookahead == '+') ADVANCE(91);
if (lookahead == ',') ADVANCE(61);
if (lookahead == '-') ADVANCE(84);
if (lookahead == '.') ADVANCE(57);
if (lookahead == '/') ADVANCE(92);
if (lookahead == ':') ADVANCE(69);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(105);
if (lookahead == '=') ADVANCE(78);
if (lookahead == '>') ADVANCE(113);
if (lookahead == '@') ADVANCE(82);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == ']') ADVANCE(80);
if (lookahead == '^') ADVANCE(101);
if (lookahead == '|') ADVANCE(87);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(8);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 9:
if (lookahead == '\r') SKIP(9);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '-') ADVANCE(30);
if (lookahead == ':') ADVANCE(69);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == 'e') ADVANCE(163);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(9);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 10:
if (lookahead == '\r') ADVANCE(1);
if ((!eof && lookahead == 00) ||
lookahead == '\n') ADVANCE(168);
END_STATE();
case 11:
if (lookahead == '\r') SKIP(11);
if (lookahead == '!') ADVANCE(19);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '%') ADVANCE(95);
if (lookahead == '&') ADVANCE(99);
if (lookahead == '(') ADVANCE(59);
if (lookahead == '*') ADVANCE(63);
if (lookahead == '+') ADVANCE(91);
if (lookahead == ',') ADVANCE(61);
if (lookahead == '-') ADVANCE(84);
if (lookahead == '.') ADVANCE(58);
if (lookahead == '/') ADVANCE(92);
if (lookahead == '0') ADVANCE(139);
if (lookahead == ':') ADVANCE(69);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(105);
if (lookahead == '=') ADVANCE(78);
if (lookahead == '>') ADVANCE(113);
if (lookahead == '@') ADVANCE(82);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == '^') ADVANCE(101);
if (lookahead == '{') ADVANCE(88);
if (lookahead == '|') ADVANCE(87);
if (lookahead == '~') ADVANCE(104);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(11);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(140);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 12:
if (lookahead == '\r') SKIP(12);
if (lookahead == '!') ADVANCE(20);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '%') ADVANCE(94);
if (lookahead == '&') ADVANCE(98);
if (lookahead == '(') ADVANCE(59);
if (lookahead == ')') ADVANCE(60);
if (lookahead == '*') ADVANCE(64);
if (lookahead == '+') ADVANCE(90);
if (lookahead == ',') ADVANCE(61);
if (lookahead == '-') ADVANCE(83);
if (lookahead == '.') ADVANCE(58);
if (lookahead == '/') ADVANCE(93);
if (lookahead == '0') ADVANCE(139);
if (lookahead == ':') ADVANCE(69);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(106);
if (lookahead == '=') ADVANCE(78);
if (lookahead == '>') ADVANCE(114);
if (lookahead == '@') ADVANCE(81);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == ']') ADVANCE(80);
if (lookahead == '^') ADVANCE(100);
if (lookahead == '{') ADVANCE(88);
if (lookahead == '|') ADVANCE(86);
if (lookahead == '}') ADVANCE(89);
if (lookahead == '~') ADVANCE(104);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(12);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(140);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 13:
if (lookahead == '\r') SKIP(13);
if (lookahead == '!') ADVANCE(20);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '%') ADVANCE(94);
if (lookahead == '&') ADVANCE(98);
if (lookahead == '(') ADVANCE(59);
if (lookahead == ')') ADVANCE(60);
if (lookahead == '*') ADVANCE(64);
if (lookahead == '+') ADVANCE(90);
if (lookahead == ',') ADVANCE(61);
if (lookahead == '-') ADVANCE(83);
if (lookahead == '.') ADVANCE(57);
if (lookahead == '/') ADVANCE(93);
if (lookahead == ':') ADVANCE(69);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(106);
if (lookahead == '=') ADVANCE(78);
if (lookahead == '>') ADVANCE(114);
if (lookahead == '@') ADVANCE(81);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == ']') ADVANCE(80);
if (lookahead == '^') ADVANCE(100);
if (lookahead == '|') ADVANCE(86);
if (lookahead == '}') ADVANCE(89);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(13);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 14:
if (lookahead == '\r') SKIP(14);
if (lookahead == '!') ADVANCE(20);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '%') ADVANCE(94);
if (lookahead == '&') ADVANCE(98);
if (lookahead == '(') ADVANCE(59);
if (lookahead == ')') ADVANCE(60);
if (lookahead == '*') ADVANCE(64);
if (lookahead == '+') ADVANCE(90);
if (lookahead == ',') ADVANCE(61);
if (lookahead == '-') ADVANCE(83);
if (lookahead == '.') ADVANCE(57);
if (lookahead == '/') ADVANCE(93);
if (lookahead == ':') ADVANCE(70);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(106);
if (lookahead == '=') ADVANCE(78);
if (lookahead == '>') ADVANCE(114);
if (lookahead == '@') ADVANCE(81);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == ']') ADVANCE(80);
if (lookahead == '^') ADVANCE(100);
if (lookahead == '|') ADVANCE(86);
if (lookahead == '}') ADVANCE(89);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(14);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 15:
if (lookahead == '.') ADVANCE(16);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(146);
END_STATE();
case 16:
if (lookahead == '.') ADVANCE(129);
END_STATE();
case 17:
if (lookahead == '/') ADVANCE(27);
if (lookahead == '=') ADVANCE(119);
END_STATE();
case 18:
if (lookahead == '<') ADVANCE(28);
END_STATE();
case 19:
if (lookahead == '=') ADVANCE(110);
END_STATE();
case 20:
if (lookahead == '=') ADVANCE(110);
if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(137);
END_STATE();
case 21:
if (lookahead == '=') ADVANCE(122);
END_STATE();
case 22:
if (lookahead == '=') ADVANCE(126);
END_STATE();
case 23:
if (lookahead == '=') ADVANCE(120);
END_STATE();
case 24:
if (lookahead == '=') ADVANCE(127);
END_STATE();
case 25:
if (lookahead == '=') ADVANCE(128);
END_STATE();
case 26:
if (lookahead == '=') ADVANCE(123);
END_STATE();
case 27:
if (lookahead == '=') ADVANCE(121);
END_STATE();
case 28:
if (lookahead == '=') ADVANCE(125);
END_STATE();
case 29:
if (lookahead == '=') ADVANCE(124);
END_STATE();
case 30:
if (lookahead == '>') ADVANCE(74);
END_STATE();
case 31:
if (lookahead == '>') ADVANCE(29);
END_STATE();
case 32:
if (lookahead == '_') ADVANCE(38);
if (lookahead == '0' ||
lookahead == '1') ADVANCE(142);
END_STATE();
case 33:
if (lookahead == '_') ADVANCE(39);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(143);
END_STATE();
case 34:
if (lookahead == '_') ADVANCE(42);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(144);
END_STATE();
case 35:
if (lookahead == '{') ADVANCE(50);
END_STATE();
case 36:
if (lookahead == '}') ADVANCE(130);
if (lookahead != 0) ADVANCE(36);
END_STATE();
case 37:
if (lookahead == '+' ||
lookahead == '-') ADVANCE(40);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(147);
END_STATE();
case 38:
if (lookahead == '0' ||
lookahead == '1') ADVANCE(142);
END_STATE();
case 39:
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(143);
END_STATE();
case 40:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(147);
END_STATE();
case 41:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(130);
END_STATE();
case 42:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(144);
END_STATE();
case 43:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(41);
END_STATE();
case 44:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(43);
END_STATE();
case 45:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(44);
END_STATE();
case 46:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(45);
END_STATE();
case 47:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(46);
END_STATE();
case 48:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(47);
END_STATE();
case 49:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(48);
END_STATE();
case 50:
if (lookahead != 0 &&
lookahead != '}') ADVANCE(36);
END_STATE();
case 51:
if (eof) ADVANCE(55);
if (lookahead == '\r') SKIP(51);
if (lookahead == '!') ADVANCE(20);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '%') ADVANCE(95);
if (lookahead == '&') ADVANCE(99);
if (lookahead == '(') ADVANCE(59);
if (lookahead == ')') ADVANCE(60);
if (lookahead == '*') ADVANCE(63);
if (lookahead == '+') ADVANCE(91);
if (lookahead == ',') ADVANCE(61);
if (lookahead == '-') ADVANCE(85);
if (lookahead == '.') ADVANCE(58);
if (lookahead == '/') ADVANCE(92);
if (lookahead == '0') ADVANCE(139);
if (lookahead == ':') ADVANCE(70);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(105);
if (lookahead == '=') ADVANCE(78);
if (lookahead == '>') ADVANCE(113);
if (lookahead == '@') ADVANCE(82);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == ']') ADVANCE(80);
if (lookahead == '^') ADVANCE(101);
if (lookahead == 'e') ADVANCE(163);
if (lookahead == '{') ADVANCE(88);
if (lookahead == '|') ADVANCE(87);
if (lookahead == '}') ADVANCE(89);
if (lookahead == '~') ADVANCE(104);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(51);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(140);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 52:
if (eof) ADVANCE(55);
if (lookahead == '\r') SKIP(52);
if (lookahead == '!') ADVANCE(20);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '(') ADVANCE(59);
if (lookahead == ')') ADVANCE(60);
if (lookahead == '*') ADVANCE(62);
if (lookahead == '+') ADVANCE(90);
if (lookahead == ',') ADVANCE(61);
if (lookahead == '-') ADVANCE(83);
if (lookahead == '.') ADVANCE(15);
if (lookahead == '0') ADVANCE(139);
if (lookahead == ':') ADVANCE(69);
if (lookahead == ';') ADVANCE(56);
if (lookahead == '<') ADVANCE(107);
if (lookahead == '=') ADVANCE(78);
if (lookahead == '>') ADVANCE(112);
if (lookahead == '@') ADVANCE(81);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == ']') ADVANCE(80);
if (lookahead == '{') ADVANCE(88);
if (lookahead == '|') ADVANCE(86);
if (lookahead == '}') ADVANCE(89);
if (lookahead == '~') ADVANCE(104);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(52);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(140);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 53:
if (eof) ADVANCE(55);
if (lookahead == '\r') SKIP(53);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '(') ADVANCE(59);
if (lookahead == '*') ADVANCE(62);
if (lookahead == '+') ADVANCE(90);
if (lookahead == '-') ADVANCE(83);
if (lookahead == '.') ADVANCE(15);
if (lookahead == '0') ADVANCE(139);
if (lookahead == '@') ADVANCE(81);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == 'e') ADVANCE(164);
if (lookahead == '{') ADVANCE(88);
if (lookahead == '~') ADVANCE(104);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(53);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(140);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 54:
if (eof) ADVANCE(55);
if (lookahead == '\r') SKIP(54);
if (lookahead == '#') ADVANCE(167);
if (lookahead == '(') ADVANCE(59);
if (lookahead == '*') ADVANCE(62);
if (lookahead == '+') ADVANCE(90);
if (lookahead == '-') ADVANCE(83);
if (lookahead == '.') ADVANCE(15);
if (lookahead == '0') ADVANCE(139);
if (lookahead == '@') ADVANCE(81);
if (lookahead == '[') ADVANCE(79);
if (lookahead == '\\') ADVANCE(10);
if (lookahead == 'e') ADVANCE(165);
if (lookahead == '{') ADVANCE(88);
if (lookahead == '~') ADVANCE(104);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(54);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(140);
if (set_contains(sym_identifier_character_set_1, 668, lookahead)) ADVANCE(166);
END_STATE();
case 55:
ACCEPT_TOKEN(ts_builtin_sym_end);
END_STATE();
case 56:
ACCEPT_TOKEN(anon_sym_SEMI);
END_STATE();
case 57:
ACCEPT_TOKEN(anon_sym_DOT);
END_STATE();
case 58:
ACCEPT_TOKEN(anon_sym_DOT);
if (lookahead == '.') ADVANCE(16);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(146);
END_STATE();
case 59:
ACCEPT_TOKEN(anon_sym_LPAREN);
END_STATE();
case 60:
ACCEPT_TOKEN(anon_sym_RPAREN);
END_STATE();
case 61:
ACCEPT_TOKEN(anon_sym_COMMA);
END_STATE();
case 62:
ACCEPT_TOKEN(anon_sym_STAR);
END_STATE();
case 63:
ACCEPT_TOKEN(anon_sym_STAR);
if (lookahead == '*') ADVANCE(76);
if (lookahead == '=') ADVANCE(118);
END_STATE();
case 64:
ACCEPT_TOKEN(anon_sym_STAR);
if (lookahead == '*') ADVANCE(75);
END_STATE();
case 65:
ACCEPT_TOKEN(anon_sym_STAR);
if (lookahead == '*') ADVANCE(26);
if (lookahead == '=') ADVANCE(118);
END_STATE();
case 66:
ACCEPT_TOKEN(anon_sym_GT_GT);
END_STATE();
case 67:
ACCEPT_TOKEN(anon_sym_GT_GT);
if (lookahead == '=') ADVANCE(124);
END_STATE();
case 68:
ACCEPT_TOKEN(anon_sym_COLON_EQ);
END_STATE();
case 69:
ACCEPT_TOKEN(anon_sym_COLON);
END_STATE();
case 70:
ACCEPT_TOKEN(anon_sym_COLON);
if (lookahead == '=') ADVANCE(68);
END_STATE();
case 71:
ACCEPT_TOKEN(anon_sym_except);
if (lookahead == '*') ADVANCE(73);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 72:
ACCEPT_TOKEN(anon_sym_except);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 73:
ACCEPT_TOKEN(anon_sym_except_STAR);
END_STATE();
case 74:
ACCEPT_TOKEN(anon_sym_DASH_GT);
END_STATE();
case 75:
ACCEPT_TOKEN(anon_sym_STAR_STAR);
END_STATE();
case 76:
ACCEPT_TOKEN(anon_sym_STAR_STAR);
if (lookahead == '=') ADVANCE(123);
END_STATE();
case 77:
ACCEPT_TOKEN(anon_sym_EQ);
END_STATE();
case 78:
ACCEPT_TOKEN(anon_sym_EQ);
if (lookahead == '=') ADVANCE(109);
END_STATE();
case 79:
ACCEPT_TOKEN(anon_sym_LBRACK);
END_STATE();
case 80:
ACCEPT_TOKEN(anon_sym_RBRACK);
END_STATE();
case 81:
ACCEPT_TOKEN(anon_sym_AT);
END_STATE();
case 82:
ACCEPT_TOKEN(anon_sym_AT);
if (lookahead == '=') ADVANCE(120);
END_STATE();
case 83:
ACCEPT_TOKEN(anon_sym_DASH);
END_STATE();
case 84:
ACCEPT_TOKEN(anon_sym_DASH);
if (lookahead == '=') ADVANCE(117);
END_STATE();
case 85:
ACCEPT_TOKEN(anon_sym_DASH);
if (lookahead == '=') ADVANCE(117);
if (lookahead == '>') ADVANCE(74);
END_STATE();
case 86:
ACCEPT_TOKEN(anon_sym_PIPE);
END_STATE();
case 87:
ACCEPT_TOKEN(anon_sym_PIPE);
if (lookahead == '=') ADVANCE(128);
END_STATE();
case 88:
ACCEPT_TOKEN(anon_sym_LBRACE);
END_STATE();
case 89:
ACCEPT_TOKEN(anon_sym_RBRACE);
END_STATE();
case 90:
ACCEPT_TOKEN(anon_sym_PLUS);
END_STATE();
case 91:
ACCEPT_TOKEN(anon_sym_PLUS);
if (lookahead == '=') ADVANCE(116);
END_STATE();
case 92:
ACCEPT_TOKEN(anon_sym_SLASH);
if (lookahead == '/') ADVANCE(97);
if (lookahead == '=') ADVANCE(119);
END_STATE();
case 93:
ACCEPT_TOKEN(anon_sym_SLASH);
if (lookahead == '/') ADVANCE(96);
END_STATE();
case 94:
ACCEPT_TOKEN(anon_sym_PERCENT);
END_STATE();
case 95:
ACCEPT_TOKEN(anon_sym_PERCENT);
if (lookahead == '=') ADVANCE(122);
END_STATE();
case 96:
ACCEPT_TOKEN(anon_sym_SLASH_SLASH);
END_STATE();
case 97:
ACCEPT_TOKEN(anon_sym_SLASH_SLASH);
if (lookahead == '=') ADVANCE(121);
END_STATE();
case 98:
ACCEPT_TOKEN(anon_sym_AMP);
END_STATE();
case 99:
ACCEPT_TOKEN(anon_sym_AMP);
if (lookahead == '=') ADVANCE(126);
END_STATE();
case 100:
ACCEPT_TOKEN(anon_sym_CARET);
END_STATE();
case 101:
ACCEPT_TOKEN(anon_sym_CARET);
if (lookahead == '=') ADVANCE(127);
END_STATE();
case 102:
ACCEPT_TOKEN(anon_sym_LT_LT);
END_STATE();
case 103:
ACCEPT_TOKEN(anon_sym_LT_LT);
if (lookahead == '=') ADVANCE(125);
END_STATE();
case 104:
ACCEPT_TOKEN(anon_sym_TILDE);
END_STATE();
case 105:
ACCEPT_TOKEN(anon_sym_LT);
if (lookahead == '<') ADVANCE(103);
if (lookahead == '=') ADVANCE(108);
if (lookahead == '>') ADVANCE(115);
END_STATE();
case 106:
ACCEPT_TOKEN(anon_sym_LT);
if (lookahead == '<') ADVANCE(102);
if (lookahead == '=') ADVANCE(108);
if (lookahead == '>') ADVANCE(115);
END_STATE();
case 107:
ACCEPT_TOKEN(anon_sym_LT);
if (lookahead == '=') ADVANCE(108);
if (lookahead == '>') ADVANCE(115);
END_STATE();
case 108:
ACCEPT_TOKEN(anon_sym_LT_EQ);
END_STATE();
case 109:
ACCEPT_TOKEN(anon_sym_EQ_EQ);
END_STATE();
case 110:
ACCEPT_TOKEN(anon_sym_BANG_EQ);
END_STATE();
case 111:
ACCEPT_TOKEN(anon_sym_GT_EQ);
END_STATE();
case 112:
ACCEPT_TOKEN(anon_sym_GT);
if (lookahead == '=') ADVANCE(111);
END_STATE();
case 113:
ACCEPT_TOKEN(anon_sym_GT);
if (lookahead == '=') ADVANCE(111);
if (lookahead == '>') ADVANCE(67);
END_STATE();
case 114:
ACCEPT_TOKEN(anon_sym_GT);
if (lookahead == '=') ADVANCE(111);
if (lookahead == '>') ADVANCE(66);
END_STATE();
case 115:
ACCEPT_TOKEN(anon_sym_LT_GT);
END_STATE();
case 116:
ACCEPT_TOKEN(anon_sym_PLUS_EQ);
END_STATE();
case 117:
ACCEPT_TOKEN(anon_sym_DASH_EQ);
END_STATE();
case 118:
ACCEPT_TOKEN(anon_sym_STAR_EQ);
END_STATE();
case 119:
ACCEPT_TOKEN(anon_sym_SLASH_EQ);
END_STATE();
case 120:
ACCEPT_TOKEN(anon_sym_AT_EQ);
END_STATE();
case 121:
ACCEPT_TOKEN(anon_sym_SLASH_SLASH_EQ);
END_STATE();
case 122:
ACCEPT_TOKEN(anon_sym_PERCENT_EQ);
END_STATE();
case 123:
ACCEPT_TOKEN(anon_sym_STAR_STAR_EQ);
END_STATE();
case 124:
ACCEPT_TOKEN(anon_sym_GT_GT_EQ);
END_STATE();
case 125:
ACCEPT_TOKEN(anon_sym_LT_LT_EQ);
END_STATE();
case 126:
ACCEPT_TOKEN(anon_sym_AMP_EQ);
END_STATE();
case 127:
ACCEPT_TOKEN(anon_sym_CARET_EQ);
END_STATE();
case 128:
ACCEPT_TOKEN(anon_sym_PIPE_EQ);
END_STATE();
case 129:
ACCEPT_TOKEN(sym_ellipsis);
END_STATE();
case 130:
ACCEPT_TOKEN(sym_escape_sequence);
END_STATE();
case 131:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(130);
END_STATE();
case 132:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(131);
END_STATE();
case 133:
ACCEPT_TOKEN(anon_sym_BSLASH);
ADVANCE_MAP(
0, 168,
'\n', 130,
'\r', 2,
'N', 35,
'U', 49,
'u', 45,
'x', 43,
'"', 130,
'\'', 130,
'\\', 130,
'a', 130,
'b', 130,
'f', 130,
'n', 130,
'r', 130,
't', 130,
'v', 130,
);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(132);
END_STATE();
case 134:
ACCEPT_TOKEN(aux_sym_format_specifier_token1);
if ((!eof && lookahead == 00)) ADVANCE(136);
if (lookahead == '\r') ADVANCE(136);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '{' &&
lookahead != '}') ADVANCE(136);
END_STATE();
case 135:
ACCEPT_TOKEN(aux_sym_format_specifier_token1);
ADVANCE_MAP(
'\r', 135,
'#', 136,
'\\', 134,
'\t', 135,
0x0b, 135,
'\f', 135,
' ', 135,
0x200b, 135,
0x2060, 135,
0xfeff, 135,
);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != '{' &&
lookahead != '}') ADVANCE(136);
END_STATE();
case 136:
ACCEPT_TOKEN(aux_sym_format_specifier_token1);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '{' &&
lookahead != '}') ADVANCE(136);
END_STATE();
case 137:
ACCEPT_TOKEN(sym_type_conversion);
END_STATE();
case 138:
ACCEPT_TOKEN(sym_integer);
END_STATE();
case 139:
ACCEPT_TOKEN(sym_integer);
ADVANCE_MAP(
'.', 148,
'_', 141,
'B', 32,
'b', 32,
'E', 37,
'e', 37,
'O', 33,
'o', 33,
'X', 34,
'x', 34,
'J', 138,
'L', 138,
'j', 138,
'l', 138,
);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(140);
END_STATE();
case 140:
ACCEPT_TOKEN(sym_integer);
ADVANCE_MAP(
'.', 148,
'_', 141,
'E', 37,
'e', 37,
'J', 138,
'L', 138,
'j', 138,
'l', 138,
);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(140);
END_STATE();
case 141:
ACCEPT_TOKEN(sym_integer);
if (lookahead == '.') ADVANCE(148);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(37);
if (lookahead == 'J' ||
lookahead == 'L' ||
lookahead == 'j' ||
lookahead == 'l') ADVANCE(138);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(140);
END_STATE();
case 142:
ACCEPT_TOKEN(sym_integer);
if (lookahead == '_') ADVANCE(38);
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(138);
if (lookahead == '0' ||
lookahead == '1') ADVANCE(142);
END_STATE();
case 143:
ACCEPT_TOKEN(sym_integer);
if (lookahead == '_') ADVANCE(39);
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(138);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(143);
END_STATE();
case 144:
ACCEPT_TOKEN(sym_integer);
if (lookahead == '_') ADVANCE(42);
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(138);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(144);
END_STATE();
case 145:
ACCEPT_TOKEN(sym_float);
END_STATE();
case 146:
ACCEPT_TOKEN(sym_float);
if (lookahead == '_') ADVANCE(148);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(37);
if (lookahead == 'J' ||
lookahead == 'j') ADVANCE(145);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(146);
END_STATE();
case 147:
ACCEPT_TOKEN(sym_float);
if (lookahead == '_') ADVANCE(149);
if (lookahead == 'J' ||
lookahead == 'j') ADVANCE(145);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(147);
END_STATE();
case 148:
ACCEPT_TOKEN(sym_float);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(37);
if (lookahead == 'J' ||
lookahead == 'j') ADVANCE(145);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(146);
END_STATE();
case 149:
ACCEPT_TOKEN(sym_float);
if (lookahead == 'J' ||
lookahead == 'j') ADVANCE(145);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(147);
END_STATE();
case 150:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '*') ADVANCE(73);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 151:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'c') ADVANCE(154);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 152:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'c') ADVANCE(155);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 153:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'c') ADVANCE(156);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 154:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'e') ADVANCE(157);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 155:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'e') ADVANCE(158);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 156:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'e') ADVANCE(159);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 157:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'p') ADVANCE(160);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 158:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'p') ADVANCE(161);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 159:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'p') ADVANCE(162);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 160:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 't') ADVANCE(71);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 161:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 't') ADVANCE(72);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 162:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 't') ADVANCE(150);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 163:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'x') ADVANCE(151);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 164:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'x') ADVANCE(152);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 165:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'x') ADVANCE(153);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 166:
ACCEPT_TOKEN(sym_identifier);
if (set_contains(sym_identifier_character_set_2, 776, lookahead)) ADVANCE(166);
END_STATE();
case 167:
ACCEPT_TOKEN(sym_comment);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(167);
END_STATE();
case 168:
ACCEPT_TOKEN(sym_line_continuation);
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
if (lookahead == '\r') SKIP(0);
if (lookahead == 'F') ADVANCE(1);
if (lookahead == 'N') ADVANCE(2);
if (lookahead == 'T') ADVANCE(3);
if (lookahead == '_') ADVANCE(4);
if (lookahead == 'a') ADVANCE(5);
if (lookahead == 'b') ADVANCE(6);
if (lookahead == 'c') ADVANCE(7);
if (lookahead == 'd') ADVANCE(8);
if (lookahead == 'e') ADVANCE(9);
if (lookahead == 'f') ADVANCE(10);
if (lookahead == 'g') ADVANCE(11);
if (lookahead == 'i') ADVANCE(12);
if (lookahead == 'l') ADVANCE(13);
if (lookahead == 'm') ADVANCE(14);
if (lookahead == 'n') ADVANCE(15);
if (lookahead == 'o') ADVANCE(16);
if (lookahead == 'p') ADVANCE(17);
if (lookahead == 'r') ADVANCE(18);
if (lookahead == 't') ADVANCE(19);
if (lookahead == 'w') ADVANCE(20);
if (lookahead == 'y') ADVANCE(21);
if (('\t' <= lookahead && lookahead <= '\f') ||
lookahead == ' ' ||
lookahead == 0x200b ||
lookahead == 0x2060 ||
lookahead == 0xfeff) SKIP(0);
END_STATE();
case 1:
if (lookahead == 'a') ADVANCE(22);
END_STATE();
case 2:
if (lookahead == 'o') ADVANCE(23);
END_STATE();
case 3:
if (lookahead == 'r') ADVANCE(24);
END_STATE();
case 4:
ACCEPT_TOKEN(anon_sym__);
if (lookahead == '_') ADVANCE(25);
END_STATE();
case 5:
if (lookahead == 'n') ADVANCE(26);
if (lookahead == 's') ADVANCE(27);
if (lookahead == 'w') ADVANCE(28);
END_STATE();
case 6:
if (lookahead == 'r') ADVANCE(29);
END_STATE();
case 7:
if (lookahead == 'a') ADVANCE(30);
if (lookahead == 'l') ADVANCE(31);
if (lookahead == 'o') ADVANCE(32);
END_STATE();
case 8:
if (lookahead == 'e') ADVANCE(33);
END_STATE();
case 9:
if (lookahead == 'l') ADVANCE(34);
if (lookahead == 'x') ADVANCE(35);
END_STATE();
case 10:
if (lookahead == 'i') ADVANCE(36);
if (lookahead == 'o') ADVANCE(37);
if (lookahead == 'r') ADVANCE(38);
END_STATE();
case 11:
if (lookahead == 'l') ADVANCE(39);
END_STATE();
case 12:
if (lookahead == 'f') ADVANCE(40);
if (lookahead == 'm') ADVANCE(41);
if (lookahead == 'n') ADVANCE(42);
if (lookahead == 's') ADVANCE(43);
END_STATE();
case 13:
if (lookahead == 'a') ADVANCE(44);
END_STATE();
case 14:
if (lookahead == 'a') ADVANCE(45);
END_STATE();
case 15:
if (lookahead == 'o') ADVANCE(46);
END_STATE();
case 16:
if (lookahead == 'r') ADVANCE(47);
END_STATE();
case 17:
if (lookahead == 'a') ADVANCE(48);
if (lookahead == 'r') ADVANCE(49);
END_STATE();
case 18:
if (lookahead == 'a') ADVANCE(50);
if (lookahead == 'e') ADVANCE(51);
END_STATE();
case 19:
if (lookahead == 'r') ADVANCE(52);
if (lookahead == 'y') ADVANCE(53);
END_STATE();
case 20:
if (lookahead == 'h') ADVANCE(54);
if (lookahead == 'i') ADVANCE(55);
END_STATE();
case 21:
if (lookahead == 'i') ADVANCE(56);
END_STATE();
case 22:
if (lookahead == 'l') ADVANCE(57);
END_STATE();
case 23:
if (lookahead == 'n') ADVANCE(58);
END_STATE();
case 24:
if (lookahead == 'u') ADVANCE(59);
END_STATE();
case 25:
if (lookahead == 'f') ADVANCE(60);
END_STATE();
case 26:
if (lookahead == 'd') ADVANCE(61);
END_STATE();
case 27:
ACCEPT_TOKEN(anon_sym_as);
if (lookahead == 's') ADVANCE(62);
if (lookahead == 'y') ADVANCE(63);
END_STATE();
case 28:
if (lookahead == 'a') ADVANCE(64);
END_STATE();
case 29:
if (lookahead == 'e') ADVANCE(65);
END_STATE();
case 30:
if (lookahead == 's') ADVANCE(66);
END_STATE();
case 31:
if (lookahead == 'a') ADVANCE(67);
END_STATE();
case 32:
if (lookahead == 'n') ADVANCE(68);
END_STATE();
case 33:
if (lookahead == 'f') ADVANCE(69);
if (lookahead == 'l') ADVANCE(70);
END_STATE();
case 34:
if (lookahead == 'i') ADVANCE(71);
if (lookahead == 's') ADVANCE(72);
END_STATE();
case 35:
if (lookahead == 'e') ADVANCE(73);
END_STATE();
case 36:
if (lookahead == 'n') ADVANCE(74);
END_STATE();
case 37:
if (lookahead == 'r') ADVANCE(75);
END_STATE();
case 38:
if (lookahead == 'o') ADVANCE(76);
END_STATE();
case 39:
if (lookahead == 'o') ADVANCE(77);
END_STATE();
case 40:
ACCEPT_TOKEN(anon_sym_if);
END_STATE();
case 41:
if (lookahead == 'p') ADVANCE(78);
END_STATE();
case 42:
ACCEPT_TOKEN(anon_sym_in);
END_STATE();
case 43:
ACCEPT_TOKEN(anon_sym_is);
END_STATE();
case 44:
if (lookahead == 'm') ADVANCE(79);
END_STATE();
case 45:
if (lookahead == 't') ADVANCE(80);
END_STATE();
case 46:
if (lookahead == 'n') ADVANCE(81);
if (lookahead == 't') ADVANCE(82);
END_STATE();
case 47:
ACCEPT_TOKEN(anon_sym_or);
END_STATE();
case 48:
if (lookahead == 's') ADVANCE(83);
END_STATE();
case 49:
if (lookahead == 'i') ADVANCE(84);
END_STATE();
case 50:
if (lookahead == 'i') ADVANCE(85);
END_STATE();
case 51:
if (lookahead == 't') ADVANCE(86);
END_STATE();
case 52:
if (lookahead == 'y') ADVANCE(87);
END_STATE();
case 53:
if (lookahead == 'p') ADVANCE(88);
END_STATE();
case 54:
if (lookahead == 'i') ADVANCE(89);
END_STATE();
case 55:
if (lookahead == 't') ADVANCE(90);
END_STATE();
case 56:
if (lookahead == 'e') ADVANCE(91);
END_STATE();
case 57:
if (lookahead == 's') ADVANCE(92);
END_STATE();
case 58:
if (lookahead == 'e') ADVANCE(93);
END_STATE();
case 59:
if (lookahead == 'e') ADVANCE(94);
END_STATE();
case 60:
if (lookahead == 'u') ADVANCE(95);
END_STATE();
case 61:
ACCEPT_TOKEN(anon_sym_and);
END_STATE();
case 62:
if (lookahead == 'e') ADVANCE(96);
END_STATE();
case 63:
if (lookahead == 'n') ADVANCE(97);
END_STATE();
case 64:
if (lookahead == 'i') ADVANCE(98);
END_STATE();
case 65:
if (lookahead == 'a') ADVANCE(99);
END_STATE();
case 66:
if (lookahead == 'e') ADVANCE(100);
END_STATE();
case 67:
if (lookahead == 's') ADVANCE(101);
END_STATE();
case 68:
if (lookahead == 't') ADVANCE(102);
END_STATE();
case 69:
ACCEPT_TOKEN(anon_sym_def);
END_STATE();
case 70:
ACCEPT_TOKEN(anon_sym_del);
END_STATE();
case 71:
if (lookahead == 'f') ADVANCE(103);
END_STATE();
case 72:
if (lookahead == 'e') ADVANCE(104);
END_STATE();
case 73:
if (lookahead == 'c') ADVANCE(105);
END_STATE();
case 74:
if (lookahead == 'a') ADVANCE(106);
END_STATE();
case 75:
ACCEPT_TOKEN(anon_sym_for);
END_STATE();
case 76:
if (lookahead == 'm') ADVANCE(107);
END_STATE();
case 77:
if (lookahead == 'b') ADVANCE(108);
END_STATE();
case 78:
if (lookahead == 'o') ADVANCE(109);
END_STATE();
case 79:
if (lookahead == 'b') ADVANCE(110);
END_STATE();
case 80:
if (lookahead == 'c') ADVANCE(111);
END_STATE();
case 81:
if (lookahead == 'l') ADVANCE(112);
END_STATE();
case 82:
ACCEPT_TOKEN(anon_sym_not);
END_STATE();
case 83:
if (lookahead == 's') ADVANCE(113);
END_STATE();
case 84:
if (lookahead == 'n') ADVANCE(114);
END_STATE();
case 85:
if (lookahead == 's') ADVANCE(115);
END_STATE();
case 86:
if (lookahead == 'u') ADVANCE(116);
END_STATE();
case 87:
ACCEPT_TOKEN(anon_sym_try);
END_STATE();
case 88:
if (lookahead == 'e') ADVANCE(117);
END_STATE();
case 89:
if (lookahead == 'l') ADVANCE(118);
END_STATE();
case 90:
if (lookahead == 'h') ADVANCE(119);
END_STATE();
case 91:
if (lookahead == 'l') ADVANCE(120);
END_STATE();
case 92:
if (lookahead == 'e') ADVANCE(121);
END_STATE();
case 93:
ACCEPT_TOKEN(sym_none);
END_STATE();
case 94:
ACCEPT_TOKEN(sym_true);
END_STATE();
case 95:
if (lookahead == 't') ADVANCE(122);
END_STATE();
case 96:
if (lookahead == 'r') ADVANCE(123);
END_STATE();
case 97:
if (lookahead == 'c') ADVANCE(124);
END_STATE();
case 98:
if (lookahead == 't') ADVANCE(125);
END_STATE();
case 99:
if (lookahead == 'k') ADVANCE(126);
END_STATE();
case 100:
ACCEPT_TOKEN(anon_sym_case);
END_STATE();
case 101:
if (lookahead == 's') ADVANCE(127);
END_STATE();
case 102:
if (lookahead == 'i') ADVANCE(128);
END_STATE();
case 103:
ACCEPT_TOKEN(anon_sym_elif);
END_STATE();
case 104:
ACCEPT_TOKEN(anon_sym_else);
END_STATE();
case 105:
ACCEPT_TOKEN(anon_sym_exec);
END_STATE();
case 106:
if (lookahead == 'l') ADVANCE(129);
END_STATE();
case 107:
ACCEPT_TOKEN(anon_sym_from);
END_STATE();
case 108:
if (lookahead == 'a') ADVANCE(130);
END_STATE();
case 109:
if (lookahead == 'r') ADVANCE(131);
END_STATE();
case 110:
if (lookahead == 'd') ADVANCE(132);
END_STATE();
case 111:
if (lookahead == 'h') ADVANCE(133);
END_STATE();
case 112:
if (lookahead == 'o') ADVANCE(134);
END_STATE();
case 113:
ACCEPT_TOKEN(anon_sym_pass);
END_STATE();
case 114:
if (lookahead == 't') ADVANCE(135);
END_STATE();
case 115:
if (lookahead == 'e') ADVANCE(136);
END_STATE();
case 116:
if (lookahead == 'r') ADVANCE(137);
END_STATE();
case 117:
ACCEPT_TOKEN(anon_sym_type);
END_STATE();
case 118:
if (lookahead == 'e') ADVANCE(138);
END_STATE();
case 119:
ACCEPT_TOKEN(anon_sym_with);
END_STATE();
case 120:
if (lookahead == 'd') ADVANCE(139);
END_STATE();
case 121:
ACCEPT_TOKEN(sym_false);
END_STATE();
case 122:
if (lookahead == 'u') ADVANCE(140);
END_STATE();
case 123:
if (lookahead == 't') ADVANCE(141);
END_STATE();
case 124:
ACCEPT_TOKEN(anon_sym_async);
END_STATE();
case 125:
ACCEPT_TOKEN(anon_sym_await);
END_STATE();
case 126:
ACCEPT_TOKEN(anon_sym_break);
END_STATE();
case 127:
ACCEPT_TOKEN(anon_sym_class);
END_STATE();
case 128:
if (lookahead == 'n') ADVANCE(142);
END_STATE();
case 129:
if (lookahead == 'l') ADVANCE(143);
END_STATE();
case 130:
if (lookahead == 'l') ADVANCE(144);
END_STATE();
case 131:
if (lookahead == 't') ADVANCE(145);
END_STATE();
case 132:
if (lookahead == 'a') ADVANCE(146);
END_STATE();
case 133:
ACCEPT_TOKEN(anon_sym_match);
END_STATE();
case 134:
if (lookahead == 'c') ADVANCE(147);
END_STATE();
case 135:
ACCEPT_TOKEN(anon_sym_print);
END_STATE();
case 136:
ACCEPT_TOKEN(anon_sym_raise);
END_STATE();
case 137:
if (lookahead == 'n') ADVANCE(148);
END_STATE();
case 138:
ACCEPT_TOKEN(anon_sym_while);
END_STATE();
case 139:
ACCEPT_TOKEN(anon_sym_yield);
END_STATE();
case 140:
if (lookahead == 'r') ADVANCE(149);
END_STATE();
case 141:
ACCEPT_TOKEN(anon_sym_assert);
END_STATE();
case 142:
if (lookahead == 'u') ADVANCE(150);
END_STATE();
case 143:
if (lookahead == 'y') ADVANCE(151);
END_STATE();
case 144:
ACCEPT_TOKEN(anon_sym_global);
END_STATE();
case 145:
ACCEPT_TOKEN(anon_sym_import);
END_STATE();
case 146:
ACCEPT_TOKEN(anon_sym_lambda);
END_STATE();
case 147:
if (lookahead == 'a') ADVANCE(152);
END_STATE();
case 148:
ACCEPT_TOKEN(anon_sym_return);
END_STATE();
case 149:
if (lookahead == 'e') ADVANCE(153);
END_STATE();
case 150:
if (lookahead == 'e') ADVANCE(154);
END_STATE();
case 151:
ACCEPT_TOKEN(anon_sym_finally);
END_STATE();
case 152:
if (lookahead == 'l') ADVANCE(155);
END_STATE();
case 153:
if (lookahead == '_') ADVANCE(156);
END_STATE();
case 154:
ACCEPT_TOKEN(anon_sym_continue);
END_STATE();
case 155:
ACCEPT_TOKEN(anon_sym_nonlocal);
END_STATE();
case 156:
if (lookahead == '_') ADVANCE(157);
END_STATE();
case 157:
ACCEPT_TOKEN(anon_sym___future__);
END_STATE();
default:
return false;
}
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
{0,1},{52,2},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},
{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},
{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},
{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,2},
{52,3},{52,3},{52,2},{52,3},{52,3},{52,3},{52,3},{52,3},{4,4},{4,4},{5,5},{5,5},{5,5},{5,5},{5,5},{5,5},{5,5},{5,5},
{4,4},{4,4},{4,4},{4,4},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},
{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},
{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},{52,5},
{52,5},{52,5},{52,5},{52,5},{52,5},{52,4},{52,4},{52,4},{52,4},{52,4},{52,4},{52,4},{52,4},{52,4},{52,4},{52,4},
{52,4},{52,4},{52,4},{52,4},{52,4},{52,2},{4,4},{4,4},{11,4},{5,4},{5,6},{12,4},{12,6},{12,4},{5,6},{5,2},{5,6},{5,6},
{5,7},{5,8},{12,8},{5,8},{5,7},{12,6},{5,8},{12,2},{5,8},{5,8},{12,7},{5,7},{12,2},{5,8},{11,4},{12,6},{12,7},{5,7},
{12,8},{5,8},{12,7},{11,2},{11,2},{5,7},{5,6},{52,8},{52,7},{5,6},{5,6},{52,8},{52,7},{5,6},{52,8},{52,8},{52,8},
{52,7},{5,6},{52,8},{52,7},{5,6},{52,7},{52,8},{52,7},{5,6},{52,8},{52,8},{52,2},{52,8},{52,7},{5,6},{52,7},{52,2},
{52,2},{52,8},{52,7},{52,7},{52,7},{6,4},{6,4},{52,2},{5,7},{5,7},{5,7},{5,7},{5,7},{5,7},{52,2},{5,7},{5,7},{5,2},
{5,2},{5,2},{5,2},{52,8},{5,2},{5,2},{5,2},{5,2},{5,8},{52,6},{5,8},{5,8},{5,2},{6,2},{5,8},{5,2},{5,8},{5,2},{5,2},
{5,2},{5,8},{5,2},{5,2},{5,8},{5,2},{5,2},{5,8},{5,2},{5,8},{5,2},{5,2},{5,2},{6,2},{5,2},{5,2},{5,2},{5,2},{52,7},
{52,8},{5,8},{52,7},{52,8},{5,8},{5,8},{5,8},{5,8},{5,8},{5,8},{52,8},{52,7},{52,8},{5,8},{5,8},{5,8},{5,8},{5,8},
{5,8},{5,8},{52,7},{52,8},{52,8},{52,7},{5,8},{5,8},{5,8},{5,8},{5,8},{5,8},{5,8},{52,8},{52,7},{52,8},{52,7},{52,8},
{52,8},{5,8},{5,8},{5,8},{5,8},{52,7},{52,8},{52,8},{5,8},{5,8},{52,8},{5,8},{5,8},{5,8},{5,8},{52,8},{5,8},{52,7},
{52,8},{52,8},{52,8},{52,6},{52,7},{52,6},{52,8},{5,2},{52,6},{52,6},{52,8},{52,6},{52,6},{52,7},{52,8},{52,7},{52,7},
{52,7},{52,6},{12,6},{52,6},{52,2},{52,4},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{52,4},
{52,7},{52,2},{5,6},{5,6},{52,8},{5,6},{5,6},{5,6},{52,2},{12,8},{52,7},{52,7},{52,7},{52,4},{52,7},{52,7},{52,7},
{52,4},{52,7},{52,7},{52,7},{52,7},{52,7},{52,7},{52,7},{52,7},{52,7},{52,7},{52,7},{52,7},{52,7},{52,7},{52,7},
{52,7},{52,4},{52,7},{52,7},{52,7},{52,7},{52,7},{5,2},{52,7},{52,7},{52,7},{12,8},{52,7},{52,7},{52,2},{52,4},{52,7},
{52,8},{52,2},{52,8},{12,2},{5,7},{52,7},{52,7},{52,8},{52,2},{52,7},{52,2},{52,2},{52,2},{52,4},{52,4},{52,2},{52,2},
{52,2},{52,7},{52,2},{52,2},{52,2},{52,2},{12,2},{52,2},{52,2},{5,2},{52,4},{52,2},{52,2},{52,2},{52,2},{52,2},{52,4},
{52,4},{52,2},{5,8},{52,8},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{7,9},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{7,4},{52,2},{52,2},{52,2},{52,2},{7,4},{7,9},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{53,10},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{54,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{53,10},{54,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{53,11},{54,3},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{53,11},{54,3},
{52,2},{52,2},{7,9},{7,9},{54,2},{52,3},{52,2},{7,9},{7,9},{52,3},{52,3},{52,3},{7,9},{52,2},{52,2},{7,9},{52,2},
{53,10},{53,11},{54,3},{52,3},{8,9},{8,9},{8,9},{8,9},{8,9},{8,9},{8,9},{8,9},{52,2},{8,9},{8,9},{8,9},{8,9},{8,9},
{8,9},{8,9},{8,9},{8,9},{8,9},{8,9},{54,2},{53,10},{52,6},{53,11},{54,2},{52,2},{53,11},{54,3},{52,2},{54,3},{54,3},
{54,3},{54,3},{52,2},{54,3},{53,10},{52,3},{52,2},{54,2},{54,2},{53,10},{53,10},{53,10},{53,10},{52,3},{53,11},{54,2},
{53,10},{53,10},{54,2},{54,2},{54,3},{52,2},{53,11},{53,11},{52,6},{54,3},{53,11},{54,2},{53,11},{53,11},{53,10},
{53,10},{54,2},{52,3},{53,11},{54,3},{52,3},{53,11},{53,11},{52,3},{53,10},{52,3},{52,3},{52,3},{52,2},{52,2},{52,2},
{52,3},{52,3},{52,2},{52,2},{52,2},{52,2},{52,3},{52,2},{52,2},{52,3},{52,3},{52,2},{52,3},{52,2},{52,3},{52,3},
{52,2},{52,3},{52,3},{52,8},{52,8},{52,2},{52,2},{52,2},{52,2},{52,2},{52,3},{52,3},{52,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,3},{52,3},{52,2},{52,2},{52,2},{52,2},{52,3},{52,2},{52,3},{52,3},{52,2},
{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,3},{52,2},{52,3},{52,2},{52,2},{52,8},{52,2},{52,2},
{52,2},{52,2},{52,3},{52,3},{52,2},{52,2},{52,2},{52,2},{52,3},{52,2},{52,3},{52,2},{52,2},{52,2},{52,3},{52,2},
{52,2},{52,3},{52,3},{52,2},{52,2},{52,3},{52,2},{52,2},{52,3},{52,3},{52,3},{52,3},{52,2},{52,3},{52,2},{52,3},
{52,7},{52,3},{52,3},{52,2},{52,2},{52,2},{52,7},{52,3},{52,3},{52,2},{52,3},{52,3},{52,3},{52,2},{52,3},{52,2},
{52,3},{52,3},{52,3},{52,2},{52,3},{52,3},{52,2},{52,2},{52,2},{52,2},{52,3},{52,2},{52,3},{52,2},{52,3},{52,3},
{52,3},{52,8},{52,3},{52,3},{52,2},{52,2},{52,2},{52,2},{52,3},{52,2},{52,3},{52,3},{52,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,8},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{13,9},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{13,12},{13,13},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},
{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},{52,2},
{13,12},{52,2},{13,4},{13,14},{13,9},{13,4},{13,4},{13,15},{13,14},{13,9},{13,9},{13,9},{13,9},{13,7},{13,7},{13,7},
{13,6},{13,6},{13,6},{13,6},{13,6},{13,6},{13,9},{13,9},{13,9},{13,9},{13,9},{13,9},{13,13},{13,12},{13,2},{13,2},
{14,13},{14,13},{13,12},{13,12},{14,9},{13,4},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{13,13},
{13,13},{14,9},{13,12},{13,12},{13,4},{13,12},{13,13},{13,12},{13,12},{13,8},{13,12},{13,12},{13,12},{13,12},{13,2},
{14,9},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{13,14},{13,8},{13,8},{13,8},{13,13},{13,13},{13,13},{13,13},
{13,13},{13,13},{13,13},{13,8},{13,13},{13,8},{13,12},{13,12},{13,9},{13,9},{14,12},{13,15},{13,15},{13,7},{13,14},
{14,12},{14,12},{14,12},{13,9},{13,15},{13,15},{13,15},{13,15},{13,15},{13,6},{14,13},{14,13},{14,13},{13,15},{13,15},
{13,14},{13,15},{13,9},{13,6},{13,9},{13,9},{13,9},{13,9},{13,9},{13,9},{13,9},{14,12},{13,9},{13,9},{13,9},{14,14},
{14,14},{13,14},{13,9},{13,14},{13,9},{13,9},{13,9},{13,6},{13,9},{13,14},{13,14},{13,9},{13,6},{13,14},{13,14},
{13,14},{13,14},{13,14},{13,14},{13,14},{13,14},{13,9},{13,9},{13,7},{14,12},{14,12},{14,12},{13,9},{13,9},{13,7},
{13,7},{13,9},{13,9},{13,9},{13,9},{14,14},{14,14},{14,14},{13,14},{13,9},{13,14},{14,13},{14,12},{14,12},{13,9},
{13,7},{13,14},{13,9},{13,9},{14,9},{14,9},{13,14},{13,14},{13,9},{14,13},{14,13},{13,9},{14,12},{13,9},{14,12},
{13,9},{13,14},{14,13},{13,13},{13,13},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{13,13},{14,14},{14,14},
{14,14},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{14,14},{14,14},{14,14},{13,12},{13,12},{13,12},{13,12},
{13,12},{13,12},{13,13},{13,12},{13,14},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{13,13},{13,12},
{13,12},{13,12},{13,13},{13,13},{13,13},{13,12},{13,12},{13,13},{13,13},{13,12},{13,12},{13,13},{14,13},{13,12},
{13,12},{13,12},{13,12},{13,12},{13,12},{13,13},{13,13},{13,12},{13,12},{13,12},{13,12},{13,2},{13,14},{13,12},
{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{13,13},{13,12},{13,12},{13,12},{13,14},
{13,14},{14,14},{13,13},{14,14},{14,14},{13,13},{13,13},{14,13},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},
{13,13},{14,13},{13,8},{13,12},{13,12},{13,13},{13,13},{13,13},{13,8},{13,12},{13,12},{13,13},{13,13},{13,13},{13,13},
{13,13},{13,13},{13,13},{13,13},{13,13},{13,13},{13,12},{13,12},{13,13},{13,12},{13,13},{13,13},{13,13},{13,13},
{13,13},{13,13},{13,14},{14,14},{14,14},{14,14},{13,8},{14,13},{13,14},{14,15},{14,15},{14,15},{13,2},{13,13},{13,13},
{13,8},{13,13},{13,13},{14,13},{13,13},{13,13},{13,13},{13,13},{14,15},{14,15},{13,13},{13,14},{13,12},{13,14},
{13,13},{13,14},{13,14},{14,13},{14,13},{14,13},{13,14},{13,14},{13,15},{13,14},{13,15},{13,15},{13,14},{13,14},
{13,14},{13,14},{13,14},{13,14},{13,14},{13,14},{13,14},{13,14},{13,15},{13,13},{13,15},{13,15},{13,14},{13,14},
{13,14},{13,14},{13,14},{13,14},{13,14},{13,15},{13,14},{13,14},{13,14},{8,9},{8,9},{13,15},{13,14},{13,14},{13,14},
{13,15},{13,15},{13,14},{13,15},{13,15},{13,15},{13,15},{13,15},{13,15},{13,14},{13,14},{13,14},{13,14},{13,14},
{14,14},{13,14},{13,14},{13,14},{13,14},{13,14},{13,14},{13,7},{13,14},{13,7},{8,9},{8,9},{8,9},{13,15},{13,14},{8,9},
{13,15},{13,15},{13,14},{13,14},{13,14},{13,14},{13,14},{13,15},{13,15},{13,14},{13,15},{13,14},{13,15},{13,14},
{13,14},{13,14},{13,15},{13,14},{13,15},{13,15},{13,14},{13,15},{13,15},{13,15},{13,14},{13,15},{13,15},{13,15},
{13,14},{13,14},{13,14},{13,14},{13,14},{13,14},{13,15},{13,15},{13,14},{13,14},{13,14},{13,15},{13,13},{13,15},
{13,14},{13,9},{13,14},{13,14},{13,14},{13,13},{13,14},{14,14},{14,14},{13,14},{13,13},{13,13},{13,13},{13,13},
{13,13},{13,13},{13,13},{13,13},{13,13},{13,13},{13,15},{14,14},{13,13},{14,14},{13,13},{13,13},{13,13},{13,13},
{13,13},{13,13},{14,12},{14,12},{14,12},{13,13},{14,14},{13,13},{13,13},{14,13},{13,13},{13,13},{13,13},{13,13},
{13,13},{14,13},{13,13},{14,13},{13,13},{13,13},{13,13},{13,13},{13,13},{13,13},{13,13},{13,13},{13,13},{13,13},
{13,13},{8,15},{8,15},{8,15},{8,15},{8,15},{8,15},{13,14},{13,13},{13,12},{8,15},{8,15},{8,15},{8,15},{8,15},{8,15},
{8,15},{8,15},{8,15},{8,15},{12,2},{12,2},{5,8},{5,8},{5,8},{5,8},{5,8},{5,7},{5,8},{5,8},{5,7},{5,8},{5,7},{5,8},
{5,8},{5,7},{5,8},{5,7},{5,8},{5,7},{5,8},{5,8},{5,7},{5,8},{5,8},{5,7},{5,8},{5,8},{5,8},{5,7},{5,8},{5,8},{5,7},
{5,8},{5,8},{5,8},{5,7},{5,7},{5,2},{5,2},{5,2},{5,2},{5,2},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},
{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,6},{5,2},{5,2},{5,2},{5,2},{5,2},{5,2},{5,2},{8,9},
{5,2},{5,2},{8,9},{8,13},{8,13},{8,14},{8,15},{8,15},{8,14},{52,12},{52,12},{52,12},{52,12},{8,13},{8,13},{52,14},
{52,2},{13,12},{13,12},{13,12},{13,12},{13,12},{13,12},{52,2},{52,14},{11,9},{13,14},{13,14},{13,14},{13,14},{11,9},
{13,14},{13,14},{13,15},{13,13},{13,13},{13,15},{13,15},{13,15},{13,15},{13,15},{13,14},{13,14},{13,14},{13,14},
{13,15},{13,15},{13,15},{13,15},{11,9},{13,13},{13,15},{11,9},{13,14},{13,14},{13,15},{13,13},{13,15},{13,15},{13,15},
{13,15},{13,15},{13,15},{11,9},{13,15},{13,15},{13,15},{13,15},{13,13},{11,9},{13,13},{12,15},{12,15},{11,15},{12,15},
{11,15},{11,9},{12,15},{11,15},{12,15},{12,15},{11,15},{12,15},{12,15},{12,15},{11,15},{11,15},{11,15},{11,15},
{12,15},{12,15},{5,14},{12,15},{5,14},{12,15},{11,15},{5,14},{5,15},{8,13},{5,15},{52,12},{8,9},{52,12},{8,9},{8,9},
{8,9},{52,12},{8,9},{52,12},{52,12},{52,12},{8,9},{8,9},{52,12},{8,9},{8,9},{52,12},{52,14},{0,16},{0,16},{52,14},
{52,14},{0,16},{0,16},{8,9},{0,16},{0,16},{52,14},{52,14},{52,14},{8,13},{0,16},{0,16},{52,14},{52,14},{52,14},{0,16},
{0,16},{52,14},{52,14},{8,13},{8,13},{0,16},{52,14},{0,16},{52,14},{0,16},{0,16},{52,14},{52,14},{0,16},{0,16},
{52,14},{52,14},{0,16},{0,16},{52,13},{8,13},{52,13},{8,13},{52,13},{8,13},{52,13},{52,13},{8,13},{52,13},{52,13},
{52,13},{8,13},{8,13},{0,16},{8,14},{52,12},{8,15},{8,14},{8,9},{8,15},{8,15},{8,15},{8,15},{8,14},{8,14},{8,15},
{8,14},{8,14},{8,14},{8,15},{8,15},{8,15},{8,14},{8,14},{52,12},{8,14},{8,15},{8,13},{52,12},{52,12},{8,15},{8,13},
{8,13},{52,12},{8,13},{8,13},{8,13},{52,12},{52,9},{8,13},{52,12},{8,13},{8,15},{52,12},{52,12},{8,13},{52,12},
{52,12},{8,13},{8,15},{52,12},{52,12},{52,12},{52,12},{52,12},{52,12},{52,12},{8,15},{52,12},{52,12},{52,12},{52,12},
{7,13},{52,13},{52,14},{0,16},{52,15},{52,9},{0,16},{52,13},{8,15},{52,12},{52,14},{52,9},{52,14},{9,17},{52,12},
{52,13},{52,14},{52,13},{52,9},{52,13},{52,13},{7,14},{52,13},{52,13},{52,14},{52,13},{52,2},{9,17},{52,12},{9,17},
{52,9},{52,14},{52,9},{52,9},{52,9},{9,17},{52,13},{52,13},{52,12},{52,13},{52,9},{52,14},{52,15},{52,14},{7,12},
{52,14},{52,14},{52,14},{52,14},{52,9},{52,13},{52,14},{52,13},{52,13},{52,15},{52,15},{52,15},{52,12},{52,12},{7,14},
{52,12},{52,13},{7,15},{52,12},{52,8},{7,13},{52,12},{52,13},{52,9},{52,14},{52,15},{52,14},{7,14},{52,13},{7,14},
{52,15},{52,12},{52,12},{52,15},{52,13},{52,15},{7,13},{52,12},{52,7},{52,13},{52,12},{52,13},{52,14},{52,12},{7,12},
{7,12},{7,13},{52,9},{52,14},{52,15},{52,12},{52,12},{52,15},{7,12},{52,14},{52,6},{52,15},{52,15},{0,16},{52,15},
{52,15},{52,14},{7,9},{8,9},{52,12},{52,12},{52,13},{52,13},{52,14},{52,14},{8,15},{7,12},{8,13},{52,15},{52,15},
{52,15},{52,14},{52,12},{8,9},{7,13},{8,14},{8,9},{0,16},{8,9},{8,14},{52,9},{52,13},{52,12},{52,13},{52,9},{52,12},
{7,14},{52,12},{52,14},{52,15},{52,15},{8,15},{52,15},{52,12},{8,9},{52,13},{7,9},{52,13},{0,16},{8,13},{52,12},
{52,15},{52,13},{8,15},{52,14},{52,12},{8,13},{52,13},{8,9},{52,13},{52,14},{52,13},{8,9},{52,14},{8,14},{8,14},
{0,16},{0,16},{52,14},{52,12},{52,14},{7,9},{52,12},{8,14},{8,14},{52,12},{8,14},{52,13},{52,15},{0,16},{52,14},
{52,15},{52,14},{52,15},{52,13},{52,12},{52,15},{52,9},{52,14},{8,9},{8,9},{52,14},{8,9},{52,14},{8,9},{8,14},{8,14},
{52,15},{52,14},{52,13},{52,12},{0,16},{52,14},{8,14},{8,13},{52,13},{52,14},{0,16},{52,12},{8,14},{52,15},{52,15},
{52,15},{52,12},{52,12},{52,14},{52,14},{8,13},{52,15},{3,12},{52,15},{52,14},{52,12},{52,9},{52,15},{52,15},{52,15},
{52,12},{52,15},{52,13},{8,15},{7,9},{52,15},{52,15},{52,15},{52,15},{8,13},{8,13},{52,9},{52,15},{52,12},{52,15},
{52,9},{52,9},{52,12},{3,12},{52,15},{52,12},{52,12},{52,15},{52,12},{52,15},{52,15},{52,15},{52,12},{52,12},{52,15},
{52,15},{52,9},{52,15},{52,15},{52,15},{52,9},{52,15},{52,13},{52,13},{52,13},{8,15},{8,15},{52,12},{8,13},{52,15},
{52,12},{52,15},{52,15},{52,14},{52,12},{52,15},{52,12},{52,12},{52,13},{52,15},{8,13},{8,15},{8,15},{8,13},{52,15},
{52,13},{52,12},{8,15},{8,13},{52,13},{52,13},{52,13},{52,12},{52,15},{8,13},{52,15},{8,13},{52,12},{52,15},{52,14},
{52,15},{8,13},{8,15},{52,15},{8,9},{8,13},{52,15},{52,15},{8,14},{52,14},{52,14},{52,15},{52,12},{8,15},{52,15},
{52,14},{52,15},{52,15},{52,9},{52,15},{52,15},{3,12},{52,15},{52,15},{52,15},{52,14},{52,12},{52,15},{52,14},{52,12},
{52,12},{52,13},{52,15},{52,12},{52,12},{52,18},{52,12},{52,12},{52,12},{52,13},{52,12},{52,13},{52,12},{52,12},
{52,12},{52,12},{52,12},{52,12},{52,12},{52,12},{52,12},{52,12},{52,12},{52,12},{52,12},{52,12},{52,13},{52,14},
{52,13},{52,9},{52,9},{52,9},{52,14},{52,9},{52,14},{52,15},{52,15},{52,14},{52,15},{52,14},{52,13},{52,13},{52,13},
{52,13},{52,13},{52,14},{52,13},{7,15},{52,14},{52,9},{52,14},{52,13},{52,13},{52,13},{52,13},{52,13},{52,13},{52,13},
{52,12},{52,13},{52,13},{52,13},{52,13},{52,13},{52,14},{52,13},{52,13},{52,13},{52,14},{52,15},{52,12},{52,9},
{52,14},{52,9},{52,9},{52,15},{52,14},{52,13},{52,14},{8,15},{52,14},{52,18},{52,14},{52,9},{52,14},{52,14},{52,14},
{52,14},{52,14},{52,18},{52,9},{52,9},{52,9},{52,14},{52,14},{52,14},{52,14},{52,14},{52,12},{52,15},{52,14},{52,14},
{52,14},{52,9},{52,9},{52,15},{52,15},{52,14},{52,18},{52,14},{52,14},{52,14},{52,9},{52,9},{52,14},{52,14},{52,14},
{52,14},{52,13},{52,9},{52,15},{52,15},{8,15},{52,12},{52,15},{52,18},{7,15},{8,15},{52,12},{52,14},{52,15},{52,9},
{52,14},{52,14},{52,14},{52,12},{52,15},{52,12},{52,14},{52,14},{52,13},{52,13},{52,15},{52,14},{8,15},{52,14},
{52,12},{52,14},{52,14},{52,14},{52,13},{52,13},{52,12},{52,15},{52,13},{52,12},{52,12},{52,13},{52,13},{52,14},
{52,12},{52,12},{52,14},{52,14},{52,13},{52,12},{52,12},{52,15},{52,14},{52,9},{52,14},{52,15},{52,15},{52,15},{52,9},
{52,12},{52,12},{52,14},{52,14},{52,9},{52,12},{52,9},{3,12},{52,14},{52,12},{52,19},{52,14},{52,14},{52,13},{52,14},
{52,13},{52,14},{52,14},{52,14},{8,15},{52,13},{52,13},{52,15},{52,13},{52,9},{52,14},{9,17},{52,12},{52,19},{52,15},
{52,14},{52,19},{52,13},{52,12},{52,12},{3,12},{3,12},{52,12},{9,17},{52,14},{52,14},{3,12},{52,15},{52,9},{52,15},
{52,9},{52,12},{52,14},{52,12},{52,13},{52,13},{52,9},{52,13},{52,12},{52,14},{8,15},{52,14},{52,14},{52,13},{52,12},
{52,12},{52,14},{52,19},{52,14},{52,13},{52,13},{52,9},{52,14},{52,15},{52,14},{52,14},{52,14},{52,14},{52,9},{52,13},
{52,14},{52,13},{52,13},{52,12},{52,13},{52,9},{52,14},{52,14},{52,12},{52,14},{52,14},{52,15},{52,13},{52,14},
{52,13},{52,14},{3,12},{52,14},{52,13},{52,13},{52,14},{8,15},{3,12},{3,12},{52,15},{52,14},{9,17},{52,9},{52,14},
{52,13},{52,12},{52,13},{52,9},{52,12},{52,14},{52,12},{52,14},{52,14},{52,13},{52,15},{52,14},{52,14},{52,14},
{52,14},{52,13},{52,13},{52,14},{52,12},{52,14},{52,12},{52,14},{9,17},{52,14},{52,9},{52,14},{52,9},{52,9},{52,12},
{52,9},{52,12},{52,9},{52,14},{52,14},{52,14},{52,13},{52,15},{52,15},{52,14},{52,14},{52,13},{52,13},{52,13},{52,9},
{52,19},{52,13},{52,13},{52,13},{52,14},{52,14},{52,13},{52,13},{52,9},{52,13},{52,13},{52,13},{52,13},{52,13},{52,9},
{52,14},{3,12},{52,15},{52,13},{52,15},{52,15},{52,14},{52,15},{52,9},{52,15},{8,15},{52,12},{8,15},{8,15},{52,12},
{52,12},{52,12},{52,13},{52,14},{52,15},{52,15},{52,9},{52,15},{3,12},{52,14},{52,14},{52,19},{52,15},{52,12},{52,12},
{52,19},{52,14},{52,13},{52,15},{52,15},{52,14},{52,14},{52,14},{52,14},{52,13},{9,17},{52,13},{52,14},{52,15},
{52,12},{52,19},{52,15},{52,15},{52,14},{52,14},{52,15},{52,15},{52,14},{52,9},{52,15},{52,9},{9,15},{52,18},{52,9},
{52,14},{52,15},{52,13},{52,12},{9,15},{52,18},{52,18},{52,18},{52,15},{52,18},{52,15},{52,15},{52,13},{52,15},
{52,12},{52,12},{52,18},{52,18},{52,15},{52,12},{52,15},{52,12},{52,14},{52,15},{52,14},{52,13},{52,14},{52,14},
{52,14},{52,18},{52,15},{52,18},{52,13},{52,15},{52,9},{52,9},{52,15},{52,15},{52,13},{52,9},{52,15},{9,15},{52,15},
{52,9},{52,18},{52,9},{52,18},{52,9},{52,14},{9,15},{52,18},{52,18},{52,15},{52,18},{52,9},{52,9},{52,14},{52,14},
{52,15},{52,18},{52,9},{52,13},{9,15},{9,15},{9,15},{9,15},{9,15},{52,15},{52,9},{52,15},{52,18},{52,15},{52,9},
{52,13},{52,14},{52,9},{52,13},{9,15},{52,14},{52,15},{52,18},{52,9},{52,18},{52,14},{52,15},{52,9},{52,15},{52,15},
{52,14},{52,13},{52,9},{52,15},{52,14},{52,12},{52,12},{52,13},{52,12},{52,15},{52,14},{52,12},{52,15},{52,15},
{52,15},{52,15},{52,15},{52,14},{52,13},{4,15},{52,15},{52,12},{52,12},{52,15},{52,14},{52,14},{52,15},{52,15},
{52,15},{52,15},{52,12},{52,14},{52,14},{52,14},{4,15},{52,12},{52,13},{52,12},{4,15},{52,14},{52,15},{52,13},{52,15},
{52,12},{52,15},{52,12},{52,15},{52,14},{52,14},{52,15},{52,15},{52,15},{52,12},{52,14},{52,13},{52,13},{52,13},
{52,14},{52,15},{52,15},{52,12},{4,15},{52,14},{52,12},{52,15},{52,12},{52,12},{4,15},{52,15},{52,15},{52,15},{52,15},
{52,14},{4,15},{52,13},{52,15},{52,14},{52,15},{52,13},{52,12},{52,14},{52,14},{52,15},{52,14},{52,13},{52,15},
{52,15},{52,15},{52,12},{52,15},{52,15},{52,15},{52,12},{52,14},{52,15},{52,14},{52,15},{52,14},{52,15},{52,15},
{52,15},{52,15},{52,13},{52,15},{52,14},{52,15},{52,15},{52,13},{52,13},{52,12},{52,15},{52,13},{52,13},{52,13},
{52,12},{52,15},{52,15},{52,15},{52,12},{52,14},{52,12},{52,15},{52,15},{52,15},{52,15},{52,15},{52,15},{52,15},
{52,12},{52,12},{52,15},{52,15},{52,15},{52,12},{52,15},{52,15},{52,15},{52,12},{52,14},{52,15},{52,15},{52,12},
{52,12},{52,15},{52,15},{52,15},{52,15},{52,12},{52,13},{52,15},{52,13},{52,13},{52,12},{52,12},{52,15},{52,14},
{52,15},{52,15},{52,12},{52,14},{52,15},{52,15},{52,14},{52,15},{52,15},{52,13},{52,15},{52,14},{52,12},{52,14},
{4,15},{52,14},{52,15},{52,15},{52,12},{4,15},{52,15},{52,12},{52,12},{52,14},{52,12},{52,12},{52,15},{52,15},{52,15},
{52,15},{52,15},{52,15},{52,13},{52,15},{52,15},{52,15},{52,15},{52,15},{52,15},{52,15},{52,12},{52,15},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
{
1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,[92]=1,1,1,1,1,1,1,3,5,1,1,1,1,1,1,1,
},
{
[108]=2732,64,64,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,64,[134]=64,
[137]=64,64,64,[143]=64,[146]=64,[151]=2305,2305,2305,2305,64,[159]=64,1798,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=64,[257]=1798,[0]=7,9,[3]=11,
[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,35,[26]=37,[28]=39,41,[31]=43,45,[36]=47,49,[40]=51,53,55,57,
[45]=59,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,[104]=81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,726,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,706,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,802,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,819,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,813,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,827,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,731,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,733,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,740,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,712,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=62,62,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,62,[134]=62,
[137]=62,62,62,[143]=62,[146]=62,[151]=2457,2457,2457,2457,62,[159]=62,1836,671,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=62,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=105,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,747,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,750,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,752,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,729,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,715,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,768,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=62,62,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,62,[134]=62,
[137]=62,62,62,[143]=62,[146]=62,[151]=2457,2457,2457,2457,62,[159]=62,1836,673,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=62,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=105,81,
},
{
[109]=69,69,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,69,[134]=69,
[137]=69,69,69,[143]=69,[146]=69,[151]=2457,2457,2457,2457,69,[159]=69,1836,680,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=69,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=107,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,772,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,716,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=70,70,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,70,[134]=70,
[137]=70,70,70,[143]=70,[146]=70,[151]=2457,2457,2457,2457,70,[159]=70,1836,2552,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=70,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=109,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,778,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,785,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=70,70,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,70,[134]=70,
[137]=70,70,70,[143]=70,[146]=70,[151]=2457,2457,2457,2457,70,[159]=70,1836,2528,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=70,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=109,81,
},
{
[109]=70,70,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,70,[134]=70,
[137]=70,70,70,[143]=70,[146]=70,[151]=2457,2457,2457,2457,70,[159]=70,1836,2532,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=70,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=109,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,788,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=62,62,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,62,[134]=62,
[137]=62,62,62,[143]=62,[146]=62,[151]=2457,2457,2457,2457,62,[159]=62,1836,678,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=62,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=105,81,
},
{
[109]=66,66,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,66,[134]=66,
[137]=66,66,66,[143]=66,[146]=66,[151]=2457,2457,2457,2457,66,[159]=66,1836,1821,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=66,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=111,81,
},
{
[109]=70,70,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,70,[134]=70,
[137]=70,70,70,[143]=70,[146]=70,[151]=2457,2457,2457,2457,70,[159]=70,1836,2573,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=70,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=109,81,
},
{
[109]=70,70,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,70,[134]=70,
[137]=70,70,70,[143]=70,[146]=70,[151]=2457,2457,2457,2457,70,[159]=70,1836,2574,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=70,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=109,81,
},
{
[109]=70,70,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,70,[134]=70,
[137]=70,70,70,[143]=70,[146]=70,[151]=2457,2457,2457,2457,70,[159]=70,1836,2582,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=70,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=109,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,620,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,714,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,780,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,793,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,803,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,762,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,766,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,775,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,745,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,708,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=71,71,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,71,[134]=71,
[137]=71,71,71,[143]=71,[146]=71,[151]=2457,2457,2457,2457,71,[159]=71,1836,698,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=71,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=113,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,758,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,761,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,764,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=65,65,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,65,[134]=65,
[137]=65,65,65,[143]=65,[146]=65,[151]=2457,2457,2457,2457,65,[159]=65,1836,623,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=65,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=103,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,718,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,789,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=71,71,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,71,[134]=71,
[137]=71,71,71,[143]=71,[146]=71,[151]=2457,2457,2457,2457,71,[159]=71,1836,687,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=71,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=113,81,
},
{
[109]=72,72,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,72,[134]=72,
[137]=72,72,72,[143]=72,[146]=72,[151]=2457,2457,2457,2457,72,[159]=72,1836,660,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=72,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=115,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,797,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,702,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,806,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,834,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=68,68,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,68,[134]=68,
[137]=68,68,68,[143]=68,[146]=68,[151]=2457,2457,2457,2457,68,[159]=68,1836,835,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=68,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=101,81,
},
{
[109]=71,71,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,71,[134]=71,
[137]=71,71,71,[143]=71,[146]=71,[151]=2457,2457,2457,2457,71,[159]=71,1836,675,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=71,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=113,81,
},
{
[109]=72,72,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,72,[134]=72,
[137]=72,72,72,[143]=72,[146]=72,[151]=2457,2457,2457,2457,72,[159]=72,1836,681,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=72,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=115,81,
},
{
[109]=66,66,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,66,[134]=66,
[137]=66,66,66,[143]=66,[146]=66,[151]=2457,2457,2457,2457,66,[159]=66,1836,1823,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=66,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=111,81,
},
{
[109]=69,69,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,69,[134]=69,
[137]=69,69,69,[143]=69,[146]=69,[151]=2457,2457,2457,2457,69,[159]=69,1836,679,[179]=1652,1650,1650,[184]=645,
[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,
[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=69,[257]=1836,
[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,
[40]=51,53,55,57,[45]=99,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,
[103]=107,81,
},
{
[109]=63,63,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,63,[134]=63,
[137]=63,63,63,[143]=63,[146]=63,[151]=2457,2457,2457,2457,63,[159]=63,1836,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=63,[257]=1836,[1]=9,[3]=11,[5]=13,
[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,[40]=51,53,55,57,[45]=99,
61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,[103]=117,81,
},
{
[109]=63,63,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,63,[134]=63,
[137]=63,63,63,[143]=63,[146]=63,[151]=2457,2457,2457,2457,63,[159]=63,1836,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=63,[257]=1836,[1]=119,[3]=122,
[5]=125,[7]=128,[11]=131,134,[14]=137,[16]=140,143,146,149,152,155,158,[26]=161,[28]=164,167,[31]=170,173,[36]=176,
179,[40]=182,185,188,191,[45]=194,197,[48]=200,203,[52]=206,[54]=203,209,[64]=203,[73]=212,[87]=215,218,[93]=221,218,
224,221,221,221,3,3,[103]=227,229,
},
{
[109]=67,67,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,67,[134]=67,
[137]=67,67,67,[143]=67,[146]=67,[151]=2305,2305,2305,2305,67,[159]=67,1798,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=67,[257]=1798,[0]=232,9,[3]=11,
[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,35,[26]=37,[28]=39,41,[31]=43,45,[36]=47,49,[40]=51,53,55,57,
[45]=59,61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,[104]=81,
},
{
[109]=63,63,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,63,[134]=63,
[137]=63,63,63,[143]=63,[146]=63,[151]=2457,2457,2457,2457,63,[159]=63,1836,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=63,[257]=1836,[1]=9,[3]=11,[5]=13,
[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,[40]=51,53,55,57,[45]=99,
61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,[103]=234,81,
},
{
[109]=63,63,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,63,[134]=63,
[137]=63,63,63,[143]=63,[146]=63,[151]=2457,2457,2457,2457,63,[159]=63,1836,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=63,[257]=1836,[1]=9,[3]=11,[5]=13,
[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,[40]=51,53,55,57,[45]=99,
61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,[103]=236,81,
},
{
[109]=67,67,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,67,[134]=67,
[137]=67,67,67,[143]=67,[146]=67,[151]=2305,2305,2305,2305,67,[159]=67,1798,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=67,[257]=1798,[0]=227,119,[3]=122,
[5]=125,[7]=128,[11]=131,134,[14]=137,[16]=140,143,146,149,152,155,238,[26]=241,[28]=244,247,[31]=250,253,[36]=256,
259,[40]=182,185,188,191,[45]=262,197,[48]=200,203,[52]=206,[54]=203,209,[64]=203,[73]=212,[87]=215,218,[93]=221,218,
224,221,221,221,3,3,[104]=229,
},
{
[109]=63,63,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,63,[134]=63,
[137]=63,63,63,[143]=63,[146]=63,[151]=2457,2457,2457,2457,63,[159]=63,1836,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=63,[257]=1836,[1]=9,[3]=11,[5]=13,
[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,[40]=51,53,55,57,[45]=99,
61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,[103]=265,81,
},
{
[109]=63,63,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,63,[134]=63,
[137]=63,63,63,[143]=63,[146]=63,[151]=2457,2457,2457,2457,63,[159]=63,1836,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=63,[257]=1836,[1]=9,[3]=11,[5]=13,
[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,[40]=51,53,55,57,[45]=99,
61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,[103]=267,81,
},
{
[109]=63,63,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,63,[134]=63,
[137]=63,63,63,[143]=63,[146]=63,[151]=2457,2457,2457,2457,63,[159]=63,1836,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=63,[257]=1836,[1]=9,[3]=11,[5]=13,
[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,[40]=51,53,55,57,[45]=99,
61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,[103]=269,81,
},
{
[109]=63,63,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,63,[134]=63,
[137]=63,63,63,[143]=63,[146]=63,[151]=2457,2457,2457,2457,63,[159]=63,1836,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=63,[257]=1836,[1]=9,[3]=11,[5]=13,
[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,[40]=51,53,55,57,[45]=99,
61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,[103]=271,81,
},
{
[109]=63,63,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,63,[134]=63,
[137]=63,63,63,[143]=63,[146]=63,[151]=2457,2457,2457,2457,63,[159]=63,1836,[179]=1652,1650,1650,[184]=645,[186]=1679,
[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,
1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[241]=63,[257]=1836,[1]=9,[3]=11,[5]=13,
[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,83,[26]=85,[28]=87,89,[31]=91,93,[36]=95,97,[40]=51,53,55,57,[45]=99,
61,[48]=63,65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,[103]=273,81,
},
{
[123]=1738,2678,[156]=2062,[184]=1325,[186]=1738,[188]=1781,971,1738,1738,1311,1311,[196]=1738,1738,[204]=1311,1311,
[207]=1311,[209]=2248,2098,2098,2098,2098,2098,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,[226]=1311,
[230]=1738,1311,1025,[238]=1311,[1]=275,277,[4]=279,[7]=281,[9]=284,279,287,290,279,[15]=292,[22]=279,294,[26]=297,
[28]=290,[30]=279,[39]=299,[42]=290,302,304,[46]=306,[48]=279,308,[51]=279,311,[54]=308,313,279,279,279,279,279,279,
279,279,316,279,279,277,277,277,277,279,277,318,320,320,320,320,320,320,320,320,320,320,320,320,320,[88]=322,[93]=324,
322,326,324,324,324,3,3,277,[104]=328,
},
{
[123]=1738,2678,[184]=1325,[186]=1738,[188]=1781,971,1738,1738,1311,1311,[196]=1738,1738,[204]=1311,1311,[207]=1311,
[209]=2248,2098,2098,2098,2098,2098,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,[226]=1311,[230]=1738,1311,
1025,[238]=1311,[1]=275,277,[4]=279,[7]=281,[9]=284,279,287,290,279,[15]=292,[22]=279,304,[26]=297,[28]=290,[30]=279,
[39]=299,[42]=290,302,304,[46]=330,[48]=279,308,[51]=279,311,[54]=308,313,279,279,279,279,279,279,279,279,316,279,279,
277,277,277,277,279,277,318,320,320,320,320,320,320,320,320,320,320,320,320,320,[88]=322,[93]=324,322,326,324,324,324,
3,3,277,[104]=328,
},
{
[110]=749,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=640,[186]=1679,[188]=1689,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,641,641,[207]=1081,[209]=2109,2098,2098,2098,2098,2098,[216]=1081,1081,1081,1081,[221]=1081,1081,
1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[1]=333,[3]=11,[5]=13,[7]=335,[11]=337,339,[14]=21,[16]=23,25,27,
29,31,33,[26]=341,[28]=343,[39]=345,51,53,347,349,[46]=351,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,
[93]=77,75,353,77,77,77,3,3,355,357,[104]=81,
},
{
[110]=767,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=640,[186]=1679,[188]=1689,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,641,641,[207]=1081,[209]=2109,2098,2098,2098,2098,2098,[216]=1081,1081,1081,1081,[221]=1081,1081,
1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[1]=333,[3]=11,[5]=13,[7]=335,[11]=337,339,[14]=21,[16]=23,25,27,
29,31,33,[26]=341,[28]=343,[39]=345,51,53,347,349,[46]=351,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,
[93]=77,75,353,77,77,77,3,3,359,361,[104]=81,
},
{
[110]=760,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=640,[186]=1679,[188]=1689,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,641,641,[207]=1081,[209]=2109,2098,2098,2098,2098,2098,[216]=1081,1081,1081,1081,[221]=1081,1081,
1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[1]=333,[3]=11,[5]=13,[7]=335,[11]=337,339,[14]=21,[16]=23,25,27,
29,31,33,[26]=341,[28]=343,[39]=345,51,53,347,349,[46]=351,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,
[93]=77,75,353,77,77,77,3,3,363,365,[104]=81,
},
{
[110]=798,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=640,[186]=1679,[188]=1689,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,641,641,[207]=1081,[209]=2109,2098,2098,2098,2098,2098,[216]=1081,1081,1081,1081,[221]=1081,1081,
1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[1]=333,[3]=11,[5]=13,[7]=335,[11]=337,339,[14]=21,[16]=23,25,27,
29,31,33,[26]=341,[28]=343,[39]=345,51,53,347,349,[46]=351,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,
[93]=77,75,353,77,77,77,3,3,367,369,[104]=81,
},
{
[110]=773,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=640,[186]=1679,[188]=1689,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,641,641,[207]=1081,[209]=2109,2098,2098,2098,2098,2098,[216]=1081,1081,1081,1081,[221]=1081,1081,
1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[1]=333,[3]=11,[5]=13,[7]=335,[11]=337,339,[14]=21,[16]=23,25,27,
29,31,33,[26]=341,[28]=343,[39]=345,51,53,347,349,[46]=351,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,
[93]=77,75,353,77,77,77,3,3,371,373,[104]=81,
},
{
[110]=779,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=640,[186]=1679,[188]=1689,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,641,641,[207]=1081,[209]=2109,2098,2098,2098,2098,2098,[216]=1081,1081,1081,1081,[221]=1081,1081,
1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[1]=333,[3]=11,[5]=13,[7]=335,[11]=337,339,[14]=21,[16]=23,25,27,
29,31,33,[26]=341,[28]=343,[39]=345,51,53,347,349,[46]=351,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,
[93]=77,75,353,77,77,77,3,3,375,377,[104]=81,
},
{
[110]=830,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=640,[186]=1679,[188]=1689,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,641,641,[207]=1081,[209]=2109,2098,2098,2098,2098,2098,[216]=1081,1081,1081,1081,[221]=1081,1081,
1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[1]=333,[3]=11,[5]=13,[7]=335,[11]=337,339,[14]=21,[16]=23,25,27,
29,31,33,[26]=341,[28]=343,[39]=345,51,53,347,349,[46]=351,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,
[93]=77,75,353,77,77,77,3,3,379,381,[104]=81,
},
{
[110]=786,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=640,[186]=1679,[188]=1689,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,641,641,[207]=1081,[209]=2109,2098,2098,2098,2098,2098,[216]=1081,1081,1081,1081,[221]=1081,1081,
1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[1]=333,[3]=11,[5]=13,[7]=335,[11]=337,339,[14]=21,[16]=23,25,27,
29,31,33,[26]=341,[28]=343,[39]=345,51,53,347,349,[46]=351,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,
[93]=77,75,353,77,77,77,3,3,383,385,[104]=81,
},
{
[120]=2156,[123]=1679,2672,[184]=1135,[186]=1679,[188]=1805,870,1679,1679,1081,1081,[196]=1679,1679,[204]=1081,1081,
[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[1]=387,277,
[4]=279,[7]=389,[9]=284,279,392,395,397,[15]=292,[22]=279,294,[26]=399,[28]=395,[30]=279,[39]=279,[42]=395,399,304,
[46]=401,[48]=279,404,[51]=279,67,[54]=404,407,279,279,279,279,279,279,279,279,65,279,279,277,277,277,277,279,277,71,
320,320,320,320,320,320,320,320,320,320,320,320,320,[88]=75,[93]=77,75,410,77,77,77,3,3,277,[104]=81,
},
{
[120]=2156,[123]=1679,2672,[184]=1135,[186]=1679,[188]=1805,870,1679,1679,1081,1081,[196]=1679,1679,[204]=1081,1081,
[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,[238]=1081,[1]=387,277,
[4]=279,[7]=389,[9]=284,279,392,395,397,[15]=292,[22]=279,304,[26]=399,[28]=395,[30]=279,[39]=279,[42]=395,399,304,
[46]=401,[48]=279,404,[51]=279,67,[54]=404,407,279,279,279,279,279,279,279,279,65,279,279,277,277,277,277,279,277,71,
320,320,320,320,320,320,320,320,320,320,320,320,320,[88]=75,[93]=77,75,410,77,77,77,3,3,277,[104]=81,
},
{
[123]=1738,2678,[184]=1325,[186]=1738,[188]=1888,971,1738,1738,1311,1311,[196]=1738,1738,[204]=1311,1311,[207]=1311,
[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,[226]=1311,[230]=1738,1311,1025,[238]=1311,[1]=412,277,[4]=279,
[7]=281,[9]=284,279,414,290,279,[15]=292,[22]=279,304,[26]=297,[28]=290,[30]=279,[39]=279,[42]=290,297,304,[46]=330,
[48]=279,308,[51]=279,311,[54]=308,313,279,279,279,279,279,279,279,279,316,279,279,277,277,277,277,279,277,318,320,
320,320,320,320,320,320,320,320,320,320,320,320,[88]=322,[93]=324,322,326,324,324,324,3,3,277,[104]=328,
},
{
[123]=1738,2678,[184]=1325,[186]=1738,[188]=1849,971,1738,1738,1311,1311,[196]=1738,1738,[204]=1311,1311,[207]=1311,
[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,[226]=1311,[230]=1738,1311,1025,[238]=1311,[1]=412,277,[4]=279,
[7]=281,[9]=284,279,414,290,279,[15]=292,[22]=279,304,[26]=297,[28]=290,[30]=279,[39]=279,[42]=290,297,304,[46]=330,
[48]=279,308,[51]=279,311,[54]=308,313,279,279,279,279,279,279,279,279,316,279,279,277,277,277,277,279,277,318,320,
320,320,320,320,320,320,320,320,320,320,320,320,[88]=322,[93]=324,322,326,324,324,324,3,3,277,[104]=328,
},
{
[110]=823,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,421,423,[104]=81,
},
{
[110]=832,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,425,427,[104]=81,
},
{
[110]=703,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,429,431,[104]=81,
},
{
[110]=684,2403,[114]=2403,2403,[119]=2403,[121]=2403,2403,1679,2672,2403,2403,2403,2403,2403,2403,[151]=2403,2403,
2403,2403,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,433,435,[104]=81,
},
{
[110]=844,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,437,439,[104]=81,
},
{
[110]=615,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,441,443,[104]=81,
},
{
[110]=763,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,445,447,[104]=81,
},
{
[110]=809,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,449,451,[104]=81,
},
{
[110]=774,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,453,455,[104]=81,
},
{
[110]=713,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,457,459,[104]=81,
},
{
[110]=725,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,461,463,[104]=81,
},
{
[110]=709,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,465,467,[104]=81,
},
{
[110]=721,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,469,471,[104]=81,
},
{
[110]=746,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,473,475,[104]=81,
},
{
[110]=2540,2374,[114]=2374,2374,[119]=2374,[121]=2374,2374,1679,2672,2374,2374,2374,2374,2374,2374,[151]=2374,2374,
2374,2374,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,477,479,[104]=81,
},
{
[110]=831,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,481,483,[104]=81,
},
{
[110]=699,2403,[114]=2403,2403,[119]=2403,[121]=2403,2403,1679,2672,2403,2403,2403,2403,2403,2403,[151]=2403,2403,
2403,2403,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,485,487,[104]=81,
},
{
[110]=686,2429,[114]=2429,2429,[119]=2429,[121]=2429,2429,1679,2672,2429,2429,2429,2429,2429,2429,[151]=2429,2429,
2429,2429,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,489,491,[104]=81,
},
{
[110]=2539,2374,[114]=2374,2374,[119]=2374,[121]=2374,2374,1679,2672,2374,2374,2374,2374,2374,2374,[151]=2374,2374,
2374,2374,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,493,495,[104]=81,
},
{
[110]=724,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,497,499,[104]=81,
},
{
[110]=826,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,501,503,[104]=81,
},
{
[110]=618,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,505,507,[104]=81,
},
{
[110]=717,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,509,511,[104]=81,
},
{
[110]=737,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,513,515,[104]=81,
},
{
[110]=732,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,517,519,[104]=81,
},
{
[110]=720,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,521,523,[104]=81,
},
{
[110]=815,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,525,527,[104]=81,
},
{
[110]=816,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,529,531,[104]=81,
},
{
[110]=651,2300,[114]=2300,2300,[119]=2300,[121]=2300,2300,1679,2672,2300,2300,2300,2300,2300,2300,[151]=2300,2300,
2300,2300,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,533,535,[104]=81,
},
{
[110]=2521,2374,[114]=2374,2374,[119]=2374,[121]=2374,2374,1679,2672,2374,2374,2374,2374,2374,2374,[151]=2374,2374,
2374,2374,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,537,539,[104]=81,
},
{
[110]=711,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,541,543,[104]=81,
},
{
[110]=783,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,545,547,[104]=81,
},
{
[110]=2554,2374,[114]=2374,2374,[119]=2374,[121]=2374,2374,1679,2672,2374,2374,2374,2374,2374,2374,[151]=2374,2374,
2374,2374,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,549,551,[104]=81,
},
{
[110]=824,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,553,555,[104]=81,
},
{
[110]=690,2403,[114]=2403,2403,[119]=2403,[121]=2403,2403,1679,2672,2403,2403,2403,2403,2403,2403,[151]=2403,2403,
2403,2403,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,557,559,[104]=81,
},
{
[110]=800,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,561,563,[104]=81,
},
{
[110]=701,2300,[114]=2300,2300,[119]=2300,[121]=2300,2300,1679,2672,2300,2300,2300,2300,2300,2300,[151]=2300,2300,
2300,2300,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,565,567,[104]=81,
},
{
[110]=665,2300,[114]=2300,2300,[119]=2300,[121]=2300,2300,1679,2672,2300,2300,2300,2300,2300,2300,[151]=2300,2300,
2300,2300,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,569,571,[104]=81,
},
{
[110]=833,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,573,575,[104]=81,
},
{
[110]=1829,2463,[114]=2463,2463,[119]=2463,[121]=2463,2463,1679,2672,2463,2463,2463,2463,2463,2463,[151]=2463,2463,
2463,2463,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,577,579,[104]=81,
},
{
[110]=676,2346,[114]=2346,2346,[119]=2346,[121]=2346,2346,1679,2672,2346,2346,2346,2346,2346,2346,[151]=2346,2346,
2346,2346,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,581,583,[104]=81,
},
{
[110]=756,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,585,587,[104]=81,
},
{
[110]=743,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,589,591,[104]=81,
},
{
[110]=839,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,593,595,[104]=81,
},
{
[110]=734,2457,[114]=2457,2457,[119]=2457,[121]=2457,2457,1679,2672,2457,2457,2457,2457,2457,2457,[151]=2457,2457,
2457,2457,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,597,599,[104]=81,
},
{
[110]=1807,2463,[114]=2463,2463,[119]=2463,[121]=2463,2463,1679,2672,2463,2463,2463,2463,2463,2463,[151]=2463,2463,
2463,2463,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,601,603,[104]=81,
},
{
[110]=807,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,605,607,[104]=81,
},
{
[110]=2576,2374,[114]=2374,2374,[119]=2374,[121]=2374,2374,1679,2672,2374,2374,2374,2374,2374,2374,[151]=2374,2374,
2374,2374,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,609,611,[104]=81,
},
{
[110]=2529,2374,[114]=2374,2374,[119]=2374,[121]=2374,2374,1679,2672,2374,2374,2374,2374,2374,2374,[151]=2374,2374,
2374,2374,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,613,615,[104]=81,
},
{
[110]=705,2305,[114]=2305,2305,[119]=2305,[121]=2305,2305,1679,2672,2305,2305,2305,2305,2305,2305,[151]=2305,2305,
2305,2305,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,
2604,1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,
1081,969,[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,
55,57,[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,617,619,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,621,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,623,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,625,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,627,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,629,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,631,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,633,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,635,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,637,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,639,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,641,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,643,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,645,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,647,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,649,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,651,[104]=81,
},
{
[111]=2557,[114]=2557,2557,[119]=2557,[121]=2557,2557,1679,2672,2557,2557,2557,2557,2557,2557,[151]=2557,2557,2557,
2557,[179]=1652,1650,1650,[184]=645,[186]=1679,[188]=1824,968,1679,1679,1081,1081,[196]=1679,1679,[199]=2604,2604,
1660,[203]=2604,646,646,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,[226]=1081,[230]=1679,1081,969,
[238]=1081,[1]=9,[3]=11,[5]=13,[7]=15,[11]=17,19,[14]=21,[16]=23,25,27,29,31,33,[26]=417,[28]=419,[40]=51,53,55,57,
[46]=61,[49]=65,[52]=67,[54]=65,69,[64]=65,[73]=71,[87]=73,75,[93]=77,75,79,77,77,77,3,3,[104]=81,
},
{
[184]=1135,[189]=976,[192]=1081,1081,[204]=1081,1081,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,
[226]=1081,[231]=1081,969,[238]=1081,[1]=77,277,[4]=279,[7]=653,[9]=284,279,655,657,279,[15]=292,[22]=279,304,
[26]=659,[28]=657,[30]=279,[39]=279,[42]=657,659,304,[46]=661,[48]=279,663,[51]=279,67,[54]=663,279,279,279,279,279,
279,279,279,279,65,279,279,277,277,277,277,279,277,[74]=320,320,320,320,320,320,320,320,320,320,320,320,320,[88]=75,
[93]=77,75,665,77,77,77,3,3,277,[104]=81,
},
{
[184]=1135,[189]=976,[192]=1081,1081,[204]=1081,1081,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,
[226]=1081,[231]=1081,969,[238]=1081,[1]=77,277,[4]=279,[7]=653,[9]=284,279,655,657,279,[15]=292,[22]=279,294,
[26]=659,[28]=657,[30]=279,[39]=279,[42]=657,659,304,[46]=661,[48]=279,663,[51]=279,67,[54]=663,279,279,279,279,279,
279,279,279,279,65,279,279,277,277,277,277,279,277,[74]=320,320,320,320,320,320,320,320,320,320,320,320,320,[88]=75,
[93]=77,75,665,77,77,77,3,3,277,[104]=81,
},
{
[184]=1325,[189]=1053,[192]=1311,1311,[204]=1311,1311,[207]=1311,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,
[226]=1311,[231]=1311,1025,[238]=1311,[1]=324,667,[4]=669,[7]=672,[9]=667,674,676,678,669,[22]=674,667,[26]=680,
[28]=678,[30]=674,[39]=669,[42]=678,680,674,[46]=682,[48]=669,684,[51]=669,311,[54]=684,674,674,674,669,669,669,669,
669,669,316,674,674,667,667,667,667,674,667,[74]=667,667,667,667,667,667,667,667,667,667,667,667,667,[88]=322,
[93]=324,322,686,324,324,324,3,3,667,[104]=328,
},
{
[184]=1135,[189]=976,[192]=1081,1081,[204]=1081,1081,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,
[226]=1081,[231]=1081,969,[238]=1081,[1]=77,277,[4]=279,279,[7]=653,[9]=277,279,655,657,277,[15]=292,[22]=279,279,
[26]=659,[28]=657,[30]=279,[39]=277,[42]=657,659,279,[46]=661,[48]=277,65,[51]=277,67,[54]=65,279,279,279,279,277,277,
277,277,277,65,279,279,277,277,277,277,279,277,[88]=75,[93]=77,75,665,77,77,77,3,3,277,[104]=81,
},
{
[184]=1249,[189]=1014,[192]=1198,1198,[204]=1198,1198,[207]=1198,[216]=1198,1198,1198,1198,[221]=1198,1198,1198,1198,
[226]=1198,[231]=1198,983,[238]=1198,[1]=688,[4]=279,[7]=690,[9]=284,279,692,694,277,[15]=292,[22]=279,279,[26]=696,
[28]=694,[30]=279,[39]=277,[42]=694,696,279,[46]=698,[48]=277,700,[51]=277,702,277,700,279,279,279,279,277,277,277,
277,277,700,279,279,277,277,277,277,279,277,[88]=704,[92]=277,688,704,706,688,688,688,3,3,[104]=708,
},
{
[184]=1325,[189]=1053,[192]=1311,1311,[204]=1311,1311,[207]=1311,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,
[226]=1311,[231]=1311,1025,[238]=1311,[1]=324,667,[4]=669,674,[7]=672,[9]=667,674,676,678,710,[22]=674,667,[26]=680,
[28]=678,[30]=674,[39]=710,[42]=678,680,674,[46]=682,[48]=710,316,[51]=710,311,[54]=316,674,674,674,669,710,710,710,
710,710,316,674,674,667,667,667,667,674,667,[88]=322,[93]=324,322,686,324,324,324,3,3,667,[104]=328,
},
{
[184]=1325,[189]=1053,[192]=1311,1311,[204]=1311,1311,[207]=1311,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,
[226]=1311,[231]=1311,1025,[238]=1311,[1]=324,[4]=669,[7]=672,[9]=667,674,676,678,710,[22]=674,667,[26]=680,[28]=678,
674,674,[39]=710,[42]=678,680,674,[46]=682,[48]=710,316,[51]=710,311,667,316,674,674,674,669,710,710,710,710,710,316,
674,674,667,667,667,667,674,667,[88]=322,[92]=667,324,322,686,324,324,324,3,3,[104]=328,
},
{
[184]=1135,[189]=976,[192]=1081,1081,[204]=1081,1081,[207]=1081,[216]=1081,1081,1081,1081,[221]=1081,1081,1081,1081,
[226]=1081,[231]=1081,969,[238]=1081,[1]=77,277,[4]=279,279,[7]=653,[9]=277,279,655,657,277,[22]=279,277,[26]=659,
[28]=657,[30]=279,[39]=277,[42]=657,659,279,[46]=661,[48]=277,65,[51]=277,67,[54]=65,279,279,279,279,277,277,277,277,
277,65,279,279,277,277,277,277,279,277,[88]=75,[93]=77,75,665,77,77,77,3,3,277,[104]=81,
},
{
[184]=1249,[189]=1014,[192]=1198,1198,[204]=1198,1198,[207]=1198,[216]=1198,1198,1198,1198,[221]=1198,1198,1198,1198,
[226]=1198,[231]=1198,983,[238]=1198,[1]=688,[4]=279,[7]=690,[9]=277,279,692,694,277,[15]=292,[22]=279,279,[26]=696,
[28]=694,[30]=279,[39]=277,[42]=694,696,279,[46]=698,[48]=277,700,[51]=277,702,277,700,279,279,279,279,277,277,277,
277,277,700,279,279,277,277,277,277,279,277,[88]=704,[92]=277,688,704,706,688,688,688,3,3,[104]=708,
},
{
[184]=1325,[189]=1053,[192]=1311,1311,[204]=1311,1311,[207]=1311,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,
[226]=1311,[231]=1311,1025,[238]=1311,[1]=324,[4]=279,[7]=672,[9]=277,279,676,678,277,[15]=292,[22]=279,279,[25]=279,
680,[28]=678,[30]=279,[39]=277,[42]=678,680,279,[46]=682,[48]=277,316,[51]=277,311,[54]=316,279,279,279,279,277,277,
277,277,277,316,279,279,277,277,277,277,279,277,[88]=322,[93]=324,322,686,324,324,324,3,3,[104]=328,
},
{
[184]=1249,[189]=1014,[192]=1198,1198,[204]=1198,1198,[207]=1198,[216]=1198,1198,1198,1198,[221]=1198,1198,1198,1198,
[226]=1198,[231]=1198,983,[238]=1198,[1]=688,[4]=669,[7]=690,[9]=710,669,692,694,710,[15]=292,[22]=669,674,[26]=696,
[28]=694,674,669,[39]=710,[42]=694,696,[46]=698,[48]=710,700,[51]=710,702,710,700,669,669,669,669,710,710,710,710,710,
700,669,669,710,710,710,710,669,710,[88]=704,[93]=688,704,706,688,688,688,3,3,[104]=708,
},
{
[184]=1229,[189]=999,[192]=1152,1152,[204]=1152,1152,[207]=1152,[216]=1152,1152,1152,1152,[221]=1152,1152,1152,1152,
[226]=1152,[231]=1152,980,[238]=1152,[1]=713,[4]=279,[7]=715,[9]=277,279,717,719,277,[15]=292,[22]=279,279,[26]=721,
[28]=719,279,279,[39]=277,[42]=719,721,[46]=723,[48]=277,725,[51]=277,727,277,725,279,279,279,279,277,277,277,277,277,
725,279,279,277,277,277,277,279,277,[88]=729,[93]=713,729,731,713,713,713,3,3,[104]=733,
},
{
[184]=1451,[189]=1252,[192]=1462,1462,[204]=1462,1462,[207]=1462,[216]=1462,1462,1462,1462,[221]=1462,1462,1462,1462,
[226]=1462,[231]=1462,1110,[238]=1462,[1]=735,[4]=669,[7]=737,[9]=710,669,739,741,710,[15]=292,[22]=669,674,[26]=743,
[28]=741,674,669,[39]=710,[42]=741,743,[46]=745,710,710,747,[51]=710,749,[54]=747,669,669,669,669,710,710,710,710,710,
747,669,669,710,710,710,710,669,710,[88]=751,[93]=735,751,753,735,735,735,3,3,[104]=755,
},
{
[184]=1390,[189]=1139,[192]=1389,1389,[204]=1389,1389,[207]=1389,[216]=1389,1389,1389,1389,[221]=1389,1389,1389,1389,
[226]=1389,[231]=1389,1044,[238]=1389,[1]=757,[4]=279,[7]=759,277,277,279,761,763,277,[15]=292,[22]=279,[26]=765,
[28]=763,279,279,[39]=277,[42]=763,765,767,[46]=769,[48]=277,771,[51]=277,773,[54]=771,279,279,279,279,277,277,277,
277,277,771,279,279,277,277,277,277,279,277,[88]=775,[93]=757,775,777,757,757,757,3,3,[104]=779,
},
{
[184]=1325,[189]=1053,[192]=1311,1311,[204]=1311,1311,[207]=1311,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,
[226]=1311,[231]=1311,1025,[238]=1311,[1]=324,[4]=669,[7]=672,667,667,674,676,678,710,[22]=674,667,[26]=680,[28]=678,
674,674,[39]=710,[42]=678,680,674,[46]=682,[48]=710,316,[51]=710,311,[54]=316,674,674,674,669,710,710,710,710,710,316,
674,674,667,667,667,667,674,667,[88]=322,[93]=324,322,686,324,324,324,3,3,[104]=328,
},
{
[184]=1316,[189]=1097,[192]=1418,1418,[204]=1418,1418,[207]=1418,[216]=1418,1418,1418,1418,[221]=1418,1418,1418,1418,
[226]=1418,[231]=1418,1034,[238]=1418,[1]=781,[4]=279,[7]=783,277,277,279,785,787,277,[15]=292,[22]=279,279,[26]=789,
[28]=787,[30]=279,[39]=277,[42]=787,789,279,[46]=791,[48]=277,793,[51]=277,795,[54]=793,279,279,279,279,277,277,277,
277,277,793,279,279,277,277,277,277,279,277,[88]=797,[93]=781,797,799,781,781,781,3,3,[104]=801,
},
{
[184]=1200,[189]=1011,[192]=1226,1226,[204]=1226,1226,[207]=1226,[216]=1226,1226,1226,1226,[221]=1226,1226,1226,1226,
[226]=1226,[231]=1226,977,[238]=1226,[1]=803,[4]=279,[7]=805,[9]=277,279,807,809,277,[15]=292,[22]=279,279,[26]=811,
[28]=809,279,279,[39]=277,[42]=809,811,[46]=813,277,277,815,[51]=277,817,[54]=815,279,279,279,279,277,277,277,277,277,
815,279,279,277,277,277,277,279,277,[88]=819,[93]=803,819,821,803,803,803,3,3,[104]=823,
},
{
[184]=1249,[189]=1014,[192]=1198,1198,[204]=1198,1198,[207]=1198,[216]=1198,1198,1198,1198,[221]=1198,1198,1198,1198,
[226]=1198,[231]=1198,983,[238]=1198,[1]=688,[4]=279,[7]=690,[9]=277,279,692,694,277,[22]=279,277,[26]=696,[28]=694,
[30]=279,[39]=277,[42]=694,696,279,[46]=698,[48]=277,700,[51]=277,702,277,700,279,279,279,279,277,277,277,277,277,700,
279,279,277,277,277,277,279,277,[88]=704,[92]=277,688,704,706,688,688,688,3,3,[104]=708,
},
{
[184]=1316,[189]=1097,[192]=1418,1418,[204]=1418,1418,[207]=1418,[216]=1418,1418,1418,1418,[221]=1418,1418,1418,1418,
[226]=1418,[231]=1418,1034,[238]=1418,[1]=781,[4]=279,[7]=783,277,277,279,785,787,277,[15]=292,[22]=279,[26]=789,
[28]=787,[30]=279,[39]=277,[42]=787,789,767,[46]=791,[48]=277,793,[51]=277,795,[54]=793,279,279,279,279,277,277,277,
277,277,793,279,279,277,277,277,277,279,277,[88]=797,[93]=781,797,799,781,781,781,3,3,[104]=801,
},
{
[184]=1325,[189]=1053,[192]=1311,1311,[204]=1311,1311,[207]=1311,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,
[226]=1311,[231]=1311,1025,[238]=1311,[1]=324,[4]=279,[7]=672,[9]=277,279,676,678,277,[22]=279,277,[25]=279,680,
[28]=678,[30]=279,[39]=277,[42]=678,680,279,[46]=682,[48]=277,316,[51]=277,311,[54]=316,279,279,279,279,277,277,277,
277,277,316,279,279,277,277,277,277,279,277,[88]=322,[93]=324,322,686,324,324,324,3,3,[104]=328,
},
{
[184]=1390,[189]=1139,[192]=1389,1389,[204]=1389,1389,[207]=1389,[216]=1389,1389,1389,1389,[221]=1389,1389,1389,1389,
[226]=1389,[231]=1389,1044,[238]=1389,[1]=757,[4]=279,[7]=759,284,284,279,761,763,277,[15]=292,[22]=279,[26]=765,
[28]=763,279,279,[39]=277,[42]=763,765,[46]=769,[48]=277,771,[51]=277,773,[54]=771,279,279,279,279,277,277,277,277,
277,771,279,279,277,277,277,277,279,277,[88]=775,[93]=757,775,777,757,757,757,3,3,[104]=779,
},
{
[184]=1390,[189]=1139,[192]=1389,1389,[204]=1389,1389,[207]=1389,[216]=1389,1389,1389,1389,[221]=1389,1389,1389,1389,
[226]=1389,[231]=1389,1044,[238]=1389,[1]=757,[4]=279,[7]=759,277,277,279,761,763,277,[15]=292,[22]=279,[26]=765,
[28]=763,279,279,[39]=277,[42]=763,765,[46]=769,[48]=277,771,[51]=277,773,[54]=771,279,279,279,279,277,277,277,277,
277,771,279,279,277,277,277,277,279,277,[88]=775,[93]=757,775,777,757,757,757,3,3,[104]=779,
},
{
[184]=1200,[189]=1011,[192]=1226,1226,[204]=1226,1226,[207]=1226,[216]=1226,1226,1226,1226,[221]=1226,1226,1226,1226,
[226]=1226,[231]=1226,977,[238]=1226,[1]=803,[4]=279,[7]=805,[9]=277,279,807,809,277,[22]=279,277,[26]=811,[28]=809,
279,279,[39]=277,[42]=809,811,[46]=813,277,277,815,[51]=277,817,[54]=815,279,279,279,279,277,277,277,277,277,815,279,
279,277,277,277,277,279,277,[88]=819,[93]=803,819,821,803,803,803,3,3,[104]=823,
},
{
[184]=1200,[189]=1011,[192]=1226,1226,[204]=1226,1226,[207]=1226,[216]=1226,1226,1226,1226,[221]=1226,1226,1226,1226,
[226]=1226,[231]=1226,977,[238]=1226,[1]=803,[4]=279,[7]=805,[9]=284,279,807,809,277,[15]=292,[22]=279,[26]=811,
[28]=809,279,279,[39]=277,[42]=809,811,[46]=813,284,277,815,[51]=277,817,[54]=815,279,279,279,279,277,277,277,277,277,
815,279,279,277,277,277,277,279,277,[88]=819,[93]=803,819,821,803,803,803,3,3,[104]=823,
},
{
[184]=1325,[189]=1053,[192]=1311,1311,[204]=1311,1311,[207]=1311,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,
[226]=1311,[231]=1311,1025,[238]=1311,[1]=324,[4]=669,[7]=672,[9]=667,674,676,678,710,[22]=674,667,[25]=674,680,
[28]=678,[30]=674,[39]=710,[42]=678,680,674,[46]=682,[48]=710,316,[51]=710,311,[54]=316,674,674,674,669,710,710,710,
710,710,316,674,674,667,667,667,667,674,667,[88]=322,[93]=324,322,686,324,324,324,3,3,[104]=328,
},
{
[184]=1316,[189]=1097,[192]=1418,1418,[204]=1418,1418,[207]=1418,[216]=1418,1418,1418,1418,[221]=1418,1418,1418,1418,
[226]=1418,[231]=1418,1034,[238]=1418,[1]=781,[4]=669,[7]=783,710,710,669,785,787,710,[15]=292,[22]=669,[26]=789,
[28]=787,674,669,[39]=710,[42]=787,789,[46]=791,[48]=710,793,[51]=710,795,[54]=793,669,669,669,669,710,710,710,710,
710,793,669,669,710,710,710,710,669,710,[88]=797,[93]=781,797,799,781,781,781,3,3,[104]=801,
},
{
[184]=1325,[189]=1053,[192]=1311,1311,[204]=1311,1311,[207]=1311,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,
[226]=1311,[231]=1311,1025,[238]=1311,[1]=324,320,[4]=279,[7]=672,[9]=320,[11]=676,678,279,[23]=320,[26]=680,[28]=678,
[39]=279,[42]=678,680,320,[46]=682,[48]=279,684,[51]=279,311,[54]=684,[58]=279,279,279,279,279,279,316,[74]=320,320,
320,320,320,320,320,320,320,320,320,320,320,[88]=322,[93]=324,322,686,324,324,324,3,3,320,[104]=328,
},
{
[184]=1229,[189]=999,[192]=1152,1152,[204]=1152,1152,[207]=1152,[216]=1152,1152,1152,1152,[221]=1152,1152,1152,1152,
[226]=1152,[231]=1152,980,[238]=1152,[1]=713,[4]=279,[7]=715,[9]=277,279,717,719,277,[22]=279,277,[26]=721,[28]=719,
279,279,[39]=277,[42]=719,721,[46]=723,[48]=277,725,[51]=277,727,277,725,279,279,279,279,277,277,277,277,277,725,279,
279,277,277,277,277,279,277,[88]=729,[93]=713,729,731,713,713,713,3,3,[104]=733,
},
{
[184]=1325,[189]=1053,[192]=1311,1311,[204]=1311,1311,[207]=1311,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,
[226]=1311,[231]=1311,1025,[238]=1311,[1]=324,[4]=669,[7]=672,[9]=667,674,676,678,710,[22]=674,667,[26]=680,[28]=678,
674,674,[39]=710,[42]=678,680,[46]=682,667,710,316,[51]=710,311,[54]=316,674,674,674,669,710,710,710,710,710,316,674,
674,667,667,667,667,674,667,[88]=322,[93]=324,322,686,324,324,324,3,3,[104]=328,
},
{
[184]=1451,[189]=1252,[192]=1462,1462,[204]=1462,1462,[207]=1462,[216]=1462,1462,1462,1462,[221]=1462,1462,1462,1462,
[226]=1462,[231]=1462,1110,[238]=1462,[1]=735,[4]=279,[7]=737,[9]=277,279,739,741,277,[15]=292,[22]=279,279,[26]=743,
[28]=741,[30]=279,[39]=277,[42]=741,743,[46]=745,277,277,747,[51]=277,749,[54]=747,279,279,279,279,277,277,277,277,
277,747,279,279,277,277,277,277,279,277,[88]=751,[93]=735,751,753,735,735,735,3,3,[104]=755,
},
{
[184]=1316,[189]=1097,[192]=1418,1418,[204]=1418,1418,[207]=1418,[216]=1418,1418,1418,1418,[221]=1418,1418,1418,1418,
[226]=1418,[231]=1418,1034,[238]=1418,[1]=781,[4]=279,[7]=783,277,277,279,785,787,277,[22]=279,277,[26]=789,[28]=787,
[30]=279,[39]=277,[42]=787,789,279,[46]=791,[48]=277,793,[51]=277,795,[54]=793,279,279,279,279,277,277,277,277,277,
793,279,279,277,277,277,277,279,277,[88]=797,[93]=781,797,799,781,781,781,3,3,[104]=801,
},
{
[184]=1390,[189]=1139,[192]=1389,1389,[204]=1389,1389,[207]=1389,[216]=1389,1389,1389,1389,[221]=1389,1389,1389,1389,
[226]=1389,[231]=1389,1044,[238]=1389,[1]=757,[4]=279,[7]=759,277,277,279,761,763,277,[22]=279,[26]=765,[28]=763,279,
279,[39]=277,[42]=763,765,[46]=769,[48]=277,771,[51]=277,773,[54]=771,279,279,279,279,277,277,277,277,277,771,279,279,
277,277,277,277,279,277,[88]=775,[93]=757,775,777,757,757,757,3,3,[104]=779,
},
{
[184]=1451,[189]=1252,[192]=1462,1462,[204]=1462,1462,[207]=1462,[216]=1462,1462,1462,1462,[221]=1462,1462,1462,1462,
[226]=1462,[231]=1462,1110,[238]=1462,[1]=735,[4]=279,[7]=737,[9]=277,279,739,741,277,[22]=279,277,[26]=743,[28]=741,
[30]=279,[39]=277,[42]=741,743,[46]=745,277,277,747,[51]=277,749,[54]=747,279,279,279,279,277,277,277,277,277,747,279,
279,277,277,277,277,279,277,[88]=751,[93]=735,751,753,735,735,735,3,3,[104]=755,
},
{
[184]=1325,[189]=1053,[192]=1311,1311,[204]=1311,1311,[207]=1311,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,
[226]=1311,[231]=1311,1025,[238]=1311,[1]=324,[4]=279,[7]=672,[9]=320,[11]=676,678,279,[23]=320,[26]=680,[28]=678,
[39]=279,[42]=678,680,320,[46]=682,[48]=279,684,[51]=279,311,[54]=684,[58]=279,279,279,279,279,279,316,[74]=320,320,
320,320,320,320,320,320,320,320,320,320,320,[88]=322,[93]=324,322,686,324,324,324,3,3,[104]=328,
},
{
[184]=1325,[189]=1053,[192]=1311,1311,[204]=1311,1311,[207]=1311,[216]=1311,1311,1311,1311,[221]=1311,1311,1311,1311,
[226]=1311,[231]=1311,1025,[238]=1311,[1]=324,[4]=669,[7]=672,[9]=667,[11]=676,678,669,[23]=667,[26]=680,[28]=678,
[39]=669,[42]=678,680,667,[46]=682,[48]=669,684,[51]=669,311,[54]=684,[58]=669,669,669,669,669,669,316,[74]=667,667,
667,667,667,667,667,667,667,667,667,667,667,[88]=322,[93]=324,322,686,324,324,324,3,3,[104]=328,
},
{
[123]=1695,2649,[149]=2377,[157]=2377,[184]=1200,[186]=1695,[188]=1663,928,1695,1695,1226,1226,[196]=1695,1695,
[203]=2377,1226,1226,[207]=1226,[209]=1950,2064,2064,2064,2064,2064,[216]=1226,1226,1226,1226,[221]=1226,1226,1226,
1226,[226]=1226,2685,[230]=1695,1226,977,[238]=1226,[1]=825,[7]=827,[11]=829,831,[26]=833,[28]=831,[39]=835,[42]=831,
837,[46]=813,839,[49]=815,[52]=817,[54]=815,841,[64]=815,[73]=843,[87]=845,819,[93]=803,819,847,803,803,803,3,3,
[104]=823,
},
};

static const uint16_t ts_small_parse_table[] = {
30,723,1,46,727,1,52,733,1,104,849,1,1,851,1,7,853,1,9,855,1,11,861,1,39,863,1,53,865,1,55,867,1,73,869,1,87,871,1,95,
964,1,189,980,1,232,1229,1,184,1673,1,188,1852,1,220,2347,1,150,2645,1,124,2690,1,227,3,2,99,100,729,2,88,94,859,2,26,
43,725,3,49,54,64,857,3,12,28,42,2475,3,149,157,203,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,31,773,1,52,779,1,104,873,1,1,875,1,7,877,1,8,879,1,11,
885,1,46,887,1,55,889,1,73,891,1,87,893,1,95,972,1,189,1044,1,232,1391,1,184,1708,1,188,2376,1,203,2424,1,179,2684,1,
124,2773,1,177,2790,1,227,3,2,99,100,775,2,88,94,883,2,26,43,1393,2,204,205,2368,2,149,157,2597,2,180,181,771,3,49,54,
64,881,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,14,192,193,207,216,217,218,219,221,222,
223,224,226,231,238,30,817,1,52,823,1,104,841,1,55,843,1,73,845,1,87,895,1,1,897,1,7,899,1,11,905,1,46,907,1,47,909,1,
95,928,1,189,977,1,232,1416,1,184,1723,1,188,2378,1,179,2649,1,124,2685,1,227,2713,1,177,3,2,99,100,819,2,88,94,903,2,
26,43,1423,2,204,205,2596,2,180,181,815,3,49,54,64,901,3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,1695,7,123,186,
190,191,196,197,230,1226,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,30,723,1,46,727,1,52,733,1,104,
849,1,1,851,1,7,855,1,11,861,1,39,865,1,55,867,1,73,869,1,87,871,1,95,911,1,9,913,1,53,964,1,189,980,1,232,1229,1,184,
1678,1,188,1882,1,220,2254,1,150,2645,1,124,2752,1,227,3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,3,12,28,
42,2475,3,149,157,203,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,30,723,1,46,727,1,52,733,1,104,849,1,1,851,1,7,855,1,11,861,1,39,865,1,55,867,1,73,
869,1,87,871,1,95,915,1,9,917,1,53,964,1,189,980,1,232,1229,1,184,1675,1,188,1857,1,220,2480,1,150,2645,1,124,2729,1,
227,3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,3,12,28,42,2475,3,149,157,203,713,4,93,96,97,98,1787,7,123,
186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,31,773,1,52,779,1,104,
873,1,1,875,1,7,879,1,11,885,1,46,887,1,55,889,1,73,891,1,87,893,1,95,919,1,8,972,1,189,1044,1,232,1391,1,184,1692,1,
188,2424,1,179,2499,1,203,2684,1,124,2694,1,177,2778,1,227,3,2,99,100,775,2,88,94,883,2,26,43,1393,2,204,205,2368,2,
149,157,2597,2,180,181,771,3,49,54,64,881,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,14,192,
193,207,216,217,218,219,221,222,223,224,226,231,238,30,817,1,52,823,1,104,841,1,55,843,1,73,845,1,87,895,1,1,897,1,7,
899,1,11,905,1,46,909,1,95,921,1,47,928,1,189,977,1,232,1416,1,184,1725,1,188,2378,1,179,2649,1,124,2652,1,177,2724,1,
227,3,2,99,100,819,2,88,94,903,2,26,43,1423,2,204,205,2596,2,180,181,815,3,49,54,64,901,3,12,28,42,2377,3,149,157,203,
803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,
30,723,1,46,727,1,52,733,1,104,849,1,1,851,1,7,855,1,11,861,1,39,865,1,55,867,1,73,869,1,87,871,1,95,923,1,9,925,1,53,
964,1,189,980,1,232,1229,1,184,1681,1,188,1879,1,220,2306,1,150,2645,1,124,2740,1,227,3,2,99,100,729,2,88,94,859,2,26,
43,725,3,49,54,64,857,3,12,28,42,2475,3,149,157,203,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,32,773,1,52,779,1,104,873,1,1,875,1,7,879,1,11,885,1,46,
887,1,55,889,1,73,891,1,87,893,1,95,927,1,8,972,1,189,1044,1,232,1391,1,184,1698,1,188,2304,1,203,2424,1,179,2488,1,
149,2489,1,157,2684,1,124,2691,1,227,2692,1,177,3,2,99,100,775,2,88,94,883,2,26,43,1393,2,204,205,2597,2,180,181,771,
3,49,54,64,881,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,14,192,193,207,216,217,218,219,
221,222,223,224,226,231,238,32,773,1,52,779,1,104,873,1,1,875,1,7,879,1,11,885,1,46,887,1,55,889,1,73,891,1,87,893,1,
95,929,1,8,972,1,189,1044,1,232,1391,1,184,1685,1,188,2269,1,149,2271,1,157,2424,1,179,2470,1,203,2684,1,124,2694,1,
177,2704,1,227,3,2,99,100,775,2,88,94,883,2,26,43,1393,2,204,205,2597,2,180,181,771,3,49,54,64,881,3,12,28,42,757,4,
93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,31,773,
1,52,779,1,104,873,1,1,875,1,7,879,1,11,885,1,46,887,1,55,889,1,73,891,1,87,893,1,95,931,1,8,972,1,189,1044,1,232,
1391,1,184,1692,1,188,2424,1,179,2499,1,203,2684,1,124,2773,1,177,2778,1,227,3,2,99,100,775,2,88,94,883,2,26,43,1393,
2,204,205,2368,2,149,157,2597,2,180,181,771,3,49,54,64,881,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,
197,230,1389,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,30,817,1,52,823,1,104,841,1,55,843,1,73,845,1,
87,895,1,1,897,1,7,899,1,11,905,1,46,909,1,95,933,1,47,928,1,189,977,1,232,1416,1,184,1728,1,188,2378,1,179,2649,1,
124,2713,1,177,2799,1,227,3,2,99,100,819,2,88,94,903,2,26,43,1423,2,204,205,2596,2,180,181,815,3,49,54,64,901,3,12,28,
42,2377,3,149,157,203,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,14,192,193,207,216,217,218,219,221,
222,223,224,226,231,238,30,723,1,46,727,1,52,733,1,104,849,1,1,851,1,7,855,1,11,861,1,39,865,1,55,867,1,73,869,1,87,
871,1,95,935,1,9,937,1,53,964,1,189,980,1,232,1229,1,184,1667,1,188,1870,1,220,2349,1,150,2645,1,124,2674,1,227,3,2,
99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,3,12,28,42,2475,3,149,157,203,713,4,93,96,97,98,1787,7,123,186,190,
191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,31,773,1,52,779,1,104,873,1,1,
875,1,7,879,1,11,885,1,46,887,1,55,889,1,73,891,1,87,893,1,95,939,1,8,972,1,189,1044,1,232,1391,1,184,1692,1,188,2424,
1,179,2499,1,203,2684,1,124,2692,1,177,2778,1,227,3,2,99,100,775,2,88,94,883,2,26,43,1393,2,204,205,2368,2,149,157,
2597,2,180,181,771,3,49,54,64,881,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,14,192,193,207,
216,217,218,219,221,222,223,224,226,231,238,30,817,1,52,823,1,104,841,1,55,843,1,73,845,1,87,895,1,1,897,1,7,899,1,11,
905,1,46,909,1,95,941,1,47,928,1,189,977,1,232,1416,1,184,1723,1,188,2378,1,179,2649,1,124,2685,1,227,2718,1,177,3,2,
99,100,819,2,88,94,903,2,26,43,1423,2,204,205,2596,2,180,181,815,3,49,54,64,901,3,12,28,42,2377,3,149,157,203,803,4,
93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,30,723,
1,46,727,1,52,733,1,104,849,1,1,851,1,7,855,1,11,861,1,39,865,1,55,867,1,73,869,1,87,871,1,95,943,1,9,945,1,53,964,1,
189,980,1,232,1229,1,184,1665,1,188,1851,1,220,2379,1,150,2645,1,124,2656,1,227,3,2,99,100,729,2,88,94,859,2,26,43,
725,3,49,54,64,857,3,12,28,42,2475,3,149,157,203,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,30,817,1,52,823,1,104,841,1,55,843,1,73,845,1,87,895,1,1,897,
1,7,899,1,11,905,1,46,909,1,95,947,1,47,928,1,189,977,1,232,1416,1,184,1732,1,188,2378,1,179,2649,1,124,2713,1,177,
2761,1,227,3,2,99,100,819,2,88,94,903,2,26,43,1423,2,204,205,2596,2,180,181,815,3,49,54,64,901,3,12,28,42,2377,3,149,
157,203,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,14,192,193,207,216,217,218,219,221,222,223,224,226,
231,238,31,773,1,52,779,1,104,873,1,1,875,1,7,879,1,11,885,1,46,887,1,55,889,1,73,891,1,87,893,1,95,949,1,8,972,1,189,
1044,1,232,1391,1,184,1692,1,188,2424,1,179,2499,1,203,2673,1,177,2684,1,124,2778,1,227,3,2,99,100,775,2,88,94,883,2,
26,43,1393,2,204,205,2368,2,149,157,2597,2,180,181,771,3,49,54,64,881,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,
191,196,197,230,1389,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,30,817,1,52,823,1,104,841,1,55,843,1,
73,845,1,87,895,1,1,897,1,7,899,1,11,905,1,46,909,1,95,951,1,47,928,1,189,977,1,232,1416,1,184,1723,1,188,2378,1,179,
2649,1,124,2685,1,227,2713,1,177,3,2,99,100,819,2,88,94,903,2,26,43,1423,2,204,205,2596,2,180,181,815,3,49,54,64,901,
3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,14,192,193,207,216,217,218,
219,221,222,223,224,226,231,238,30,723,1,46,727,1,52,733,1,104,849,1,1,851,1,7,855,1,11,861,1,39,865,1,55,867,1,73,
869,1,87,871,1,95,953,1,9,955,1,53,964,1,189,980,1,232,1229,1,184,1671,1,188,1889,1,220,2406,1,150,2645,1,124,2654,1,
227,3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,3,12,28,42,2475,3,149,157,203,713,4,93,96,97,98,1787,7,123,
186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,31,773,1,52,779,1,104,
873,1,1,875,1,7,879,1,11,885,1,46,887,1,55,889,1,73,891,1,87,893,1,95,957,1,8,972,1,189,1044,1,232,1391,1,184,1700,1,
188,2424,1,179,2428,1,203,2659,1,227,2684,1,124,2773,1,177,3,2,99,100,775,2,88,94,883,2,26,43,1393,2,204,205,2368,2,
149,157,2597,2,180,181,771,3,49,54,64,881,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,14,192,
193,207,216,217,218,219,221,222,223,224,226,231,238,31,773,1,52,779,1,104,873,1,1,875,1,7,879,1,11,885,1,46,887,1,55,
889,1,73,891,1,87,893,1,95,959,1,8,972,1,189,1044,1,232,1391,1,184,1692,1,188,2424,1,179,2499,1,203,2684,1,124,2773,1,
177,2778,1,227,3,2,99,100,775,2,88,94,883,2,26,43,1393,2,204,205,2368,2,149,157,2597,2,180,181,771,3,49,54,64,881,3,
12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,14,192,193,207,216,217,218,219,221,222,223,224,226,
231,238,28,9,1,1,15,1,7,17,1,11,61,1,46,67,1,52,69,1,55,71,1,73,73,1,87,79,1,95,81,1,104,645,1,184,968,1,189,969,1,
232,1641,1,201,1651,1,179,1827,1,188,2672,1,124,3,2,99,100,75,2,88,94,417,2,26,43,646,2,204,205,1650,2,180,181,65,3,
49,54,64,419,3,12,28,42,77,4,93,96,97,98,2583,5,162,199,200,202,203,1679,7,123,186,190,191,196,197,230,1081,14,192,
193,207,216,217,218,219,221,222,223,224,226,231,238,31,773,1,52,779,1,104,873,1,1,875,1,7,879,1,11,885,1,46,887,1,55,
889,1,73,891,1,87,893,1,95,961,1,8,972,1,189,1044,1,232,1391,1,184,1692,1,188,2424,1,179,2499,1,203,2650,1,177,2684,1,
124,2778,1,227,3,2,99,100,775,2,88,94,883,2,26,43,1393,2,204,205,2368,2,149,157,2597,2,180,181,771,3,49,54,64,881,3,
12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,14,192,193,207,216,217,218,219,221,222,223,224,226,
231,238,30,817,1,52,823,1,104,841,1,55,843,1,73,845,1,87,895,1,1,897,1,7,899,1,11,905,1,46,909,1,95,963,1,47,928,1,
189,977,1,232,1416,1,184,1723,1,188,2378,1,179,2649,1,124,2652,1,177,2685,1,227,3,2,99,100,819,2,88,94,903,2,26,43,
1423,2,204,205,2596,2,180,181,815,3,49,54,64,901,3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,1695,7,123,186,190,
191,196,197,230,1226,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,30,723,1,46,727,1,52,733,1,104,849,1,
1,851,1,7,855,1,11,861,1,39,865,1,55,867,1,73,869,1,87,871,1,95,965,1,9,967,1,53,964,1,189,980,1,232,1229,1,184,1674,
1,188,1871,1,220,2433,1,150,2622,1,227,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,3,12,28,42,
2475,3,149,157,203,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,30,817,1,52,823,1,104,841,1,55,843,1,73,845,1,87,895,1,1,897,1,7,899,1,11,905,1,46,909,1,
95,969,1,47,928,1,189,977,1,232,1416,1,184,1721,1,188,2378,1,179,2649,1,124,2718,1,177,2723,1,227,3,2,99,100,819,2,88,
94,903,2,26,43,1423,2,204,205,2596,2,180,181,815,3,49,54,64,901,3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,1695,
7,123,186,190,191,196,197,230,1226,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,28,9,1,1,15,1,7,17,1,11,
61,1,46,67,1,52,69,1,55,71,1,73,73,1,87,79,1,95,81,1,104,645,1,184,968,1,189,969,1,232,1641,1,201,1651,1,179,1827,1,
188,2672,1,124,3,2,99,100,75,2,88,94,417,2,26,43,646,2,204,205,1650,2,180,181,65,3,49,54,64,419,3,12,28,42,77,4,93,96,
97,98,2578,5,162,199,200,202,203,1679,7,123,186,190,191,196,197,230,1081,14,192,193,207,216,217,218,219,221,222,223,
224,226,231,238,28,9,1,1,15,1,7,17,1,11,61,1,46,67,1,52,69,1,55,71,1,73,73,1,87,79,1,95,81,1,104,645,1,184,968,1,189,
969,1,232,1641,1,201,1651,1,179,1827,1,188,2672,1,124,3,2,99,100,75,2,88,94,417,2,26,43,646,2,204,205,1650,2,180,181,
65,3,49,54,64,419,3,12,28,42,77,4,93,96,97,98,2608,5,162,199,200,202,203,1679,7,123,186,190,191,196,197,230,1081,14,
192,193,207,216,217,218,219,221,222,223,224,226,231,238,31,773,1,52,779,1,104,873,1,1,875,1,7,879,1,11,885,1,46,887,1,
55,889,1,73,891,1,87,893,1,95,971,1,8,972,1,189,1044,1,232,1391,1,184,1700,1,188,2424,1,179,2428,1,203,2659,1,227,
2684,1,124,2773,1,177,3,2,99,100,775,2,88,94,883,2,26,43,1393,2,204,205,2368,2,149,157,2597,2,180,181,771,3,49,54,64,
881,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,14,192,193,207,216,217,218,219,221,222,223,
224,226,231,238,30,817,1,52,823,1,104,841,1,55,843,1,73,845,1,87,895,1,1,897,1,7,899,1,11,905,1,46,909,1,95,973,1,47,
928,1,189,977,1,232,1416,1,184,1723,1,188,2378,1,179,2649,1,124,2685,1,227,2719,1,177,3,2,99,100,819,2,88,94,903,2,26,
43,1423,2,204,205,2596,2,180,181,815,3,49,54,64,901,3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,1695,7,123,186,
190,191,196,197,230,1226,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,30,817,1,52,823,1,104,841,1,55,
843,1,73,845,1,87,895,1,1,897,1,7,899,1,11,905,1,46,909,1,95,975,1,47,928,1,189,977,1,232,1416,1,184,1723,1,188,2378,
1,179,2649,1,124,2665,1,177,2685,1,227,3,2,99,100,819,2,88,94,903,2,26,43,1423,2,204,205,2596,2,180,181,815,3,49,54,
64,901,3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,14,192,193,207,216,217,
218,219,221,222,223,224,226,231,238,30,817,1,52,823,1,104,841,1,55,843,1,73,845,1,87,895,1,1,897,1,7,899,1,11,905,1,
46,909,1,95,977,1,47,928,1,189,977,1,232,1416,1,184,1732,1,188,2378,1,179,2649,1,124,2713,1,177,2761,1,227,3,2,99,100,
819,2,88,94,903,2,26,43,1423,2,204,205,2596,2,180,181,815,3,49,54,64,901,3,12,28,42,2377,3,149,157,203,803,4,93,96,97,
98,1695,7,123,186,190,191,196,197,230,1226,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,316,
1,64,328,1,104,979,1,1,983,1,7,985,1,11,991,1,46,993,1,95,1025,1,232,1370,1,184,1614,1,179,1616,1,189,3,2,99,100,322,
2,88,94,684,2,49,54,989,2,26,43,1371,2,204,205,1628,2,180,181,987,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,
216,217,218,219,221,222,223,224,226,231,238,981,17,101,2,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,22,311,1,52,316,
1,64,328,1,104,979,1,1,983,1,7,985,1,11,991,1,46,993,1,95,1025,1,232,1370,1,184,1614,1,179,1616,1,189,3,2,99,100,322,
2,88,94,684,2,49,54,989,2,26,43,1371,2,204,205,1628,2,180,181,987,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,
216,217,218,219,221,222,223,224,226,231,238,995,17,101,2,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,27,702,1,52,708,
1,104,869,1,87,997,1,1,999,1,7,1001,1,11,1007,1,46,1009,1,55,1011,1,73,1013,1,95,927,1,189,983,1,232,1153,1,184,1737,
1,188,2559,1,179,2781,1,124,3,2,99,100,704,2,88,94,1005,2,26,43,1154,2,204,205,1650,2,180,181,700,3,49,54,64,1003,3,
12,28,42,688,4,93,96,97,98,2070,4,162,201,203,235,1760,7,123,186,190,191,196,197,230,1198,14,192,193,207,216,217,218,
219,221,222,223,224,226,231,238,27,737,1,7,745,1,46,749,1,52,755,1,104,835,1,39,1015,1,1,1017,1,11,1021,1,26,1023,1,
43,1025,1,47,1027,1,55,1029,1,73,1031,1,95,992,1,189,1110,1,232,1451,1,184,1767,1,188,2079,1,209,2786,1,124,3,2,99,
100,751,2,88,94,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,2064,5,210,211,212,213,214,1768,7,123,186,190,191,
196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,737,1,7,745,1,46,749,1,52,755,
1,104,835,1,39,1015,1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,1029,1,73,1031,1,95,1033,1,47,992,1,189,1110,1,232,
1451,1,184,1767,1,188,2079,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,
2064,5,210,211,212,213,214,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,27,737,1,7,745,1,46,749,1,52,755,1,104,835,1,39,1015,1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,1029,
1,73,1031,1,95,1035,1,47,992,1,189,1110,1,232,1451,1,184,1767,1,188,2079,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,
3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,2064,5,210,211,212,213,214,1768,7,123,186,190,191,196,197,230,1462,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,737,1,7,745,1,46,749,1,52,755,1,104,835,1,39,1015,
1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,1029,1,73,1031,1,95,1037,1,47,992,1,189,1110,1,232,1451,1,184,1767,1,188,
2079,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,2064,5,210,211,212,213,
214,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,737,
1,7,745,1,46,749,1,52,755,1,104,835,1,39,1015,1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,1029,1,73,1031,1,95,1039,1,
47,992,1,189,1110,1,232,1451,1,184,1767,1,188,2079,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,3,49,54,64,1019,3,12,
28,42,735,4,93,96,97,98,2064,5,210,211,212,213,214,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,27,737,1,7,745,1,46,749,1,52,755,1,104,835,1,39,1015,1,1,1017,1,11,1021,1,26,
1023,1,43,1027,1,55,1029,1,73,1031,1,95,1041,1,47,992,1,189,1110,1,232,1451,1,184,1767,1,188,2079,1,209,2786,1,124,3,
2,99,100,751,2,88,94,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,2064,5,210,211,212,213,214,1768,7,123,186,190,
191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,702,1,52,708,1,104,869,1,
87,997,1,1,999,1,7,1001,1,11,1007,1,46,1009,1,55,1011,1,73,1013,1,95,927,1,189,983,1,232,1153,1,184,1737,1,188,2559,1,
179,2781,1,124,3,2,99,100,704,2,88,94,1005,2,26,43,1154,2,204,205,1650,2,180,181,700,3,49,54,64,1003,3,12,28,42,688,4,
93,96,97,98,2034,4,162,201,203,235,1760,7,123,186,190,191,196,197,230,1198,14,192,193,207,216,217,218,219,221,222,223,
224,226,231,238,27,737,1,7,745,1,46,749,1,52,755,1,104,835,1,39,1015,1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,1029,
1,73,1031,1,95,1043,1,47,992,1,189,1110,1,232,1451,1,184,1767,1,188,2079,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,
3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,2064,5,210,211,212,213,214,1768,7,123,186,190,191,196,197,230,1462,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,737,1,7,745,1,46,749,1,52,755,1,104,835,1,39,1015,
1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,1029,1,73,1031,1,95,1045,1,47,992,1,189,1110,1,232,1451,1,184,1767,1,188,
2079,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,2064,5,210,211,212,213,
214,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,737,
1,7,745,1,46,749,1,52,755,1,104,835,1,39,1015,1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,1029,1,73,1031,1,95,992,1,
189,1110,1,232,1451,1,184,1767,1,188,2011,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,3,49,54,64,1019,3,12,28,42,735,
4,93,96,97,98,2064,5,210,211,212,213,214,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,26,275,1,1,297,1,26,302,1,43,311,1,52,318,1,73,326,1,95,328,1,104,345,1,39,672,1,7,
682,1,46,1047,1,11,1049,1,55,971,1,189,1025,1,232,1325,1,184,1781,1,188,2477,1,209,2678,1,124,3,2,99,100,322,2,88,94,
290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,2098,5,210,211,212,213,214,1738,7,123,186,190,191,196,197,230,1311,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,67,1,52,69,1,55,71,1,73,81,1,104,399,1,26,410,1,95,
653,1,7,661,1,46,1051,1,1,1053,1,11,1055,1,39,1057,1,43,870,1,189,969,1,232,1135,1,184,1740,1,188,1920,1,209,2672,1,
124,3,2,99,100,75,2,88,94,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1952,5,210,211,212,213,214,1679,7,123,186,190,
191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,67,1,52,69,1,55,71,1,73,81,
1,104,399,1,26,410,1,95,653,1,7,661,1,46,1051,1,1,1053,1,11,1055,1,39,1057,1,43,870,1,189,969,1,232,1135,1,184,1740,1,
188,1922,1,209,2672,1,124,3,2,99,100,75,2,88,94,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1952,5,210,211,212,213,
214,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,28,769,
1,46,773,1,52,779,1,104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,1,1061,1,7,1063,1,8,1069,1,95,972,1,189,1044,1,232,
1390,1,184,1693,1,188,2326,1,145,2499,1,203,2684,1,124,2778,1,227,3,2,99,100,775,2,88,94,1067,2,26,43,2368,2,149,157,
771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,26,275,1,1,297,1,26,302,1,43,311,1,52,318,1,73,326,1,95,328,1,104,345,1,39,
672,1,7,682,1,46,1047,1,11,1049,1,55,971,1,189,1025,1,232,1325,1,184,1781,1,188,2356,1,209,2678,1,124,3,2,99,100,322,
2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,2098,5,210,211,212,213,214,1738,7,123,186,190,191,196,197,230,
1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,783,1,7,791,1,46,795,1,52,801,1,104,1071,1,
1,1073,1,11,1077,1,26,1079,1,39,1081,1,43,1083,1,55,1085,1,73,1087,1,95,967,1,189,1034,1,232,1316,1,184,1746,1,188,
1997,1,209,2630,1,124,3,2,99,100,797,2,88,94,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1919,5,210,211,212,213,
214,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,737,
1,7,745,1,46,749,1,52,755,1,104,835,1,39,1015,1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,1029,1,73,1031,1,95,992,1,
189,1110,1,232,1451,1,184,1767,1,188,2101,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,3,49,54,64,1019,3,12,28,42,735,
4,93,96,97,98,2064,5,210,211,212,213,214,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,26,783,1,7,791,1,46,795,1,52,801,1,104,1071,1,1,1073,1,11,1077,1,26,1079,1,39,1081,1,
43,1083,1,55,1085,1,73,1087,1,95,967,1,189,1034,1,232,1316,1,184,1746,1,188,2104,1,209,2630,1,124,3,2,99,100,797,2,88,
94,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1919,5,210,211,212,213,214,1748,7,123,186,190,191,196,197,230,
1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,769,1,46,773,1,52,779,1,104,887,1,55,889,1,
73,1061,1,7,1089,1,1,1091,1,8,1093,1,9,1095,1,11,1101,1,39,1103,1,95,972,1,189,1044,1,232,1390,1,184,1694,1,188,2265,
1,157,2684,1,124,3,2,99,100,775,2,88,94,1099,2,26,43,771,3,49,54,64,1097,3,12,28,42,2264,3,149,150,215,757,4,93,96,97,
98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,690,
1,7,698,1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1107,1,5,1115,1,95,927,1,189,983,1,232,1249,1,
184,1756,1,188,2049,1,162,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,4,93,96,
97,98,1109,5,9,23,44,53,92,1760,7,123,186,190,191,196,197,230,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,27,769,1,46,773,1,52,779,1,104,887,1,55,889,1,73,1061,1,7,1089,1,1,1095,1,11,1101,1,39,1103,1,95,1117,
1,8,1119,1,9,972,1,189,1044,1,232,1390,1,184,1686,1,188,2501,1,157,2684,1,124,3,2,99,100,775,2,88,94,1099,2,26,43,771,
3,49,54,64,1097,3,12,28,42,2500,3,149,150,215,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,769,1,46,773,1,52,779,1,104,887,1,55,889,1,73,1061,1,7,
1089,1,1,1095,1,11,1101,1,39,1103,1,95,1121,1,8,1123,1,9,972,1,189,1044,1,232,1390,1,184,1682,1,188,2313,1,157,2684,1,
124,3,2,99,100,775,2,88,94,1099,2,26,43,771,3,49,54,64,1097,3,12,28,42,2312,3,149,150,215,757,4,93,96,97,98,1818,7,
123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,275,1,1,297,1,
26,302,1,43,311,1,52,318,1,73,326,1,95,328,1,104,345,1,39,672,1,7,682,1,46,1047,1,11,1049,1,55,971,1,189,1025,1,232,
1325,1,184,1781,1,188,2320,1,209,2678,1,124,3,2,99,100,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,
2098,5,210,211,212,213,214,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,22,311,1,52,316,1,64,328,1,104,1125,1,1,1127,1,7,1129,1,11,1135,1,46,1137,1,95,1025,1,232,1489,1,184,
1625,1,189,1640,1,179,3,2,99,100,322,2,88,94,684,2,49,54,1133,2,26,43,1491,2,204,205,1650,2,180,181,1131,3,12,28,42,
324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,995,15,23,44,74,75,76,77,78,79,80,
81,82,83,84,85,86,27,769,1,46,773,1,52,779,1,104,887,1,55,889,1,73,1061,1,7,1089,1,1,1095,1,11,1101,1,39,1103,1,95,
1139,1,8,1141,1,9,972,1,189,1044,1,232,1390,1,184,1704,1,188,2358,1,157,2684,1,124,3,2,99,100,775,2,88,94,1099,2,26,
43,771,3,49,54,64,1097,3,12,28,42,2357,3,149,150,215,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,67,1,52,69,1,55,71,1,73,81,1,104,399,1,26,410,1,95,653,
1,7,661,1,46,1051,1,1,1053,1,11,1055,1,39,1057,1,43,870,1,189,969,1,232,1135,1,184,1740,1,188,1986,1,209,2672,1,124,3,
2,99,100,75,2,88,94,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1952,5,210,211,212,213,214,1679,7,123,186,190,191,
196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,769,1,46,773,1,52,779,1,104,
887,1,55,889,1,73,1061,1,7,1089,1,1,1095,1,11,1101,1,39,1103,1,95,1143,1,8,1145,1,9,972,1,189,1044,1,232,1390,1,184,
1710,1,188,2386,1,157,2684,1,124,3,2,99,100,775,2,88,94,1099,2,26,43,771,3,49,54,64,1097,3,12,28,42,2385,3,149,150,
215,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,26,275,1,1,297,1,26,302,1,43,311,1,52,318,1,73,326,1,95,328,1,104,345,1,39,672,1,7,682,1,46,1047,1,11,
1049,1,55,971,1,189,1025,1,232,1325,1,184,1781,1,188,2270,1,209,2678,1,124,3,2,99,100,322,2,88,94,290,3,12,28,42,316,
3,49,54,64,324,4,93,96,97,98,2098,5,210,211,212,213,214,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,
207,216,217,218,219,221,222,223,224,226,231,238,26,783,1,7,791,1,46,795,1,52,801,1,104,1071,1,1,1073,1,11,1077,1,26,
1079,1,39,1081,1,43,1083,1,55,1085,1,73,1087,1,95,967,1,189,1034,1,232,1316,1,184,1746,1,188,1959,1,209,2630,1,124,3,
2,99,100,797,2,88,94,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1919,5,210,211,212,213,214,1748,7,123,186,190,
191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,737,1,7,745,1,46,749,1,52,
755,1,104,835,1,39,1015,1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,1029,1,73,1031,1,95,992,1,189,1110,1,232,1451,1,
184,1767,1,188,1950,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,2064,5,
210,211,212,213,214,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,27,769,1,46,773,1,52,779,1,104,887,1,55,889,1,73,1061,1,7,1089,1,1,1095,1,11,1101,1,39,1103,1,95,1147,1,8,
1149,1,9,972,1,189,1044,1,232,1390,1,184,1714,1,188,2413,1,157,2684,1,124,3,2,99,100,775,2,88,94,1099,2,26,43,771,3,
49,54,64,1097,3,12,28,42,2412,3,149,150,215,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,26,275,1,1,297,1,26,302,1,43,311,1,52,318,1,73,326,1,95,328,1,104,
345,1,39,672,1,7,682,1,46,1047,1,11,1049,1,55,971,1,189,1025,1,232,1325,1,184,1781,1,188,2397,1,209,2678,1,124,3,2,99,
100,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,2098,5,210,211,212,213,214,1738,7,123,186,190,191,196,
197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,275,1,1,297,1,26,302,1,43,311,1,52,
318,1,73,326,1,95,328,1,104,345,1,39,672,1,7,682,1,46,1047,1,11,1049,1,55,971,1,189,1025,1,232,1325,1,184,1781,1,188,
2109,1,209,2678,1,124,3,2,99,100,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,2098,5,210,211,212,213,
214,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,769,
1,46,773,1,52,779,1,104,887,1,55,889,1,73,1061,1,7,1089,1,1,1095,1,11,1101,1,39,1103,1,95,1151,1,8,1153,1,9,972,1,189,
1044,1,232,1390,1,184,1718,1,188,2439,1,157,2684,1,124,3,2,99,100,775,2,88,94,1099,2,26,43,771,3,49,54,64,1097,3,12,
28,42,2438,3,149,150,215,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,26,67,1,52,69,1,55,71,1,73,81,1,104,399,1,26,410,1,95,653,1,7,661,1,46,1051,1,1,1053,
1,11,1055,1,39,1057,1,43,870,1,189,969,1,232,1135,1,184,1740,1,188,2100,1,209,2672,1,124,3,2,99,100,75,2,88,94,65,3,
49,54,64,395,3,12,28,42,77,4,93,96,97,98,1952,5,210,211,212,213,214,1679,7,123,186,190,191,196,197,230,1081,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,275,1,1,297,1,26,302,1,43,311,1,52,318,1,73,326,1,95,
328,1,104,345,1,39,672,1,7,682,1,46,1047,1,11,1049,1,55,971,1,189,1025,1,232,1325,1,184,1781,1,188,2083,1,209,2678,1,
124,3,2,99,100,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,2098,5,210,211,212,213,214,1738,7,123,186,
190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,791,1,46,795,1,52,801,
1,104,1083,1,55,1085,1,73,1091,1,8,1093,1,9,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,967,1,189,1034,1,232,1316,
1,184,1865,1,188,2265,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2264,3,149,
150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,26,783,1,7,791,1,46,795,1,52,801,1,104,1071,1,1,1073,1,11,1077,1,26,1079,1,39,1081,1,43,1083,1,55,
1085,1,73,1087,1,95,967,1,189,1034,1,232,1316,1,184,1746,1,188,1989,1,209,2630,1,124,3,2,99,100,797,2,88,94,793,3,49,
54,64,1075,3,12,28,42,781,4,93,96,97,98,1919,5,210,211,212,213,214,1748,7,123,186,190,191,196,197,230,1418,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,769,1,46,773,1,52,779,1,104,887,1,55,889,1,73,1061,1,7,
1089,1,1,1095,1,11,1101,1,39,1103,1,95,1167,1,8,1169,1,9,972,1,189,1044,1,232,1390,1,184,1699,1,188,2315,1,157,2684,1,
124,3,2,99,100,775,2,88,94,1099,2,26,43,771,3,49,54,64,1097,3,12,28,42,2309,3,149,150,215,757,4,93,96,97,98,1818,7,
123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,737,1,7,745,1,
46,749,1,52,755,1,104,835,1,39,1015,1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,1029,1,73,1031,1,95,992,1,189,1110,1,
232,1451,1,184,1767,1,188,1943,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,
98,2064,5,210,211,212,213,214,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,
223,224,226,231,238,26,737,1,7,745,1,46,749,1,52,755,1,104,835,1,39,1015,1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,
1029,1,73,1031,1,95,992,1,189,1110,1,232,1451,1,184,1767,1,188,1998,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,3,49,
54,64,1019,3,12,28,42,735,4,93,96,97,98,2064,5,210,211,212,213,214,1768,7,123,186,190,191,196,197,230,1462,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,737,1,7,745,1,46,749,1,52,755,1,104,835,1,39,1015,1,1,1017,
1,11,1021,1,26,1023,1,43,1027,1,55,1029,1,73,1031,1,95,992,1,189,1110,1,232,1451,1,184,1767,1,188,1911,1,209,2786,1,
124,3,2,99,100,751,2,88,94,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,2064,5,210,211,212,213,214,1768,7,123,186,
190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,316,1,64,328,
1,104,1125,1,1,1127,1,7,1129,1,11,1135,1,46,1137,1,95,1025,1,232,1489,1,184,1625,1,189,1640,1,179,3,2,99,100,322,2,88,
94,684,2,49,54,1133,2,26,43,1491,2,204,205,1650,2,180,181,1131,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,
217,218,219,221,222,223,224,226,231,238,981,15,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,26,275,1,1,297,1,26,302,1,
43,311,1,52,318,1,73,326,1,95,328,1,104,345,1,39,672,1,7,682,1,46,1047,1,11,1049,1,55,971,1,189,1025,1,232,1325,1,184,
1781,1,188,2474,1,209,2678,1,124,3,2,99,100,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,2098,5,210,
211,212,213,214,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,
231,238,26,275,1,1,297,1,26,302,1,43,311,1,52,318,1,73,326,1,95,328,1,104,345,1,39,672,1,7,682,1,46,1047,1,11,1049,1,
55,971,1,189,1025,1,232,1325,1,184,1781,1,188,2253,1,209,2678,1,124,3,2,99,100,322,2,88,94,290,3,12,28,42,316,3,49,54,
64,324,4,93,96,97,98,2098,5,210,211,212,213,214,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,26,275,1,1,297,1,26,302,1,43,311,1,52,318,1,73,326,1,95,328,1,104,345,1,39,
672,1,7,682,1,46,1047,1,11,1049,1,55,971,1,189,1025,1,232,1325,1,184,1781,1,188,2476,1,209,2678,1,124,3,2,99,100,322,
2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,2098,5,210,211,212,213,214,1738,7,123,186,190,191,196,197,230,
1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,737,1,7,745,1,46,749,1,52,755,1,104,835,1,
39,1015,1,1,1017,1,11,1021,1,26,1023,1,43,1027,1,55,1029,1,73,1031,1,95,992,1,189,1110,1,232,1451,1,184,1767,1,188,
2079,1,209,2786,1,124,3,2,99,100,751,2,88,94,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,2064,5,210,211,212,213,
214,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,813,
1,46,817,1,52,823,1,104,827,1,7,841,1,55,843,1,73,845,1,87,847,1,95,899,1,11,1171,1,1,1173,1,47,928,1,189,977,1,232,
1200,1,184,1731,1,188,2618,1,227,2649,1,124,3,2,99,100,819,2,88,94,833,2,26,43,815,3,49,54,64,831,3,12,28,42,2377,3,
149,157,203,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,
223,224,226,231,238,28,769,1,46,773,1,52,779,1,104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,1,1061,1,7,1069,1,95,
1175,1,8,972,1,189,1044,1,232,1390,1,184,1717,1,188,2430,1,203,2488,1,149,2489,1,157,2615,1,227,2684,1,124,3,2,99,100,
775,2,88,94,1067,2,26,43,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,
1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1177,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,
124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,
123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,813,1,46,817,1,
52,823,1,104,827,1,7,841,1,55,843,1,73,845,1,87,847,1,95,899,1,11,1171,1,1,1179,1,47,928,1,189,977,1,232,1200,1,184,
1727,1,188,2649,1,124,2667,1,227,3,2,99,100,819,2,88,94,833,2,26,43,815,3,49,54,64,831,3,12,28,42,2377,3,149,157,203,
803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,
231,238,28,769,1,46,773,1,52,779,1,104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,1,1061,1,7,1069,1,95,1181,1,8,972,1,
189,1044,1,232,1390,1,184,1698,1,188,2304,1,203,2488,1,149,2489,1,157,2684,1,124,2691,1,227,3,2,99,100,775,2,88,94,
1067,2,26,43,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,
1,1,1157,1,7,1159,1,11,1165,1,95,1183,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,
797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,
196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,
1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1185,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,
188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,
93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1187,1,8,967,1,
189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,
12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,
218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,
1159,1,11,1165,1,95,1189,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,
1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,
1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,
1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1191,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,
2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,
1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,
46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1193,1,8,967,1,189,1034,1,
232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,
2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,27,769,1,46,773,1,52,779,1,104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,1,1061,1,7,1069,
1,95,1181,1,8,972,1,189,1044,1,232,1390,1,184,1698,1,188,2304,1,203,2684,1,124,2691,1,227,3,2,99,100,775,2,88,94,1067,
2,26,43,2368,2,149,157,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,813,1,46,817,1,52,823,1,104,827,1,7,841,1,55,843,1,
73,845,1,87,847,1,95,899,1,11,1171,1,1,1195,1,47,928,1,189,977,1,232,1200,1,184,1725,1,188,2649,1,124,2724,1,227,3,2,
99,100,819,2,88,94,833,2,26,43,815,3,49,54,64,831,3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,1695,7,123,186,190,
191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,28,769,1,46,773,1,52,779,1,
104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,1,1061,1,7,1069,1,95,1197,1,8,972,1,189,1044,1,232,1390,1,184,1708,1,
188,2258,1,149,2259,1,157,2376,1,203,2684,1,124,2790,1,227,3,2,99,100,775,2,88,94,1067,2,26,43,771,3,49,54,64,1065,3,
12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,
1199,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,
49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,
1,1,1157,1,7,1159,1,11,1165,1,95,1201,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,
797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,
196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,
1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1203,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,
188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,
93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1205,1,8,967,1,
189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,
12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,
218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,
1159,1,11,1165,1,95,1207,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,
1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,
1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,
1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1209,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,
2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,
1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,
46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1211,1,8,967,1,189,1034,1,
232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,
2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,26,813,1,46,817,1,52,823,1,104,827,1,7,839,1,47,841,1,55,843,1,73,845,1,87,847,1,95,899,1,
11,1171,1,1,928,1,189,977,1,232,1200,1,184,1723,1,188,2649,1,124,2685,1,227,3,2,99,100,819,2,88,94,833,2,26,43,815,3,
49,54,64,831,3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,27,769,1,46,773,1,52,779,1,104,879,1,11,887,1,55,889,1,73,891,1,
87,1059,1,1,1061,1,7,1069,1,95,1197,1,8,972,1,189,1044,1,232,1390,1,184,1708,1,188,2376,1,203,2684,1,124,2790,1,227,3,
2,99,100,775,2,88,94,1067,2,26,43,2368,2,149,157,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,
191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,769,1,46,773,1,52,779,1,
104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,1,1061,1,7,1063,1,8,1069,1,95,972,1,189,1044,1,232,1390,1,184,1692,1,
188,2499,1,203,2684,1,124,2778,1,227,3,2,99,100,775,2,88,94,1067,2,26,43,2368,2,149,157,771,3,49,54,64,1065,3,12,28,
42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,26,813,1,46,817,1,52,823,1,104,827,1,7,841,1,55,843,1,73,845,1,87,847,1,95,899,1,11,1171,1,1,1213,1,47,
928,1,189,977,1,232,1200,1,184,1721,1,188,2649,1,124,2723,1,227,3,2,99,100,819,2,88,94,833,2,26,43,815,3,49,54,64,831,
3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,
7,1159,1,11,1165,1,95,1215,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,
94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,
230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,
1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1217,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,
157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,
98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,
1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1219,1,8,967,1,189,1034,1,
232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,
2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,
1165,1,95,1221,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,
43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,
39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1223,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,
2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,
190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,
1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1225,1,8,967,1,189,1034,1,232,1316,1,184,
1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,
215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1227,1,
8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,
1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,27,769,1,46,773,1,52,779,1,104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,
1,1061,1,7,1069,1,95,1229,1,8,972,1,189,1044,1,232,1390,1,184,1703,1,188,2348,1,203,2658,1,227,2684,1,124,3,2,99,100,
775,2,88,94,1067,2,26,43,2368,2,149,157,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,
197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,813,1,46,817,1,52,823,1,104,827,1,
7,841,1,55,843,1,73,845,1,87,847,1,95,899,1,11,1171,1,1,1231,1,47,928,1,189,977,1,232,1200,1,184,1728,1,188,2649,1,
124,2799,1,227,3,2,99,100,819,2,88,94,833,2,26,43,815,3,49,54,64,831,3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,
1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,769,1,
46,773,1,52,779,1,104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,1,1061,1,7,1069,1,95,1233,1,8,972,1,189,1044,1,232,
1390,1,184,1700,1,188,2428,1,203,2659,1,227,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,2368,2,149,157,771,3,49,54,
64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,26,813,1,46,817,1,52,823,1,104,827,1,7,841,1,55,843,1,73,845,1,87,847,1,95,899,1,11,1171,
1,1,1235,1,47,928,1,189,977,1,232,1200,1,184,1732,1,188,2649,1,124,2761,1,227,3,2,99,100,819,2,88,94,833,2,26,43,815,
3,49,54,64,831,3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,28,769,1,46,773,1,52,779,1,104,879,1,11,887,1,55,889,1,73,891,1,
87,1059,1,1,1061,1,7,1069,1,95,1237,1,8,972,1,189,1044,1,232,1390,1,184,1685,1,188,2269,1,149,2271,1,157,2470,1,203,
2684,1,124,2704,1,227,3,2,99,100,775,2,88,94,1067,2,26,43,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,
186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,769,1,46,773,1,52,
779,1,104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,1,1061,1,7,1069,1,95,1237,1,8,972,1,189,1044,1,232,1390,1,184,
1685,1,188,2470,1,203,2684,1,124,2704,1,227,3,2,99,100,775,2,88,94,1067,2,26,43,2368,2,149,157,771,3,49,54,64,1065,3,
12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,
1239,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,
49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,
1,1,1157,1,7,1159,1,11,1165,1,95,1241,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,
797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,
196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,
1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1243,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,
188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,
93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1245,1,8,967,1,
189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,
12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,
218,219,221,222,223,224,226,231,238,26,813,1,46,817,1,52,823,1,104,827,1,7,841,1,55,843,1,73,845,1,87,847,1,95,899,1,
11,1171,1,1,1247,1,47,928,1,189,977,1,232,1200,1,184,1730,1,188,2647,1,227,2649,1,124,3,2,99,100,819,2,88,94,833,2,26,
43,815,3,49,54,64,831,3,12,28,42,2377,3,149,157,203,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,28,769,1,46,773,1,52,779,1,104,879,1,11,887,1,55,889,1,73,
891,1,87,1059,1,1,1061,1,7,1069,1,95,1249,1,8,972,1,189,1044,1,232,1390,1,184,1713,1,188,2269,1,149,2271,1,157,2404,1,
203,2643,1,227,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,
123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,28,769,1,46,773,1,
52,779,1,104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,1,1061,1,7,1069,1,95,1229,1,8,972,1,189,1044,1,232,1390,1,184,
1703,1,188,2258,1,149,2259,1,157,2348,1,203,2658,1,227,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,771,3,49,54,64,
1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,
1,95,1251,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,
793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,
39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1253,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,
2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,
190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,27,769,1,46,773,1,52,779,
1,104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,1,1061,1,7,1069,1,95,1249,1,8,972,1,189,1044,1,232,1390,1,184,1713,1,
188,2404,1,203,2643,1,227,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,2368,2,149,157,771,3,49,54,64,1065,3,12,28,
42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1255,1,
8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,
1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,
1157,1,7,1159,1,11,1165,1,95,1257,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,
2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,
197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,
55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1259,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,
1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,
98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,
1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1261,1,8,967,1,189,1034,1,
232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,
2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,27,769,1,46,773,1,52,779,1,104,879,1,11,887,1,55,889,1,73,891,1,87,1059,1,1,1061,1,7,1069,
1,95,1175,1,8,972,1,189,1044,1,232,1390,1,184,1717,1,188,2430,1,203,2615,1,227,2684,1,124,3,2,99,100,775,2,88,94,1067,
2,26,43,2368,2,149,157,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,26,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,
1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,95,1263,1,8,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,
124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,
123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,805,1,7,813,1,
46,817,1,52,823,1,104,841,1,55,847,1,95,1171,1,1,1265,1,11,1269,1,47,1271,1,73,928,1,189,977,1,232,1200,1,184,1809,1,
188,2649,1,124,3,2,99,100,819,2,88,94,831,2,12,42,833,2,26,43,2081,2,187,198,815,3,49,54,64,1267,3,22,28,29,803,4,93,
96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,
25,759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,1059,1,1,1069,1,95,1269,1,8,1273,1,11,1275,1,73,972,1,189,1044,1,232,
1390,1,184,1806,1,188,2684,1,124,3,2,99,100,775,2,88,94,1065,2,12,42,1067,2,26,43,2015,2,187,198,771,3,49,54,64,1267,
3,22,28,29,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,
223,224,226,231,238,25,759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,1059,1,1,1069,1,95,1273,1,11,1275,1,73,1277,1,8,
972,1,189,1044,1,232,1390,1,184,1806,1,188,2684,1,124,3,2,99,100,775,2,88,94,1065,2,12,42,1067,2,26,43,2015,2,187,198,
771,3,49,54,64,1279,3,22,28,29,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,25,791,1,46,795,1,52,801,1,104,891,1,87,1083,1,55,1085,1,73,1087,1,95,1157,1,
7,1281,1,1,1283,1,8,1285,1,11,967,1,189,1034,1,232,1316,1,184,1974,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,
43,793,3,49,54,64,1075,3,12,28,42,2580,3,149,157,203,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,698,1,46,702,1,52,708,1,104,869,1,87,1009,1,55,1011,1,
73,1105,1,1,1115,1,95,1287,1,7,1289,1,11,1291,1,53,927,1,189,983,1,232,1249,1,184,1931,1,188,2781,1,124,3,2,99,100,
704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,2542,3,149,157,203,688,4,93,96,97,98,1760,7,123,186,190,191,
196,197,230,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,745,1,46,749,1,52,755,1,104,
845,1,87,1027,1,55,1029,1,73,1031,1,95,1283,1,47,1293,1,1,1295,1,7,1297,1,11,992,1,189,1110,1,232,1451,1,184,1941,1,
188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,2584,3,149,157,203,735,4,93,96,97,
98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,690,
1,7,698,1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1115,1,95,927,1,189,983,1,232,1249,1,184,1790,
1,188,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,4,93,96,97,98,1299,5,9,23,44,
53,92,1760,7,123,186,190,191,196,197,230,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,
759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,1059,1,1,1069,1,95,1273,1,11,1275,1,73,1301,1,8,972,1,189,1044,1,232,
1390,1,184,1806,1,188,2684,1,124,3,2,99,100,775,2,88,94,1065,2,12,42,1067,2,26,43,2015,2,187,198,771,3,49,54,64,1303,
3,22,28,29,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,
223,224,226,231,238,25,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1101,1,39,1155,1,1,1157,1,7,1159,1,11,1165,1,
95,967,1,189,1034,1,232,1316,1,184,1915,1,188,2550,1,157,2630,1,124,3,2,99,100,797,2,88,94,1163,2,26,43,793,3,49,54,
64,1161,3,12,28,42,2513,3,149,150,215,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,
207,216,217,218,219,221,222,223,224,226,231,238,25,698,1,46,702,1,52,708,1,104,869,1,87,1009,1,55,1011,1,73,1105,1,1,
1115,1,95,1283,1,53,1287,1,7,1289,1,11,927,1,189,983,1,232,1249,1,184,1931,1,188,2781,1,124,3,2,99,100,704,2,88,94,
1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,2542,3,149,157,203,688,4,93,96,97,98,1760,7,123,186,190,191,196,197,230,
1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,715,1,7,723,1,46,727,1,52,733,1,104,849,1,
1,865,1,55,871,1,95,1305,1,11,1309,1,53,1311,1,73,964,1,189,980,1,232,1229,1,184,1832,1,188,2645,1,124,3,2,99,100,729,
2,88,94,857,2,12,42,859,2,26,43,2042,2,187,198,725,3,49,54,64,1307,3,22,28,29,713,4,93,96,97,98,1787,7,123,186,190,
191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,791,1,46,795,1,52,801,1,
104,891,1,87,1083,1,55,1085,1,73,1087,1,95,1157,1,7,1281,1,1,1285,1,11,1291,1,8,967,1,189,1034,1,232,1316,1,184,1974,
1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,2580,3,149,157,203,781,4,93,96,97,
98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,715,
1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,871,1,95,1269,1,53,1305,1,11,1311,1,73,964,1,189,980,1,232,1229,1,
184,1832,1,188,2645,1,124,3,2,99,100,729,2,88,94,857,2,12,42,859,2,26,43,2042,2,187,198,725,3,49,54,64,1267,3,22,28,
29,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,23,690,1,7,698,1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1115,1,95,927,1,189,983,1,
232,1249,1,184,1790,1,188,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,4,93,96,
97,98,1313,5,9,23,44,53,92,1760,7,123,186,190,191,196,197,230,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,25,805,1,7,813,1,46,817,1,52,823,1,104,841,1,55,847,1,95,1171,1,1,1265,1,11,1271,1,73,1309,1,47,928,1,
189,977,1,232,1200,1,184,1809,1,188,2649,1,124,3,2,99,100,819,2,88,94,831,2,12,42,833,2,26,43,2081,2,187,198,815,3,49,
54,64,1307,3,22,28,29,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,25,759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,1059,1,1,1069,1,95,1273,1,11,1275,1,
73,1309,1,8,972,1,189,1044,1,232,1390,1,184,1806,1,188,2684,1,124,3,2,99,100,775,2,88,94,1065,2,12,42,1067,2,26,43,
2015,2,187,198,771,3,49,54,64,1307,3,22,28,29,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,745,1,46,749,1,52,755,1,104,845,1,87,1027,1,55,1029,1,73,
1031,1,95,1291,1,47,1293,1,1,1295,1,7,1297,1,11,992,1,189,1110,1,232,1451,1,184,1941,1,188,2786,1,124,3,2,99,100,751,
2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,2584,3,149,157,203,735,4,93,96,97,98,1768,7,123,186,190,191,196,
197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,805,1,7,813,1,46,817,1,52,823,1,
104,841,1,55,847,1,95,1171,1,1,1265,1,11,1271,1,73,1277,1,47,928,1,189,977,1,232,1200,1,184,1809,1,188,2649,1,124,3,2,
99,100,819,2,88,94,831,2,12,42,833,2,26,43,2081,2,187,198,815,3,49,54,64,1279,3,22,28,29,803,4,93,96,97,98,1695,7,123,
186,190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,805,1,7,813,1,46,
817,1,52,823,1,104,841,1,55,847,1,95,1171,1,1,1265,1,11,1271,1,73,1301,1,47,928,1,189,977,1,232,1200,1,184,1809,1,188,
2649,1,124,3,2,99,100,819,2,88,94,831,2,12,42,833,2,26,43,2081,2,187,198,815,3,49,54,64,1303,3,22,28,29,803,4,93,96,
97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,
715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,871,1,95,1277,1,53,1305,1,11,1311,1,73,964,1,189,980,1,232,1229,
1,184,1832,1,188,2645,1,124,3,2,99,100,729,2,88,94,857,2,12,42,859,2,26,43,2042,2,187,198,725,3,49,54,64,1279,3,22,28,
29,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,19,311,1,52,328,1,104,672,1,7,676,1,11,682,1,46,686,1,95,1025,1,232,1053,1,189,1325,1,184,3,2,99,100,279,
2,4,58,322,2,88,94,680,2,26,43,316,3,49,54,64,678,3,12,28,42,320,5,9,23,44,53,92,324,5,93,1,96,97,98,277,9,13,39,48,
51,59,60,61,62,63,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,715,1,7,723,1,46,727,1,
52,733,1,104,849,1,1,865,1,55,871,1,95,1301,1,53,1305,1,11,1311,1,73,964,1,189,980,1,232,1229,1,184,1832,1,188,2645,1,
124,3,2,99,100,729,2,88,94,857,2,12,42,859,2,26,43,2042,2,187,198,725,3,49,54,64,1303,3,22,28,29,713,4,93,96,97,98,
1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,745,1,
46,749,1,52,755,1,104,845,1,87,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1295,1,7,1297,1,11,992,1,189,1110,1,232,1451,1,
184,1941,1,188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,2584,3,149,157,203,735,4,
93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,25,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1315,1,5,1317,1,11,870,1,189,969,1,232,1135,
1,184,1834,1,188,2519,1,162,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,1109,2,101,2,65,3,49,54,64,395,3,12,28,42,77,
4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,25,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,55,1319,1,53,971,1,189,
1025,1,232,1325,1,184,2057,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,
54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,25,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,55,1321,1,
53,971,1,189,1025,1,232,1325,1,184,2057,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,2544,2,150,220,290,3,12,
28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,25,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,
55,1323,1,53,971,1,189,1025,1,232,1325,1,184,2057,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,2544,2,150,220,
290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,676,1,11,682,1,46,861,
1,39,1049,1,55,1325,1,53,971,1,189,1025,1,232,1325,1,184,2057,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,
2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,676,1,11,
682,1,46,861,1,39,1049,1,55,1327,1,53,971,1,189,1025,1,232,1325,1,184,2057,1,188,2678,1,124,3,2,99,100,297,2,26,43,
322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,
7,676,1,11,682,1,46,861,1,39,1049,1,55,1329,1,53,971,1,189,1025,1,232,1325,1,184,2057,1,188,2678,1,124,3,2,99,100,297,
2,26,43,322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,
1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,1,73,326,1,95,328,1,104,412,1,
1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,55,1331,1,53,971,1,189,1025,1,232,1325,1,184,2057,1,188,2678,1,124,3,2,99,
100,297,2,26,43,322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,
197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,1,73,326,1,95,328,1,
104,412,1,1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,55,1333,1,53,971,1,189,1025,1,232,1325,1,184,2057,1,188,2678,1,
124,3,2,99,100,297,2,26,43,322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,
190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,1,73,326,
1,95,328,1,104,412,1,1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,55,1335,1,53,971,1,189,1025,1,232,1325,1,184,2057,1,
188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,
7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,
1,73,326,1,95,328,1,104,412,1,1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,55,1337,1,53,971,1,189,1025,1,232,1325,1,
184,2057,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,
97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,
311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,55,1339,1,53,971,1,189,1025,1,
232,1325,1,184,2057,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,
324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,
231,238,25,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,1343,1,5,870,1,189,969,1,232,
1135,1,184,1770,1,188,2325,1,162,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,1341,2,101,2,65,3,49,54,64,395,3,12,28,
42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1345,1,5,1347,1,11,992,1,
189,1110,1,232,1451,1,184,1847,1,188,2525,1,162,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,1109,2,9,47,747,3,49,
54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,24,698,1,46,702,1,52,708,1,104,869,1,87,1009,1,55,1011,1,73,1105,1,1,1115,1,95,1287,1,
7,1289,1,11,927,1,189,983,1,232,1249,1,184,1931,1,188,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,
1111,3,12,28,42,2542,3,149,157,203,688,4,93,96,97,98,1760,7,123,186,190,191,196,197,230,1198,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,676,1,11,682,1,46,
861,1,39,1049,1,55,1349,1,53,971,1,189,1025,1,232,1325,1,184,2057,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,
2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,676,1,11,
682,1,46,861,1,39,1049,1,55,1351,1,53,971,1,189,1025,1,232,1325,1,184,2057,1,188,2678,1,124,3,2,99,100,297,2,26,43,
322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,
1,73,1087,1,95,1281,1,1,1353,1,5,1355,1,11,967,1,189,1034,1,232,1316,1,184,1863,1,188,2549,1,162,2630,1,124,3,2,99,
100,797,2,88,94,1077,2,26,43,1109,2,8,9,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,
197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,1,73,326,1,95,328,1,
104,412,1,1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,55,1357,1,53,971,1,189,1025,1,232,1325,1,184,2057,1,188,2678,1,
124,3,2,99,100,297,2,26,43,322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,
190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,1,73,326,
1,95,328,1,104,412,1,1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,55,1359,1,53,971,1,189,1025,1,232,1325,1,184,2057,1,
188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,
7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,311,1,52,318,
1,73,326,1,95,328,1,104,412,1,1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,55,1361,1,53,971,1,189,1025,1,232,1325,1,
184,2057,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,
97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,
791,1,46,795,1,52,801,1,104,891,1,87,1083,1,55,1085,1,73,1087,1,95,1157,1,7,1281,1,1,1285,1,11,967,1,189,1034,1,232,
1316,1,184,1974,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,2580,3,149,157,
203,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,19,311,1,52,328,1,104,672,1,7,676,1,11,682,1,46,686,1,95,1025,1,232,1053,1,189,1325,1,184,3,2,99,100,279,
2,4,58,322,2,88,94,680,2,26,43,316,3,49,54,64,667,3,8,9,23,678,3,12,28,42,324,5,93,1,96,97,98,277,9,13,39,48,51,59,60,
61,62,63,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,
104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1365,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,
2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,
186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,
749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1367,1,47,992,1,189,1110,1,232,1451,1,
184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,
97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,
737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1369,1,47,992,1,189,
1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,
28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,24,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,
1135,1,184,1828,1,188,2591,1,162,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,1371,2,101,2,65,3,49,54,64,395,3,12,28,
42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1373,1,
47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,
64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,
1363,1,23,1375,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,
43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,
1,1,1347,1,11,1363,1,23,1377,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,
88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,
1,7,661,1,46,1317,1,11,1379,1,5,870,1,189,969,1,232,1135,1,184,1843,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,
43,1299,2,101,2,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,
95,1293,1,1,1347,1,11,1363,1,23,1381,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,
751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,
1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1383,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,
124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,
197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,
104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1385,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,
2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,
186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,
749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1387,1,47,992,1,189,1110,1,232,1451,1,
184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,
97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,
737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1389,1,47,992,1,189,
1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,
28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,
1391,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,
49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,
11,1363,1,23,1393,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,
26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,
1,1,1347,1,11,1363,1,23,1395,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,
88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,
73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1397,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,
3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,
230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,
1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1399,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,
1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,
190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,
52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1401,1,47,992,1,189,1110,1,232,1451,1,184,
1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,
1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,
745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1403,1,47,992,1,189,1110,1,232,
1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,
93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1405,1,47,992,1,
189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,
12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,
1407,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,
49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,
11,1363,1,23,1409,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,
26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,
1,1,1347,1,11,1363,1,23,1411,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,
88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,
1,7,661,1,46,1317,1,11,1413,1,5,870,1,189,969,1,232,1135,1,184,1843,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,
43,1313,2,101,2,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,
95,1293,1,1,1347,1,11,1363,1,23,1415,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,
751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,
1,73,1031,1,95,1293,1,1,1347,1,11,1419,1,23,992,1,189,1110,1,232,1451,1,184,1867,1,188,2786,1,124,3,2,99,100,751,2,88,
94,1021,2,26,43,1417,2,9,47,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,
16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,
1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1421,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,
1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,
197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,
104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1423,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,
2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,
186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,745,1,46,
749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1427,1,23,992,1,189,1110,1,232,1451,1,184,1878,1,
188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,1425,2,9,47,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,
7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,311,1,52,318,
1,73,326,1,95,328,1,104,412,1,1,672,1,7,676,1,11,682,1,46,861,1,39,1049,1,55,971,1,189,1025,1,232,1325,1,184,2057,1,
188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,2544,2,150,220,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,
7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,
1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1429,1,47,992,1,189,1110,1,232,
1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,
93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1431,1,47,992,1,
189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,
12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,25,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,
1433,1,47,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,
49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,19,311,1,52,328,1,104,672,1,7,676,1,11,682,1,46,686,1,95,1025,1,232,1053,1,189,1325,1,
184,3,2,99,100,279,2,4,58,322,2,88,94,680,2,26,43,316,3,49,54,64,678,3,12,28,42,1435,3,8,9,23,324,5,93,1,96,97,98,277,
9,13,39,48,51,59,60,61,62,63,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,737,1,7,745,1,
46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1437,1,47,992,1,189,1110,1,232,1451,
1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,
97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,25,
737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,1439,1,47,992,1,189,
1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,
28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,24,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,682,1,46,1049,1,55,1441,1,7,1443,1,11,971,1,189,1025,
1,232,1325,1,184,1991,1,188,2442,1,145,2678,1,124,2686,1,144,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,
49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,23,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,
1135,1,184,1843,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,1445,2,101,2,65,3,49,54,64,395,3,12,28,42,77,4,93,
96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,
23,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,232,1451,1,
184,1939,1,188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,1417,2,9,47,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,
97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,
783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,1316,1,184,
1982,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,1299,2,8,9,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,
1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,759,1,7,
769,1,46,773,1,52,779,1,104,887,1,55,1059,1,1,1069,1,95,1273,1,11,1275,1,73,972,1,189,1044,1,232,1390,1,184,1806,1,
188,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,1932,2,187,198,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,
1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,783,1,7,
791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,1316,1,184,1982,1,
188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,1313,2,8,9,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,
123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,19,311,1,52,328,1,
104,672,1,7,676,1,11,682,1,46,686,1,95,1025,1,232,1053,1,189,1325,1,184,3,2,99,100,279,2,4,58,322,2,88,94,667,2,9,23,
680,2,26,43,316,3,49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,277,9,13,39,48,51,59,60,61,62,63,1311,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,19,311,1,52,328,1,104,672,1,7,676,1,11,682,1,46,686,1,95,1025,1,
232,1053,1,189,1325,1,184,3,2,99,100,279,2,4,58,320,2,9,47,322,2,88,94,680,2,26,43,316,3,49,54,64,678,3,12,28,42,324,
5,93,1,96,97,98,277,9,13,39,48,51,59,60,61,62,63,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,23,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,232,1451,
1,184,1999,1,188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,1299,2,9,47,747,3,49,54,64,1019,3,12,28,42,735,4,93,
96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,
23,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,232,1451,1,
184,1999,1,188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,1313,2,9,47,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,
97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,
783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,1447,1,8,967,1,189,1034,1,232,
1316,1,184,1948,1,188,2551,1,145,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,781,4,
93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,24,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,992,1,189,1110,
1,232,1451,1,184,1830,1,188,2353,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,
735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,
231,238,23,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,232,
1451,1,184,1906,1,188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,1449,2,9,47,747,3,49,54,64,1019,3,12,28,42,735,4,
93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,24,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,682,1,46,1049,1,55,1441,1,7,1443,1,11,971,1,189,1025,1,232,1325,1,
184,1991,1,188,2442,1,145,2624,1,144,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,
4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,23,759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,1059,1,1,1069,1,95,1273,1,11,1275,1,73,972,1,189,1044,1,232,1390,
1,184,1806,1,188,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,1976,2,187,198,771,3,49,54,64,1065,3,12,28,42,757,4,
93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,23,805,1,7,813,1,46,817,1,52,823,1,104,841,1,55,847,1,95,1171,1,1,1265,1,11,1271,1,73,928,1,189,977,1,232,1200,1,
184,1809,1,188,2649,1,124,3,2,99,100,819,2,88,94,833,2,26,43,1955,2,187,198,815,3,49,54,64,831,3,12,28,42,803,4,93,96,
97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,
67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,1886,1,
188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,1451,2,101,2,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,
123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,67,1,52,69,1,
55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,1886,1,188,2672,1,124,
3,2,99,100,75,2,88,94,399,2,26,43,1453,2,101,2,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,
196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,805,1,7,813,1,46,817,1,52,823,
1,104,841,1,55,847,1,95,1171,1,1,1265,1,11,1271,1,73,928,1,189,977,1,232,1200,1,184,1809,1,188,2649,1,124,3,2,99,100,
819,2,88,94,833,2,26,43,1925,2,187,198,815,3,49,54,64,831,3,12,28,42,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,
230,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,311,1,52,318,1,73,326,1,95,328,1,104,
412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,1455,1,23,971,1,189,1025,1,232,1325,1,184,1991,1,188,2565,1,145,2678,1,
124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,
230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,805,1,7,813,1,46,817,1,52,823,1,104,
841,1,55,847,1,95,1171,1,1,1265,1,11,1271,1,73,928,1,189,977,1,232,1200,1,184,1813,1,188,2649,1,124,3,2,99,100,819,2,
88,94,833,2,26,43,2074,2,187,198,815,3,49,54,64,831,3,12,28,42,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,
1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,
55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,232,1451,1,184,1953,1,188,2786,1,124,3,2,99,100,751,2,88,
94,1021,2,26,43,1457,2,9,47,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,
16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,
1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,992,1,189,1110,1,232,1451,1,184,1861,1,188,2561,1,206,2786,1,124,3,2,
99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,
1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,759,1,7,769,1,46,773,1,52,779,1,104,887,1,
55,1059,1,1,1069,1,95,1273,1,11,1275,1,73,972,1,189,1044,1,232,1390,1,184,1796,1,188,2684,1,124,3,2,99,100,775,2,88,
94,1067,2,26,43,2010,2,187,198,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,
1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,311,1,52,318,1,73,326,1,95,328,1,104,412,1,
1,682,1,46,1049,1,55,1441,1,7,1443,1,11,971,1,189,1025,1,232,1325,1,184,1991,1,188,2442,1,145,2678,1,124,2693,1,144,3,
2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,
1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,805,1,7,813,1,46,817,1,52,823,1,104,841,1,
55,847,1,95,1171,1,1,1265,1,11,1271,1,73,928,1,189,977,1,232,1200,1,184,1809,1,188,2649,1,124,3,2,99,100,819,2,88,94,
833,2,26,43,2081,2,187,198,815,3,49,54,64,831,3,12,28,42,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,19,311,1,52,328,1,104,672,1,7,676,1,11,682,1,46,686,1,
95,1025,1,232,1053,1,189,1325,1,184,3,2,99,100,279,2,4,58,322,2,88,94,680,2,26,43,1435,2,9,23,316,3,49,54,64,678,3,12,
28,42,324,5,93,1,96,97,98,277,9,13,39,48,51,59,60,61,62,63,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,24,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,682,1,46,1049,1,55,1441,1,7,1443,1,11,971,1,189,1025,
1,232,1325,1,184,1991,1,188,2442,1,145,2651,1,144,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,
49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,23,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,871,1,95,1305,1,11,1311,1,73,964,1,189,980,1,
232,1229,1,184,1832,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,1904,2,187,198,725,3,49,54,64,857,3,12,28,42,
713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,
231,238,20,304,1,30,311,1,52,320,1,9,328,1,104,672,1,7,676,1,11,682,1,46,686,1,95,1025,1,232,1053,1,189,1325,1,184,3,
2,99,100,279,2,4,58,322,2,88,94,680,2,26,43,316,3,49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,277,9,13,39,48,51,59,60,
61,62,63,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,67,1,52,69,1,55,71,1,73,81,1,104,
387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,1843,1,188,2672,1,124,3,2,99,100,75,2,88,
94,399,2,26,43,1459,2,101,2,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,1059,
1,1,1069,1,95,1273,1,11,1275,1,73,972,1,189,1044,1,232,1390,1,184,1839,1,188,2684,1,124,3,2,99,100,775,2,88,94,1067,2,
26,43,2095,2,187,198,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,
871,1,95,1305,1,11,1311,1,73,964,1,189,980,1,232,1229,1,184,1832,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,
1916,2,187,198,725,3,49,54,64,857,3,12,28,42,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,23,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,871,1,95,
1305,1,11,1311,1,73,964,1,189,980,1,232,1229,1,184,1808,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,2038,2,
187,198,725,3,49,54,64,857,3,12,28,42,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,
207,216,217,218,219,221,222,223,224,226,231,238,23,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,871,1,95,1305,
1,11,1311,1,73,964,1,189,980,1,232,1229,1,184,1822,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,2073,2,187,198,
725,3,49,54,64,857,3,12,28,42,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,23,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,871,1,95,1305,1,11,
1311,1,73,964,1,189,980,1,232,1229,1,184,1832,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,2042,2,187,198,725,
3,49,54,64,857,3,12,28,42,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,
218,219,221,222,223,224,226,231,238,23,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,
870,1,189,969,1,232,1135,1,184,1886,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,1461,2,101,2,65,3,49,54,64,395,
3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,
223,224,226,231,238,23,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,
232,1135,1,184,1886,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,1463,2,101,2,65,3,49,54,64,395,3,12,28,42,77,4,
93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,23,759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,1059,1,1,1069,1,95,1273,1,11,1275,1,73,972,1,189,1044,1,232,1390,
1,184,1806,1,188,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,2015,2,187,198,771,3,49,54,64,1065,3,12,28,42,757,4,
93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,19,311,1,52,328,1,104,672,1,7,676,1,11,682,1,46,686,1,95,1025,1,232,1053,1,189,1325,1,184,3,2,99,100,279,2,4,58,
320,2,8,9,322,2,88,94,680,2,26,43,316,3,49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,277,9,13,39,48,51,59,60,61,62,63,
1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,
55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,1465,1,8,967,1,189,1034,1,232,1316,1,184,1948,1,188,2551,1,145,2630,1,124,3,
2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,
1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,311,1,52,318,1,73,326,1,95,328,1,104,412,1,
1,672,1,7,682,1,46,1049,1,55,1443,1,11,1467,1,23,971,1,189,1025,1,232,1325,1,184,1991,1,188,2565,1,145,2678,1,124,3,2,
99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,
1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,
55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,992,1,189,1110,1,232,1451,1,184,1817,1,188,2505,1,206,2786,1,124,
3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,
230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,745,1,46,749,1,52,755,1,104,
1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,992,1,189,1110,1,232,1451,1,184,1795,1,188,2267,1,206,2786,
1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,
197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,745,1,46,749,1,52,755,1,
104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,992,1,189,1110,1,232,1451,1,184,1819,1,188,2314,1,206,
2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,
191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,745,1,46,749,1,52,
755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,992,1,189,1110,1,232,1451,1,184,1833,1,188,2359,
1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,
190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,745,1,46,749,1,
52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,992,1,189,1110,1,232,1451,1,184,1801,1,188,
2388,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,
186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,745,1,46,
749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,992,1,189,1110,1,232,1451,1,184,1811,1,
188,2414,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,
123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,745,1,
46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,992,1,189,1110,1,232,1451,1,184,1814,
1,188,2440,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,
7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,745,
1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,992,1,189,1110,1,232,1451,1,184,
1816,1,188,2450,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,
1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,24,737,1,7,
745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,1363,1,23,992,1,189,1110,1,232,1451,1,
184,1844,1,188,2456,1,206,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,
97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,
805,1,7,813,1,46,817,1,52,823,1,104,841,1,55,847,1,95,1171,1,1,1265,1,11,1271,1,73,928,1,189,977,1,232,1200,1,184,
1831,1,188,2649,1,124,3,2,99,100,819,2,88,94,833,2,26,43,2086,2,187,198,815,3,49,54,64,831,3,12,28,42,803,4,93,96,97,
98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,10,284,
1,9,292,1,15,1469,1,29,1471,1,36,1473,1,37,3,2,99,100,304,2,23,44,320,13,74,75,76,77,78,79,80,81,82,83,84,85,86,279,
15,11,13,39,48,49,51,54,58,59,60,61,62,63,66,71,277,17,101,2,4,7,10,22,30,46,55,56,57,65,67,68,69,70,72,23,311,1,52,
318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1850,1,188,
2678,1,124,2711,1,162,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,
186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,311,1,52,318,1,73,
326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1299,1,23,1443,1,11,971,1,189,1025,1,232,1325,1,184,1898,1,188,
2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,
196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,311,1,52,318,1,73,326,1,95,328,
1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1313,1,23,1443,1,11,971,1,189,1025,1,232,1325,1,184,1898,1,188,2678,1,124,3,
2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,
1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,311,1,52,318,1,73,326,1,95,328,1,104,412,1,
1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1991,1,188,2565,1,145,2678,1,124,3,2,99,100,
297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,
7,682,1,46,1049,1,55,1443,1,11,1475,1,23,971,1,189,1025,1,232,1325,1,184,1896,1,188,2678,1,124,3,2,99,100,297,2,26,43,
322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,23,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,
95,1281,1,1,1355,1,11,967,1,189,1034,1,232,1316,1,184,1948,1,188,2551,1,145,2630,1,124,3,2,99,100,797,2,88,94,1077,2,
26,43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,23,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,
55,1443,1,11,1477,1,23,971,1,189,1025,1,232,1325,1,184,1896,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,
12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,23,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,
971,1,189,1025,1,232,1325,1,184,1869,1,188,2678,1,124,2760,1,162,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,
316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,10,284,1,9,292,1,15,1479,1,1,1481,1,104,2344,1,232,3,2,99,100,304,2,23,44,277,10,101,2,4,7,46,
67,68,69,70,72,320,13,74,75,76,77,78,79,80,81,82,83,84,85,86,279,22,10,11,13,22,30,39,48,49,51,54,55,56,57,58,59,60,
61,62,63,65,66,71,23,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,
1135,1,184,1826,1,188,2568,1,162,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,
97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,
311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,1483,1,23,971,1,189,1025,1,232,1325,
1,184,1896,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,
123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,311,1,52,318,1,
73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1872,1,188,2678,1,
124,2777,1,162,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,
191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,311,1,52,318,1,73,326,1,95,
328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,1485,1,23,971,1,189,1025,1,232,1325,1,184,1975,1,188,2678,1,
124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,
230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,11,284,1,9,292,1,15,294,1,23,304,1,44,
1479,1,1,1481,1,104,2344,1,232,3,2,99,100,277,10,101,2,4,7,46,67,68,69,70,72,320,13,74,75,76,77,78,79,80,81,82,83,84,
85,86,279,22,10,11,13,22,30,39,48,49,51,54,55,56,57,58,59,60,61,62,63,65,66,71,10,284,1,9,292,1,15,1487,1,29,1489,1,
36,1491,1,37,3,2,99,100,304,2,23,44,320,13,74,75,76,77,78,79,80,81,82,83,84,85,86,279,15,11,13,39,48,49,51,54,58,59,
60,61,62,63,66,71,277,17,101,2,4,7,10,22,30,46,55,56,57,65,67,68,69,70,72,23,311,1,52,318,1,73,326,1,95,328,1,104,412,
1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,1493,1,23,971,1,189,1025,1,232,1325,1,184,1896,1,188,2678,1,124,3,2,99,100,
297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,
7,682,1,46,1049,1,55,1443,1,11,1495,1,23,971,1,189,1025,1,232,1325,1,184,1977,1,188,2678,1,124,3,2,99,100,297,2,26,43,
322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,23,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,
1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1848,1,188,2678,1,124,2702,1,162,3,2,99,100,297,2,26,43,322,2,88,
94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,22,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,867,1,73,871,1,95,
1305,1,11,964,1,189,980,1,232,1229,1,184,1803,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,
3,12,28,42,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,
223,224,226,231,238,22,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,867,1,73,871,1,95,1305,1,11,964,1,189,980,
1,232,1229,1,184,1784,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,3,12,28,42,713,4,93,96,
97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,
715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,867,1,73,871,1,95,1305,1,11,964,1,189,980,1,232,1229,1,184,1785,
1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,3,12,28,42,713,4,93,96,97,98,1787,7,123,186,
190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,
1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1896,1,188,2678,1,124,3,2,
99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,
1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,715,1,7,723,1,46,727,1,52,733,1,104,849,1,
1,865,1,55,867,1,73,871,1,95,1305,1,11,964,1,189,980,1,232,1229,1,184,1775,1,188,2645,1,124,3,2,99,100,729,2,88,94,
859,2,26,43,725,3,49,54,64,857,3,12,28,42,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,22,805,1,7,813,1,46,817,1,52,823,1,104,841,1,55,843,1,73,847,1,95,
1171,1,1,1265,1,11,928,1,189,977,1,232,1200,1,184,1734,1,188,2649,1,124,3,2,99,100,819,2,88,94,833,2,26,43,815,3,49,
54,64,831,3,12,28,42,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,22,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,867,1,73,871,1,95,1305,1,11,964,1,
189,980,1,232,1229,1,184,1792,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,3,12,28,42,713,4,
93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,22,690,1,7,698,1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1115,1,95,927,1,189,983,1,232,1249,
1,184,1772,1,188,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,4,93,96,97,98,1760,
7,123,186,190,191,196,197,230,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,690,1,7,698,
1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1115,1,95,927,1,189,983,1,232,1249,1,184,1793,1,188,
2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,4,93,96,97,98,1760,7,123,186,190,
191,196,197,230,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,690,1,7,698,1,46,702,1,52,
708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1115,1,95,927,1,189,983,1,232,1249,1,184,1779,1,188,2781,1,124,3,2,
99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,4,93,96,97,98,1760,7,123,186,190,191,196,197,230,
1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,690,1,7,698,1,46,702,1,52,708,1,104,1001,1,
11,1009,1,55,1011,1,73,1105,1,1,1115,1,95,927,1,189,983,1,232,1249,1,184,1783,1,188,2781,1,124,3,2,99,100,704,2,88,94,
1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,4,93,96,97,98,1760,7,123,186,190,191,196,197,230,1198,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,22,690,1,7,698,1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,1011,1,
73,1105,1,1,1115,1,95,927,1,189,983,1,232,1249,1,184,1786,1,188,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,
49,54,64,1111,3,12,28,42,688,4,93,96,97,98,1760,7,123,186,190,191,196,197,230,1198,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,22,690,1,7,698,1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1115,1,
95,927,1,189,983,1,232,1249,1,184,1765,1,188,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,
28,42,688,4,93,96,97,98,1760,7,123,186,190,191,196,197,230,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,22,690,1,7,698,1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1115,1,95,927,1,189,983,
1,232,1249,1,184,1788,1,188,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,4,93,96,
97,98,1760,7,123,186,190,191,196,197,230,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,9,
1501,1,25,1503,1,33,1505,1,35,707,1,133,817,1,142,3,2,99,100,626,2,140,251,1497,12,104,0,7,11,46,48,49,52,54,64,88,94,
1499,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,22,783,1,7,791,1,
46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,1316,1,184,1754,1,188,
2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,
191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,783,1,7,791,1,46,795,1,52,
801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,1316,1,184,1739,1,188,2630,1,124,3,2,
99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,
1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,
55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,1316,1,184,1745,1,188,2630,1,124,3,2,99,100,797,2,88,
94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,
1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,1316,1,184,1749,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,
43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,
1,1,1355,1,11,967,1,189,1034,1,232,1316,1,184,1750,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,
64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,
967,1,189,1034,1,232,1316,1,184,1755,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,
42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,
232,1316,1,184,1757,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,
97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,9,
1501,1,25,1505,1,35,1507,1,34,707,1,133,817,1,142,3,2,99,100,613,2,141,252,1497,12,104,0,7,11,46,48,49,52,54,64,88,94,
1499,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,22,737,1,7,745,1,
46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,232,1451,1,184,1766,1,188,
2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,
191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,737,1,7,745,1,46,749,1,52,
755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,232,1451,1,184,1777,1,188,2786,1,124,3,2,
99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,
1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,
55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,232,1451,1,184,1780,1,188,2786,1,124,3,2,99,100,751,2,88,
94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,
1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,232,1451,1,184,1773,1,188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,
43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,22,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,
1,1,1347,1,11,992,1,189,1110,1,232,1451,1,184,1759,1,188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,
64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,22,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,
992,1,189,1110,1,232,1451,1,184,1763,1,188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,
42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,22,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,
232,1451,1,184,1764,1,188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,
97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,
805,1,7,813,1,46,817,1,52,823,1,104,841,1,55,843,1,73,847,1,95,1171,1,1,1265,1,11,928,1,189,977,1,232,1200,1,184,1706,
1,188,2649,1,124,3,2,99,100,819,2,88,94,833,2,26,43,815,3,49,54,64,831,3,12,28,42,803,4,93,96,97,98,1695,7,123,186,
190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,759,1,7,769,1,46,773,1,
52,779,1,104,887,1,55,889,1,73,1059,1,1,1069,1,95,1273,1,11,972,1,189,1044,1,232,1390,1,184,1810,1,188,2684,1,124,3,2,
99,100,775,2,88,94,1067,2,26,43,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,
1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,
55,1029,1,73,1347,1,11,1509,1,1,1515,1,95,1037,1,189,1110,1,232,1451,1,184,1971,1,188,2786,1,124,3,2,99,100,751,2,88,
94,1513,2,26,43,1158,2,204,205,747,3,49,54,64,1511,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,
1462,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,
1,73,1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,1316,1,184,1996,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,
26,43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,
55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1899,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,
316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,22,690,1,7,698,1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1115,1,95,927,1,
189,983,1,232,1249,1,184,1944,1,188,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,
4,93,96,97,98,1760,7,123,186,190,191,196,197,230,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,1316,
1,184,1900,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,
7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,
1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,2028,1,188,2678,
1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,
197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,805,1,7,813,1,46,817,1,52,823,1,
104,841,1,55,843,1,73,847,1,95,1171,1,1,1265,1,11,928,1,189,977,1,232,1200,1,184,1873,1,188,2649,1,124,3,2,99,100,819,
2,88,94,833,2,26,43,815,3,49,54,64,831,3,12,28,42,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,805,1,7,813,1,46,817,1,52,823,1,104,841,1,55,843,1,73,
847,1,95,1171,1,1,1265,1,11,928,1,189,977,1,232,1200,1,184,1729,1,188,2649,1,124,3,2,99,100,819,2,88,94,833,2,26,43,
815,3,49,54,64,831,3,12,28,42,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,
1355,1,11,967,1,189,1034,1,232,1316,1,184,1985,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,
1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,967,1,
189,1034,1,232,1316,1,184,1992,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,
781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,
231,238,22,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,
184,1843,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,
186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,67,1,52,69,1,55,71,
1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,1928,1,188,2672,1,124,3,2,99,
100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,
1,73,1355,1,11,1517,1,1,1523,1,95,1033,1,189,1034,1,232,1316,1,184,1964,1,188,2630,1,124,3,2,99,100,797,2,88,94,1521,
2,26,43,1400,2,204,205,793,3,49,54,64,1519,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,14,
192,193,207,216,217,218,219,221,222,223,224,226,231,238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,
1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,1316,1,184,1987,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,
43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,
55,1443,1,11,971,1,189,1025,1,232,1325,1,184,2094,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,
316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,
189,1025,1,232,1325,1,184,1945,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,
4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,22,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,
1672,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,
190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,
1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,2099,1,188,2678,1,124,3,2,
99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,
1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,805,1,7,813,1,46,817,1,52,823,1,104,841,1,
55,843,1,73,847,1,95,1171,1,1,1265,1,11,928,1,189,977,1,232,1200,1,184,1724,1,188,2649,1,124,3,2,99,100,819,2,88,94,
833,2,26,43,815,3,49,54,64,831,3,12,28,42,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,22,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,
1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,1669,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,
395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,22,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,
1,232,1135,1,184,1666,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,
98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,67,1,
52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,1799,1,188,
2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,
197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,
104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1753,1,188,2678,1,124,3,2,99,100,297,
2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,
682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1752,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,
290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,22,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,
11,870,1,189,969,1,232,1135,1,184,1812,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,
42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,22,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,
1,184,1862,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,
123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,67,1,52,69,1,
55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,2056,1,188,2672,1,124,
3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,
1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,
1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1742,1,188,2678,1,124,3,2,99,100,297,2,26,43,
322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,22,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,
1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,1924,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,
395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,22,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,
189,1110,1,232,1451,1,184,1927,1,188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,
735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,
231,238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,
1316,1,184,1982,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,
1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,
52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1747,1,
188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,
191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,690,1,7,698,1,46,702,1,52,
708,1,104,1001,1,11,1009,1,55,1011,1,73,1525,1,1,1531,1,95,983,1,232,1047,1,189,1249,1,184,1926,1,188,2781,1,124,3,2,
99,100,704,2,88,94,1529,2,26,43,1199,2,204,205,700,3,49,54,64,1527,3,12,28,42,688,4,93,96,97,98,1760,7,123,186,190,
191,196,197,230,1198,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,
104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1743,1,188,2678,1,124,3,2,99,100,297,
2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,
193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,
682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1936,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,
290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,22,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,867,1,73,871,1,95,
1305,1,11,964,1,189,980,1,232,1229,1,184,1876,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,
3,12,28,42,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,
223,224,226,231,238,22,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,
232,1135,1,184,1680,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,
1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,
52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1744,1,
188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,
191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,
328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,2096,1,188,2678,1,124,3,2,99,
100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,
16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,
1,55,867,1,73,871,1,95,1305,1,11,964,1,189,980,1,232,1229,1,184,1782,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,
43,725,3,49,54,64,857,3,12,28,42,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,22,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,
11,870,1,189,969,1,232,1135,1,184,1670,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,
42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,
1325,1,184,1741,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,
1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,690,1,7,
698,1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1115,1,95,927,1,189,983,1,232,1249,1,184,1769,1,
188,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,4,93,96,97,98,1760,7,123,186,
190,191,196,197,230,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,737,1,7,745,1,46,749,1,
52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,232,1451,1,184,1999,1,188,2786,1,124,3,
2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,
1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,805,1,7,813,1,46,817,1,52,823,1,104,841,1,
55,843,1,73,847,1,95,1171,1,1,1265,1,11,928,1,189,977,1,232,1200,1,184,1705,1,188,2649,1,124,3,2,99,100,819,2,88,94,
833,2,26,43,815,3,49,54,64,831,3,12,28,42,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,23,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1355,1,
11,1523,1,95,1533,1,1,967,1,189,1034,1,232,1316,1,184,1964,1,188,2630,1,124,3,2,99,100,797,2,88,94,1537,2,26,43,1481,
2,204,205,793,3,49,54,64,1535,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,197,230,1418,14,192,193,207,216,
217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,
1443,1,11,971,1,189,1025,1,232,1325,1,184,2006,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,
3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,
223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,
1025,1,232,1325,1,184,2089,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,
96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,
22,759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,889,1,73,1059,1,1,1069,1,95,1273,1,11,972,1,189,1044,1,232,1390,1,184,
1881,1,188,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,
186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,67,1,52,69,1,55,71,
1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,1886,1,188,2672,1,124,3,2,99,
100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,
653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,1668,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,
3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,22,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,867,1,73,871,1,95,1305,1,11,
964,1,189,980,1,232,1229,1,184,1761,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,3,12,28,42,
713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,
231,238,23,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1347,1,11,1515,1,95,1539,1,1,992,1,189,1110,1,232,
1451,1,184,1971,1,188,2786,1,124,3,2,99,100,751,2,88,94,1543,2,26,43,1482,2,204,205,747,3,49,54,64,1541,3,12,28,42,
735,4,93,96,97,98,1768,7,123,186,190,191,196,197,230,1462,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,
23,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1347,1,11,1515,1,95,1545,1,1,1037,1,189,1110,1,232,1451,1,
184,1971,1,188,2786,1,124,3,2,99,100,751,2,88,94,1513,2,26,43,1158,2,204,205,747,3,49,54,64,1511,3,12,28,42,735,4,93,
96,97,98,1768,7,123,186,190,191,196,197,230,1462,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,22,690,1,
7,698,1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1115,1,95,927,1,189,983,1,232,1249,1,184,1949,1,
188,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,4,93,96,97,98,1760,7,123,186,
190,191,196,197,230,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,690,1,7,698,1,46,702,1,
52,708,1,104,1001,1,11,1009,1,55,1011,1,73,1105,1,1,1115,1,95,927,1,189,983,1,232,1249,1,184,1791,1,188,2781,1,124,3,
2,99,100,704,2,88,94,1113,2,26,43,700,3,49,54,64,1111,3,12,28,42,688,4,93,96,97,98,1760,7,123,186,190,191,196,197,230,
1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,23,690,1,7,698,1,46,702,1,52,708,1,104,1001,1,
11,1009,1,55,1011,1,73,1531,1,95,1547,1,1,927,1,189,983,1,232,1249,1,184,1926,1,188,2781,1,124,3,2,99,100,704,2,88,94,
1551,2,26,43,1483,2,204,205,700,3,49,54,64,1549,3,12,28,42,688,4,93,96,97,98,1760,7,123,186,190,191,196,197,230,1198,
14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,22,805,1,7,813,1,46,817,1,52,823,1,104,841,1,55,843,1,73,
847,1,95,1171,1,1,1265,1,11,928,1,189,977,1,232,1200,1,184,1733,1,188,2649,1,124,3,2,99,100,819,2,88,94,833,2,26,43,
815,3,49,54,64,831,3,12,28,42,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,
1443,1,11,971,1,189,1025,1,232,1325,1,184,2110,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,
3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,
223,224,226,231,238,9,1501,1,25,1503,1,33,1505,1,35,710,1,133,741,1,142,3,2,99,100,626,2,140,251,1553,12,104,0,7,11,
46,48,49,52,54,64,88,94,1555,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,
96,97,98,9,1501,1,25,1505,1,35,1507,1,34,710,1,133,741,1,142,3,2,99,100,613,2,141,252,1553,12,104,0,7,11,46,48,49,52,
54,64,88,94,1555,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,22,
759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,889,1,73,1059,1,1,1069,1,95,1273,1,11,972,1,189,1044,1,232,1390,1,184,
1835,1,188,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,
186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,783,1,7,791,1,46,
795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,1316,1,184,2000,1,188,2630,1,
124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,1748,7,123,186,190,191,196,
197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,759,1,7,769,1,46,773,1,52,779,1,
104,887,1,55,889,1,73,1059,1,1,1069,1,95,1273,1,11,972,1,189,1044,1,232,1390,1,184,1837,1,188,2684,1,124,3,2,99,100,
775,2,88,94,1067,2,26,43,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,889,1,
73,1059,1,1,1069,1,95,1273,1,11,972,1,189,1044,1,232,1390,1,184,1840,1,188,2684,1,124,3,2,99,100,775,2,88,94,1067,2,
26,43,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,22,759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,889,1,73,1059,1,1,1069,1,
95,1273,1,11,972,1,189,1044,1,232,1390,1,184,1841,1,188,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,771,3,49,54,64,
1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,22,759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,889,1,73,1059,1,1,1069,1,95,1273,1,11,972,1,
189,1044,1,232,1390,1,184,1842,1,188,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,771,3,49,54,64,1065,3,12,28,42,
757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,
231,238,22,783,1,7,791,1,46,795,1,52,801,1,104,1083,1,55,1085,1,73,1087,1,95,1281,1,1,1355,1,11,967,1,189,1034,1,232,
1316,1,184,1736,1,188,2630,1,124,3,2,99,100,797,2,88,94,1077,2,26,43,793,3,49,54,64,1075,3,12,28,42,781,4,93,96,97,98,
1748,7,123,186,190,191,196,197,230,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,67,1,52,
69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,1677,1,188,2672,1,
124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,
230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,
412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1751,1,188,2678,1,124,3,2,99,100,297,2,
26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,690,1,7,698,1,46,702,1,52,708,1,104,1001,1,11,1009,1,55,
1011,1,73,1105,1,1,1115,1,95,927,1,189,983,1,232,1249,1,184,1790,1,188,2781,1,124,3,2,99,100,704,2,88,94,1113,2,26,43,
700,3,49,54,64,1111,3,12,28,42,688,4,93,96,97,98,1760,7,123,186,190,191,196,197,230,1198,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,22,67,1,52,69,1,55,71,1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,
11,870,1,189,969,1,232,1135,1,184,1981,1,188,2672,1,124,3,2,99,100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,
42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,22,737,1,7,745,1,46,749,1,52,755,1,104,1027,1,55,1029,1,73,1031,1,95,1293,1,1,1347,1,11,992,1,189,1110,1,
232,1451,1,184,1771,1,188,2786,1,124,3,2,99,100,751,2,88,94,1021,2,26,43,747,3,49,54,64,1019,3,12,28,42,735,4,93,96,
97,98,1768,7,123,186,190,191,196,197,230,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,
759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,889,1,73,1059,1,1,1069,1,95,1273,1,11,972,1,189,1044,1,232,1390,1,184,
1804,1,188,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,771,3,49,54,64,1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,
186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,67,1,52,69,1,55,71,
1,73,81,1,104,387,1,1,410,1,95,653,1,7,661,1,46,1317,1,11,870,1,189,969,1,232,1135,1,184,1676,1,188,2672,1,124,3,2,99,
100,75,2,88,94,399,2,26,43,65,3,49,54,64,395,3,12,28,42,77,4,93,96,97,98,1679,7,123,186,190,191,196,197,230,1081,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,9,1557,1,25,1559,1,33,1561,1,35,723,1,133,836,1,142,3,
2,99,100,627,2,140,251,1553,12,103,104,7,11,46,48,49,52,54,64,88,94,1555,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,
31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,9,1557,1,25,1561,1,35,1563,1,34,723,1,133,836,1,142,3,2,99,100,
628,2,141,252,1553,12,103,104,7,11,46,48,49,52,54,64,88,94,1555,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,
37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,22,759,1,7,769,1,46,773,1,52,779,1,104,887,1,55,889,1,73,1059,1,1,1069,1,
95,1273,1,11,972,1,189,1044,1,232,1390,1,184,1825,1,188,2684,1,124,3,2,99,100,775,2,88,94,1067,2,26,43,771,3,49,54,64,
1065,3,12,28,42,757,4,93,96,97,98,1818,7,123,186,190,191,196,197,230,1389,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,
189,1025,1,232,1325,1,184,2123,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,
4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,22,715,1,7,723,1,46,727,1,52,733,1,104,849,1,1,865,1,55,867,1,73,871,1,95,1305,1,11,964,1,189,980,1,232,1229,1,
184,1776,1,188,2645,1,124,3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,3,12,28,42,713,4,93,96,97,98,1787,7,
123,186,190,191,196,197,230,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,
73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,2103,1,188,2678,1,
124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,
230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,
412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,2071,1,188,2678,1,124,3,2,99,100,297,2,
26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,
46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,2005,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,
12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,
971,1,189,1025,1,232,1325,1,184,2026,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,
64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,
1325,1,184,2091,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,
1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,805,1,7,
813,1,46,817,1,52,823,1,104,841,1,55,843,1,73,847,1,95,1171,1,1,1265,1,11,928,1,189,977,1,232,1200,1,184,1726,1,188,
2649,1,124,3,2,99,100,819,2,88,94,833,2,26,43,815,3,49,54,64,831,3,12,28,42,803,4,93,96,97,98,1695,7,123,186,190,191,
196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,
1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,2018,1,188,2678,1,124,3,2,99,100,
297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,
7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,2033,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,
94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,22,805,1,7,813,1,46,817,1,52,823,1,104,841,1,55,843,1,73,847,1,95,1171,1,1,
1265,1,11,928,1,189,977,1,232,1200,1,184,1722,1,188,2649,1,124,3,2,99,100,819,2,88,94,833,2,26,43,815,3,49,54,64,831,
3,12,28,42,803,4,93,96,97,98,1695,7,123,186,190,191,196,197,230,1226,16,192,193,204,205,207,216,217,218,219,221,222,
223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,
1025,1,232,1325,1,184,2051,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,
96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,
22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,
2053,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,
186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,715,1,7,723,1,46,
727,1,52,733,1,104,849,1,1,865,1,55,867,1,73,871,1,95,1305,1,11,964,1,189,980,1,232,1229,1,184,1778,1,188,2645,1,124,
3,2,99,100,729,2,88,94,859,2,26,43,725,3,49,54,64,857,3,12,28,42,713,4,93,96,97,98,1787,7,123,186,190,191,196,197,230,
1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,
1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,2065,1,188,2678,1,124,3,2,99,100,297,2,26,43,
322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,
1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,2067,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,
28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,9,1557,1,25,1559,1,33,1561,1,35,704,1,133,753,1,142,3,2,99,100,627,2,140,251,1497,12,103,
104,7,11,46,48,49,52,54,64,88,94,1499,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,
93,1,95,96,97,98,9,1557,1,25,1561,1,35,1563,1,34,704,1,133,753,1,142,3,2,99,100,628,2,141,252,1497,12,103,104,7,11,46,
48,49,52,54,64,88,94,1499,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,
97,98,22,311,1,52,318,1,73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,
1,184,2068,1,188,2678,1,124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,
123,186,190,191,196,197,230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,22,311,1,52,318,1,
73,326,1,95,328,1,104,412,1,1,672,1,7,682,1,46,1049,1,55,1443,1,11,971,1,189,1025,1,232,1325,1,184,1898,1,188,2678,1,
124,3,2,99,100,297,2,26,43,322,2,88,94,290,3,12,28,42,316,3,49,54,64,324,4,93,96,97,98,1738,7,123,186,190,191,196,197,
230,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,10,1567,1,9,1572,1,15,1574,1,23,1577,1,44,
1579,1,46,2077,1,156,3,2,99,100,1581,13,74,75,76,77,78,79,80,81,82,83,84,85,86,1570,15,11,13,39,48,49,51,54,58,59,60,
61,62,63,66,71,1565,16,101,2,4,7,10,22,30,55,56,57,65,67,68,69,70,72,7,284,1,9,292,1,15,3,2,99,100,304,2,23,44,320,13,
74,75,76,77,78,79,80,81,82,83,84,85,86,279,15,11,13,39,48,49,51,54,58,59,60,61,62,63,66,71,277,17,101,2,4,7,10,22,30,
46,55,56,57,65,67,68,69,70,72,5,1587,1,34,3,2,99,100,613,2,141,252,1583,12,104,0,7,11,46,48,49,52,54,64,88,94,1585,34,
3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,8,1557,1,25,1594,1,
24,629,1,247,722,1,132,735,1,133,3,2,99,100,1592,12,103,104,7,11,46,48,49,52,54,64,88,94,1590,32,3,5,12,14,16,17,18,
19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,8,1501,1,25,1600,1,24,622,1,247,719,1,132,
781,1,133,3,2,99,100,1596,12,104,0,7,11,46,48,49,52,54,64,88,94,1598,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,
36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,7,1567,1,9,1572,1,15,3,2,99,100,1577,2,23,44,1581,13,74,75,76,77,78,79,
80,81,82,83,84,85,86,1570,15,11,13,39,48,49,51,54,58,59,60,61,62,63,66,71,1565,17,101,2,4,7,10,22,30,46,55,56,57,65,
67,68,69,70,72,8,284,1,9,292,1,15,294,1,23,304,1,44,3,2,99,100,320,13,74,75,76,77,78,79,80,81,82,83,84,85,86,279,15,
11,13,39,48,49,51,54,58,59,60,61,62,63,66,71,277,17,101,2,4,7,10,22,30,46,55,56,57,65,67,68,69,70,72,8,1557,1,25,1594,
1,24,619,1,247,722,1,132,818,1,133,3,2,99,100,1596,12,103,104,7,11,46,48,49,52,54,64,88,94,1598,32,3,5,12,14,16,17,18,
19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,8,1557,1,25,1594,1,24,629,1,247,722,1,132,
754,1,133,3,2,99,100,1604,12,103,104,7,11,46,48,49,52,54,64,88,94,1602,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,
32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,8,1557,1,25,1594,1,24,614,1,247,722,1,132,757,1,133,3,2,99,100,1608,
12,103,104,7,11,46,48,49,52,54,64,88,94,1606,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,
73,87,93,1,95,96,97,98,8,284,1,9,292,1,15,294,1,23,304,1,44,3,2,99,100,320,13,74,75,76,77,78,79,80,81,82,83,84,85,86,
279,15,11,13,39,48,49,51,54,58,59,60,61,62,63,66,71,277,17,101,2,4,7,10,22,30,46,55,56,57,65,67,68,69,70,72,8,1501,1,
25,1600,1,24,638,1,247,719,1,132,843,1,133,3,2,99,100,1604,12,104,0,7,11,46,48,49,52,54,64,88,94,1602,32,3,5,12,14,16,
17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,8,1501,1,25,1600,1,24,625,1,247,719,1,
132,845,1,133,3,2,99,100,1608,12,104,0,7,11,46,48,49,52,54,64,88,94,1606,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,
31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,7,284,1,9,292,1,15,3,2,99,100,304,2,23,44,320,13,74,75,76,77,78,
79,80,81,82,83,84,85,86,279,15,11,13,39,48,49,51,54,58,59,60,61,62,63,66,71,277,17,101,2,4,7,10,22,30,46,55,56,57,65,
67,68,69,70,72,8,1501,1,25,1600,1,24,638,1,247,719,1,132,738,1,133,3,2,99,100,1592,12,104,0,7,11,46,48,49,52,54,64,88,
94,1590,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1614,1,33,3,
2,99,100,626,2,140,251,1610,12,104,0,7,11,46,48,49,52,54,64,88,94,1612,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,
31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1617,1,33,3,2,99,100,627,2,140,251,1610,12,103,104,7,11,46,
48,49,52,54,64,88,94,1612,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,
95,96,97,98,5,1620,1,34,3,2,99,100,628,2,141,252,1583,12,103,104,7,11,46,48,49,52,54,64,88,94,1585,34,3,5,12,14,16,17,
18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,6,1627,1,24,629,1,247,722,1,132,3,
2,99,100,1625,12,103,104,7,11,46,48,49,52,54,64,88,94,1623,33,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,36,37,
40,41,42,43,45,55,73,87,93,1,95,96,97,98,6,1632,1,9,1639,1,44,3,2,99,100,1637,14,23,74,75,76,77,78,79,80,81,82,83,84,
85,86,1635,15,11,13,39,48,49,51,54,58,59,60,61,62,63,66,71,1630,17,101,2,4,7,10,22,30,46,55,56,57,65,67,68,69,70,72,5,
3,2,99,100,674,3,44,66,71,710,3,4,7,46,669,13,11,13,39,48,49,51,54,58,59,60,61,62,63,667,29,101,2,9,10,22,23,30,55,56,
57,65,67,68,69,70,72,74,75,76,77,78,79,80,81,82,83,84,85,86,5,3,2,99,100,674,3,44,66,71,710,3,4,7,46,669,13,11,13,39,
48,49,51,54,58,59,60,61,62,63,667,29,101,2,9,10,22,23,30,55,56,57,65,67,68,69,70,72,74,75,76,77,78,79,80,81,82,83,84,
85,86,6,1639,1,44,3,2,99,100,1632,2,9,23,1637,13,74,75,76,77,78,79,80,81,82,83,84,85,86,1635,15,11,13,39,48,49,51,54,
58,59,60,61,62,63,66,71,1630,17,101,2,4,7,10,22,30,46,55,56,57,65,67,68,69,70,72,3,3,2,99,100,1643,16,11,13,39,44,48,
49,51,54,58,59,60,61,62,63,66,71,1641,32,101,2,4,7,9,10,22,23,30,46,55,56,57,65,67,68,69,70,72,74,75,76,77,78,79,80,
81,82,83,84,85,86,3,3,2,99,100,1647,16,11,13,39,44,48,49,51,54,58,59,60,61,62,63,66,71,1645,32,101,2,4,7,9,10,22,23,
30,46,55,56,57,65,67,68,69,70,72,74,75,76,77,78,79,80,81,82,83,84,85,86,3,3,2,99,100,1643,16,11,13,39,44,48,49,51,54,
58,59,60,61,62,63,66,71,1641,32,101,2,4,7,9,10,22,23,30,46,55,56,57,65,67,68,69,70,72,74,75,76,77,78,79,80,81,82,83,
84,85,86,3,3,2,99,100,1647,16,11,13,39,44,48,49,51,54,58,59,60,61,62,63,66,71,1645,32,101,2,4,7,9,10,22,23,30,46,55,
56,57,65,67,68,69,70,72,74,75,76,77,78,79,80,81,82,83,84,85,86,6,1649,1,24,638,1,247,719,1,132,3,2,99,100,1625,12,104,
0,7,11,46,48,49,52,54,64,88,94,1623,33,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,
93,1,95,96,97,98,5,3,2,99,100,1654,3,4,7,46,1660,3,44,66,71,1657,13,11,13,39,48,49,51,54,58,59,60,61,62,63,1652,29,
101,2,9,10,22,23,30,55,56,57,65,67,68,69,70,72,74,75,76,77,78,79,80,81,82,83,84,85,86,6,1577,1,44,3,2,99,100,1664,2,9,
23,1581,13,74,75,76,77,78,79,80,81,82,83,84,85,86,1667,15,11,13,39,48,49,51,54,58,59,60,61,62,63,66,71,1662,17,101,2,
4,7,10,22,30,46,55,56,57,65,67,68,69,70,72,6,1577,1,44,3,2,99,100,1567,2,9,23,1581,13,74,75,76,77,78,79,80,81,82,83,
84,85,86,1570,15,11,13,39,48,49,51,54,58,59,60,61,62,63,66,71,1565,17,101,2,4,7,10,22,30,46,55,56,57,65,67,68,69,70,
72,3,3,2,99,100,1671,16,11,13,39,44,48,49,51,54,58,59,60,61,62,63,66,71,1669,32,101,2,4,7,9,10,22,23,30,46,55,56,57,
65,67,68,69,70,72,74,75,76,77,78,79,80,81,82,83,84,85,86,7,1675,1,51,3,2,99,100,1654,2,7,46,1673,2,4,23,1660,3,44,66,
71,1657,12,11,13,39,48,49,54,58,59,60,61,62,63,1652,28,101,2,9,10,22,30,55,56,57,65,67,68,69,70,72,74,75,76,77,78,79,
80,81,82,83,84,85,86,6,1684,1,44,3,2,99,100,1679,2,9,23,1686,13,74,75,76,77,78,79,80,81,82,83,84,85,86,1682,15,11,13,
39,48,49,51,54,58,59,60,61,62,63,66,71,1677,17,101,2,4,7,10,22,30,46,55,56,57,65,67,68,69,70,72,6,1577,1,44,1664,1,9,
3,2,99,100,1581,14,23,74,75,76,77,78,79,80,81,82,83,84,85,86,1667,15,11,13,39,48,49,51,54,58,59,60,61,62,63,66,71,
1662,17,101,2,4,7,10,22,30,46,55,56,57,65,67,68,69,70,72,6,1567,1,9,1577,1,44,3,2,99,100,1581,14,23,74,75,76,77,78,79,
80,81,82,83,84,85,86,1570,15,11,13,39,48,49,51,54,58,59,60,61,62,63,66,71,1565,17,101,2,4,7,10,22,30,46,55,56,57,65,
67,68,69,70,72,6,1679,1,9,1684,1,44,3,2,99,100,1686,14,23,74,75,76,77,78,79,80,81,82,83,84,85,86,1682,15,11,13,39,48,
49,51,54,58,59,60,61,62,63,66,71,1677,17,101,2,4,7,10,22,30,46,55,56,57,65,67,68,69,70,72,3,3,2,99,100,1690,16,11,13,
39,44,48,49,51,54,58,59,60,61,62,63,66,71,1688,32,101,2,4,7,9,10,22,23,30,46,55,56,57,65,67,68,69,70,72,74,75,76,77,
78,79,80,81,82,83,84,85,86,3,3,2,99,100,1694,16,11,13,39,44,48,49,51,54,58,59,60,61,62,63,66,71,1692,32,101,2,4,7,9,
10,22,23,30,46,55,56,57,65,67,68,69,70,72,74,75,76,77,78,79,80,81,82,83,84,85,86,3,3,2,99,100,1696,13,104,0,7,11,34,
46,48,49,52,54,64,88,94,1698,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,
1,95,96,97,98,3,3,2,99,100,1700,12,104,0,7,11,46,48,49,52,54,64,88,94,1702,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,
29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,21,311,1,52,328,1,104,1704,1,1,1706,1,7,1708,1,11,1714,
1,46,1716,1,95,1025,1,232,1584,1,184,1632,1,189,2088,1,179,3,2,99,100,322,2,88,94,1712,2,26,43,1585,2,204,205,2122,2,
180,181,316,3,49,54,64,1710,3,12,28,42,324,4,93,96,97,98,995,4,23,44,53,92,1311,14,192,193,207,216,217,218,219,221,
222,223,224,226,231,238,3,3,2,99,100,1720,12,103,104,7,11,46,48,49,52,54,64,88,94,1718,35,3,5,12,14,16,17,18,19,20,21,
22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1722,13,104,0,7,11,34,46,48,49,
52,54,64,88,94,1724,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,
97,98,3,3,2,99,100,1720,12,104,0,7,11,46,48,49,52,54,64,88,94,1718,35,3,5,12,14,16,17,18,19,20,21,22,24,25,26,28,29,
31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1728,12,103,104,7,11,46,48,49,52,54,64,88,94,
1726,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,
99,100,1728,13,103,104,7,11,34,46,48,49,52,54,64,88,94,1726,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,
37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1728,12,104,0,7,11,46,48,49,52,54,64,88,94,1726,35,3,5,12,14,
16,17,18,19,20,21,22,24,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1732,13,103,
104,7,11,34,46,48,49,52,54,64,88,94,1730,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,
55,73,87,93,1,95,96,97,98,3,3,2,99,100,1736,13,103,104,7,11,34,46,48,49,52,54,64,88,94,1734,34,3,5,12,14,16,17,18,19,
20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1740,13,103,104,7,11,34,46,
48,49,52,54,64,88,94,1738,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,
95,96,97,98,3,3,2,99,100,1696,13,103,104,7,11,34,46,48,49,52,54,64,88,94,1698,34,3,5,12,14,16,17,18,19,20,21,22,25,26,
28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1722,12,104,0,7,11,46,48,49,52,54,64,88,94,
1724,35,3,5,12,14,16,17,18,19,20,21,22,24,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,
99,100,1722,13,103,104,7,11,34,46,48,49,52,54,64,88,94,1724,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,
37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1742,12,104,0,7,11,46,48,49,52,54,64,88,94,1744,35,3,5,12,14,
16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1720,12,103,
104,7,11,46,48,49,52,54,64,88,94,1718,35,3,5,12,14,16,17,18,19,20,21,22,24,25,26,28,29,31,32,35,36,37,40,41,42,43,45,
55,73,87,93,1,95,96,97,98,3,3,2,99,100,1732,12,104,0,7,11,46,48,49,52,54,64,88,94,1730,35,3,5,12,14,16,17,18,19,20,21,
22,24,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1732,13,104,0,7,11,34,46,48,49,
52,54,64,88,94,1730,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,
97,98,3,3,2,99,100,1740,13,104,0,7,11,34,46,48,49,52,54,64,88,94,1738,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,
31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1722,12,104,0,7,11,46,48,49,52,54,64,88,94,1724,
35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,
1746,12,104,0,7,11,46,48,49,52,54,64,88,94,1748,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,
42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1720,12,104,0,7,11,46,48,49,52,54,64,88,94,1718,35,3,5,12,14,16,17,18,
19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1750,12,104,0,7,11,46,
48,49,52,54,64,88,94,1752,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,
1,95,96,97,98,3,3,2,99,100,1732,12,103,104,7,11,46,48,49,52,54,64,88,94,1730,35,3,5,12,14,16,17,18,19,20,21,22,24,25,
26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1756,12,103,104,7,11,46,48,49,52,54,64,
88,94,1754,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,
3,2,99,100,1758,13,104,0,7,11,34,46,48,49,52,54,64,88,94,1760,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,
36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1696,12,104,0,7,11,46,48,49,52,54,64,88,94,1698,35,3,5,12,
14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1756,12,
104,0,7,11,46,48,49,52,54,64,88,94,1754,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,
45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1762,13,104,0,7,11,34,46,48,49,52,54,64,88,94,1764,34,3,5,12,14,16,17,18,19,
20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1736,13,104,0,7,11,34,46,48,
49,52,54,64,88,94,1734,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,
96,97,98,3,3,2,99,100,1762,13,103,104,7,11,34,46,48,49,52,54,64,88,94,1764,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,
29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1696,12,104,0,7,11,46,48,49,52,54,64,88,94,
1698,35,3,5,12,14,16,17,18,19,20,21,22,24,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,
99,100,1696,12,103,104,7,11,46,48,49,52,54,64,88,94,1698,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,
37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1700,12,103,104,7,11,46,48,49,52,54,64,88,94,1702,35,3,5,12,
14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,21,311,1,52,328,1,104,
1704,1,1,1706,1,7,1708,1,11,1714,1,46,1716,1,95,1025,1,232,1584,1,184,1632,1,189,2088,1,179,3,2,99,100,322,2,88,94,
1712,2,26,43,1585,2,204,205,2122,2,180,181,316,3,49,54,64,1710,3,12,28,42,324,4,93,96,97,98,981,4,23,44,53,92,1311,14,
192,193,207,216,217,218,219,221,222,223,224,226,231,238,3,3,2,99,100,1758,13,103,104,7,11,34,46,48,49,52,54,64,88,94,
1760,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,
100,1750,12,103,104,7,11,46,48,49,52,54,64,88,94,1752,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,
40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1720,13,104,0,7,11,34,46,48,49,52,54,64,88,94,1718,34,3,5,12,14,
16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1732,12,103,104,
7,11,46,48,49,52,54,64,88,94,1730,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,
73,87,93,1,95,96,97,98,3,3,2,99,100,1742,12,103,104,7,11,46,48,49,52,54,64,88,94,1744,35,3,5,12,14,16,17,18,19,20,21,
22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1732,12,104,0,7,11,46,48,49,52,
54,64,88,94,1730,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,
97,98,3,3,2,99,100,1728,12,104,0,7,11,46,48,49,52,54,64,88,94,1726,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,
32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1728,13,104,0,7,11,34,46,48,49,52,54,64,88,94,
1726,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,
100,1722,12,103,104,7,11,46,48,49,52,54,64,88,94,1724,35,3,5,12,14,16,17,18,19,20,21,22,24,25,26,28,29,31,32,35,36,37,
40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1722,12,103,104,7,11,46,48,49,52,54,64,88,94,1724,35,3,5,12,14,
16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1720,13,103,
104,7,11,34,46,48,49,52,54,64,88,94,1718,34,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,35,36,37,40,41,42,43,45,
55,73,87,93,1,95,96,97,98,3,3,2,99,100,1728,12,103,104,7,11,46,48,49,52,54,64,88,94,1726,35,3,5,12,14,16,17,18,19,20,
21,22,24,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1746,12,103,104,7,11,46,48,
49,52,54,64,88,94,1748,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,
95,96,97,98,3,3,2,99,100,1768,12,103,104,7,11,46,48,49,52,54,64,88,94,1766,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,
29,31,32,33,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1696,12,103,104,7,11,46,48,49,52,54,64,88,
94,1698,35,3,5,12,14,16,17,18,19,20,21,22,24,25,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,
2,99,100,1768,12,104,0,7,11,46,48,49,52,54,64,88,94,1766,35,3,5,12,14,16,17,18,19,20,21,22,25,26,28,29,31,32,33,35,36,
37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1772,12,103,104,7,11,46,48,49,52,54,64,88,94,1770,34,3,5,12,
14,16,17,18,19,20,21,22,24,25,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1557,1,25,751,1,133,3,2,
99,100,1776,12,103,104,7,11,46,48,49,52,54,64,88,94,1774,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,
42,43,45,55,73,87,93,1,95,96,97,98,5,1561,1,35,759,1,142,3,2,99,100,1780,12,103,104,7,11,46,48,49,52,54,64,88,94,1778,
32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1501,1,25,744,1,133,
3,2,99,100,1776,12,104,0,7,11,46,48,49,52,54,64,88,94,1774,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,
41,42,43,45,55,73,87,93,1,95,96,97,98,5,1501,1,25,739,1,133,3,2,99,100,1782,12,104,0,7,11,46,48,49,52,54,64,88,94,
1784,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1505,1,35,748,
1,142,3,2,99,100,1780,12,104,0,7,11,46,48,49,52,54,64,88,94,1778,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,
37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1557,1,25,790,1,133,3,2,99,100,1788,12,103,104,7,11,46,48,49,52,54,64,
88,94,1786,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1557,1,
25,782,1,133,3,2,99,100,1792,12,103,104,7,11,46,48,49,52,54,64,88,94,1790,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,
31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1505,1,35,787,1,142,3,2,99,100,1794,12,104,0,7,11,46,48,49,52,
54,64,88,94,1796,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,
1501,1,25,765,1,133,3,2,99,100,1792,12,104,0,7,11,46,48,49,52,54,64,88,94,1790,32,3,5,12,14,16,17,18,19,20,21,22,26,
28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1501,1,25,770,1,133,3,2,99,100,1788,12,104,0,7,11,46,48,
49,52,54,64,88,94,1786,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,
98,3,3,2,99,100,1798,12,104,0,7,11,46,48,49,52,54,64,88,94,1800,34,3,5,12,14,16,17,18,19,20,21,22,24,25,26,28,29,31,
32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1557,1,25,838,1,133,3,2,99,100,1782,12,103,104,7,11,46,48,49,52,
54,64,88,94,1784,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,
1501,1,25,777,1,133,3,2,99,100,1802,12,104,0,7,11,46,48,49,52,54,64,88,94,1804,32,3,5,12,14,16,17,18,19,20,21,22,26,
28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1772,12,104,0,7,11,46,48,49,52,54,64,88,94,
1770,34,3,5,12,14,16,17,18,19,20,21,22,24,25,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,
100,1798,12,103,104,7,11,46,48,49,52,54,64,88,94,1800,34,3,5,12,14,16,17,18,19,20,21,22,24,25,26,28,29,31,32,36,37,40,
41,42,43,45,55,73,87,93,1,95,96,97,98,5,1557,1,25,805,1,133,3,2,99,100,1802,12,103,104,7,11,46,48,49,52,54,64,88,94,
1804,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,
1806,12,104,0,7,11,46,48,49,52,54,64,88,94,1808,34,3,5,12,14,16,17,18,19,20,21,22,24,25,26,28,29,31,32,36,37,40,41,42,
43,45,55,73,87,93,1,95,96,97,98,5,1557,1,25,825,1,133,3,2,99,100,1812,12,103,104,7,11,46,48,49,52,54,64,88,94,1810,32,
3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1501,1,25,736,1,133,3,
2,99,100,1812,12,104,0,7,11,46,48,49,52,54,64,88,94,1810,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,
42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1806,12,103,104,7,11,46,48,49,52,54,64,88,94,1808,34,3,5,12,14,16,17,
18,19,20,21,22,24,25,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,5,1561,1,35,847,1,142,3,2,99,100,
1794,12,103,104,7,11,46,48,49,52,54,64,88,94,1796,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,
45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1814,12,104,0,7,11,46,48,49,52,54,64,88,94,1816,33,3,5,12,14,16,17,18,19,20,
21,22,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1814,12,103,104,7,11,46,48,49,52,
54,64,88,94,1816,33,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,
3,2,99,100,1820,12,103,104,7,11,46,48,49,52,54,64,88,94,1818,33,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,35,36,
37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,22,311,1,52,328,1,104,1822,1,1,1824,1,7,1826,1,8,1828,1,11,1834,1,46,1836,
1,95,1025,1,232,1606,1,184,1624,1,189,2424,1,179,2773,1,177,3,2,99,100,322,2,88,94,1832,2,26,43,1607,2,204,205,2597,2,
180,181,316,3,49,54,64,1830,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,
238,22,311,1,52,328,1,104,1822,1,1,1824,1,7,1828,1,11,1834,1,46,1836,1,95,1838,1,8,1025,1,232,1606,1,184,1624,1,189,
2424,1,179,2694,1,177,3,2,99,100,322,2,88,94,1832,2,26,43,1607,2,204,205,2597,2,180,181,316,3,49,54,64,1830,3,12,28,
42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,3,3,2,99,100,1820,12,104,0,7,11,
46,48,49,52,54,64,88,94,1818,33,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,35,36,37,40,41,42,43,45,55,73,87,93,1,
95,96,97,98,3,3,2,99,100,1840,12,104,0,7,11,46,48,49,52,54,64,88,94,1842,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,
31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1844,12,104,0,7,11,46,48,49,52,54,64,88,94,1846,32,
3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1848,12,104,
0,7,11,46,48,49,52,54,64,88,94,1850,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,
1,95,96,97,98,3,3,2,99,100,1852,12,104,0,7,11,46,48,49,52,54,64,88,94,1854,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,
31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1858,12,103,104,7,11,46,48,49,52,54,64,88,94,1856,
32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1862,12,
103,104,7,11,46,48,49,52,54,64,88,94,1860,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,
87,93,1,95,96,97,98,3,3,2,99,100,1864,12,104,0,7,11,46,48,49,52,54,64,88,94,1866,32,3,5,12,14,16,17,18,19,20,21,22,26,
28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1868,12,104,0,7,11,46,48,49,52,54,64,88,94,
1870,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,
1862,12,104,0,7,11,46,48,49,52,54,64,88,94,1860,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,
55,73,87,93,1,95,96,97,98,3,3,2,99,100,1872,12,104,0,7,11,46,48,49,52,54,64,88,94,1874,32,3,5,12,14,16,17,18,19,20,21,
22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1876,12,104,0,7,11,46,48,49,52,54,64,88,
94,1878,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,
1794,12,104,0,7,11,46,48,49,52,54,64,88,94,1796,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,
55,73,87,93,1,95,96,97,98,21,311,1,52,328,1,104,1443,1,11,1880,1,1,1882,1,7,1888,1,46,1890,1,95,1025,1,232,1598,1,184,
1622,1,189,2279,1,179,2795,1,201,3,2,99,100,322,2,88,94,1886,2,26,43,1610,2,204,205,1650,2,180,181,316,3,49,54,64,
1884,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,3,3,2,99,100,1892,
12,104,0,7,11,46,48,49,52,54,64,88,94,1894,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,
73,87,93,1,95,96,97,98,3,3,2,99,100,1896,12,104,0,7,11,46,48,49,52,54,64,88,94,1898,32,3,5,12,14,16,17,18,19,20,21,22,
26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1876,12,103,104,7,11,46,48,49,52,54,64,88,
94,1878,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,
1892,12,103,104,7,11,46,48,49,52,54,64,88,94,1894,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,
45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1900,12,104,0,7,11,46,48,49,52,54,64,88,94,1902,32,3,5,12,14,16,17,18,19,20,
21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1904,12,104,0,7,11,46,48,49,52,54,64,
88,94,1906,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,
100,1908,12,104,0,7,11,46,48,49,52,54,64,88,94,1910,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,
43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1912,12,104,0,7,11,46,48,49,52,54,64,88,94,1914,32,3,5,12,14,16,17,18,19,
20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1896,12,103,104,7,11,46,48,49,52,
54,64,88,94,1898,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,
2,99,100,1916,12,104,0,7,11,46,48,49,52,54,64,88,94,1918,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,
42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1780,12,103,104,7,11,46,48,49,52,54,64,88,94,1778,32,3,5,12,14,16,17,
18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1922,12,103,104,7,11,46,48,
49,52,54,64,88,94,1920,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,
98,3,3,2,99,100,1497,12,104,0,7,11,46,48,49,52,54,64,88,94,1499,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,
37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1926,12,103,104,7,11,46,48,49,52,54,64,88,94,1924,32,3,5,12,
14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1930,12,103,104,7,
11,46,48,49,52,54,64,88,94,1928,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,
95,96,97,98,3,3,2,99,100,1900,12,103,104,7,11,46,48,49,52,54,64,88,94,1902,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,
31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1904,12,103,104,7,11,46,48,49,52,54,64,88,94,1906,
32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1908,12,
103,104,7,11,46,48,49,52,54,64,88,94,1910,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,
87,93,1,95,96,97,98,3,3,2,99,100,1912,12,103,104,7,11,46,48,49,52,54,64,88,94,1914,32,3,5,12,14,16,17,18,19,20,21,22,
26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1934,12,103,104,7,11,46,48,49,52,54,64,88,
94,1932,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,
1938,12,103,104,7,11,46,48,49,52,54,64,88,94,1936,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,
45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1916,12,103,104,7,11,46,48,49,52,54,64,88,94,1918,32,3,5,12,14,16,17,18,19,
20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1940,12,104,0,7,11,46,48,49,52,54,
64,88,94,1942,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,
99,100,1844,12,103,104,7,11,46,48,49,52,54,64,88,94,1846,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,
42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1944,12,104,0,7,11,46,48,49,52,54,64,88,94,1946,32,3,5,12,14,16,17,18,
19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1948,12,104,0,7,11,46,48,49,52,
54,64,88,94,1950,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,21,
311,1,52,328,1,104,1822,1,1,1824,1,7,1828,1,11,1834,1,46,1836,1,95,1952,1,8,1025,1,232,1606,1,184,1624,1,189,2611,1,
179,3,2,99,100,322,2,88,94,1832,2,26,43,1607,2,204,205,2597,2,180,181,316,3,49,54,64,1830,3,12,28,42,324,4,93,96,97,
98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,3,3,2,99,100,1954,12,104,0,7,11,46,48,49,52,54,64,
88,94,1956,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,21,311,1,
52,328,1,104,1443,1,11,1880,1,1,1882,1,7,1888,1,46,1890,1,95,1025,1,232,1598,1,184,1622,1,189,2293,1,179,2783,1,201,3,
2,99,100,322,2,88,94,1886,2,26,43,1610,2,204,205,1650,2,180,181,316,3,49,54,64,1884,3,12,28,42,324,4,93,96,97,98,1311,
14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,3,3,2,99,100,1958,12,104,0,7,11,46,48,49,52,54,64,88,94,
1960,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,
1962,12,104,0,7,11,46,48,49,52,54,64,88,94,1964,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,
55,73,87,93,1,95,96,97,98,3,3,2,99,100,1848,12,103,104,7,11,46,48,49,52,54,64,88,94,1850,32,3,5,12,14,16,17,18,19,20,
21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1852,12,103,104,7,11,46,48,49,52,54,
64,88,94,1854,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,
99,100,1966,12,104,0,7,11,46,48,49,52,54,64,88,94,1968,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,
42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1970,12,104,0,7,11,46,48,49,52,54,64,88,94,1972,32,3,5,12,14,16,17,18,
19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1974,12,104,0,7,11,46,48,49,52,
54,64,88,94,1976,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,
2,99,100,1978,12,104,0,7,11,46,48,49,52,54,64,88,94,1980,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,
42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1984,12,103,104,7,11,46,48,49,52,54,64,88,94,1982,32,3,5,12,14,16,17,
18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1986,12,104,0,7,11,46,48,49,
52,54,64,88,94,1988,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,
3,2,99,100,1940,12,103,104,7,11,46,48,49,52,54,64,88,94,1942,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,
40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1990,12,104,0,7,11,46,48,49,52,54,64,88,94,1992,32,3,5,12,14,16,
17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1994,12,104,0,7,11,46,48,
49,52,54,64,88,94,1996,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,
98,3,3,2,99,100,1998,12,104,0,7,11,46,48,49,52,54,64,88,94,2000,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,
37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1944,12,103,104,7,11,46,48,49,52,54,64,88,94,1946,32,3,5,12,
14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2002,12,104,0,7,11,
46,48,49,52,54,64,88,94,2004,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,
96,97,98,3,3,2,99,100,2006,12,104,0,7,11,46,48,49,52,54,64,88,94,2008,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,
32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1948,12,103,104,7,11,46,48,49,52,54,64,88,94,1950,32,3,
5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1954,12,103,
104,7,11,46,48,49,52,54,64,88,94,1956,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,
93,1,95,96,97,98,3,3,2,99,100,2010,12,104,0,7,11,46,48,49,52,54,64,88,94,2012,32,3,5,12,14,16,17,18,19,20,21,22,26,28,
29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1553,12,104,0,7,11,46,48,49,52,54,64,88,94,1555,
32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2016,12,
103,104,7,11,46,48,49,52,54,64,88,94,2014,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,
87,93,1,95,96,97,98,3,3,2,99,100,2018,12,104,0,7,11,46,48,49,52,54,64,88,94,2020,32,3,5,12,14,16,17,18,19,20,21,22,26,
28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,21,311,1,52,328,1,104,1443,1,11,1880,1,1,1882,1,7,1888,1,
46,1890,1,95,1025,1,232,1598,1,184,1622,1,189,2511,1,179,2804,1,201,3,2,99,100,322,2,88,94,1886,2,26,43,1610,2,204,
205,1650,2,180,181,316,3,49,54,64,1884,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,
224,226,231,238,3,3,2,99,100,2024,12,103,104,7,11,46,48,49,52,54,64,88,94,2022,32,3,5,12,14,16,17,18,19,20,21,22,26,
28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1958,12,103,104,7,11,46,48,49,52,54,64,88,94,
1960,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,
1962,12,103,104,7,11,46,48,49,52,54,64,88,94,1964,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,
45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2028,12,103,104,7,11,46,48,49,52,54,64,88,94,2026,32,3,5,12,14,16,17,18,19,
20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2030,12,104,0,7,11,46,48,49,52,54,
64,88,94,2032,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,
99,100,2036,12,103,104,7,11,46,48,49,52,54,64,88,94,2034,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,
42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1984,12,104,0,7,11,46,48,49,52,54,64,88,94,1982,32,3,5,12,14,16,17,18,
19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2040,12,103,104,7,11,46,48,49,
52,54,64,88,94,2038,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,
21,311,1,52,328,1,104,2042,1,1,2044,1,7,2046,1,11,2052,1,46,2054,1,47,2056,1,95,1025,1,232,1599,1,184,1631,1,189,2612,
1,179,3,2,99,100,322,2,88,94,2050,2,26,43,1600,2,204,205,2596,2,180,181,316,3,49,54,64,2048,3,12,28,42,324,4,93,96,97,
98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,3,3,2,99,100,1970,12,103,104,7,11,46,48,49,52,54,
64,88,94,1972,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,
99,100,1974,12,103,104,7,11,46,48,49,52,54,64,88,94,1976,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,
42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2058,12,104,0,7,11,46,48,49,52,54,64,88,94,2060,32,3,5,12,14,16,17,18,
19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,21,311,1,52,328,1,104,1443,1,11,1880,1,1,
1882,1,7,1888,1,46,1890,1,95,2062,1,30,1025,1,232,1598,1,184,1622,1,189,1640,1,179,3,2,99,100,322,2,88,94,1886,2,26,
43,1610,2,204,205,1650,2,180,181,316,3,49,54,64,1884,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,
221,222,223,224,226,231,238,3,3,2,99,100,1926,12,104,0,7,11,46,48,49,52,54,64,88,94,1924,32,3,5,12,14,16,17,18,19,20,
21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,21,311,1,52,328,1,104,1952,1,47,2042,1,1,2044,1,7,
2046,1,11,2052,1,46,2056,1,95,1025,1,232,1599,1,184,1631,1,189,2612,1,179,3,2,99,100,322,2,88,94,2050,2,26,43,1600,2,
204,205,2596,2,180,181,316,3,49,54,64,2048,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,
223,224,226,231,238,3,3,2,99,100,1966,12,103,104,7,11,46,48,49,52,54,64,88,94,1968,32,3,5,12,14,16,17,18,19,20,21,22,
26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1840,12,103,104,7,11,46,48,49,52,54,64,88,
94,1842,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,
2040,12,104,0,7,11,46,48,49,52,54,64,88,94,2038,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,
55,73,87,93,1,95,96,97,98,3,3,2,99,100,1553,12,103,104,7,11,46,48,49,52,54,64,88,94,1555,32,3,5,12,14,16,17,18,19,20,
21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2030,12,103,104,7,11,46,48,49,52,54,
64,88,94,2032,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,
99,100,2058,12,103,104,7,11,46,48,49,52,54,64,88,94,2060,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,
42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1780,12,104,0,7,11,46,48,49,52,54,64,88,94,1778,32,3,5,12,14,16,17,18,
19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1986,12,103,104,7,11,46,48,49,
52,54,64,88,94,1988,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,
3,2,99,100,2016,12,104,0,7,11,46,48,49,52,54,64,88,94,2014,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,
41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1994,12,103,104,7,11,46,48,49,52,54,64,88,94,1996,32,3,5,12,14,16,
17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2010,12,103,104,7,11,46,
48,49,52,54,64,88,94,2012,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,
97,98,3,3,2,99,100,2018,12,103,104,7,11,46,48,49,52,54,64,88,94,2020,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,
36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2064,12,104,0,7,11,46,48,49,52,54,64,88,94,2066,32,3,5,12,
14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2070,12,103,104,7,
11,46,48,49,52,54,64,88,94,2068,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,
95,96,97,98,3,3,2,99,100,1864,12,103,104,7,11,46,48,49,52,54,64,88,94,1866,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,
31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1858,12,104,0,7,11,46,48,49,52,54,64,88,94,1856,32,
3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1934,12,104,
0,7,11,46,48,49,52,54,64,88,94,1932,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,
1,95,96,97,98,21,311,1,52,328,1,104,1443,1,11,1880,1,1,1882,1,7,1888,1,46,1890,1,95,1025,1,232,1598,1,184,1622,1,189,
2262,1,179,2714,1,201,3,2,99,100,322,2,88,94,1886,2,26,43,1610,2,204,205,1650,2,180,181,316,3,49,54,64,1884,3,12,28,
42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,3,3,2,99,100,2036,12,104,0,7,11,
46,48,49,52,54,64,88,94,2034,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,
96,97,98,3,3,2,99,100,1978,12,103,104,7,11,46,48,49,52,54,64,88,94,1980,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,
32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2070,12,104,0,7,11,46,48,49,52,54,64,88,94,2068,32,3,5,
12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1868,12,103,104,
7,11,46,48,49,52,54,64,88,94,1870,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,
95,96,97,98,3,3,2,99,100,1938,12,104,0,7,11,46,48,49,52,54,64,88,94,1936,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,
31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1998,12,103,104,7,11,46,48,49,52,54,64,88,94,2000,
32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2006,12,
103,104,7,11,46,48,49,52,54,64,88,94,2008,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,
87,93,1,95,96,97,98,3,3,2,99,100,1794,12,103,104,7,11,46,48,49,52,54,64,88,94,1796,32,3,5,12,14,16,17,18,19,20,21,22,
26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,21,311,1,52,328,1,104,1822,1,1,1824,1,7,1828,1,11,1834,
1,46,1836,1,95,2054,1,8,1025,1,232,1606,1,184,1624,1,189,2611,1,179,3,2,99,100,322,2,88,94,1832,2,26,43,1607,2,204,
205,2597,2,180,181,316,3,49,54,64,1830,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,
224,226,231,238,3,3,2,99,100,1872,12,103,104,7,11,46,48,49,52,54,64,88,94,1874,32,3,5,12,14,16,17,18,19,20,21,22,26,
28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2064,12,103,104,7,11,46,48,49,52,54,64,88,94,
2066,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,21,311,1,52,328,
1,104,1443,1,11,1880,1,1,1882,1,7,1888,1,46,1890,1,95,1025,1,232,1598,1,184,1622,1,189,2469,1,179,2700,1,201,3,2,99,
100,322,2,88,94,1886,2,26,43,1610,2,204,205,1650,2,180,181,316,3,49,54,64,1884,3,12,28,42,324,4,93,96,97,98,1311,14,
192,193,207,216,217,218,219,221,222,223,224,226,231,238,21,311,1,52,328,1,104,1443,1,11,1880,1,1,1882,1,7,1888,1,46,
1890,1,95,1025,1,232,1598,1,184,1622,1,189,2498,1,179,2775,1,201,3,2,99,100,322,2,88,94,1886,2,26,43,1610,2,204,205,
1650,2,180,181,316,3,49,54,64,1884,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,
226,231,238,21,311,1,52,328,1,104,1443,1,11,1880,1,1,1882,1,7,1888,1,46,1890,1,95,1025,1,232,1598,1,184,1622,1,189,
2471,1,179,2709,1,201,3,2,99,100,322,2,88,94,1886,2,26,43,1610,2,204,205,1650,2,180,181,316,3,49,54,64,1884,3,12,28,
42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,3,3,2,99,100,1922,12,104,0,7,11,
46,48,49,52,54,64,88,94,1920,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,
96,97,98,3,3,2,99,100,1990,12,103,104,7,11,46,48,49,52,54,64,88,94,1992,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,
32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1930,12,104,0,7,11,46,48,49,52,54,64,88,94,1928,32,3,5,
12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,1497,12,103,104,
7,11,46,48,49,52,54,64,88,94,1499,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,
95,96,97,98,3,3,2,99,100,2002,12,103,104,7,11,46,48,49,52,54,64,88,94,2004,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,
31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2024,12,104,0,7,11,46,48,49,52,54,64,88,94,2022,32,
3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,1,95,96,97,98,3,3,2,99,100,2028,12,104,
0,7,11,46,48,49,52,54,64,88,94,2026,32,3,5,12,14,16,17,18,19,20,21,22,26,28,29,31,32,36,37,40,41,42,43,45,55,73,87,93,
1,95,96,97,98,21,311,1,52,328,1,104,1443,1,11,1880,1,1,1882,1,7,1888,1,46,1890,1,95,1025,1,232,1598,1,184,1622,1,189,
2483,1,179,2734,1,201,3,2,99,100,322,2,88,94,1886,2,26,43,1610,2,204,205,1650,2,180,181,316,3,49,54,64,1884,3,12,28,
42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,21,311,1,52,328,1,104,1443,1,11,
1880,1,1,1882,1,7,1888,1,46,1890,1,95,1025,1,232,1598,1,184,1622,1,189,2484,1,179,2736,1,201,3,2,99,100,322,2,88,94,
1886,2,26,43,1610,2,204,205,1650,2,180,181,316,3,49,54,64,1884,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,
217,218,219,221,222,223,224,226,231,238,21,311,1,52,328,1,104,1443,1,11,1880,1,1,1882,1,7,1888,1,46,1890,1,95,1025,1,
232,1598,1,184,1622,1,189,2510,1,179,2800,1,201,3,2,99,100,322,2,88,94,1886,2,26,43,1610,2,204,205,1650,2,180,181,316,
3,49,54,64,1884,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,21,311,1,
52,328,1,104,1443,1,11,1880,1,1,1882,1,7,1888,1,46,1890,1,95,2072,1,30,1025,1,232,1598,1,184,1622,1,189,1640,1,179,3,
2,99,100,322,2,88,94,1886,2,26,43,1610,2,204,205,1650,2,180,181,316,3,49,54,64,1884,3,12,28,42,324,4,93,96,97,98,1311,
14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,20,311,1,52,328,1,104,1125,1,1,1127,1,7,1135,1,46,1137,1,
95,2074,1,11,1025,1,232,1489,1,184,1625,1,189,1640,1,179,3,2,99,100,322,2,88,94,1133,2,26,43,1491,2,204,205,1650,2,
180,181,316,3,49,54,64,1131,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,
238,20,311,1,52,328,1,104,1822,1,1,1824,1,7,1828,1,11,1834,1,46,1836,1,95,1025,1,232,1606,1,184,1624,1,189,2611,1,179,
3,2,99,100,322,2,88,94,1832,2,26,43,1607,2,204,205,2597,2,180,181,316,3,49,54,64,1830,3,12,28,42,324,4,93,96,97,98,
1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,20,311,1,52,328,1,104,1443,1,11,1880,1,1,1882,1,7,
1888,1,46,1890,1,95,1025,1,232,1598,1,184,1622,1,189,1640,1,179,3,2,99,100,322,2,88,94,1886,2,26,43,1610,2,204,205,
1650,2,180,181,316,3,49,54,64,1884,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,
226,231,238,20,311,1,52,328,1,104,1704,1,1,1706,1,7,1708,1,11,1714,1,46,1716,1,95,1025,1,232,1584,1,184,1632,1,189,
2088,1,179,3,2,99,100,322,2,88,94,1712,2,26,43,1585,2,204,205,2122,2,180,181,316,3,49,54,64,1710,3,12,28,42,324,4,93,
96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,20,17,1,11,311,1,52,328,1,104,979,1,1,983,1,
7,991,1,46,993,1,95,1025,1,232,1370,1,184,1614,1,179,1616,1,189,3,2,99,100,322,2,88,94,989,2,26,43,1371,2,204,205,
1628,2,180,181,316,3,49,54,64,987,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,
226,231,238,20,311,1,52,328,1,104,2042,1,1,2044,1,7,2046,1,11,2052,1,46,2056,1,95,1025,1,232,1599,1,184,1631,1,189,
2612,1,179,3,2,99,100,322,2,88,94,2050,2,26,43,1600,2,204,205,2596,2,180,181,316,3,49,54,64,2048,3,12,28,42,324,4,93,
96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,19,311,1,52,328,1,104,672,1,7,682,1,46,1443,
1,11,2076,1,1,2084,1,95,1025,1,232,1325,1,184,1624,1,189,3,2,99,100,322,2,88,94,2078,2,8,9,2082,2,26,43,1592,2,204,
205,316,3,49,54,64,2080,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,
19,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2086,1,1,2092,1,95,1025,1,232,1325,1,184,1622,1,189,3,2,99,100,322,2,
88,94,2078,2,9,23,2090,2,26,43,1630,2,204,205,316,3,49,54,64,2088,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,
216,217,218,219,221,222,223,224,226,231,238,17,67,1,52,81,1,104,653,1,7,661,1,46,665,1,95,1317,1,11,2094,1,55,969,1,
232,988,1,189,1135,1,184,3,2,99,100,75,2,88,94,659,2,26,43,65,3,49,54,64,657,3,12,28,42,77,5,93,1,96,97,98,1081,16,
192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,17,715,1,7,723,1,46,727,1,52,731,1,95,733,1,104,1305,
1,11,2094,1,55,980,1,232,1004,1,189,1229,1,184,3,2,99,100,721,2,26,43,729,2,88,94,719,3,12,28,42,725,3,49,54,64,713,5,
93,1,96,97,98,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,17,690,1,7,698,1,46,702,1,52,
706,1,95,708,1,104,1001,1,11,2094,1,55,983,1,232,1019,1,189,1249,1,184,3,2,99,100,696,2,26,43,704,2,88,94,694,3,12,28,
42,700,3,49,54,64,688,5,93,1,96,97,98,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,17,805,
1,7,813,1,46,817,1,52,821,1,95,823,1,104,1265,1,11,2094,1,55,977,1,232,1040,1,189,1200,1,184,3,2,99,100,811,2,26,43,
819,2,88,94,809,3,12,28,42,815,3,49,54,64,803,5,93,1,96,97,98,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,17,783,1,7,791,1,46,795,1,52,799,1,95,801,1,104,1355,1,11,2094,1,55,1034,1,232,1102,1,189,1316,1,184,
3,2,99,100,789,2,26,43,797,2,88,94,787,3,12,28,42,793,3,49,54,64,781,5,93,1,96,97,98,1418,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,17,737,1,7,745,1,46,749,1,52,753,1,95,755,1,104,1347,1,11,2094,1,55,1110,1,
232,1258,1,189,1451,1,184,3,2,99,100,743,2,26,43,751,2,88,94,741,3,12,28,42,747,3,49,54,64,735,5,93,1,96,97,98,1462,
16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,17,759,1,7,769,1,46,773,1,52,777,1,95,779,1,104,
1273,1,11,2094,1,55,1044,1,232,1071,1,189,1390,1,184,3,2,99,100,765,2,26,43,775,2,88,94,763,3,12,28,42,771,3,49,54,64,
757,5,93,1,96,97,98,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,17,311,1,52,328,1,104,672,
1,7,682,1,46,686,1,95,1443,1,11,2094,1,55,1025,1,232,1062,1,189,1325,1,184,3,2,99,100,322,2,88,94,680,2,26,43,316,3,
49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,
21,2098,1,4,2100,1,7,2108,1,39,2110,1,44,2112,1,46,2118,1,51,2120,1,55,2122,1,61,2124,1,62,2126,1,65,1564,1,263,3,2,
99,100,2102,2,11,58,2104,2,13,63,2116,2,49,54,2128,2,66,71,965,2,194,195,1084,2,158,224,2114,3,48,59,60,2106,6,30,67,
68,69,70,72,2096,9,101,2,5,9,10,22,23,56,57,16,783,1,7,791,1,46,795,1,52,799,1,95,801,1,104,1355,1,11,1034,1,232,1096,
1,189,1316,1,184,3,2,99,100,789,2,26,43,797,2,88,94,787,3,12,28,42,793,3,49,54,64,781,5,93,1,96,97,98,1418,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,690,1,7,698,1,46,702,1,52,706,1,95,708,1,104,1001,1,11,983,
1,232,1021,1,189,1249,1,184,3,2,99,100,696,2,26,43,704,2,88,94,694,3,12,28,42,700,3,49,54,64,688,5,93,1,96,97,98,1198,
16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,715,1,7,723,1,46,727,1,52,731,1,95,733,1,104,
1305,1,11,980,1,232,1008,1,189,1229,1,184,3,2,99,100,721,2,26,43,729,2,88,94,719,3,12,28,42,725,3,49,54,64,713,5,93,1,
96,97,98,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,759,1,7,769,1,46,773,1,52,777,1,
95,779,1,104,1273,1,11,1044,1,232,1127,1,189,1390,1,184,3,2,99,100,765,2,26,43,775,2,88,94,763,3,12,28,42,771,3,49,54,
64,757,5,93,1,96,97,98,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,759,1,7,769,1,46,
773,1,52,777,1,95,779,1,104,1273,1,11,1044,1,232,1133,1,189,1390,1,184,3,2,99,100,765,2,26,43,775,2,88,94,763,3,12,28,
42,771,3,49,54,64,757,5,93,1,96,97,98,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,759,
1,7,769,1,46,773,1,52,777,1,95,779,1,104,1273,1,11,1044,1,232,1071,1,189,1390,1,184,3,2,99,100,765,2,26,43,775,2,88,
94,763,3,12,28,42,771,3,49,54,64,757,5,93,1,96,97,98,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,
231,238,16,759,1,7,769,1,46,773,1,52,777,1,95,779,1,104,1273,1,11,1044,1,232,1101,1,189,1390,1,184,3,2,99,100,765,2,
26,43,775,2,88,94,763,3,12,28,42,771,3,49,54,64,757,5,93,1,96,97,98,1389,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,16,759,1,7,769,1,46,773,1,52,777,1,95,779,1,104,1273,1,11,1044,1,232,1055,1,189,1390,1,184,3,
2,99,100,765,2,26,43,775,2,88,94,763,3,12,28,42,771,3,49,54,64,757,5,93,1,96,97,98,1389,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,16,759,1,7,769,1,46,773,1,52,777,1,95,779,1,104,1273,1,11,1044,1,232,1088,1,
189,1390,1,184,3,2,99,100,765,2,26,43,775,2,88,94,763,3,12,28,42,771,3,49,54,64,757,5,93,1,96,97,98,1389,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,759,1,7,769,1,46,773,1,52,777,1,95,779,1,104,1273,1,11,
1044,1,232,1090,1,189,1390,1,184,3,2,99,100,765,2,26,43,775,2,88,94,763,3,12,28,42,771,3,49,54,64,757,5,93,1,96,97,98,
1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,759,1,7,769,1,46,773,1,52,777,1,95,779,1,
104,1273,1,11,1044,1,232,1125,1,189,1390,1,184,3,2,99,100,765,2,26,43,775,2,88,94,763,3,12,28,42,771,3,49,54,64,757,5,
93,1,96,97,98,1389,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,311,1,52,328,1,104,672,1,7,
682,1,46,686,1,95,1443,1,11,1025,1,232,1060,1,189,1325,1,184,3,2,99,100,322,2,88,94,680,2,26,43,316,3,49,54,64,678,3,
12,28,42,324,5,93,1,96,97,98,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,690,1,7,698,1,
46,702,1,52,706,1,95,708,1,104,1001,1,11,983,1,232,1022,1,189,1249,1,184,3,2,99,100,696,2,26,43,704,2,88,94,694,3,12,
28,42,700,3,49,54,64,688,5,93,1,96,97,98,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,
783,1,7,791,1,46,795,1,52,799,1,95,801,1,104,1355,1,11,1034,1,232,1104,1,189,1316,1,184,3,2,99,100,789,2,26,43,797,2,
88,94,787,3,12,28,42,793,3,49,54,64,781,5,93,1,96,97,98,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,16,783,1,7,791,1,46,795,1,52,799,1,95,801,1,104,1355,1,11,1034,1,232,1105,1,189,1316,1,184,3,2,99,100,789,
2,26,43,797,2,88,94,787,3,12,28,42,793,3,49,54,64,781,5,93,1,96,97,98,1418,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,16,690,1,7,698,1,46,702,1,52,706,1,95,708,1,104,1001,1,11,983,1,232,1023,1,189,1249,1,184,3,2,
99,100,696,2,26,43,704,2,88,94,694,3,12,28,42,700,3,49,54,64,688,5,93,1,96,97,98,1198,16,192,193,204,205,207,216,217,
218,219,221,222,223,224,226,231,238,16,783,1,7,791,1,46,795,1,52,799,1,95,801,1,104,1355,1,11,1034,1,232,1106,1,189,
1316,1,184,3,2,99,100,789,2,26,43,797,2,88,94,787,3,12,28,42,793,3,49,54,64,781,5,93,1,96,97,98,1418,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,16,690,1,7,698,1,46,702,1,52,706,1,95,708,1,104,1001,1,11,983,1,
232,1024,1,189,1249,1,184,3,2,99,100,696,2,26,43,704,2,88,94,694,3,12,28,42,700,3,49,54,64,688,5,93,1,96,97,98,1198,
16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,
2130,1,1,2136,1,95,1025,1,232,1325,1,184,1622,1,189,3,2,99,100,322,2,88,94,2134,2,26,43,1605,2,204,205,316,3,49,54,64,
2132,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,
104,672,1,7,682,1,46,1443,1,11,2138,1,1,2144,1,95,1025,1,232,1325,1,184,1631,1,189,3,2,99,100,322,2,88,94,2142,2,26,
43,1268,2,204,205,316,3,49,54,64,2140,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,
224,226,231,238,16,783,1,7,791,1,46,795,1,52,799,1,95,801,1,104,1355,1,11,1034,1,232,1107,1,189,1316,1,184,3,2,99,100,
789,2,26,43,797,2,88,94,787,3,12,28,42,793,3,49,54,64,781,5,93,1,96,97,98,1418,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,16,737,1,7,745,1,46,749,1,52,753,1,95,755,1,104,1347,1,11,1110,1,232,1251,1,189,1451,1,
184,3,2,99,100,743,2,26,43,751,2,88,94,741,3,12,28,42,747,3,49,54,64,735,5,93,1,96,97,98,1462,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,16,311,1,52,328,1,104,672,1,7,682,1,46,686,1,95,1443,1,11,1025,1,232,1061,
1,189,1325,1,184,3,2,99,100,322,2,88,94,680,2,26,43,316,3,49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,1311,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,805,1,7,813,1,46,817,1,52,821,1,95,823,1,104,1265,1,11,977,
1,232,1038,1,189,1200,1,184,3,2,99,100,811,2,26,43,819,2,88,94,809,3,12,28,42,815,3,49,54,64,803,5,93,1,96,97,98,1226,
16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,805,1,7,813,1,46,817,1,52,821,1,95,823,1,104,
1265,1,11,977,1,232,1039,1,189,1200,1,184,3,2,99,100,811,2,26,43,819,2,88,94,809,3,12,28,42,815,3,49,54,64,803,5,93,1,
96,97,98,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,
46,1443,1,11,2146,1,1,2152,1,95,1025,1,232,1325,1,184,1622,1,189,3,2,99,100,322,2,88,94,2150,2,26,43,1402,2,204,205,
316,3,49,54,64,2148,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,16,
805,1,7,813,1,46,817,1,52,821,1,95,823,1,104,1265,1,11,977,1,232,1040,1,189,1200,1,184,3,2,99,100,811,2,26,43,819,2,
88,94,809,3,12,28,42,815,3,49,54,64,803,5,93,1,96,97,98,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,16,759,1,7,769,1,46,773,1,52,777,1,95,779,1,104,1273,1,11,1044,1,232,1138,1,189,1390,1,184,3,2,99,100,765,
2,26,43,775,2,88,94,763,3,12,28,42,771,3,49,54,64,757,5,93,1,96,97,98,1389,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2154,1,1,2160,1,95,1025,1,232,1325,1,184,
1627,1,189,3,2,99,100,322,2,88,94,2158,2,26,43,1368,2,204,205,316,3,49,54,64,2156,3,12,28,42,324,4,93,96,97,98,1311,
14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,16,311,1,52,328,1,104,672,1,7,682,1,46,686,1,95,1443,1,11,
1025,1,232,1069,1,189,1325,1,184,3,2,99,100,322,2,88,94,680,2,26,43,316,3,49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,
1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,805,1,7,813,1,46,817,1,52,821,1,95,823,1,
104,1265,1,11,977,1,232,1041,1,189,1200,1,184,3,2,99,100,811,2,26,43,819,2,88,94,809,3,12,28,42,815,3,49,54,64,803,5,
93,1,96,97,98,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,67,1,52,81,1,104,653,1,7,661,
1,46,665,1,95,1317,1,11,969,1,232,989,1,189,1135,1,184,3,2,99,100,75,2,88,94,659,2,26,43,65,3,49,54,64,657,3,12,28,42,
77,5,93,1,96,97,98,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,715,1,7,723,1,46,727,1,
52,731,1,95,733,1,104,1305,1,11,980,1,232,998,1,189,1229,1,184,3,2,99,100,721,2,26,43,729,2,88,94,719,3,12,28,42,725,
3,49,54,64,713,5,93,1,96,97,98,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,311,1,52,
328,1,104,672,1,7,682,1,46,686,1,95,1443,1,11,1025,1,232,1062,1,189,1325,1,184,3,2,99,100,322,2,88,94,680,2,26,43,316,
3,49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,
16,311,1,52,328,1,104,672,1,7,682,1,46,686,1,95,1443,1,11,1025,1,232,1063,1,189,1325,1,184,3,2,99,100,322,2,88,94,680,
2,26,43,316,3,49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,16,715,1,7,723,1,46,727,1,52,731,1,95,733,1,104,1305,1,11,980,1,232,1002,1,189,1229,1,184,3,2,99,100,721,
2,26,43,729,2,88,94,719,3,12,28,42,725,3,49,54,64,713,5,93,1,96,97,98,1152,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,16,805,1,7,813,1,46,817,1,52,821,1,95,823,1,104,1265,1,11,977,1,232,1042,1,189,1200,1,184,3,2,
99,100,811,2,26,43,819,2,88,94,809,3,12,28,42,815,3,49,54,64,803,5,93,1,96,97,98,1226,16,192,193,204,205,207,216,217,
218,219,221,222,223,224,226,231,238,16,67,1,52,81,1,104,653,1,7,661,1,46,665,1,95,1317,1,11,969,1,232,990,1,189,1135,
1,184,3,2,99,100,75,2,88,94,659,2,26,43,65,3,49,54,64,657,3,12,28,42,77,5,93,1,96,97,98,1081,16,192,193,204,205,207,
216,217,218,219,221,222,223,224,226,231,238,16,67,1,52,81,1,104,653,1,7,661,1,46,665,1,95,1317,1,11,969,1,232,991,1,
189,1135,1,184,3,2,99,100,75,2,88,94,659,2,26,43,65,3,49,54,64,657,3,12,28,42,77,5,93,1,96,97,98,1081,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2162,1,1,2168,1,
95,1025,1,232,1325,1,184,1632,1,189,3,2,99,100,322,2,88,94,2166,2,26,43,1269,2,204,205,316,3,49,54,64,2164,3,12,28,42,
324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,16,715,1,7,723,1,46,727,1,52,731,1,
95,733,1,104,1305,1,11,980,1,232,1003,1,189,1229,1,184,3,2,99,100,721,2,26,43,729,2,88,94,719,3,12,28,42,725,3,49,54,
64,713,5,93,1,96,97,98,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,
672,1,7,682,1,46,1443,1,11,2170,1,1,2176,1,95,1025,1,232,1325,1,184,1616,1,189,3,2,99,100,322,2,88,94,2174,2,26,43,
639,2,204,205,316,3,49,54,64,2172,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,
226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2178,1,1,2184,1,95,1025,1,232,1325,1,184,1623,1,189,3,2,
99,100,322,2,88,94,2182,2,26,43,1085,2,204,205,316,3,49,54,64,2180,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,
216,217,218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2184,1,95,2186,1,1,1025,
1,232,1325,1,184,1623,1,189,3,2,99,100,322,2,88,94,2182,2,26,43,1085,2,204,205,316,3,49,54,64,2180,3,12,28,42,324,4,
93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,
1443,1,11,2188,1,1,2194,1,95,1025,1,232,1325,1,184,1625,1,189,3,2,99,100,322,2,88,94,2192,2,26,43,1480,2,204,205,316,
3,49,54,64,2190,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,16,311,1,
52,328,1,104,672,1,7,682,1,46,686,1,95,1443,1,11,1025,1,232,1070,1,189,1325,1,184,3,2,99,100,322,2,88,94,680,2,26,43,
316,3,49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,16,311,1,52,328,1,104,672,1,7,682,1,46,686,1,95,1443,1,11,1025,1,232,1052,1,189,1325,1,184,3,2,99,100,322,2,88,94,
680,2,26,43,316,3,49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,1311,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,16,67,1,52,81,1,104,653,1,7,661,1,46,665,1,95,1317,1,11,969,1,232,987,1,189,1135,1,184,3,2,99,100,75,
2,88,94,659,2,26,43,65,3,49,54,64,657,3,12,28,42,77,5,93,1,96,97,98,1081,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,16,805,1,7,813,1,46,817,1,52,821,1,95,823,1,104,1265,1,11,977,1,232,1043,1,189,1200,1,184,3,2,
99,100,811,2,26,43,819,2,88,94,809,3,12,28,42,815,3,49,54,64,803,5,93,1,96,97,98,1226,16,192,193,204,205,207,216,217,
218,219,221,222,223,224,226,231,238,16,311,1,52,328,1,104,672,1,7,682,1,46,686,1,95,1443,1,11,1025,1,232,1072,1,189,
1325,1,184,3,2,99,100,322,2,88,94,680,2,26,43,316,3,49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,1311,16,192,193,204,
205,207,216,217,218,219,221,222,223,224,226,231,238,16,311,1,52,328,1,104,672,1,7,682,1,46,686,1,95,1443,1,11,1025,1,
232,1064,1,189,1325,1,184,3,2,99,100,322,2,88,94,680,2,26,43,316,3,49,54,64,678,3,12,28,42,324,5,93,1,96,97,98,1311,
16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,715,1,7,723,1,46,727,1,52,731,1,95,733,1,104,
1305,1,11,980,1,232,1007,1,189,1229,1,184,3,2,99,100,721,2,26,43,729,2,88,94,719,3,12,28,42,725,3,49,54,64,713,5,93,1,
96,97,98,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,715,1,7,723,1,46,727,1,52,731,1,
95,733,1,104,1305,1,11,980,1,232,1009,1,189,1229,1,184,3,2,99,100,721,2,26,43,729,2,88,94,719,3,12,28,42,725,3,49,54,
64,713,5,93,1,96,97,98,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,715,1,7,723,1,46,
727,1,52,731,1,95,733,1,104,1305,1,11,980,1,232,1005,1,189,1229,1,184,3,2,99,100,721,2,26,43,729,2,88,94,719,3,12,28,
42,725,3,49,54,64,713,5,93,1,96,97,98,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,18,311,
1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2196,1,1,2202,1,95,1025,1,232,1325,1,184,1624,1,189,3,2,99,100,322,2,88,94,
2200,2,26,43,1594,2,204,205,316,3,49,54,64,2198,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,
222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2144,1,95,2204,1,1,1025,1,232,1325,1,184,
1629,1,189,3,2,99,100,322,2,88,94,2208,2,26,43,1435,2,204,205,316,3,49,54,64,2206,3,12,28,42,324,4,93,96,97,98,1311,
14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,21,2110,1,44,2120,1,55,2210,1,4,2212,1,7,2220,1,39,2222,1,
46,2228,1,51,2230,1,61,2232,1,62,2234,1,65,1576,1,263,3,2,99,100,2214,2,11,58,2216,2,13,63,2226,2,49,54,2236,2,66,71,
954,2,194,195,1205,2,158,224,2224,3,48,59,60,2218,6,30,67,68,69,70,72,2096,8,9,10,22,23,53,56,57,92,21,2110,1,10,2120,
1,55,2238,1,4,2240,1,7,2248,1,39,2250,1,46,2256,1,51,2258,1,61,2260,1,62,2262,1,65,1569,1,263,3,2,99,100,2242,2,11,58,
2244,2,13,63,2254,2,49,54,2264,2,66,71,897,2,194,195,1250,2,158,224,2252,3,48,59,60,2246,6,30,67,68,69,70,72,2096,8,9,
22,23,28,29,47,56,57,16,67,1,52,81,1,104,653,1,7,661,1,46,665,1,95,1317,1,11,969,1,232,974,1,189,1135,1,184,3,2,99,
100,75,2,88,94,659,2,26,43,65,3,49,54,64,657,3,12,28,42,77,5,93,1,96,97,98,1081,16,192,193,204,205,207,216,217,218,
219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2168,1,95,2266,1,1,1025,1,232,1325,1,
184,1626,1,189,3,2,99,100,322,2,88,94,2270,2,26,43,1248,2,204,205,316,3,49,54,64,2268,3,12,28,42,324,4,93,96,97,98,
1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,16,67,1,52,81,1,104,653,1,7,661,1,46,665,1,95,1317,1,
11,969,1,232,975,1,189,1135,1,184,3,2,99,100,75,2,88,94,659,2,26,43,65,3,49,54,64,657,3,12,28,42,77,5,93,1,96,97,98,
1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,715,1,7,723,1,46,727,1,52,731,1,95,733,1,
104,1305,1,11,980,1,232,1004,1,189,1229,1,184,3,2,99,100,721,2,26,43,729,2,88,94,719,3,12,28,42,725,3,49,54,64,713,5,
93,1,96,97,98,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,805,1,7,813,1,46,817,1,52,
821,1,95,823,1,104,1265,1,11,977,1,232,1010,1,189,1200,1,184,3,2,99,100,811,2,26,43,819,2,88,94,809,3,12,28,42,815,3,
49,54,64,803,5,93,1,96,97,98,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,715,1,7,723,1,
46,727,1,52,731,1,95,733,1,104,1305,1,11,980,1,232,1006,1,189,1229,1,184,3,2,99,100,721,2,26,43,729,2,88,94,719,3,12,
28,42,725,3,49,54,64,713,5,93,1,96,97,98,1152,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,
805,1,7,813,1,46,817,1,52,821,1,95,823,1,104,1265,1,11,977,1,232,1045,1,189,1200,1,184,3,2,99,100,811,2,26,43,819,2,
88,94,809,3,12,28,42,815,3,49,54,64,803,5,93,1,96,97,98,1226,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,16,805,1,7,813,1,46,817,1,52,821,1,95,823,1,104,1265,1,11,977,1,232,1017,1,189,1200,1,184,3,2,99,100,811,
2,26,43,819,2,88,94,809,3,12,28,42,815,3,49,54,64,803,5,93,1,96,97,98,1226,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,16,690,1,7,698,1,46,702,1,52,706,1,95,708,1,104,1001,1,11,983,1,232,1048,1,189,1249,1,184,3,2,
99,100,696,2,26,43,704,2,88,94,694,3,12,28,42,700,3,49,54,64,688,5,93,1,96,97,98,1198,16,192,193,204,205,207,216,217,
218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2160,1,95,2272,1,1,1025,1,232,
1325,1,184,1624,1,189,3,2,99,100,322,2,88,94,2276,2,26,43,1374,2,204,205,316,3,49,54,64,2274,3,12,28,42,324,4,93,96,
97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,16,690,1,7,698,1,46,702,1,52,706,1,95,708,1,104,
1001,1,11,983,1,232,1018,1,189,1249,1,184,3,2,99,100,696,2,26,43,704,2,88,94,694,3,12,28,42,700,3,49,54,64,688,5,93,1,
96,97,98,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,690,1,7,698,1,46,702,1,52,706,1,
95,708,1,104,1001,1,11,983,1,232,1013,1,189,1249,1,184,3,2,99,100,696,2,26,43,704,2,88,94,694,3,12,28,42,700,3,49,54,
64,688,5,93,1,96,97,98,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,783,1,7,791,1,46,
795,1,52,799,1,95,801,1,104,1355,1,11,1034,1,232,1100,1,189,1316,1,184,3,2,99,100,789,2,26,43,797,2,88,94,787,3,12,28,
42,793,3,49,54,64,781,5,93,1,96,97,98,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,783,
1,7,791,1,46,795,1,52,799,1,95,801,1,104,1355,1,11,1034,1,232,1148,1,189,1316,1,184,3,2,99,100,789,2,26,43,797,2,88,
94,787,3,12,28,42,793,3,49,54,64,781,5,93,1,96,97,98,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,
231,238,16,737,1,7,745,1,46,749,1,52,753,1,95,755,1,104,1347,1,11,1110,1,232,1256,1,189,1451,1,184,3,2,99,100,743,2,
26,43,751,2,88,94,741,3,12,28,42,747,3,49,54,64,735,5,93,1,96,97,98,1462,16,192,193,204,205,207,216,217,218,219,221,
222,223,224,226,231,238,16,737,1,7,745,1,46,749,1,52,753,1,95,755,1,104,1347,1,11,1110,1,232,1257,1,189,1451,1,184,3,
2,99,100,743,2,26,43,751,2,88,94,741,3,12,28,42,747,3,49,54,64,735,5,93,1,96,97,98,1462,16,192,193,204,205,207,216,
217,218,219,221,222,223,224,226,231,238,16,737,1,7,745,1,46,749,1,52,753,1,95,755,1,104,1347,1,11,1110,1,232,1258,1,
189,1451,1,184,3,2,99,100,743,2,26,43,751,2,88,94,741,3,12,28,42,747,3,49,54,64,735,5,93,1,96,97,98,1462,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,737,1,7,745,1,46,749,1,52,753,1,95,755,1,104,1347,1,11,
1110,1,232,1259,1,189,1451,1,184,3,2,99,100,743,2,26,43,751,2,88,94,741,3,12,28,42,747,3,49,54,64,735,5,93,1,96,97,98,
1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,
11,2152,1,95,2278,1,1,1025,1,232,1325,1,184,1622,1,189,3,2,99,100,322,2,88,94,2150,2,26,43,1402,2,204,205,316,3,49,54,
64,2148,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,16,737,1,7,745,1,
46,749,1,52,753,1,95,755,1,104,1347,1,11,1110,1,232,1260,1,189,1451,1,184,3,2,99,100,743,2,26,43,751,2,88,94,741,3,12,
28,42,747,3,49,54,64,735,5,93,1,96,97,98,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,
737,1,7,745,1,46,749,1,52,753,1,95,755,1,104,1347,1,11,1110,1,232,1261,1,189,1451,1,184,3,2,99,100,743,2,26,43,751,2,
88,94,741,3,12,28,42,747,3,49,54,64,735,5,93,1,96,97,98,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,
226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2160,1,95,2280,1,1,1025,1,232,1325,1,184,1627,1,189,3,2,
99,100,322,2,88,94,2158,2,26,43,1368,2,204,205,316,3,49,54,64,2156,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,
216,217,218,219,221,222,223,224,226,231,238,16,737,1,7,745,1,46,749,1,52,753,1,95,755,1,104,1347,1,11,1110,1,232,1262,
1,189,1451,1,184,3,2,99,100,743,2,26,43,751,2,88,94,741,3,12,28,42,747,3,49,54,64,735,5,93,1,96,97,98,1462,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2176,1,95,
2282,1,1,1025,1,232,1325,1,184,1616,1,189,3,2,99,100,322,2,88,94,2174,2,26,43,639,2,204,205,316,3,49,54,64,2172,3,12,
28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,16,737,1,7,745,1,46,749,1,52,
753,1,95,755,1,104,1347,1,11,1110,1,232,1263,1,189,1451,1,184,3,2,99,100,743,2,26,43,751,2,88,94,741,3,12,28,42,747,3,
49,54,64,735,5,93,1,96,97,98,1462,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,690,1,7,698,1,
46,702,1,52,706,1,95,708,1,104,1001,1,11,983,1,232,1019,1,189,1249,1,184,3,2,99,100,696,2,26,43,704,2,88,94,694,3,12,
28,42,700,3,49,54,64,688,5,93,1,96,97,98,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,16,
67,1,52,81,1,104,653,1,7,661,1,46,665,1,95,1317,1,11,969,1,232,973,1,189,1135,1,184,3,2,99,100,75,2,88,94,659,2,26,43,
65,3,49,54,64,657,3,12,28,42,77,5,93,1,96,97,98,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,
238,16,690,1,7,698,1,46,702,1,52,706,1,95,708,1,104,1001,1,11,983,1,232,993,1,189,1249,1,184,3,2,99,100,696,2,26,43,
704,2,88,94,694,3,12,28,42,700,3,49,54,64,688,5,93,1,96,97,98,1198,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,16,783,1,7,791,1,46,795,1,52,799,1,95,801,1,104,1355,1,11,1034,1,232,1102,1,189,1316,1,184,3,2,99,100,
789,2,26,43,797,2,88,94,787,3,12,28,42,793,3,49,54,64,781,5,93,1,96,97,98,1418,16,192,193,204,205,207,216,217,218,219,
221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2168,1,95,2266,1,1,1025,1,232,1325,1,184,
1632,1,189,3,2,99,100,322,2,88,94,2270,2,26,43,1248,2,204,205,316,3,49,54,64,2268,3,12,28,42,324,4,93,96,97,98,1311,
14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2154,1,1,
2160,1,95,1025,1,232,1325,1,184,1624,1,189,3,2,99,100,322,2,88,94,2158,2,26,43,1368,2,204,205,316,3,49,54,64,2156,3,
12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,238,18,311,1,52,328,1,104,672,
1,7,682,1,46,1443,1,11,2144,1,95,2284,1,1,1025,1,232,1325,1,184,1631,1,189,3,2,99,100,322,2,88,94,2208,2,26,43,1435,2,
204,205,316,3,49,54,64,2206,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,207,216,217,218,219,221,222,223,224,226,231,
238,16,783,1,7,791,1,46,795,1,52,799,1,95,801,1,104,1355,1,11,1034,1,232,1103,1,189,1316,1,184,3,2,99,100,789,2,26,43,
797,2,88,94,787,3,12,28,42,793,3,49,54,64,781,5,93,1,96,97,98,1418,16,192,193,204,205,207,216,217,218,219,221,222,223,
224,226,231,238,18,311,1,52,328,1,104,672,1,7,682,1,46,1443,1,11,2144,1,95,2284,1,1,1025,1,232,1325,1,184,1629,1,189,
3,2,99,100,322,2,88,94,2208,2,26,43,1435,2,204,205,316,3,49,54,64,2206,3,12,28,42,324,4,93,96,97,98,1311,14,192,193,
207,216,217,218,219,221,222,223,224,226,231,238,16,67,1,52,81,1,104,653,1,7,661,1,46,665,1,95,1317,1,11,969,1,232,986,
1,189,1135,1,184,3,2,99,100,75,2,88,94,659,2,26,43,65,3,49,54,64,657,3,12,28,42,77,5,93,1,96,97,98,1081,16,192,193,
204,205,207,216,217,218,219,221,222,223,224,226,231,238,21,2110,1,10,2120,1,55,2286,1,4,2288,1,7,2296,1,39,2298,1,46,
2304,1,51,2306,1,61,2308,1,62,2310,1,65,1574,1,263,3,2,99,100,2290,2,11,58,2292,2,13,63,2302,2,49,54,2312,2,66,71,932,
2,194,195,1171,2,158,224,2300,3,48,59,60,2294,6,30,67,68,69,70,72,2096,8,9,22,23,28,29,53,56,57,16,67,1,52,81,1,104,
653,1,7,661,1,46,665,1,95,1317,1,11,969,1,232,988,1,189,1135,1,184,3,2,99,100,75,2,88,94,659,2,26,43,65,3,49,54,64,
657,3,12,28,42,77,5,93,1,96,97,98,1081,16,192,193,204,205,207,216,217,218,219,221,222,223,224,226,231,238,5,2318,1,
104,3,2,99,100,966,2,232,269,2316,5,11,44,58,66,71,2314,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,21,2110,1,44,2120,1,55,2321,1,4,2323,1,7,2331,1,39,2333,1,46,2339,1,51,2341,1,61,2343,1,
62,2345,1,65,1573,1,263,3,2,99,100,2325,2,11,58,2327,2,13,63,2337,2,49,54,2347,2,66,71,957,2,194,195,1315,2,158,224,
2335,3,48,59,60,2329,6,30,67,68,69,70,72,2096,7,8,9,10,22,23,56,57,20,2100,1,7,2108,1,39,2118,1,51,2120,1,55,2122,1,
61,2124,1,62,2126,1,65,2349,1,4,2351,1,46,1564,1,263,3,2,99,100,2102,2,11,58,2104,2,13,63,2116,2,49,54,2128,2,66,71,
965,2,194,195,1084,2,158,224,2114,3,48,59,60,2106,6,30,67,68,69,70,72,2096,8,101,2,9,10,22,23,56,57,5,81,1,104,3,2,99,
100,970,2,232,269,1570,5,11,44,58,66,71,1565,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,
63,65,67,68,69,70,72,5,81,1,104,3,2,99,100,966,2,232,269,2355,5,11,44,58,66,71,2353,31,101,2,4,5,7,9,10,13,22,23,30,
39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,21,2110,1,44,2120,1,55,2357,1,4,2359,1,7,2367,1,39,2369,1,
46,2375,1,51,2377,1,61,2379,1,62,2381,1,65,1572,1,263,3,2,99,100,2361,2,11,58,2363,2,13,63,2373,2,49,54,2383,2,66,71,
904,2,194,195,1397,2,158,224,2371,3,48,59,60,2365,6,30,67,68,69,70,72,2096,7,9,10,22,23,25,56,57,21,2110,1,10,2120,1,
55,2385,1,4,2387,1,7,2395,1,39,2397,1,46,2403,1,51,2405,1,61,2407,1,62,2409,1,65,1589,1,263,3,2,99,100,2389,2,11,58,
2391,2,13,63,2401,2,49,54,2411,2,66,71,876,2,194,195,1409,2,158,224,2399,3,48,59,60,2393,6,30,67,68,69,70,72,2096,7,8,
9,22,28,29,56,57,8,2098,1,4,2100,1,7,2108,1,39,2112,1,46,3,2,99,100,1084,2,158,224,2415,5,11,44,58,66,71,2413,27,101,
2,5,9,10,13,22,23,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,12,2098,1,4,2100,1,7,2108,1,39,2112,1,46,3,
2,99,100,2102,2,11,58,2104,2,13,63,2116,2,49,54,1084,2,158,224,2114,3,48,59,60,2415,3,44,66,71,2413,20,101,2,5,9,10,
22,23,30,51,55,56,57,61,62,65,67,68,69,70,72,8,2098,1,4,2100,1,7,2108,1,39,2112,1,46,3,2,99,100,1084,2,158,224,2419,5,
11,44,58,66,71,2417,27,101,2,5,9,10,13,22,23,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,2098,1,4,2100,
1,7,2108,1,39,2112,1,46,3,2,99,100,1084,2,158,224,2423,5,11,44,58,66,71,2421,27,101,2,5,9,10,13,22,23,30,48,49,51,54,
55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,823,1,104,3,2,99,100,978,2,232,269,1570,5,10,11,58,66,71,1565,30,4,7,9,13,
22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,823,1,104,3,2,99,100,979,2,232,269,
2355,5,10,11,58,66,71,2353,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,
5,2425,1,104,3,2,99,100,979,2,232,269,2316,5,10,11,58,66,71,2314,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,
56,57,59,60,61,62,63,65,67,68,69,70,72,5,733,1,104,3,2,99,100,981,2,232,269,1570,5,10,11,58,66,71,1565,30,4,7,9,13,22,
23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,733,1,104,3,2,99,100,982,2,232,269,2355,
5,10,11,58,66,71,2353,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,
2428,1,104,3,2,99,100,982,2,232,269,2316,5,10,11,58,66,71,2314,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,5,708,1,104,3,2,99,100,984,2,232,269,1570,5,11,44,58,66,71,1565,30,4,7,9,10,13,22,
23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,5,708,1,104,3,2,99,100,985,2,232,269,2355,5,
11,44,58,66,71,2353,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,5,2431,
1,104,3,2,99,100,985,2,232,269,2316,5,11,44,58,66,71,2314,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,
61,62,63,65,67,68,69,70,72,92,8,2098,1,4,2100,1,7,2108,1,39,2112,1,46,3,2,99,100,1084,2,158,224,2415,5,11,44,58,66,71,
2413,27,101,2,5,9,10,13,22,23,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,11,2098,1,4,2100,1,7,2108,1,39,
2112,1,46,3,2,99,100,2102,2,11,58,2116,2,49,54,1084,2,158,224,2114,3,48,59,60,2415,3,44,66,71,2413,22,101,2,5,9,10,13,
22,23,30,51,55,56,57,61,62,63,65,67,68,69,70,72,15,2098,1,4,2100,1,7,2108,1,39,2112,1,46,2118,1,51,2122,1,61,2124,1,
62,3,2,99,100,2102,2,11,58,2104,2,13,63,2116,2,49,54,1084,2,158,224,2114,3,48,59,60,2436,3,44,66,71,2434,17,101,2,5,9,
10,22,23,30,55,56,57,65,67,68,69,70,72,10,2098,1,4,2100,1,7,2108,1,39,2112,1,46,3,2,99,100,2102,2,11,58,1084,2,158,
224,2114,3,48,59,60,2415,3,44,66,71,2413,24,101,2,5,9,10,13,22,23,30,49,51,54,55,56,57,61,62,63,65,67,68,69,70,72,14,
2098,1,4,2100,1,7,2108,1,39,2112,1,46,2122,1,61,2124,1,62,3,2,99,100,2102,2,11,58,2104,2,13,63,2116,2,49,54,1084,2,
158,224,2114,3,48,59,60,2415,3,44,66,71,2413,18,101,2,5,9,10,22,23,30,51,55,56,57,65,67,68,69,70,72,13,2098,1,4,2100,
1,7,2108,1,39,2112,1,46,2124,1,62,3,2,99,100,2102,2,11,58,2104,2,13,63,2116,2,49,54,1084,2,158,224,2114,3,48,59,60,
2415,3,44,66,71,2413,19,101,2,5,9,10,22,23,30,51,55,56,57,61,65,67,68,69,70,72,20,2120,1,55,2438,1,4,2440,1,7,2448,1,
39,2450,1,46,2456,1,51,2458,1,61,2460,1,62,2462,1,65,1578,1,263,3,2,99,100,2442,2,11,58,2444,2,13,63,2454,2,49,54,
2464,2,66,71,945,2,194,195,1440,2,158,224,2452,3,48,59,60,2446,6,30,67,68,69,70,72,2096,7,9,10,22,23,47,56,57,8,2210,
1,4,2212,1,7,2220,1,39,2222,1,46,3,2,99,100,1205,2,158,224,2415,5,11,44,58,66,71,2413,26,9,10,13,22,23,30,48,49,51,53,
54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,5,328,1,104,3,2,99,100,995,2,232,269,2355,5,11,44,58,66,71,2353,29,4,
7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,2466,1,104,3,2,99,100,995,2,232,
269,2316,5,11,44,58,66,71,2314,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,
6,292,1,15,2469,1,46,2076,1,156,3,2,99,100,279,6,10,11,23,58,66,71,277,28,4,7,9,13,22,28,29,30,39,47,48,49,51,54,55,
56,57,59,60,61,62,63,65,67,68,69,70,72,6,1572,1,15,2469,1,46,2090,1,156,3,2,99,100,1570,6,10,11,23,58,66,71,1565,28,4,
7,9,13,22,28,29,30,39,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,2286,1,4,2288,1,7,2296,1,39,2298,1,
46,3,2,99,100,1171,2,158,224,2419,5,10,11,58,66,71,2417,26,9,13,22,23,28,29,30,48,49,51,53,54,55,56,57,59,60,61,62,63,
65,67,68,69,70,72,8,2286,1,4,2288,1,7,2296,1,39,2298,1,46,3,2,99,100,1171,2,158,224,2423,5,10,11,58,66,71,2421,26,9,
13,22,23,28,29,30,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,6,11,23,44,58,66,
71,277,30,101,2,4,5,7,9,10,13,22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2473,5,
11,44,58,66,71,2471,32,101,104,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,
2286,1,4,2288,1,7,2296,1,39,2298,1,46,3,2,99,100,1171,2,158,224,2415,5,10,11,58,66,71,2413,26,9,13,22,23,28,29,30,48,
49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,11,2286,1,4,2288,1,7,2296,1,39,2298,1,46,3,2,99,100,2290,2,11,
58,2302,2,49,54,1171,2,158,224,2300,3,48,59,60,2415,3,10,66,71,2413,21,9,13,22,23,28,29,30,51,53,55,56,57,61,62,63,65,
67,68,69,70,72,15,2286,1,4,2288,1,7,2296,1,39,2298,1,46,2304,1,51,2306,1,61,2308,1,62,3,2,99,100,2290,2,11,58,2292,2,
13,63,2302,2,49,54,1171,2,158,224,2300,3,48,59,60,2436,3,10,66,71,2434,16,9,22,23,28,29,30,53,55,56,57,65,67,68,69,70,
72,8,2286,1,4,2288,1,7,2296,1,39,2298,1,46,3,2,99,100,1171,2,158,224,2415,5,10,11,58,66,71,2413,26,9,13,22,23,28,29,
30,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,10,2286,1,4,2288,1,7,2296,1,39,2298,1,46,3,2,99,100,2290,
2,11,58,1171,2,158,224,2300,3,48,59,60,2415,3,10,66,71,2413,23,9,13,22,23,28,29,30,49,51,53,54,55,56,57,61,62,63,65,
67,68,69,70,72,14,2286,1,4,2288,1,7,2296,1,39,2298,1,46,2306,1,61,2308,1,62,3,2,99,100,2290,2,11,58,2292,2,13,63,2302,
2,49,54,1171,2,158,224,2300,3,48,59,60,2415,3,10,66,71,2413,17,9,22,23,28,29,30,51,53,55,56,57,65,67,68,69,70,72,13,
2286,1,4,2288,1,7,2296,1,39,2298,1,46,2308,1,62,3,2,99,100,2290,2,11,58,2292,2,13,63,2302,2,49,54,1171,2,158,224,2300,
3,48,59,60,2415,3,10,66,71,2413,18,9,22,23,28,29,30,51,53,55,56,57,61,65,67,68,69,70,72,12,2286,1,4,2288,1,7,2296,1,
39,2298,1,46,3,2,99,100,2290,2,11,58,2292,2,13,63,2302,2,49,54,1171,2,158,224,2300,3,48,59,60,2415,3,10,66,71,2413,19,
9,22,23,28,29,30,51,53,55,56,57,61,62,65,67,68,69,70,72,8,2238,1,4,2240,1,7,2248,1,39,2250,1,46,3,2,99,100,1250,2,158,
224,2419,5,10,11,58,66,71,2417,26,9,13,22,23,28,29,30,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,2238,
1,4,2240,1,7,2248,1,39,2250,1,46,3,2,99,100,1250,2,158,224,2423,5,10,11,58,66,71,2421,26,9,13,22,23,28,29,30,47,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,6,11,23,44,58,66,71,277,30,101,2,4,5,7,9,10,
13,22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,2210,1,4,2212,1,7,2220,1,39,2222,1,46,3,2,99,
100,1205,2,158,224,2419,5,11,44,58,66,71,2417,26,9,10,13,22,23,30,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,92,8,2210,1,4,2212,1,7,2220,1,39,2222,1,46,3,2,99,100,1205,2,158,224,2423,5,11,44,58,66,71,2421,26,9,10,13,22,
23,30,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2477,5,11,44,58,66,71,2475,32,101,104,
2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1690,6,10,11,44,58,
66,71,1688,31,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,12,2238,1,4,
2240,1,7,2248,1,39,2250,1,46,3,2,99,100,2242,2,11,58,2244,2,13,63,2254,2,49,54,1250,2,158,224,2252,3,48,59,60,2415,3,
10,66,71,2413,19,9,22,23,28,29,30,47,51,55,56,57,61,62,65,67,68,69,70,72,11,2210,1,4,2212,1,7,2220,1,39,2222,1,46,3,2,
99,100,2214,2,11,58,2226,2,49,54,1205,2,158,224,2224,3,48,59,60,2415,3,44,66,71,2413,21,9,10,13,22,23,30,51,53,55,56,
57,61,62,63,65,67,68,69,70,72,92,15,2210,1,4,2212,1,7,2220,1,39,2222,1,46,2228,1,51,2230,1,61,2232,1,62,3,2,99,100,
2214,2,11,58,2216,2,13,63,2226,2,49,54,1205,2,158,224,2224,3,48,59,60,2436,3,44,66,71,2434,16,9,10,22,23,30,53,55,56,
57,65,67,68,69,70,72,92,5,2479,1,104,3,2,99,100,1020,2,232,269,2316,5,10,11,58,66,71,2314,29,4,7,8,9,13,22,28,29,30,
39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,10,2210,1,4,2212,1,7,2220,1,39,2222,1,46,3,2,99,100,2214,
2,11,58,1205,2,158,224,2224,3,48,59,60,2415,3,44,66,71,2413,23,9,10,13,22,23,30,49,51,53,54,55,56,57,61,62,63,65,67,
68,69,70,72,92,14,2210,1,4,2212,1,7,2220,1,39,2222,1,46,2230,1,61,2232,1,62,3,2,99,100,2214,2,11,58,2216,2,13,63,2226,
2,49,54,1205,2,158,224,2224,3,48,59,60,2415,3,44,66,71,2413,17,9,10,22,23,30,51,53,55,56,57,65,67,68,69,70,72,92,13,
2210,1,4,2212,1,7,2220,1,39,2222,1,46,2232,1,62,3,2,99,100,2214,2,11,58,2216,2,13,63,2226,2,49,54,1205,2,158,224,2224,
3,48,59,60,2415,3,44,66,71,2413,18,9,10,22,23,30,51,53,55,56,57,61,65,67,68,69,70,72,92,12,2210,1,4,2212,1,7,2220,1,
39,2222,1,46,3,2,99,100,2214,2,11,58,2216,2,13,63,2226,2,49,54,1205,2,158,224,2224,3,48,59,60,2415,3,44,66,71,2413,19,
9,10,22,23,30,51,53,55,56,57,61,62,65,67,68,69,70,72,92,5,328,1,104,3,2,99,100,994,2,232,269,1570,5,11,44,58,66,71,
1565,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,1572,1,15,3,2,99,100,
1570,6,11,23,44,58,66,71,1565,30,101,2,4,5,7,9,10,13,22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,3,3,2,99,100,1671,6,10,11,44,58,66,71,1669,31,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,
65,67,68,69,70,72,92,3,3,2,99,100,1694,6,10,11,44,58,66,71,1692,31,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,1643,6,10,11,44,58,66,71,1641,31,4,7,9,13,22,23,28,29,30,39,46,48,
49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,1643,6,10,11,44,58,66,71,1641,31,4,7,9,13,22,23,
28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,1647,6,10,11,44,58,66,71,1645,
31,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,1647,6,10,
11,44,58,66,71,1645,31,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,20,
2120,1,55,2323,1,7,2331,1,39,2339,1,51,2341,1,61,2343,1,62,2345,1,65,2385,1,4,2397,1,46,1573,1,263,3,2,99,100,2325,2,
11,58,2327,2,13,63,2337,2,49,54,2347,2,66,71,957,2,194,195,1315,2,158,224,2335,3,48,59,60,2096,6,8,9,10,22,56,57,2329,
6,30,67,68,69,70,72,5,801,1,104,3,2,99,100,1035,2,232,269,1570,5,11,44,58,66,71,1565,29,4,7,8,9,10,13,22,23,30,39,46,
48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,801,1,104,3,2,99,100,1036,2,232,269,2355,5,11,44,58,66,71,
2353,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,2482,1,104,3,2,99,100,
1036,2,232,269,2316,5,11,44,58,66,71,2314,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,
68,69,70,72,20,2120,1,55,2238,1,4,2250,1,46,2440,1,7,2448,1,39,2456,1,51,2458,1,61,2460,1,62,2462,1,65,1578,1,263,3,2,
99,100,2442,2,11,58,2444,2,13,63,2454,2,49,54,2464,2,66,71,945,2,194,195,1440,2,158,224,2452,3,48,59,60,2096,6,9,10,
22,47,56,57,2446,6,30,67,68,69,70,72,8,2238,1,4,2240,1,7,2248,1,39,2250,1,46,3,2,99,100,1250,2,158,224,2415,5,10,11,
58,66,71,2413,26,9,13,22,23,28,29,30,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,11,2238,1,4,2240,1,7,
2248,1,39,2250,1,46,3,2,99,100,2242,2,11,58,2254,2,49,54,1250,2,158,224,2252,3,48,59,60,2415,3,10,66,71,2413,21,9,13,
22,23,28,29,30,47,51,55,56,57,61,62,63,65,67,68,69,70,72,15,2238,1,4,2240,1,7,2248,1,39,2250,1,46,2256,1,51,2258,1,61,
2260,1,62,3,2,99,100,2242,2,11,58,2244,2,13,63,2254,2,49,54,1250,2,158,224,2252,3,48,59,60,2436,3,10,66,71,2434,16,9,
22,23,28,29,30,47,55,56,57,65,67,68,69,70,72,8,2238,1,4,2240,1,7,2248,1,39,2250,1,46,3,2,99,100,1250,2,158,224,2415,5,
10,11,58,66,71,2413,26,9,13,22,23,28,29,30,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,10,2238,1,4,2240,
1,7,2248,1,39,2250,1,46,3,2,99,100,2242,2,11,58,1250,2,158,224,2252,3,48,59,60,2415,3,10,66,71,2413,23,9,13,22,23,28,
29,30,47,49,51,54,55,56,57,61,62,63,65,67,68,69,70,72,14,2238,1,4,2240,1,7,2248,1,39,2250,1,46,2258,1,61,2260,1,62,3,
2,99,100,2242,2,11,58,2244,2,13,63,2254,2,49,54,1250,2,158,224,2252,3,48,59,60,2415,3,10,66,71,2413,17,9,22,23,28,29,
30,47,51,55,56,57,65,67,68,69,70,72,5,779,1,104,3,2,99,100,1046,2,232,269,1570,5,10,11,58,66,71,1565,29,4,7,8,9,13,22,
28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,13,2238,1,4,2240,1,7,2248,1,39,2250,1,46,2260,1,
62,3,2,99,100,2242,2,11,58,2244,2,13,63,2254,2,49,54,1250,2,158,224,2252,3,48,59,60,2415,3,10,66,71,2413,18,9,22,23,
28,29,30,47,51,55,56,57,61,65,67,68,69,70,72,5,779,1,104,3,2,99,100,1020,2,232,269,2355,5,10,11,58,66,71,2353,29,4,7,
8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,20,2120,1,55,2212,1,7,2220,1,39,2228,1,
51,2230,1,61,2232,1,62,2234,1,65,2286,1,4,2298,1,46,1576,1,263,3,2,99,100,2214,2,11,58,2216,2,13,63,2226,2,49,54,2236,
2,66,71,954,2,194,195,1205,2,158,224,2224,3,48,59,60,2096,6,9,10,22,53,56,57,2218,6,30,67,68,69,70,72,8,2210,1,4,2212,
1,7,2220,1,39,2222,1,46,3,2,99,100,1205,2,158,224,2415,5,11,44,58,66,71,2413,26,9,10,13,22,23,30,48,49,51,53,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2487,5,11,44,58,66,71,2485,31,101,2,4,5,7,9,10,13,22,23,30,39,46,
48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2491,5,11,44,58,66,71,2489,31,101,2,4,5,7,9,10,13,
22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,1572,1,15,3,2,99,100,1570,6,10,11,23,58,66,71,
1565,29,4,7,9,13,22,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,2357,1,4,2359,1,7,2367,
1,39,2369,1,46,3,2,99,100,1397,2,158,224,2419,5,11,44,58,66,71,2417,25,9,10,13,22,23,25,30,48,49,51,54,55,56,57,59,60,
61,62,63,65,67,68,69,70,72,8,2357,1,4,2359,1,7,2367,1,39,2369,1,46,3,2,99,100,1397,2,158,224,2423,5,11,44,58,66,71,
2421,25,9,10,13,22,23,25,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2477,5,10,11,58,66,71,
2475,31,104,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,10,2385,1,4,2387,1,
7,2395,1,39,2397,1,46,3,2,99,100,2389,2,11,58,1409,2,158,224,2399,3,48,59,60,2415,3,10,66,71,2413,22,8,9,13,22,28,29,
30,49,51,54,55,56,57,61,62,63,65,67,68,69,70,72,6,292,1,15,674,1,23,3,2,99,100,667,2,28,29,669,5,10,11,58,66,71,710,
27,4,7,9,13,22,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,6,292,1,15,674,1,23,3,2,99,100,667,2,
28,29,669,5,10,11,58,66,71,710,27,4,7,9,13,22,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,6,
1572,1,15,1660,1,23,3,2,99,100,1652,2,28,29,1657,5,10,11,58,66,71,1654,27,4,7,9,13,22,30,39,46,48,49,51,53,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1690,5,11,44,58,66,71,1688,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,
49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,2357,1,4,2359,1,7,2367,1,39,2369,1,46,3,2,99,100,1397,2,158,224,
2415,5,11,44,58,66,71,2413,25,9,10,13,22,23,25,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,11,2357,1,4,
2359,1,7,2367,1,39,2369,1,46,3,2,99,100,2361,2,11,58,2373,2,49,54,1397,2,158,224,2371,3,48,59,60,2415,3,44,66,71,2413,
20,9,10,13,22,23,25,30,51,55,56,57,61,62,63,65,67,68,69,70,72,15,2357,1,4,2359,1,7,2367,1,39,2369,1,46,2375,1,51,2377,
1,61,2379,1,62,3,2,99,100,2361,2,11,58,2363,2,13,63,2373,2,49,54,1397,2,158,224,2371,3,48,59,60,2436,3,44,66,71,2434,
15,9,10,22,23,25,30,55,56,57,65,67,68,69,70,72,8,2357,1,4,2359,1,7,2367,1,39,2369,1,46,3,2,99,100,1397,2,158,224,2415,
5,11,44,58,66,71,2413,25,9,10,13,22,23,25,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,10,2357,1,4,2359,1,
7,2367,1,39,2369,1,46,3,2,99,100,2361,2,11,58,1397,2,158,224,2371,3,48,59,60,2415,3,44,66,71,2413,22,9,10,13,22,23,25,
30,49,51,54,55,56,57,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2473,5,10,11,58,66,71,2471,31,104,4,7,9,13,22,23,28,29,
30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,6,10,11,23,58,66,71,277,
29,4,7,9,13,22,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,6,10,
11,23,58,66,71,277,29,4,7,9,13,22,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,1572,1,15,
3,2,99,100,1570,6,10,11,23,58,66,71,1565,29,4,7,9,13,22,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,
68,69,70,72,14,2357,1,4,2359,1,7,2367,1,39,2369,1,46,2377,1,61,2379,1,62,3,2,99,100,2361,2,11,58,2363,2,13,63,2373,2,
49,54,1397,2,158,224,2371,3,48,59,60,2415,3,44,66,71,2413,16,9,10,22,23,25,30,51,55,56,57,65,67,68,69,70,72,13,2357,1,
4,2359,1,7,2367,1,39,2369,1,46,2379,1,62,3,2,99,100,2361,2,11,58,2363,2,13,63,2373,2,49,54,1397,2,158,224,2371,3,48,
59,60,2415,3,44,66,71,2413,17,9,10,22,23,25,30,51,55,56,57,61,65,67,68,69,70,72,15,2385,1,4,2387,1,7,2395,1,39,2397,1,
46,2403,1,51,2405,1,61,2407,1,62,3,2,99,100,2389,2,11,58,2391,2,13,63,2401,2,49,54,1409,2,158,224,2399,3,48,59,60,
2436,3,10,66,71,2434,15,8,9,22,28,29,30,55,56,57,65,67,68,69,70,72,12,2357,1,4,2359,1,7,2367,1,39,2369,1,46,3,2,99,
100,2361,2,11,58,2363,2,13,63,2373,2,49,54,1397,2,158,224,2371,3,48,59,60,2415,3,44,66,71,2413,18,9,10,22,23,25,30,51,
55,56,57,61,62,65,67,68,69,70,72,3,3,2,99,100,279,5,11,44,58,66,71,277,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,
54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2477,5,10,11,58,66,71,2475,31,104,4,7,9,13,22,23,28,29,30,
39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1671,5,11,44,58,66,71,1669,31,101,2,4,5,7,
9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1694,5,11,44,58,66,71,1692,
31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1643,5,11,44,
58,66,71,1641,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,1643,5,11,44,58,66,71,1641,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,3,3,2,99,100,1647,5,11,44,58,66,71,1645,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,
63,65,67,68,69,70,72,3,3,2,99,100,1647,5,11,44,58,66,71,1645,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1570,5,11,44,58,66,71,1565,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,
49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,1567,1,9,1572,1,15,3,2,99,100,1570,6,11,23,44,58,66,71,1565,28,4,
7,10,13,22,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,279,5,11,44,58,66,71,277,
31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2495,5,11,44,
58,66,71,2493,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,3,2,99,
100,1657,2,11,58,1660,3,44,66,71,1654,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,1652,17,101,2,5,9,10,22,23,30,55,56,
57,65,67,68,69,70,72,6,292,1,15,2497,1,46,1968,1,156,3,2,99,100,279,6,11,23,44,58,66,71,277,27,4,7,8,9,10,13,22,30,39,
48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,6,1572,1,15,2497,1,46,1970,1,156,3,2,99,100,1570,6,11,23,44,58,
66,71,1565,27,4,7,8,9,10,13,22,30,39,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,14,2385,1,4,2387,1,7,2395,
1,39,2397,1,46,2405,1,61,2407,1,62,3,2,99,100,2389,2,11,58,2391,2,13,63,2401,2,49,54,1409,2,158,224,2399,3,48,59,60,
2415,3,10,66,71,2413,16,8,9,22,28,29,30,51,55,56,57,65,67,68,69,70,72,3,3,2,99,100,2501,5,11,44,58,66,71,2499,31,101,
2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,13,2385,1,4,2387,1,7,2395,1,39,
2397,1,46,2407,1,62,3,2,99,100,2389,2,11,58,2391,2,13,63,2401,2,49,54,1409,2,158,224,2399,3,48,59,60,2415,3,10,66,71,
2413,17,8,9,22,28,29,30,51,55,56,57,61,65,67,68,69,70,72,3,3,2,99,100,2505,5,11,44,58,66,71,2503,31,101,2,4,5,7,9,10,
13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2509,5,11,44,58,66,71,2507,31,
101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2513,5,11,44,58,
66,71,2511,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,
2473,5,11,44,58,66,71,2471,31,104,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,
92,3,3,2,99,100,2517,5,11,44,58,66,71,2515,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,
65,67,68,69,70,72,8,2321,1,4,2323,1,7,2331,1,39,2333,1,46,3,2,99,100,1315,2,158,224,2419,5,11,44,58,66,71,2417,25,8,9,
10,13,22,23,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,2321,1,4,2323,1,7,2331,1,39,2333,1,46,3,2,99,
100,1315,2,158,224,2423,5,11,44,58,66,71,2421,25,8,9,10,13,22,23,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,3,3,2,99,100,2521,5,11,44,58,66,71,2519,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,
63,65,67,68,69,70,72,3,3,2,99,100,2477,5,11,44,58,66,71,2475,31,104,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,92,8,2321,1,4,2323,1,7,2331,1,39,2333,1,46,3,2,99,100,1315,2,158,224,2415,5,11,44,
58,66,71,2413,25,8,9,10,13,22,23,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,2385,1,4,2387,1,7,2395,1,
39,2397,1,46,3,2,99,100,1409,2,158,224,2415,5,10,11,58,66,71,2413,25,8,9,13,22,28,29,30,48,49,51,54,55,56,57,59,60,61,
62,63,65,67,68,69,70,72,15,2321,1,4,2323,1,7,2331,1,39,2333,1,46,2339,1,51,2341,1,61,2343,1,62,3,2,99,100,2325,2,11,
58,2327,2,13,63,2337,2,49,54,1315,2,158,224,2335,3,48,59,60,2436,3,44,66,71,2434,15,8,9,10,22,23,30,55,56,57,65,67,68,
69,70,72,8,2321,1,4,2323,1,7,2331,1,39,2333,1,46,3,2,99,100,1315,2,158,224,2415,5,11,44,58,66,71,2413,25,8,9,10,13,22,
23,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,10,2321,1,4,2323,1,7,2331,1,39,2333,1,46,3,2,99,100,2325,
2,11,58,1315,2,158,224,2335,3,48,59,60,2415,3,44,66,71,2413,22,8,9,10,13,22,23,30,49,51,54,55,56,57,61,62,63,65,67,68,
69,70,72,14,2321,1,4,2323,1,7,2331,1,39,2333,1,46,2341,1,61,2343,1,62,3,2,99,100,2325,2,11,58,2327,2,13,63,2337,2,49,
54,1315,2,158,224,2335,3,48,59,60,2415,3,44,66,71,2413,16,8,9,10,22,23,30,51,55,56,57,65,67,68,69,70,72,13,2321,1,4,
2323,1,7,2331,1,39,2333,1,46,2343,1,62,3,2,99,100,2325,2,11,58,2327,2,13,63,2337,2,49,54,1315,2,158,224,2335,3,48,59,
60,2415,3,44,66,71,2413,17,8,9,10,22,23,30,51,55,56,57,61,65,67,68,69,70,72,12,2321,1,4,2323,1,7,2331,1,39,2333,1,46,
3,2,99,100,2325,2,11,58,2327,2,13,63,2337,2,49,54,1315,2,158,224,2335,3,48,59,60,2415,3,44,66,71,2413,18,8,9,10,22,23,
30,51,55,56,57,61,62,65,67,68,69,70,72,3,3,2,99,100,2525,5,11,44,58,66,71,2523,31,101,2,4,5,7,9,10,13,22,23,30,39,46,
48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2529,5,11,44,58,66,71,2527,31,101,2,4,5,7,9,10,13,
22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,755,1,104,3,2,99,100,1116,2,232,269,1570,4,11,
58,66,71,1565,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,
99,100,279,6,11,23,44,58,66,71,277,29,4,7,9,10,13,22,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,92,4,292,1,15,3,2,99,100,279,6,11,23,44,58,66,71,277,29,4,7,9,10,13,22,30,39,46,48,49,51,53,54,55,56,57,59,60,61,
62,63,65,67,68,69,70,72,92,4,1572,1,15,3,2,99,100,1570,6,11,23,44,58,66,71,1565,29,4,7,9,10,13,22,30,39,46,48,49,51,
53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2533,5,11,44,58,66,71,2531,31,101,2,4,5,7,9,10,13,22,
23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2537,5,11,44,58,66,71,2535,31,101,2,4,
5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,755,1,104,3,2,99,100,1117,2,232,
269,2355,4,11,58,66,71,2353,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,
2539,1,104,3,2,99,100,1117,2,232,269,2316,4,11,58,66,71,2314,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2544,5,11,44,58,66,71,2542,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,
54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2548,5,11,44,58,66,71,2546,31,101,2,4,5,7,9,10,13,22,23,30,
39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2552,5,11,44,58,66,71,2550,31,101,2,4,5,7,9,
10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2556,5,11,44,58,66,71,2554,31,
101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,292,1,15,767,1,44,3,2,99,
100,279,5,10,11,58,66,71,277,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,
292,1,15,767,1,44,3,2,99,100,279,5,10,11,58,66,71,277,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,
62,63,65,67,68,69,70,72,5,1572,1,15,2558,1,44,3,2,99,100,1570,5,10,11,58,66,71,1565,29,4,7,8,9,13,22,28,29,30,39,46,
48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,12,2385,1,4,2387,1,7,2395,1,39,2397,1,46,3,2,99,100,2389,2,11,
58,2391,2,13,63,2401,2,49,54,1409,2,158,224,2399,3,48,59,60,2415,3,10,66,71,2413,18,8,9,22,28,29,30,51,55,56,57,61,62,
65,67,68,69,70,72,3,3,2,99,100,2562,5,11,44,58,66,71,2560,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,
59,60,61,62,63,65,67,68,69,70,72,8,2385,1,4,2387,1,7,2395,1,39,2397,1,46,3,2,99,100,1409,2,158,224,2415,5,10,11,58,66,
71,2413,25,8,9,13,22,28,29,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,7,1572,1,15,1675,1,23,3,2,99,100,
1652,2,28,29,1673,4,4,9,47,51,1657,5,10,11,58,66,71,1654,23,7,13,22,30,39,46,48,49,54,55,56,57,59,60,61,62,63,65,67,
68,69,70,72,5,284,1,9,292,1,15,3,2,99,100,279,6,11,23,44,58,66,71,277,28,4,7,10,13,22,30,39,46,48,49,51,53,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,92,5,284,1,9,292,1,15,3,2,99,100,279,6,11,23,44,58,66,71,277,28,4,7,10,13,22,30,
39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,5,3,2,99,100,669,2,11,58,674,3,44,66,71,710,14,4,7,
13,39,46,48,49,51,54,59,60,61,62,63,667,17,101,2,5,9,10,22,23,30,55,56,57,65,67,68,69,70,72,3,3,2,99,100,2473,5,10,11,
58,66,71,2471,31,104,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,11,2385,1,
4,2387,1,7,2395,1,39,2397,1,46,3,2,99,100,2389,2,11,58,2401,2,49,54,1409,2,158,224,2399,3,48,59,60,2415,3,10,66,71,
2413,20,8,9,13,22,28,29,30,51,55,56,57,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2566,5,11,44,58,66,71,2564,31,101,2,4,
5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1667,5,11,44,58,66,71,
1662,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,6,292,1,15,2568,1,46,
1984,1,156,3,2,99,100,279,6,11,23,44,58,66,71,277,27,101,2,4,7,10,13,22,30,39,48,49,51,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,6,1572,1,15,2568,1,46,1988,1,156,3,2,99,100,1570,6,11,23,44,58,66,71,1565,27,101,2,4,7,10,13,22,30,39,
48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,2385,1,4,2387,1,7,2395,1,39,2397,1,46,3,2,99,100,1409,2,158,
224,2419,5,10,11,58,66,71,2417,25,8,9,13,22,28,29,30,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,2385,1,4,
2387,1,7,2395,1,39,2397,1,46,3,2,99,100,1409,2,158,224,2423,5,10,11,58,66,71,2421,25,8,9,13,22,28,29,30,48,49,51,54,
55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,3,2,99,100,669,2,11,58,674,3,44,66,71,710,14,4,7,13,39,46,48,49,51,54,59,
60,61,62,63,667,17,101,2,5,9,10,22,23,30,55,56,57,65,67,68,69,70,72,6,292,1,15,674,1,23,3,2,99,100,667,2,28,29,669,5,
10,11,58,66,71,710,27,4,7,9,13,22,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,6,292,1,15,674,1,
23,3,2,99,100,667,2,28,29,669,5,10,11,58,66,71,710,27,4,7,9,13,22,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,3,3,2,99,100,1682,5,11,44,58,66,71,1677,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,6,10,11,23,58,66,71,277,29,4,7,9,13,22,28,29,30,39,46,48,49,
51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1635,5,11,44,58,66,71,1630,31,101,2,4,5,7,9,10,13,22,
23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,6,10,11,23,58,66,71,277,
29,4,7,9,13,22,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2572,5,11,44,58,
66,71,2570,31,101,2,4,5,7,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,11,2321,1,4,
2323,1,7,2331,1,39,2333,1,46,3,2,99,100,2325,2,11,58,2337,2,49,54,1315,2,158,224,2335,3,48,59,60,2415,3,44,66,71,2413,
20,8,9,10,13,22,23,30,51,55,56,57,61,62,63,65,67,68,69,70,72,5,292,1,15,3,2,99,100,284,2,9,47,279,5,10,11,58,66,71,
277,27,4,7,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2533,5,10,11,58,66,
71,2531,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2537,5,
10,11,58,66,71,2535,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,
99,100,1570,5,10,11,58,66,71,1565,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,4,1664,1,9,3,2,99,100,1667,5,11,44,58,66,71,1662,29,4,7,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,
62,63,65,67,68,69,70,72,92,4,1567,1,9,3,2,99,100,1570,5,11,44,58,66,71,1565,29,4,7,10,13,22,23,30,39,46,48,49,51,53,
54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,4,1679,1,9,3,2,99,100,1682,5,11,44,58,66,71,1677,29,4,7,10,13,22,23,
30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,5,3,2,99,100,669,2,11,58,674,3,44,66,71,710,14,4,
7,13,39,46,48,49,51,54,59,60,61,62,63,667,16,9,10,22,23,30,53,55,56,57,65,67,68,69,70,72,92,5,3,2,99,100,669,2,11,58,
674,3,44,66,71,710,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,667,16,9,10,22,23,30,53,55,56,57,65,67,68,69,70,72,92,4,
3,2,99,100,1652,3,23,28,29,1657,5,10,11,58,66,71,1654,27,4,7,9,13,22,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,
65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,6,11,23,44,58,66,71,277,28,4,7,8,9,10,13,22,30,39,46,48,49,51,54,55,56,57,
59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,6,11,23,44,58,66,71,277,28,4,7,8,9,10,13,22,30,39,46,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,1572,1,15,3,2,99,100,1570,6,11,23,44,58,66,71,1565,28,4,7,8,9,10,13,
22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,1632,1,9,3,2,99,100,1635,5,11,44,58,66,71,1630,29,
4,7,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,279,5,10,11,58,66,
71,277,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,279,5,
10,11,58,66,71,277,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,1682,5,10,11,58,66,71,1677,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,3,3,2,99,100,2501,5,10,11,58,66,71,2499,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,3,3,2,99,100,1635,5,10,11,58,66,71,1630,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,
61,62,63,65,67,68,69,70,72,5,292,1,15,3,2,99,100,667,2,28,29,669,5,10,11,58,66,71,710,27,4,7,8,9,13,22,30,39,46,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,292,1,15,3,2,99,100,667,2,28,29,669,5,10,11,58,66,71,710,27,4,7,8,9,
13,22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,1572,1,15,3,2,99,100,1652,2,28,29,1657,5,10,11,
58,66,71,1654,27,4,7,8,9,13,22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2495,5,10,
11,58,66,71,2493,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,2487,5,10,11,58,66,71,2485,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,3,3,2,99,100,2517,5,10,11,58,66,71,2515,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,3,3,2,99,100,2544,5,10,11,58,66,71,2542,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,
61,62,63,65,67,68,69,70,72,3,3,2,99,100,2548,5,10,11,58,66,71,2546,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,
56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2552,5,10,11,58,66,71,2550,30,4,7,9,13,22,23,28,29,30,39,46,48,49,
51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1690,5,10,11,58,66,71,1688,30,4,7,9,13,22,23,28,29,30,
39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2556,5,10,11,58,66,71,2554,30,4,7,9,13,22,
23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1671,5,10,11,58,66,71,1669,30,
4,7,8,9,13,22,23,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2572,5,10,11,58,66,
71,2570,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2505,5,
10,11,58,66,71,2503,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,
99,100,2513,5,10,11,58,66,71,2511,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,3,3,2,99,100,2521,5,10,11,58,66,71,2519,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,
65,67,68,69,70,72,3,3,2,99,100,2525,5,10,11,58,66,71,2523,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2529,5,10,11,58,66,71,2527,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,
55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2562,5,10,11,58,66,71,2560,30,4,7,9,13,22,23,28,29,30,39,46,48,
49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1671,5,10,11,58,66,71,1669,30,4,7,9,13,22,23,28,29,
30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2509,5,10,11,58,66,71,2507,30,4,7,9,13,
22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2566,5,10,11,58,66,71,2564,
30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2491,5,10,11,
58,66,71,2489,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,
1694,5,10,11,58,66,71,1692,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,
3,3,2,99,100,1643,5,10,11,58,66,71,1641,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,
68,69,70,72,3,3,2,99,100,1643,5,10,11,58,66,71,1641,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,
62,63,65,67,68,69,70,72,3,3,2,99,100,2533,5,10,11,58,66,71,2531,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2537,5,10,11,58,66,71,2535,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,
53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1647,5,10,11,58,66,71,1645,30,4,7,9,13,22,23,28,29,30,39,
46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1647,5,10,11,58,66,71,1645,30,4,7,9,13,22,23,
28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1570,5,11,44,58,66,71,1565,30,4,
7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,4,3,2,99,100,1652,3,23,28,29,
1657,5,10,11,58,66,71,1654,27,4,7,9,13,22,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,1667,5,10,11,58,66,71,1662,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,5,1572,1,15,3,2,99,100,1567,2,9,47,1570,5,10,11,58,66,71,1565,27,4,7,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,279,5,11,44,58,66,71,277,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,
56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,279,5,11,44,58,66,71,277,30,4,7,9,10,13,22,23,30,39,46,48,49,
51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2501,5,11,44,58,66,71,2499,30,4,7,9,10,13,22,23,30,
39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2495,5,11,44,58,66,71,2493,30,4,7,9,10,
13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2487,5,11,44,58,66,71,2485,
30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2517,5,11,44,
58,66,71,2515,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,
1682,5,10,11,58,66,71,1677,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,
3,3,2,99,100,1635,5,10,11,58,66,71,1630,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,
68,69,70,72,3,3,2,99,100,2544,5,11,44,58,66,71,2542,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,
63,65,67,68,69,70,72,92,3,3,2,99,100,2548,5,11,44,58,66,71,2546,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,
59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2552,5,11,44,58,66,71,2550,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,
54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2556,5,11,44,58,66,71,2554,30,4,7,9,10,13,22,23,30,39,46,
48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2473,5,11,44,58,66,71,2471,30,104,4,7,9,10,
13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1694,5,10,11,58,66,71,1692,30,
4,7,8,9,13,22,23,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2572,5,11,44,58,66,
71,2570,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2505,5,
11,44,58,66,71,2503,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,
99,100,2513,5,11,44,58,66,71,2511,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,92,3,3,2,99,100,2521,5,11,44,58,66,71,2519,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,92,3,3,2,99,100,2525,5,11,44,58,66,71,2523,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,
61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2529,5,11,44,58,66,71,2527,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,
56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2562,5,11,44,58,66,71,2560,30,4,7,9,10,13,22,23,30,39,46,48,49,
51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2509,5,11,44,58,66,71,2507,30,4,7,9,10,13,22,23,30,
39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2566,5,11,44,58,66,71,2564,30,4,7,9,10,
13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,2491,5,11,44,58,66,71,2489,
30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,1570,5,10,11,
58,66,71,1565,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,
2533,5,11,44,58,66,71,2531,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,
3,3,2,99,100,2537,5,11,44,58,66,71,2535,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,
69,70,72,92,3,3,2,99,100,1667,5,10,11,58,66,71,1662,30,4,7,9,13,22,23,28,29,30,39,46,48,49,51,53,54,55,56,57,59,60,61,
62,63,65,67,68,69,70,72,3,3,2,99,100,1643,5,10,11,58,66,71,1641,30,4,7,8,9,13,22,23,28,29,30,39,46,48,49,51,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1643,5,10,11,58,66,71,1641,30,4,7,8,9,13,22,23,28,29,30,39,46,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,5,10,11,58,66,71,277,29,4,7,8,9,13,22,28,29,
30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2491,5,10,11,58,66,71,2489,30,4,7,9,13,22,
23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,5,10,11,58,66,71,
277,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,1572,1,15,3,2,99,100,1570,
5,10,11,58,66,71,1565,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,279,5,10,11,58,66,71,277,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,3,3,2,99,100,279,5,10,11,58,66,71,277,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,6,292,1,15,2469,1,46,2076,1,156,3,2,99,100,279,5,11,23,58,66,71,277,27,4,7,9,10,13,22,30,39,47,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1671,5,11,44,58,66,71,1669,30,4,7,9,10,13,22,23,30,39,46,
48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,1694,5,11,44,58,66,71,1692,30,4,7,9,10,13,22,
23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,1643,5,11,44,58,66,71,1641,30,4,
7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,1643,5,11,44,58,66,
71,1641,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,100,1647,5,
11,44,58,66,71,1645,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,
99,100,1647,5,11,44,58,66,71,1645,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,92,3,3,2,99,100,2501,5,10,11,58,66,71,2499,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,
65,67,68,69,70,72,6,1572,1,15,2469,1,46,2090,1,156,3,2,99,100,1570,5,11,23,58,66,71,1565,27,4,7,9,10,13,22,30,39,47,
48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2473,5,11,44,58,66,71,2471,30,104,4,7,8,9,10,13,22,
23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,3,2,99,100,1657,2,11,58,1660,3,44,66,71,1654,14,4,
7,13,39,46,48,49,51,54,59,60,61,62,63,1652,16,9,10,22,23,30,53,55,56,57,65,67,68,69,70,72,92,3,3,2,99,100,1667,5,11,
44,58,66,71,1662,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,92,3,3,2,99,
100,2495,5,10,11,58,66,71,2493,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,8,2438,1,4,2440,1,7,2448,1,39,2450,1,46,3,2,99,100,1440,2,158,224,2419,4,11,58,66,71,2417,25,9,10,13,22,23,30,47,
48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,8,2438,1,4,2440,1,7,2448,1,39,2450,1,46,3,2,99,100,1440,2,158,
224,2423,4,11,58,66,71,2421,25,9,10,13,22,23,30,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,
2477,5,11,44,58,66,71,2475,30,104,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,
3,3,2,99,100,1682,5,11,44,58,66,71,1677,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,
69,70,72,92,3,3,2,99,100,1635,5,11,44,58,66,71,1630,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,
63,65,67,68,69,70,72,92,8,2438,1,4,2440,1,7,2448,1,39,2450,1,46,3,2,99,100,1440,2,158,224,2415,4,11,58,66,71,2413,25,
9,10,13,22,23,30,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,11,2438,1,4,2440,1,7,2448,1,39,2450,1,46,3,
2,99,100,2415,2,66,71,2442,2,11,58,2454,2,49,54,1440,2,158,224,2452,3,48,59,60,2413,20,9,10,13,22,23,30,47,51,55,56,
57,61,62,63,65,67,68,69,70,72,15,2438,1,4,2440,1,7,2448,1,39,2450,1,46,2456,1,51,2458,1,61,2460,1,62,3,2,99,100,2436,
2,66,71,2442,2,11,58,2444,2,13,63,2454,2,49,54,1440,2,158,224,2452,3,48,59,60,2434,15,9,10,22,23,30,47,55,56,57,65,67,
68,69,70,72,8,2438,1,4,2440,1,7,2448,1,39,2450,1,46,3,2,99,100,1440,2,158,224,2415,4,11,58,66,71,2413,25,9,10,13,22,
23,30,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,10,2438,1,4,2440,1,7,2448,1,39,2450,1,46,3,2,99,100,
2415,2,66,71,2442,2,11,58,1440,2,158,224,2452,3,48,59,60,2413,22,9,10,13,22,23,30,47,49,51,54,55,56,57,61,62,63,65,67,
68,69,70,72,14,2438,1,4,2440,1,7,2448,1,39,2450,1,46,2458,1,61,2460,1,62,3,2,99,100,2415,2,66,71,2442,2,11,58,2444,2,
13,63,2454,2,49,54,1440,2,158,224,2452,3,48,59,60,2413,16,9,10,22,23,30,47,51,55,56,57,65,67,68,69,70,72,13,2438,1,4,
2440,1,7,2448,1,39,2450,1,46,2460,1,62,3,2,99,100,2415,2,66,71,2442,2,11,58,2444,2,13,63,2454,2,49,54,1440,2,158,224,
2452,3,48,59,60,2413,17,9,10,22,23,30,47,51,55,56,57,61,65,67,68,69,70,72,12,2438,1,4,2440,1,7,2448,1,39,2450,1,46,3,
2,99,100,2415,2,66,71,2442,2,11,58,2444,2,13,63,2454,2,49,54,1440,2,158,224,2452,3,48,59,60,2413,18,9,10,22,23,30,47,
51,55,56,57,61,62,65,67,68,69,70,72,5,3,2,99,100,669,2,11,58,674,3,10,66,71,710,14,4,7,13,39,46,48,49,51,54,59,60,61,
62,63,667,16,9,22,23,28,29,30,47,55,56,57,65,67,68,69,70,72,5,3,2,99,100,669,2,11,58,674,3,10,66,71,710,14,4,7,13,39,
46,48,49,51,54,59,60,61,62,63,667,16,9,22,23,28,29,30,47,55,56,57,65,67,68,69,70,72,5,3,2,99,100,669,2,11,58,674,3,10,
66,71,710,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,667,16,9,22,23,28,29,30,53,55,56,57,65,67,68,69,70,72,5,3,2,99,
100,669,2,11,58,674,3,10,66,71,710,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,667,16,9,22,23,28,29,30,53,55,56,57,65,
67,68,69,70,72,5,3,2,99,100,1657,2,11,58,1660,3,10,66,71,1654,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,1652,16,9,22,
23,28,29,30,47,55,56,57,65,67,68,69,70,72,5,3,2,99,100,1657,2,11,58,1660,3,10,66,71,1654,14,4,7,13,39,46,48,49,51,54,
59,60,61,62,63,1652,16,9,22,23,28,29,30,53,55,56,57,65,67,68,69,70,72,3,3,2,99,100,2487,5,10,11,58,66,71,2485,30,4,7,
9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2517,5,10,11,58,66,71,
2515,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2544,5,10,
11,58,66,71,2542,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,2548,5,10,11,58,66,71,2546,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,3,3,2,99,100,2552,5,10,11,58,66,71,2550,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,3,3,2,99,100,2556,5,10,11,58,66,71,2554,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,
61,62,63,65,67,68,69,70,72,3,3,2,99,100,1647,5,10,11,58,66,71,1645,30,4,7,8,9,13,22,23,28,29,30,39,46,48,49,51,54,55,
56,57,59,60,61,62,63,65,67,68,69,70,72,5,1572,1,15,3,2,99,100,1567,2,8,9,1570,5,10,11,58,66,71,1565,27,4,7,13,22,28,
29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,292,1,15,3,2,99,100,284,2,8,9,279,5,10,11,58,66,
71,277,27,4,7,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,292,1,15,3,2,99,100,284,2,
8,9,279,5,10,11,58,66,71,277,27,4,7,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,
99,100,2473,5,10,11,58,66,71,2471,30,104,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,5,292,1,15,3,2,99,100,284,2,9,47,279,5,10,11,58,66,71,277,27,4,7,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1647,5,10,11,58,66,71,1645,30,4,7,8,9,13,22,23,28,29,30,39,46,48,49,51,54,
55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,6,11,23,44,58,66,71,277,28,4,7,9,10,13,22,25,30,
39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,6,11,23,44,58,66,71,277,28,4,7,
9,10,13,22,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,1572,1,15,3,2,99,100,1570,6,11,23,44,
58,66,71,1565,28,4,7,9,10,13,22,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2477,5,
11,44,58,66,71,2475,30,104,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,
99,100,2572,5,10,11,58,66,71,2570,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,3,3,2,99,100,2505,5,10,11,58,66,71,2503,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,
65,67,68,69,70,72,3,3,2,99,100,2477,5,10,11,58,66,71,2475,30,104,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2513,5,10,11,58,66,71,2511,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,
55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2521,5,10,11,58,66,71,2519,30,4,7,9,13,22,23,28,29,30,39,46,47,
48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,1572,1,15,3,2,99,100,1652,2,28,29,1657,5,10,11,58,66,71,1654,
27,4,7,9,13,22,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2566,5,10,11,58,66,71,
2564,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2525,5,10,
11,58,66,71,2523,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,2529,5,10,11,58,66,71,2527,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,3,3,2,99,100,2562,5,10,11,58,66,71,2560,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,6,292,1,15,1579,1,46,2062,1,156,3,2,99,100,279,6,11,23,44,58,66,71,277,26,4,7,9,10,13,22,30,39,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,6,1572,1,15,1579,1,46,2077,1,156,3,2,99,100,1570,6,11,23,44,58,66,71,
1565,26,4,7,9,10,13,22,30,39,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2509,5,10,11,58,66,71,
2507,30,4,7,9,13,22,23,28,29,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1690,5,10,
11,58,66,71,1688,30,4,7,8,9,13,22,23,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,1690,5,11,44,58,66,71,1688,30,4,7,9,10,13,22,23,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,
92,3,3,2,99,100,2487,5,10,11,58,66,71,2485,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,
68,69,70,72,4,3,2,99,100,1679,2,9,47,1682,5,10,11,58,66,71,1677,27,4,7,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,5,3,2,99,100,669,2,11,58,674,3,10,66,71,710,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,
667,15,8,9,22,28,29,30,55,56,57,65,67,68,69,70,72,5,3,2,99,100,669,2,11,58,674,3,10,66,71,710,14,4,7,13,39,46,48,49,
51,54,59,60,61,62,63,667,15,8,9,22,28,29,30,55,56,57,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,5,11,23,58,66,71,277,
28,4,7,9,10,13,22,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,279,5,11,23,
58,66,71,277,28,4,7,9,10,13,22,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,1572,1,15,3,2,99,
100,1570,5,11,23,58,66,71,1565,28,4,7,9,10,13,22,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,
3,2,99,100,279,5,11,44,58,66,71,277,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,3,3,2,99,100,279,5,11,44,58,66,71,277,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,
68,69,70,72,3,3,2,99,100,1570,5,11,44,58,66,71,1565,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,
63,65,67,68,69,70,72,3,3,2,99,100,2501,5,11,44,58,66,71,2499,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1682,5,11,44,58,66,71,1677,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,
56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1635,5,11,44,58,66,71,1630,29,4,7,9,10,13,22,23,25,30,39,46,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2495,5,11,44,58,66,71,2493,29,4,7,8,9,10,13,22,23,30,39,
46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1667,5,11,44,58,66,71,1662,29,4,7,8,9,10,13,22,
23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2487,5,11,44,58,66,71,2485,29,4,7,8,9,
10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2517,5,11,44,58,66,71,2515,29,
4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2544,5,11,44,58,66,71,
2542,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2548,5,11,44,
58,66,71,2546,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2552,
5,11,44,58,66,71,2550,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,3,2,99,
100,669,2,11,58,674,3,44,66,71,710,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,667,15,8,9,10,22,23,30,55,56,57,65,67,
68,69,70,72,3,3,2,99,100,2556,5,11,44,58,66,71,2554,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,
63,65,67,68,69,70,72,5,3,2,99,100,669,2,11,58,674,3,44,66,71,710,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,667,15,8,
9,10,22,23,30,55,56,57,65,67,68,69,70,72,3,3,2,99,100,1667,5,11,44,58,66,71,1662,29,4,7,9,10,13,22,23,25,30,39,46,48,
49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,3,2,99,100,1632,2,9,47,1635,5,10,11,58,66,71,1630,27,4,7,13,22,
28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1647,5,11,44,58,66,71,1645,29,4,7,9,
10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2572,5,11,44,58,66,71,2570,
29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2572,5,11,44,58,
66,71,2570,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2505,5,
11,44,58,66,71,2503,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,2513,5,11,44,58,66,71,2511,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,
3,3,2,99,100,2521,5,11,44,58,66,71,2519,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,
69,70,72,3,3,2,99,100,2525,5,11,44,58,66,71,2523,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,
65,67,68,69,70,72,3,3,2,99,100,2529,5,11,44,58,66,71,2527,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,
61,62,63,65,67,68,69,70,72,3,3,2,99,100,2562,5,11,44,58,66,71,2560,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2505,5,11,44,58,66,71,2503,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,
54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2509,5,11,44,58,66,71,2507,29,4,7,8,9,10,13,22,23,30,39,46,
48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2566,5,11,44,58,66,71,2564,29,4,7,8,9,10,13,22,23,
30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2491,5,11,44,58,66,71,2489,29,4,7,8,9,10,
13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,3,2,99,100,277,3,4,7,46,279,13,11,13,39,48,
49,51,54,58,59,60,61,62,63,320,18,101,2,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,277,3,4,7,46,279,
13,11,13,39,48,49,51,54,58,59,60,61,62,63,320,18,101,2,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,3,3,2,99,100,
2513,5,11,44,58,66,71,2511,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,
2,99,100,2533,5,11,44,58,66,71,2531,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,3,3,2,99,100,2537,5,11,44,58,66,71,2535,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,3,3,2,99,100,2529,5,10,11,58,66,71,2527,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,
62,63,65,67,68,69,70,72,3,3,2,99,100,2556,5,11,44,58,66,71,2554,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,
59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2521,5,11,44,58,66,71,2519,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,
55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2562,5,10,11,58,66,71,2560,29,4,7,8,9,13,22,28,29,30,39,46,48,
49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2525,5,11,44,58,66,71,2523,29,4,7,9,10,13,22,23,25,30,
39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2529,5,11,44,58,66,71,2527,29,4,7,9,10,13,22,
23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,279,5,11,44,58,66,71,277,29,4,7,9,
10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1647,5,11,44,58,66,71,1645,
29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,279,5,11,44,58,66,
71,277,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2562,5,11,
44,58,66,71,2560,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,
2525,5,10,11,58,66,71,2523,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,
2,99,100,1690,5,11,44,58,66,71,1688,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,3,3,2,99,100,2505,5,10,11,58,66,71,2503,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,3,3,2,99,100,2513,5,10,11,58,66,71,2511,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,
62,63,65,67,68,69,70,72,3,3,2,99,100,2521,5,10,11,58,66,71,2519,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,
59,60,61,62,63,65,67,68,69,70,72,5,1572,1,15,2558,1,44,3,2,99,100,1570,4,11,58,66,71,1565,28,4,7,8,9,10,13,22,30,39,
46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1671,5,11,44,58,66,71,1669,29,4,7,8,9,10,13,22,
23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1694,5,11,44,58,66,71,1692,29,4,7,8,9,
10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1643,5,11,44,58,66,71,1641,29,
4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1643,5,11,44,58,66,71,
1641,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1647,5,11,44,
58,66,71,1645,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1647,
5,11,44,58,66,71,1645,29,4,7,8,9,10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,2473,4,11,58,66,71,2471,30,104,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,5,3,2,99,100,1657,2,11,58,1660,3,44,66,71,1654,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,1652,15,8,9,10,22,23,30,
55,56,57,65,67,68,69,70,72,3,3,2,99,100,2477,4,11,58,66,71,2475,30,104,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,
56,57,59,60,61,62,63,65,67,68,69,70,72,4,3,2,99,100,1662,3,4,7,46,1667,13,11,13,39,48,49,51,54,58,59,60,61,62,63,1581,
18,101,2,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,1565,3,4,7,46,1570,13,11,13,39,48,49,51,54,58,59,
60,61,62,63,1581,18,101,2,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,1677,3,4,7,46,1682,13,11,13,39,
48,49,51,54,58,59,60,61,62,63,1686,18,101,2,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,3,3,2,99,100,2509,5,11,44,
58,66,71,2507,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,3,2,99,100,
1657,2,11,58,1660,3,10,66,71,1654,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,1652,15,8,9,22,28,29,30,55,56,57,65,67,
68,69,70,72,4,3,2,99,100,1630,3,4,7,46,1635,13,11,13,39,48,49,51,54,58,59,60,61,62,63,1637,18,101,2,9,23,44,74,75,76,
77,78,79,80,81,82,83,84,85,86,3,3,2,99,100,2566,5,11,44,58,66,71,2564,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,
56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2491,5,11,44,58,66,71,2489,29,4,7,9,10,13,22,23,25,30,39,46,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2509,5,10,11,58,66,71,2507,29,4,7,8,9,13,22,28,29,30,39,
46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1682,5,11,44,58,66,71,1677,29,4,7,8,9,10,13,22,
23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1635,5,11,44,58,66,71,1630,29,4,7,8,9,
10,13,22,23,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,7,1675,1,44,3,2,99,100,1657,2,11,58,1660,2,
66,71,1673,5,4,8,9,23,51,1652,12,10,22,30,55,56,57,65,67,68,69,70,72,1654,12,7,13,39,46,48,49,54,59,60,61,62,63,3,3,2,
99,100,2566,5,10,11,58,66,71,2564,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,3,3,2,99,100,2533,5,11,44,58,66,71,2531,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,
68,69,70,72,3,3,2,99,100,2537,5,11,44,58,66,71,2535,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,
63,65,67,68,69,70,72,3,3,2,99,100,2537,5,10,11,58,66,71,2535,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1690,5,11,44,58,66,71,1688,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,
56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2491,5,10,11,58,66,71,2489,29,4,7,8,9,13,22,28,29,30,39,46,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2501,5,11,44,58,66,71,2499,29,4,7,9,10,13,22,23,25,30,39,
46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1570,5,10,11,58,66,71,1565,29,4,7,8,9,13,22,28,
29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1667,5,10,11,58,66,71,1662,29,4,7,8,9,
13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,3,2,99,100,1664,2,8,9,1667,5,10,11,58,66,
71,1662,27,4,7,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1643,5,11,44,
58,66,71,1641,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,3,2,99,100,
1567,2,8,9,1570,5,10,11,58,66,71,1565,27,4,7,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,3,3,2,99,100,2544,5,11,44,58,66,71,2542,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,
68,69,70,72,3,3,2,99,100,1694,5,11,44,58,66,71,1692,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,
63,65,67,68,69,70,72,4,3,2,99,100,1679,2,8,9,1682,5,10,11,58,66,71,1677,27,4,7,13,22,28,29,30,39,46,48,49,51,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2495,5,11,44,58,66,71,2493,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,
54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,3,2,99,100,669,2,11,58,674,3,44,66,71,710,14,4,7,13,39,46,48,49,51,54,
59,60,61,62,63,667,15,9,10,22,23,25,30,55,56,57,65,67,68,69,70,72,5,3,2,99,100,669,2,11,58,674,3,44,66,71,710,14,4,7,
13,39,46,48,49,51,54,59,60,61,62,63,667,15,9,10,22,23,25,30,55,56,57,65,67,68,69,70,72,4,3,2,99,100,1652,2,28,29,1657,
5,10,11,58,66,71,1654,27,4,7,8,9,13,22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,
2548,5,11,44,58,66,71,2546,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,3,
2,99,100,1657,2,11,58,1660,3,44,66,71,1654,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,1652,15,9,10,22,23,25,30,55,56,
57,65,67,68,69,70,72,3,3,2,99,100,2552,5,11,44,58,66,71,2550,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,4,3,2,99,100,1632,2,8,9,1635,5,10,11,58,66,71,1630,27,4,7,13,22,28,29,30,39,46,48,49,51,
54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,279,5,10,11,58,66,71,277,29,4,7,8,9,13,22,28,29,30,39,46,48,
49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,279,5,10,11,58,66,71,277,29,4,7,8,9,13,22,28,29,30,39,
46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2572,5,10,11,58,66,71,2570,29,4,7,8,9,13,22,28,
29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2501,5,10,11,58,66,71,2499,29,4,7,8,9,
13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2495,5,10,11,58,66,71,2493,29,
4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1643,5,11,44,58,66,71,
1641,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2487,5,11,44,
58,66,71,2485,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,
1682,5,10,11,58,66,71,1677,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,
2,99,100,2517,5,10,11,58,66,71,2515,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,3,3,2,99,100,1635,5,10,11,58,66,71,1630,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,3,3,2,99,100,2517,5,11,44,58,66,71,2515,29,4,7,9,10,13,22,23,25,30,39,46,48,49,51,54,55,56,57,59,60,61,
62,63,65,67,68,69,70,72,4,3,2,99,100,1664,2,9,47,1667,5,10,11,58,66,71,1662,27,4,7,13,22,28,29,30,39,46,48,49,51,54,
55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1671,5,11,44,58,66,71,1669,29,4,7,9,10,13,22,23,25,30,39,46,48,
49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1570,5,11,44,58,66,71,1565,29,4,7,8,9,10,13,22,23,30,
39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,7,1675,1,44,3,2,99,100,1657,2,11,58,1660,2,66,71,1673,5,
101,2,4,23,51,1652,12,10,22,30,55,56,57,65,67,68,69,70,72,1654,12,7,13,39,46,48,49,54,59,60,61,62,63,3,3,2,99,100,
2544,5,10,11,58,66,71,2542,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,
2,99,100,2548,5,10,11,58,66,71,2546,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,3,3,2,99,100,2552,5,10,11,58,66,71,2550,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,
67,68,69,70,72,4,3,2,99,100,1567,2,9,47,1570,5,10,11,58,66,71,1565,27,4,7,13,22,28,29,30,39,46,48,49,51,54,55,56,57,
59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2556,5,10,11,58,66,71,2554,29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,
55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,292,1,15,767,1,44,3,2,99,100,279,4,11,58,66,71,277,28,4,7,8,9,10,13,22,30,
39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,5,292,1,15,767,1,44,3,2,99,100,279,4,11,58,66,71,277,28,4,
7,8,9,10,13,22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2533,5,10,11,58,66,71,2531,
29,4,7,8,9,13,22,28,29,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2556,4,11,58,66,71,
2554,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1647,4,11,58,
66,71,1645,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1647,4,
11,58,66,71,1645,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,
279,4,11,58,66,71,277,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,279,4,11,58,66,71,277,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,6,3,
2,99,100,1657,2,11,58,1660,2,66,71,1673,5,4,9,23,47,51,1652,12,10,22,30,55,56,57,65,67,68,69,70,72,1654,12,7,13,39,46,
48,49,54,59,60,61,62,63,3,3,2,99,100,2501,4,11,58,66,71,2499,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,5,3,2,99,100,1657,2,11,58,1660,2,66,71,1654,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,
1652,15,9,10,22,23,30,47,55,56,57,65,67,68,69,70,72,3,3,2,99,100,1682,4,11,58,66,71,1677,29,4,7,9,10,13,22,23,30,39,
46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1635,4,11,58,66,71,1630,29,4,7,9,10,13,22,23,
30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,7,1675,1,44,3,2,99,100,1657,2,11,58,1660,2,66,71,
1673,4,4,9,23,51,1652,12,10,22,30,55,56,57,65,67,68,69,70,72,1654,12,7,13,39,46,48,49,54,59,60,61,62,63,4,292,1,15,3,
2,99,100,669,4,11,58,66,71,710,28,4,7,8,9,10,13,22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,
2,99,100,2495,4,11,58,66,71,2493,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,4,292,1,15,3,2,99,100,669,4,11,58,66,71,710,28,4,7,8,9,10,13,22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,
68,69,70,72,3,3,2,99,100,2487,4,11,58,66,71,2485,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,
65,67,68,69,70,72,3,3,2,99,100,2517,4,11,58,66,71,2515,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,
62,63,65,67,68,69,70,72,3,3,2,99,100,2544,4,11,58,66,71,2542,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2548,4,11,58,66,71,2546,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2552,4,11,58,66,71,2550,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,
55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1643,4,11,58,66,71,1641,29,4,7,9,10,13,22,23,30,39,46,47,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,669,4,11,58,66,71,710,28,4,7,9,10,13,22,30,39,
46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,669,4,11,58,66,71,710,28,4,7,9,10,
13,22,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,1572,1,15,3,2,99,100,1657,4,11,58,66,71,
1654,28,4,7,9,10,13,22,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1667,4,11,58,66,
71,1662,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,1572,1,15,3,2,99,100,
1657,4,11,58,66,71,1654,28,4,7,8,9,10,13,22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,
100,2572,4,11,58,66,71,2570,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,
3,2,99,100,2505,4,11,58,66,71,2503,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,
70,72,4,292,1,15,3,2,99,100,669,4,11,58,66,71,710,28,4,7,9,10,13,22,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,
65,67,68,69,70,72,3,3,2,99,100,2513,4,11,58,66,71,2511,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,
62,63,65,67,68,69,70,72,3,3,2,99,100,2521,4,11,58,66,71,2519,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,
60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2525,4,11,58,66,71,2523,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,
57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2529,4,11,58,66,71,2527,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,
55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2562,4,11,58,66,71,2560,29,4,7,9,10,13,22,23,30,39,46,47,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,292,1,15,3,2,99,100,669,4,11,58,66,71,710,28,4,7,9,10,13,22,30,39,
46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1570,4,11,58,66,71,1565,29,4,7,9,10,13,22,23,
30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,1572,1,15,3,2,99,100,1657,4,11,58,66,71,1654,28,4,
7,9,10,13,22,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2509,4,11,58,66,71,2507,
29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2566,4,11,58,66,
71,2564,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,2491,4,11,
58,66,71,2489,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,
2533,4,11,58,66,71,2531,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,
99,100,2537,4,11,58,66,71,2535,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,
5,3,2,99,100,669,2,11,58,674,2,66,71,710,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,667,15,9,10,22,23,30,47,55,56,57,
65,67,68,69,70,72,5,3,2,99,100,669,2,11,58,674,2,66,71,710,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,667,15,9,10,22,
23,30,47,55,56,57,65,67,68,69,70,72,3,3,2,99,100,1694,4,11,58,66,71,1692,29,4,7,9,10,13,22,23,30,39,46,47,48,49,51,54,
55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1690,4,11,58,66,71,1688,29,4,7,9,10,13,22,23,30,39,46,47,48,49,
51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1671,4,11,58,66,71,1669,29,4,7,9,10,13,22,23,30,39,46,47,
48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,99,100,1643,4,11,58,66,71,1641,29,4,7,9,10,13,22,23,30,39,
46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,4,3,2,99,100,710,3,4,7,46,669,13,11,13,39,48,49,51,54,58,
59,60,61,62,63,667,16,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,3,3,2,99,100,1690,13,11,13,39,48,49,51,54,58,59,
60,61,62,63,1688,19,4,7,9,23,44,46,74,75,76,77,78,79,80,81,82,83,84,85,86,3,3,2,99,100,1671,13,11,13,39,48,49,51,54,
58,59,60,61,62,63,1669,19,4,7,9,23,44,46,74,75,76,77,78,79,80,81,82,83,84,85,86,3,3,2,99,100,1694,13,11,13,39,48,49,
51,54,58,59,60,61,62,63,1692,19,4,7,9,23,44,46,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,1630,3,4,7,46,1635,
13,11,13,39,48,49,51,54,58,59,60,61,62,63,1637,16,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,1654,3,
4,7,46,1657,13,11,13,39,48,49,51,54,58,59,60,61,62,63,1652,16,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,3,3,2,99,
100,1657,4,11,58,66,71,1654,28,4,7,8,9,10,13,22,30,39,46,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,3,2,
99,100,1657,4,11,58,66,71,1654,28,4,7,9,10,13,22,30,39,46,47,48,49,51,54,55,56,57,59,60,61,62,63,65,67,68,69,70,72,3,
3,2,99,100,1657,4,11,58,66,71,1654,28,4,7,9,10,13,22,30,39,46,48,49,51,53,54,55,56,57,59,60,61,62,63,65,67,68,69,70,
72,4,3,2,99,100,1677,3,4,7,46,1682,13,11,13,39,48,49,51,54,58,59,60,61,62,63,1686,16,9,23,44,74,75,76,77,78,79,80,81,
82,83,84,85,86,3,3,2,99,100,1647,13,11,13,39,48,49,51,54,58,59,60,61,62,63,1645,19,4,7,9,23,44,46,74,75,76,77,78,79,
80,81,82,83,84,85,86,3,3,2,99,100,1643,13,11,13,39,48,49,51,54,58,59,60,61,62,63,1641,19,4,7,9,23,44,46,74,75,76,77,
78,79,80,81,82,83,84,85,86,3,3,2,99,100,1643,13,11,13,39,48,49,51,54,58,59,60,61,62,63,1641,19,4,7,9,23,44,46,74,75,
76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,277,3,4,7,46,279,13,11,13,39,48,49,51,54,58,59,60,61,62,63,320,16,9,23,
44,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,1662,3,4,7,46,1667,13,11,13,39,48,49,51,54,58,59,60,61,62,63,
1581,16,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,277,3,4,7,46,279,13,11,13,39,48,49,51,54,58,59,60,
61,62,63,320,16,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,1565,3,4,7,46,1570,13,11,13,39,48,49,51,
54,58,59,60,61,62,63,1581,16,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,3,3,2,99,100,1647,13,11,13,39,48,49,51,54,
58,59,60,61,62,63,1645,19,4,7,9,23,44,46,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,710,3,4,7,46,669,13,11,
13,39,48,49,51,54,58,59,60,61,62,63,667,16,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,20,328,1,104,2574,1,1,2576,
1,7,2578,1,11,2580,1,22,2582,1,23,2584,1,39,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,1820,1,232,1912,1,163,
2161,1,164,2625,1,229,3,2,99,100,2225,2,166,172,2590,4,50,96,97,98,1914,9,165,167,168,169,170,173,174,175,231,20,328,
1,104,2574,1,1,2576,1,7,2578,1,11,2580,1,22,2584,1,39,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2598,1,23,
1820,1,232,1912,1,163,2161,1,164,2662,1,229,3,2,99,100,2225,2,166,172,2590,4,50,96,97,98,1914,9,165,167,168,169,170,
173,174,175,231,18,801,1,104,2600,1,1,2602,1,7,2604,1,8,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,
2620,1,94,1858,1,232,2069,1,163,2241,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,
173,174,175,231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,
2622,1,8,1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,
174,175,231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2624,
1,8,1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,
175,231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2626,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2628,1,8,
1858,1,232,2069,1,163,2202,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2640,1,47,2642,1,49,2646,1,52,2648,1,93,2650,1,94,
1877,1,232,2085,1,163,2203,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2652,1,8,
1858,1,232,2069,1,163,2204,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2654,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2656,1,47,
1877,1,232,2085,1,163,2455,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2658,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2660,1,47,
1877,1,232,2085,1,163,2455,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2662,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2664,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2666,1,47,
1877,1,232,2085,1,163,2244,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2668,1,8,
1858,1,232,2069,1,163,2153,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2670,1,47,
1877,1,232,2085,1,163,2154,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2672,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2674,1,47,
1877,1,232,2085,1,163,2455,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2676,1,8,
1858,1,232,2069,1,163,2163,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2678,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2680,1,47,
1877,1,232,2085,1,163,2455,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2682,1,8,
1858,1,232,2069,1,163,2160,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2684,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2686,1,47,
1877,1,232,2085,1,163,2455,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2688,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2690,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2692,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2694,1,47,
1877,1,232,2085,1,163,2455,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2696,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2698,1,8,
1858,1,232,2069,1,163,2190,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2700,1,47,
1877,1,232,2085,1,163,2191,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2702,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2704,1,8,
1858,1,232,2069,1,163,2194,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,801,1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2706,1,8,
1858,1,232,2069,1,163,2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2708,1,47,
1877,1,232,2085,1,163,2455,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,18,755,1,104,2630,1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2710,1,47,
1877,1,232,2085,1,163,2455,1,164,3,2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,
231,17,328,1,104,2574,1,1,2576,1,7,2578,1,11,2584,1,39,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,1820,1,232,
1912,1,163,1913,1,164,3,2,99,100,2225,2,166,172,2590,4,50,96,97,98,1914,9,165,167,168,169,170,173,174,175,231,17,801,
1,104,2600,1,1,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,1858,1,232,2069,1,163,
2370,1,164,3,2,99,100,2426,2,166,172,2614,4,50,96,97,98,2009,9,165,167,168,169,170,173,174,175,231,17,755,1,104,2630,
1,1,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,1877,1,232,2085,1,163,2455,1,164,3,
2,99,100,2496,2,166,172,2644,4,50,96,97,98,2087,9,165,167,168,169,170,173,174,175,231,17,328,1,104,2574,1,1,2576,1,7,
2578,1,11,2584,1,39,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,1820,1,232,1912,1,163,2161,1,164,3,2,99,100,
2225,2,166,172,2590,4,50,96,97,98,1914,9,165,167,168,169,170,173,174,175,231,17,708,1,104,2712,1,1,2714,1,7,2716,1,11,
2718,1,39,2720,1,46,2722,1,49,2726,1,52,2728,1,93,2730,1,94,1894,1,232,2008,1,163,2272,1,164,3,2,99,100,2493,2,166,
172,2724,4,50,96,97,98,2093,9,165,167,168,169,170,173,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,
2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2736,1,53,1820,1,232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,
2734,4,50,96,97,98,2473,8,165,167,168,169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,
93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2738,1,53,1820,1,232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,
96,97,98,2473,8,165,167,168,169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,
94,2716,1,11,2718,1,39,2732,1,1,2740,1,53,1820,1,232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,
2473,8,165,167,168,169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,
11,2718,1,39,2732,1,1,2742,1,53,1820,1,232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,
167,168,169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,
39,2732,1,1,2744,1,53,1820,1,232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,
169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,
1,1,2746,1,53,1820,1,232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,169,170,
174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2748,
1,53,1820,1,232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,169,170,174,175,231,
18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2750,1,53,1820,1,
232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,169,170,174,175,231,18,328,1,
104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2752,1,53,1820,1,232,1912,
1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,169,170,174,175,231,18,328,1,104,2576,1,
7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2754,1,53,1820,1,232,1912,1,163,2184,
1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,
2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2756,1,53,1820,1,232,1912,1,163,2184,1,173,2526,
1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,
2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2758,1,53,1820,1,232,1912,1,163,2082,1,173,2328,1,171,3,2,
99,100,2734,4,50,96,97,98,2473,8,165,167,168,169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,
2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2760,1,53,1820,1,232,1912,1,163,2021,1,173,2478,1,171,3,2,99,100,
2734,4,50,96,97,98,2473,8,165,167,168,169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,
93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2762,1,53,1820,1,232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,
96,97,98,2473,8,165,167,168,169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,
94,2716,1,11,2718,1,39,2732,1,1,2764,1,53,1820,1,232,1912,1,163,2108,1,173,2287,1,171,3,2,99,100,2734,4,50,96,97,98,
2473,8,165,167,168,169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,
11,2718,1,39,2732,1,1,2766,1,53,1820,1,232,1912,1,163,2044,1,173,2286,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,
167,168,169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,
39,2732,1,1,2768,1,53,1820,1,232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,
169,170,174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,
1,1,2770,1,53,1820,1,232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,169,170,
174,175,231,18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2772,
1,53,1820,1,232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,169,170,174,175,231,
18,328,1,104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,2774,1,53,1820,1,
232,1912,1,163,2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,169,170,174,175,231,17,328,1,
104,2576,1,7,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2716,1,11,2718,1,39,2732,1,1,1820,1,232,1912,1,163,
2184,1,173,2526,1,171,3,2,99,100,2734,4,50,96,97,98,2473,8,165,167,168,169,170,174,175,231,15,755,1,104,2632,1,7,2634,
1,11,2636,1,39,2638,1,46,2642,1,49,2646,1,52,2648,1,93,2650,1,94,2776,1,1,1877,1,232,2085,1,163,3,2,99,100,2778,4,50,
96,97,98,2059,9,165,167,168,169,170,173,174,175,231,15,755,1,104,2632,1,7,2634,1,11,2636,1,39,2638,1,46,2642,1,49,
2646,1,52,2648,1,93,2650,1,94,2776,1,1,1877,1,232,2085,1,163,3,2,99,100,2780,4,50,96,97,98,2058,9,165,167,168,169,170,
173,174,175,231,15,708,1,104,2714,1,7,2716,1,11,2718,1,39,2720,1,46,2722,1,49,2726,1,52,2728,1,93,2730,1,94,2782,1,1,
1894,1,232,2008,1,163,3,2,99,100,2784,4,50,96,97,98,2066,9,165,167,168,169,170,173,174,175,231,15,801,1,104,2602,1,7,
2606,1,11,2608,1,39,2610,1,46,2612,1,49,2616,1,52,2618,1,93,2620,1,94,2786,1,1,1858,1,232,2069,1,163,3,2,99,100,2788,
4,50,96,97,98,2106,9,165,167,168,169,170,173,174,175,231,15,801,1,104,2602,1,7,2606,1,11,2608,1,39,2610,1,46,2612,1,
49,2616,1,52,2618,1,93,2620,1,94,2786,1,1,1858,1,232,2069,1,163,3,2,99,100,2790,4,50,96,97,98,2105,9,165,167,168,169,
170,173,174,175,231,15,328,1,104,2576,1,7,2578,1,11,2584,1,39,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2732,
1,1,1820,1,232,1912,1,163,3,2,99,100,2792,4,50,96,97,98,1972,9,165,167,168,169,170,173,174,175,231,9,2120,1,55,2126,1,
65,2796,1,44,1567,1,263,3,2,99,100,2128,2,66,71,965,2,194,195,2106,6,30,67,68,69,70,72,2794,11,101,2,4,5,9,10,22,23,
51,56,57,15,708,1,104,2714,1,7,2716,1,11,2718,1,39,2720,1,46,2722,1,49,2726,1,52,2728,1,93,2730,1,94,2782,1,1,1894,1,
232,2008,1,163,3,2,99,100,2798,4,50,96,97,98,2063,9,165,167,168,169,170,173,174,175,231,15,328,1,104,2576,1,7,2578,1,
11,2584,1,39,2586,1,46,2588,1,49,2592,1,52,2594,1,93,2596,1,94,2732,1,1,1820,1,232,1912,1,163,3,2,99,100,2800,4,50,96,
97,98,1895,9,165,167,168,169,170,173,174,175,231,9,2807,1,44,2809,1,55,2812,1,65,1567,1,263,3,2,99,100,2815,2,66,71,
965,2,194,195,2804,6,30,67,68,69,70,72,2802,11,101,2,4,5,9,10,22,23,51,56,57,9,2807,1,10,2809,1,55,2821,1,65,1568,1,
263,3,2,99,100,2824,2,66,71,897,2,194,195,2818,6,30,67,68,69,70,72,2802,10,4,9,22,23,28,29,47,51,56,57,9,2120,1,55,
2262,1,65,2796,1,10,1568,1,263,3,2,99,100,2264,2,66,71,897,2,194,195,2246,6,30,67,68,69,70,72,2794,10,4,9,22,23,28,29,
47,51,56,57,9,2807,1,44,2809,1,55,2830,1,65,1570,1,263,3,2,99,100,2833,2,66,71,957,2,194,195,2827,6,30,67,68,69,70,72,
2802,9,4,8,9,10,22,23,51,56,57,9,2807,1,44,2809,1,55,2839,1,65,1571,1,263,3,2,99,100,2842,2,66,71,904,2,194,195,2836,
6,30,67,68,69,70,72,2802,9,4,9,10,22,23,25,51,56,57,9,2120,1,55,2381,1,65,2796,1,44,1571,1,263,3,2,99,100,2383,2,66,
71,904,2,194,195,2365,6,30,67,68,69,70,72,2794,9,4,9,10,22,23,25,51,56,57,9,2120,1,55,2345,1,65,2796,1,44,1570,1,263,
3,2,99,100,2347,2,66,71,957,2,194,195,2329,6,30,67,68,69,70,72,2794,9,4,8,9,10,22,23,51,56,57,9,2120,1,55,2310,1,65,
2796,1,10,1577,1,263,3,2,99,100,2312,2,66,71,932,2,194,195,2294,6,30,67,68,69,70,72,2794,8,9,22,23,28,29,53,56,57,9,
2807,1,44,2809,1,55,2848,1,65,1575,1,263,3,2,99,100,2851,2,66,71,954,2,194,195,2845,6,30,67,68,69,70,72,2802,8,9,10,
22,23,53,56,57,92,9,2120,1,55,2234,1,65,2796,1,44,1575,1,263,3,2,99,100,2236,2,66,71,954,2,194,195,2218,6,30,67,68,69,
70,72,2794,8,9,10,22,23,53,56,57,92,9,2807,1,10,2809,1,55,2857,1,65,1577,1,263,3,2,99,100,2860,2,66,71,932,2,194,195,
2854,6,30,67,68,69,70,72,2802,8,9,22,23,28,29,53,56,57,8,2120,1,55,2462,1,65,1579,1,263,3,2,99,100,2464,2,66,71,945,2,
194,195,2446,6,30,67,68,69,70,72,2794,9,4,9,10,22,23,47,51,56,57,8,2809,1,55,2866,1,65,1579,1,263,3,2,99,100,2869,2,
66,71,945,2,194,195,2863,6,30,67,68,69,70,72,2802,9,4,9,10,22,23,47,51,56,57,9,2807,1,10,2809,1,55,2875,1,65,1580,1,
263,3,2,99,100,2878,2,66,71,876,2,194,195,2872,6,30,67,68,69,70,72,2802,7,8,9,22,28,29,56,57,3,3,2,99,100,2883,10,104,
7,11,46,49,52,54,64,88,94,2881,11,12,26,28,42,43,93,1,95,96,97,98,4,3,2,99,100,279,2,11,58,320,5,9,23,44,53,92,277,14,
4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,279,2,11,58,320,5,9,23,44,53,92,277,14,4,7,13,39,46,48,49,51,54,
59,60,61,62,63,4,3,2,99,100,1667,2,11,58,1581,5,9,23,44,53,92,1662,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,
99,100,1570,2,11,58,1581,5,9,23,44,53,92,1565,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1682,2,11,58,
1686,5,9,23,44,53,92,1677,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1635,2,11,58,1637,5,9,23,44,53,92,
1630,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,3,3,2,99,100,2887,10,104,7,11,46,49,52,54,64,88,94,2885,11,12,26,28,
42,43,93,1,95,96,97,98,9,2120,1,55,2409,1,65,2796,1,10,1580,1,263,3,2,99,100,2411,2,66,71,876,2,194,195,2393,6,30,67,
68,69,70,72,2794,7,8,9,22,28,29,56,57,4,2891,1,9,1590,1,262,3,2,99,100,2889,17,101,2,23,44,74,75,76,77,78,79,80,81,82,
83,84,85,86,4,3,2,99,100,279,2,11,58,667,3,8,9,23,277,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1570,2,
11,58,1652,3,8,9,23,1565,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,279,2,11,58,667,3,8,9,23,277,14,4,7,
13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1570,2,11,58,2894,3,8,9,23,1565,14,4,7,13,39,46,48,49,51,54,59,60,61,
62,63,4,2896,1,9,1590,1,262,3,2,99,100,995,17,101,2,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,279,2,
11,58,1435,3,8,9,23,277,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,279,2,11,58,1435,3,8,9,23,277,14,4,7,
13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1581,2,9,30,1667,2,11,58,1662,14,4,7,13,39,46,48,49,51,54,59,60,61,
62,63,4,3,2,99,100,1581,2,9,47,1667,2,11,58,1662,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1570,2,11,58,
1581,2,9,47,1565,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,279,2,11,58,320,2,9,30,277,14,4,7,13,39,46,
48,49,51,54,59,60,61,62,63,4,3,2,99,100,279,2,11,58,320,2,9,30,277,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,
99,100,279,2,11,58,1435,2,9,23,277,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,279,2,11,58,1435,2,9,23,
277,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1570,2,11,58,2894,2,9,23,1565,14,4,7,13,39,46,48,49,51,54,
59,60,61,62,63,4,3,2,99,100,1581,2,8,9,1667,2,11,58,1662,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1570,
2,11,58,1581,2,8,9,1565,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1682,2,11,58,1686,2,8,9,1677,14,4,7,
13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1635,2,11,58,1637,2,8,9,1630,14,4,7,13,39,46,48,49,51,54,59,60,61,62,
63,4,3,2,99,100,1570,2,11,58,1581,2,9,30,1565,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,279,2,11,58,667,
2,9,23,277,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,279,2,11,58,667,2,9,23,277,14,4,7,13,39,46,48,49,
51,54,59,60,61,62,63,4,3,2,99,100,1682,2,11,58,1686,2,9,30,1677,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,2,3,2,99,
100,2889,18,101,2,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,279,2,11,58,320,2,9,47,277,14,4,7,13,39,
46,48,49,51,54,59,60,61,62,63,13,2349,1,4,2351,1,46,2359,1,7,2367,1,39,2375,1,51,2377,1,61,2379,1,62,3,2,99,100,2361,
2,11,58,2363,2,13,63,2373,2,49,54,1397,2,158,224,2371,3,48,59,60,2,3,2,99,100,2898,18,101,2,9,23,44,74,75,76,77,78,79,
80,81,82,83,84,85,86,4,3,2,99,100,279,2,11,58,320,2,8,9,277,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,
279,2,11,58,320,2,8,9,277,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1635,2,11,58,1637,2,9,30,1630,14,4,
7,13,39,46,48,49,51,54,59,60,61,62,63,4,3,2,99,100,1682,2,11,58,1686,2,9,47,1677,14,4,7,13,39,46,48,49,51,54,59,60,61,
62,63,13,2357,1,4,2359,1,7,2367,1,39,2369,1,46,2375,1,51,2377,1,61,2379,1,62,3,2,99,100,2361,2,11,58,2363,2,13,63,
2373,2,49,54,1397,2,158,224,2371,3,48,59,60,13,2098,1,4,2112,1,46,2359,1,7,2367,1,39,2375,1,51,2377,1,61,2379,1,62,3,
2,99,100,2361,2,11,58,2363,2,13,63,2373,2,49,54,1397,2,158,224,2371,3,48,59,60,13,2359,1,7,2367,1,39,2375,1,51,2377,1,
61,2379,1,62,2385,1,4,2397,1,46,3,2,99,100,2361,2,11,58,2363,2,13,63,2373,2,49,54,1397,2,158,224,2371,3,48,59,60,13,
2359,1,7,2367,1,39,2375,1,51,2377,1,61,2379,1,62,2900,1,4,2902,1,46,3,2,99,100,2361,2,11,58,2363,2,13,63,2373,2,49,54,
1397,2,158,224,2371,3,48,59,60,13,2210,1,4,2222,1,46,2359,1,7,2367,1,39,2375,1,51,2377,1,61,2379,1,62,3,2,99,100,2361,
2,11,58,2363,2,13,63,2373,2,49,54,1397,2,158,224,2371,3,48,59,60,13,2321,1,4,2333,1,46,2359,1,7,2367,1,39,2375,1,51,
2377,1,61,2379,1,62,3,2,99,100,2361,2,11,58,2363,2,13,63,2373,2,49,54,1397,2,158,224,2371,3,48,59,60,2,3,2,99,100,
1581,18,101,2,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,13,2359,1,7,2367,1,39,2375,1,51,2377,1,61,2379,1,62,2438,
1,4,2450,1,46,3,2,99,100,2361,2,11,58,2363,2,13,63,2373,2,49,54,1397,2,158,224,2371,3,48,59,60,4,3,2,99,100,1570,2,11,
58,1652,2,9,23,1565,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,13,2238,1,4,2250,1,46,2359,1,7,2367,1,39,2375,1,51,
2377,1,61,2379,1,62,3,2,99,100,2361,2,11,58,2363,2,13,63,2373,2,49,54,1397,2,158,224,2371,3,48,59,60,13,2286,1,4,2298,
1,46,2359,1,7,2367,1,39,2375,1,51,2377,1,61,2379,1,62,3,2,99,100,2361,2,11,58,2363,2,13,63,2373,2,49,54,1397,2,158,
224,2371,3,48,59,60,4,3,2,99,100,1635,2,11,58,1637,2,9,47,1630,14,4,7,13,39,46,48,49,51,54,59,60,61,62,63,2,3,2,99,
100,2904,18,101,2,9,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,4,3,2,99,100,279,2,11,58,320,2,9,47,277,14,4,7,13,39,
46,48,49,51,54,59,60,61,62,63,13,2906,1,1,2908,1,7,2910,1,11,2912,1,23,2914,1,39,2916,1,58,2299,1,178,2343,1,180,2737,
1,148,2747,1,176,3,2,99,100,2514,2,184,185,2560,5,182,183,208,239,240,13,2906,1,1,2908,1,7,2910,1,11,2914,1,39,2916,1,
58,2918,1,23,2299,1,178,2343,1,180,2675,1,148,2747,1,176,3,2,99,100,2514,2,184,185,2560,5,182,183,208,239,240,2,3,2,
99,100,2904,17,9,23,30,44,74,75,76,77,78,79,80,81,82,83,84,85,86,13,2906,1,1,2908,1,7,2910,1,11,2914,1,39,2916,1,58,
2920,1,23,2299,1,178,2343,1,180,2712,1,148,2747,1,176,3,2,99,100,2514,2,184,185,2560,5,182,183,208,239,240,2,3,2,99,
100,2889,17,9,23,30,44,74,75,76,77,78,79,80,81,82,83,84,85,86,5,2924,1,23,2926,1,44,3,2,99,100,2922,2,101,2,2928,13,
74,75,76,77,78,79,80,81,82,83,84,85,86,13,2906,1,1,2908,1,7,2910,1,11,2914,1,39,2916,1,58,2930,1,23,2299,1,178,2343,1,
180,2747,1,176,2755,1,148,3,2,99,100,2514,2,184,185,2560,5,182,183,208,239,240,4,2932,1,9,1643,1,262,3,2,99,100,2889,
15,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,13,2906,1,1,2908,1,7,2910,1,11,2914,1,39,2916,1,58,2935,1,23,2299,1,
178,2343,1,180,2655,1,148,2747,1,176,3,2,99,100,2514,2,184,185,2560,5,182,183,208,239,240,13,2906,1,1,2908,1,7,2910,1,
11,2914,1,39,2916,1,58,2937,1,23,2299,1,178,2343,1,180,2623,1,148,2747,1,176,3,2,99,100,2514,2,184,185,2560,5,182,183,
208,239,240,2,3,2,99,100,2898,17,9,23,30,44,74,75,76,77,78,79,80,81,82,83,84,85,86,13,2906,1,1,2908,1,7,2910,1,11,
2914,1,39,2916,1,58,2939,1,23,2299,1,178,2343,1,180,2637,1,148,2747,1,176,3,2,99,100,2514,2,184,185,2560,5,182,183,
208,239,240,13,2906,1,1,2908,1,7,2910,1,11,2914,1,39,2916,1,58,2941,1,23,2299,1,178,2343,1,180,2721,1,148,2747,1,176,
3,2,99,100,2514,2,184,185,2560,5,182,183,208,239,240,13,2906,1,1,2908,1,7,2910,1,11,2914,1,39,2916,1,58,2943,1,23,
2299,1,178,2343,1,180,2738,1,148,2747,1,176,3,2,99,100,2514,2,184,185,2560,5,182,183,208,239,240,2,3,2,99,100,1581,17,
9,23,30,44,74,75,76,77,78,79,80,81,82,83,84,85,86,6,2924,1,23,2926,1,44,2945,1,9,1595,1,262,3,2,99,100,2928,13,74,75,
76,77,78,79,80,81,82,83,84,85,86,6,2924,1,23,2926,1,44,2947,1,9,1653,1,262,3,2,99,100,2928,13,74,75,76,77,78,79,80,81,
82,83,84,85,86,4,2949,1,9,1643,1,262,3,2,99,100,995,15,23,44,74,75,76,77,78,79,80,81,82,83,84,85,86,13,2906,1,1,2908,
1,7,2910,1,11,2914,1,39,2916,1,58,2951,1,23,2299,1,178,2343,1,180,2743,1,148,2747,1,176,3,2,99,100,2514,2,184,185,
2560,5,182,183,208,239,240,13,2906,1,1,2908,1,7,2910,1,11,2914,1,39,2916,1,58,2953,1,23,2299,1,178,2343,1,180,2747,1,
176,2787,1,148,3,2,99,100,2514,2,184,185,2560,5,182,183,208,239,240,12,2955,1,1,2957,1,7,2959,1,8,2961,1,11,2963,1,39,
2965,1,58,2417,1,178,2419,1,180,2621,1,176,3,2,99,100,2422,2,184,185,2547,5,182,183,208,239,240,11,2906,1,1,2908,1,7,
2910,1,11,2914,1,39,2916,1,58,2967,1,23,2343,1,180,2541,1,178,3,2,99,100,2514,2,184,185,2560,5,182,183,208,239,240,11,
2955,1,1,2957,1,7,2961,1,11,2963,1,39,2965,1,58,2967,1,8,2419,1,180,2516,1,178,3,2,99,100,2422,2,184,185,2547,5,182,
183,208,239,240,11,2906,1,1,2908,1,7,2910,1,11,2914,1,39,2916,1,58,2969,1,23,2343,1,180,2541,1,178,3,2,99,100,2514,2,
184,185,2560,5,182,183,208,239,240,4,2924,1,23,2926,1,44,3,2,99,100,2928,13,74,75,76,77,78,79,80,81,82,83,84,85,86,11,
2955,1,1,2957,1,7,2961,1,11,2963,1,39,2965,1,58,2969,1,8,2419,1,180,2516,1,178,3,2,99,100,2422,2,184,185,2547,5,182,
183,208,239,240,10,2906,1,1,2908,1,7,2910,1,11,2914,1,39,2916,1,58,2343,1,180,2541,1,178,3,2,99,100,2514,2,184,185,
2560,5,182,183,208,239,240,11,2973,1,10,2975,1,22,2977,1,28,2979,1,29,2981,1,56,2983,1,57,1846,1,228,2460,1,267,2762,
1,225,3,2,99,100,2971,5,4,9,23,47,51,10,2955,1,1,2957,1,7,2961,1,11,2963,1,39,2965,1,58,2419,1,180,2516,1,178,3,2,99,
100,2422,2,184,185,2547,5,182,183,208,239,240,13,2985,1,9,2987,1,10,2989,1,22,2991,1,23,2993,1,28,2995,1,29,2997,1,53,
2999,1,56,3001,1,57,1860,1,228,2338,1,267,2739,1,225,3,2,99,100,6,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3,2,99,100,
3003,8,101,2,4,5,9,23,44,51,13,2985,1,9,2987,1,10,2989,1,22,2991,1,23,2993,1,28,2995,1,29,2997,1,53,2999,1,56,3001,1,
57,1860,1,228,2338,1,267,2699,1,225,3,2,99,100,2,3,2,99,100,3013,12,101,2,4,5,9,10,22,23,44,51,56,57,4,3009,1,56,3011,
1,57,3,2,99,100,3015,10,101,2,4,5,9,10,22,23,44,51,2,3,2,99,100,3017,12,101,2,4,5,9,10,22,23,44,51,56,57,13,2985,1,9,
2987,1,10,2989,1,22,2991,1,23,2993,1,28,2995,1,29,2997,1,53,2999,1,56,3001,1,57,1860,1,228,2338,1,267,2676,1,225,3,2,
99,100,3,3009,1,56,3,2,99,100,3017,11,101,2,4,5,9,10,22,23,44,51,57,13,2985,1,9,2987,1,10,2989,1,22,2991,1,23,2993,1,
28,2995,1,29,2997,1,53,2999,1,56,3001,1,57,1860,1,228,2338,1,267,2641,1,225,3,2,99,100,13,2985,1,9,2987,1,10,2989,1,
22,2991,1,23,2993,1,28,2995,1,29,2997,1,53,2999,1,56,3001,1,57,1860,1,228,2338,1,267,2632,1,225,3,2,99,100,13,2985,1,
9,2987,1,10,2989,1,22,2991,1,23,2993,1,28,2995,1,29,2997,1,53,2999,1,56,3001,1,57,1860,1,228,2338,1,267,2763,1,225,3,
2,99,100,5,3009,1,56,3011,1,57,3021,1,10,3,2,99,100,3019,9,101,2,4,5,9,22,23,44,51,6,3005,1,10,3007,1,22,3009,1,56,
3011,1,57,3,2,99,100,3024,8,101,2,4,5,9,23,44,51,13,2985,1,9,2987,1,10,2989,1,22,2991,1,23,2993,1,28,2995,1,29,2997,1,
53,2999,1,56,3001,1,57,1860,1,228,2338,1,267,2788,1,225,3,2,99,100,2,3,2,99,100,2096,12,101,2,4,5,9,10,22,23,44,51,56,
57,6,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3,2,99,100,3026,8,101,2,4,5,9,23,44,51,13,2985,1,9,2987,1,10,2989,1,22,
2991,1,23,2993,1,28,2995,1,29,2997,1,53,2999,1,56,3001,1,57,1860,1,228,2338,1,267,2789,1,225,3,2,99,100,12,3028,1,8,
3030,1,9,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,57,1893,1,228,2318,1,256,2766,1,225,3,2,99,100,8,3,
1,99,5,1,100,3044,1,52,3048,1,90,3050,1,107,1797,2,236,271,3046,3,105,106,89,1684,3,233,234,270,8,3,1,99,5,1,100,3044,
1,52,3048,1,90,3052,1,107,1797,2,236,271,3046,3,105,106,89,1709,3,233,234,270,12,3032,1,10,3034,1,22,3036,1,28,3038,1,
29,3040,1,56,3042,1,57,3054,1,8,3056,1,9,1893,1,228,2382,1,267,2749,1,225,3,2,99,100,12,3032,1,10,3034,1,22,3036,1,28,
3038,1,29,3040,1,56,3042,1,57,3058,1,8,3060,1,9,1893,1,228,2288,1,256,2749,1,225,3,2,99,100,8,3,1,99,5,1,100,3044,1,
52,3048,1,90,3062,1,107,1797,2,236,271,3046,3,105,106,89,1709,3,233,234,270,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3064,
1,107,1797,2,236,271,3046,3,105,106,89,1687,3,233,234,270,9,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3068,1,9,2200,1,
246,3,2,99,100,3066,2,101,2,2971,3,4,23,51,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3070,1,107,1797,2,236,271,3046,3,105,
106,89,1691,3,233,234,270,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3072,1,107,1797,2,236,271,3046,3,105,106,89,1709,3,233,
234,270,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,57,3056,1,9,3074,1,8,1893,1,228,2382,1,267,2635,1,
225,3,2,99,100,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,57,3074,1,8,3076,1,9,1893,1,228,2382,1,267,
2635,1,225,3,2,99,100,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,57,3079,1,8,3081,1,9,1893,1,228,
2273,1,256,2635,1,225,3,2,99,100,3,2110,1,10,3,2,99,100,2096,10,4,9,22,23,28,29,47,51,56,57,8,3,1,99,5,1,100,3044,1,
52,3048,1,90,3083,1,107,1797,2,236,271,3046,3,105,106,89,1697,3,233,234,270,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3085,
1,107,1797,2,236,271,3046,3,105,106,89,1709,3,233,234,270,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,
57,3056,1,9,3087,1,8,1893,1,228,2382,1,267,2766,1,225,3,2,99,100,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,
3042,1,57,3089,1,8,3091,1,9,1893,1,228,2396,1,256,2644,1,225,3,2,99,100,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,
3040,1,56,3042,1,57,3056,1,9,3093,1,8,1893,1,228,2382,1,267,2644,1,225,3,2,99,100,8,3,1,99,5,1,100,3044,1,52,3048,1,
90,3095,1,107,1797,2,236,271,3046,3,105,106,89,1702,3,233,234,270,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3097,1,107,
1797,2,236,271,3046,3,105,106,89,1709,3,233,234,270,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,57,
3056,1,9,3099,1,8,1893,1,228,2382,1,267,2687,1,225,3,2,99,100,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,
3042,1,57,3101,1,8,3103,1,9,1893,1,228,2362,1,256,2687,1,225,3,2,99,100,3,3105,1,10,3,2,99,100,3013,10,4,9,22,23,28,
29,47,51,56,57,3,3107,1,10,3,2,99,100,3017,10,4,9,22,23,28,29,47,51,56,57,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3109,1,
107,1797,2,236,271,3046,3,105,106,89,1709,3,233,234,270,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,
57,3056,1,9,3111,1,8,1893,1,228,2382,1,267,2668,1,225,3,2,99,100,8,3,1,99,5,1,100,3113,1,52,3119,1,90,3122,1,107,1797,
2,236,271,3116,3,105,106,89,1709,3,233,234,270,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,57,3124,1,
8,3126,1,9,1893,1,228,2391,1,256,2668,1,225,3,2,99,100,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3128,1,107,1797,2,236,271,
3046,3,105,106,89,1712,3,233,234,270,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3130,1,107,1797,2,236,271,3046,3,105,106,89,
1709,3,233,234,270,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,57,3056,1,9,3132,1,8,1893,1,228,2382,1,
267,2664,1,225,3,2,99,100,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,57,3134,1,8,3136,1,9,1893,1,228,
2416,1,256,2664,1,225,3,2,99,100,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3138,1,107,1797,2,236,271,3046,3,105,106,89,
1716,3,233,234,270,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3140,1,107,1797,2,236,271,3046,3,105,106,89,1709,3,233,234,
270,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,57,3056,1,9,3142,1,8,1893,1,228,2382,1,267,2628,1,225,
3,2,99,100,12,3032,1,10,3034,1,22,3036,1,28,3038,1,29,3040,1,56,3042,1,57,3144,1,8,3146,1,9,1893,1,228,2443,1,256,
2628,1,225,3,2,99,100,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3148,1,107,1797,2,236,271,3046,3,105,106,89,1720,3,233,234,
270,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3150,1,107,1797,2,236,271,3046,3,105,106,89,1709,3,233,234,270,12,2973,1,10,
2975,1,22,2977,1,28,2979,1,29,2981,1,56,2983,1,57,2997,1,47,3152,1,9,1846,1,228,2460,1,267,2759,1,225,3,2,99,100,6,
2973,1,10,2975,1,22,2981,1,56,2983,1,57,3,2,99,100,3024,7,4,9,23,28,29,47,51,12,2973,1,10,2975,1,22,2977,1,28,2979,1,
29,2981,1,56,2983,1,57,2997,1,47,3152,1,9,1846,1,228,2460,1,267,2762,1,225,3,2,99,100,6,2973,1,10,2975,1,22,2981,1,56,
2983,1,57,3,2,99,100,3026,7,4,9,23,28,29,47,51,12,2973,1,10,2975,1,22,2977,1,28,2979,1,29,2981,1,56,2983,1,57,2997,1,
47,3152,1,9,1846,1,228,2460,1,267,2776,1,225,3,2,99,100,5,2981,1,56,2983,1,57,3154,1,10,3,2,99,100,3019,8,4,9,22,23,
28,29,47,51,12,2973,1,10,2975,1,22,2977,1,28,2979,1,29,2981,1,56,2983,1,57,2997,1,47,3152,1,9,1846,1,228,2460,1,267,
2689,1,225,3,2,99,100,12,2973,1,10,2975,1,22,2977,1,28,2979,1,29,2981,1,56,2983,1,57,2997,1,47,3152,1,9,1846,1,228,
2460,1,267,2695,1,225,3,2,99,100,4,2981,1,56,3107,1,10,3,2,99,100,3017,9,4,9,22,23,28,29,47,51,57,12,2973,1,10,2975,1,
22,2977,1,28,2979,1,29,2981,1,56,2983,1,57,2997,1,47,3152,1,9,1846,1,228,2460,1,267,2666,1,225,3,2,99,100,12,2973,1,
10,2975,1,22,2977,1,28,2979,1,29,2981,1,56,2983,1,57,2997,1,47,3152,1,9,1846,1,228,2460,1,267,2629,1,225,3,2,99,100,
12,2973,1,10,2975,1,22,2977,1,28,2979,1,29,2981,1,56,2983,1,57,2997,1,47,3152,1,9,1846,1,228,2460,1,267,2722,1,225,3,
2,99,100,6,2973,1,10,2975,1,22,2981,1,56,2983,1,57,3,2,99,100,3003,7,4,9,23,28,29,47,51,5,2981,1,56,2983,1,57,3157,1,
10,3,2,99,100,3015,8,4,9,22,23,28,29,47,51,8,3,1,99,5,1,100,3044,1,52,3048,1,90,3159,1,107,1797,2,236,271,3046,3,105,
106,89,1707,3,233,234,270,2,3,2,99,100,3013,10,4,8,9,10,22,23,44,51,56,57,8,3161,1,9,3163,1,10,3165,1,22,3169,1,56,
3171,1,57,1979,1,246,3,2,99,100,3167,4,23,44,53,92,2,3,2,99,100,2096,10,4,9,10,22,23,25,44,51,56,57,5,3173,1,10,3176,
1,56,3178,1,57,3,2,99,100,3019,7,4,8,9,22,23,44,51,6,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3,2,99,100,2971,6,101,2,
4,23,44,51,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3,2,99,100,3026,6,4,9,23,25,44,51,4,3184,1,56,3186,1,57,3,2,99,
100,3015,8,4,9,10,22,23,25,44,51,2,3,2,99,100,3017,10,4,9,10,22,23,25,44,51,56,57,3,3184,1,56,3,2,99,100,3017,9,4,9,
10,22,23,25,44,51,57,4,3176,1,56,3178,1,57,3,2,99,100,3015,8,4,8,9,10,22,23,44,51,6,3176,1,56,3178,1,57,3188,1,10,
3190,1,22,3,2,99,100,2971,6,4,8,9,23,44,51,2,3,2,99,100,3013,10,4,9,10,22,23,25,44,51,56,57,2,3,2,99,100,2096,10,4,8,
9,10,22,23,44,51,56,57,2,3,2,99,100,3017,10,4,8,9,10,22,23,44,51,56,57,3,3176,1,56,3,2,99,100,3017,9,4,8,9,10,22,23,
44,51,57,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3,2,99,100,3003,6,4,9,23,25,44,51,5,3184,1,56,3186,1,57,3192,1,10,
3,2,99,100,3019,7,4,9,22,23,25,44,51,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3,2,99,100,3024,6,4,9,23,25,44,51,6,
3176,1,56,3178,1,57,3188,1,10,3190,1,22,3,2,99,100,3024,6,4,8,9,23,44,51,6,3176,1,56,3178,1,57,3188,1,10,3190,1,22,3,
2,99,100,3026,6,4,8,9,23,44,51,8,3161,1,9,3163,1,10,3165,1,22,3169,1,56,3171,1,57,1979,1,246,3,2,99,100,3195,4,23,44,
53,92,6,3176,1,56,3178,1,57,3188,1,10,3190,1,22,3,2,99,100,3003,6,4,8,9,23,44,51,4,3199,1,4,1758,1,258,3,2,99,100,
3197,7,3,7,9,10,22,23,51,3,3202,1,56,3,2,99,100,3017,8,4,9,10,22,23,47,51,57,2,3,2,99,100,2096,9,9,10,22,23,44,53,56,
57,92,3,3105,1,10,3,2,99,100,3013,8,9,22,23,28,29,53,56,57,4,3206,1,4,1758,1,258,3,2,99,100,3204,7,3,7,9,10,22,23,51,
6,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3,2,99,100,3026,5,4,9,23,47,51,6,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3,
2,99,100,3003,5,4,9,23,47,51,6,3163,1,10,3165,1,22,3169,1,56,3171,1,57,3,2,99,100,3026,5,9,23,44,53,92,6,3202,1,56,
3208,1,10,3210,1,22,3212,1,57,3,2,99,100,3024,5,4,9,23,47,51,6,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3,2,99,100,
2971,5,4,9,23,47,51,2,3,2,99,100,2096,9,4,9,10,22,23,47,51,56,57,6,3163,1,10,3165,1,22,3169,1,56,3171,1,57,3,2,99,100,
3214,5,9,23,44,53,92,9,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3218,1,5,3220,1,9,2017,1,246,3,2,99,100,3216,2,101,2,2,
3,2,99,100,3013,9,4,9,10,22,23,47,51,56,57,6,3163,1,10,3165,1,22,3169,1,56,3171,1,57,3,2,99,100,3024,5,9,23,44,53,92,
2,3,2,99,100,3017,9,4,9,10,22,23,47,51,56,57,5,3206,1,4,3224,1,44,1762,1,258,3,2,99,100,3222,6,7,9,10,22,23,51,6,2987,
1,10,2989,1,22,2999,1,56,3001,1,57,3,2,99,100,3026,5,9,23,28,29,53,6,2987,1,10,2989,1,22,2999,1,56,3001,1,57,3,2,99,
100,3024,5,9,23,28,29,53,5,3202,1,56,3212,1,57,3226,1,10,3,2,99,100,3019,6,4,9,22,23,47,51,5,2999,1,56,3001,1,57,3229,
1,10,3,2,99,100,3019,6,9,22,23,28,29,53,4,3169,1,56,3171,1,57,3,2,99,100,3015,7,9,10,22,23,44,53,92,4,3202,1,56,3212,
1,57,3,2,99,100,3015,7,4,9,10,22,23,47,51,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3,2,99,100,2971,5,4,9,23,44,51,5,
2999,1,56,3001,1,57,3157,1,10,3,2,99,100,3015,6,9,22,23,28,29,53,2,3,2,99,100,3017,9,9,10,22,23,44,53,56,57,92,3,3107,
1,10,3,2,99,100,3017,8,9,22,23,28,29,53,56,57,4,2999,1,56,3107,1,10,3,2,99,100,3017,7,9,22,23,28,29,53,57,3,3169,1,56,
3,2,99,100,3017,8,9,10,22,23,44,53,57,92,3,2110,1,10,3,2,99,100,2096,8,9,22,23,28,29,53,56,57,6,3163,1,10,3165,1,22,
3169,1,56,3171,1,57,3,2,99,100,3003,5,9,23,44,53,92,4,3206,1,4,1762,1,258,3,2,99,100,3222,7,3,7,9,10,22,23,51,6,3163,
1,10,3165,1,22,3169,1,56,3171,1,57,3,2,99,100,3232,5,9,23,44,53,92,2,3,2,99,100,3013,9,9,10,22,23,44,53,56,57,92,6,
2987,1,10,2989,1,22,2999,1,56,3001,1,57,3,2,99,100,3003,5,9,23,28,29,53,5,3169,1,56,3171,1,57,3234,1,10,3,2,99,100,
3019,6,9,22,23,44,53,92,5,3237,1,4,3239,1,44,1885,1,258,3,2,99,100,3222,5,7,9,10,47,51,9,3202,1,56,3208,1,10,3210,1,
22,3212,1,57,3241,1,9,3243,1,23,3245,1,47,2276,1,264,3,2,99,100,5,3032,1,10,3040,1,56,3042,1,57,3,2,99,100,3247,5,8,9,
22,28,29,6,3,1,99,5,1,100,3253,1,90,3249,2,107,52,1800,2,236,271,3251,3,105,106,89,7,63,1,48,3255,1,28,3257,1,37,3259,
1,45,3,2,99,100,829,2,146,155,1934,2,160,257,8,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3263,1,9,2209,1,246,3,2,99,100,
3261,2,101,2,6,3,1,99,5,1,100,3270,1,90,3265,2,107,52,1800,2,236,271,3267,3,105,106,89,9,3202,1,56,3208,1,10,3210,1,
22,3212,1,57,3243,1,23,3273,1,9,3275,1,47,2394,1,264,3,2,99,100,2,3,2,99,100,3197,8,3,4,7,9,10,22,23,51,6,2987,1,10,
2989,1,22,2999,1,56,3001,1,57,3,2,99,100,3277,4,9,28,29,53,6,3032,1,10,3034,1,22,3040,1,56,3042,1,57,3,2,99,100,3026,
4,8,9,28,29,8,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3281,1,9,2157,1,245,3,2,99,100,3279,2,101,2,5,3032,1,10,3040,1,
56,3042,1,57,3,2,99,100,3247,5,8,9,22,28,29,7,1559,1,33,1563,1,34,3283,1,35,814,1,142,3,2,99,100,588,2,140,251,589,2,
141,252,5,2987,1,10,2999,1,56,3001,1,57,3,2,99,100,3247,5,9,22,28,29,53,5,2973,1,10,2981,1,56,2983,1,57,3,2,99,100,
3247,5,9,22,28,29,47,3,3105,1,10,3,2,99,100,3013,7,8,9,22,28,29,56,57,9,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3243,
1,23,3285,1,9,3287,1,47,2420,1,264,3,2,99,100,8,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3263,1,9,2159,1,246,3,2,99,
100,3289,2,101,2,5,2973,1,10,2981,1,56,2983,1,57,3,2,99,100,3247,5,9,22,28,29,47,9,3202,1,56,3208,1,10,3210,1,22,3212,
1,57,3243,1,23,3291,1,9,3293,1,47,2445,1,264,3,2,99,100,5,3295,1,4,3297,1,44,1866,1,258,3,2,99,100,3222,5,7,8,9,10,51,
9,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3243,1,23,3299,1,9,3301,1,47,2451,1,264,3,2,99,100,9,3202,1,56,3208,1,10,
3210,1,22,3212,1,57,3243,1,23,3303,1,9,3305,1,47,2390,1,264,3,2,99,100,3,2110,1,10,3,2,99,100,2096,7,8,9,22,28,29,56,
57,9,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3243,1,23,3307,1,9,3309,1,47,2321,1,264,3,2,99,100,4,328,1,104,3,2,99,
100,994,2,232,269,3311,5,9,10,22,23,51,7,1503,1,33,1507,1,34,3313,1,35,755,1,142,3,2,99,100,495,2,140,251,503,2,141,
252,5,2987,1,10,2999,1,56,3001,1,57,3,2,99,100,3247,5,9,22,28,29,53,7,1559,1,33,1563,1,34,3283,1,35,846,1,142,3,2,99,
100,607,2,140,251,608,2,141,252,8,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3068,1,9,2200,1,246,3,2,99,100,3066,2,101,2,
6,3032,1,10,3034,1,22,3040,1,56,3042,1,57,3,2,99,100,3003,4,8,9,28,29,8,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3220,
1,9,2017,1,246,3,2,99,100,3315,2,101,2,8,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3220,1,9,2017,1,246,3,2,99,100,2922,
2,101,2,8,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3220,1,9,2017,1,246,3,2,99,100,3317,2,101,2,7,1503,1,33,1507,1,34,
3313,1,35,792,1,142,3,2,99,100,572,2,140,251,573,2,141,252,9,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3243,1,23,3319,1,
9,3321,1,47,2447,1,264,3,2,99,100,5,2973,1,10,2981,1,56,2983,1,57,3,2,99,100,3247,5,9,22,28,29,47,5,2987,1,10,2999,1,
56,3001,1,57,3,2,99,100,3247,5,9,22,28,29,53,9,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3243,1,23,3323,1,9,3325,1,47,
2365,1,264,3,2,99,100,8,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3220,1,9,2017,1,246,3,2,99,100,3195,2,101,2,6,3032,1,
10,3034,1,22,3040,1,56,3042,1,57,3,2,99,100,3024,4,8,9,28,29,7,63,1,48,3327,1,28,3329,1,37,3331,1,45,3,2,99,100,801,2,
146,155,1934,2,160,257,5,3040,1,56,3042,1,57,3333,1,10,3,2,99,100,3019,5,8,9,22,28,29,5,3336,1,4,3338,1,44,1884,1,258,
3,2,99,100,3222,5,7,9,10,51,53,5,3032,1,10,3040,1,56,3042,1,57,3,2,99,100,3247,5,8,9,22,28,29,5,3040,1,56,3042,1,57,
3157,1,10,3,2,99,100,3015,5,8,9,22,28,29,3,3107,1,10,3,2,99,100,3017,7,8,9,22,28,29,56,57,4,3040,1,56,3107,1,10,3,2,
99,100,3017,6,8,9,22,28,29,57,6,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3,2,99,100,3232,4,101,2,5,9,9,3202,1,56,3208,
1,10,3210,1,22,3212,1,57,3243,1,23,3340,1,9,3342,1,47,2458,1,264,3,2,99,100,6,3036,1,28,3038,1,29,3344,1,8,3346,1,22,
3,2,99,100,1887,3,228,229,266,6,2977,1,28,2979,1,29,3348,1,22,3350,1,47,3,2,99,100,1855,3,228,229,266,8,3195,1,47,
3202,1,56,3208,1,10,3210,1,22,3212,1,57,3352,1,9,2375,1,246,3,2,99,100,8,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3354,
1,9,3356,1,23,2298,1,246,3,2,99,100,8,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3358,1,9,3360,1,23,2268,1,248,3,2,99,
100,8,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3354,1,9,3362,1,23,2298,1,246,3,2,99,100,8,2993,1,28,2995,1,29,3364,1,9,
3366,1,53,1860,1,228,2384,1,265,2753,1,225,3,2,99,100,8,2993,1,28,2995,1,29,3368,1,9,3370,1,53,1860,1,228,2263,1,265,
2748,1,225,3,2,99,100,4,3372,1,4,1853,1,258,3,2,99,100,3197,5,7,8,9,10,51,6,2993,1,28,2995,1,29,3344,1,53,3375,1,22,3,
2,99,100,1890,3,228,229,266,6,2977,1,28,2979,1,29,3344,1,47,3348,1,22,3,2,99,100,1880,3,228,229,266,7,2732,1,1,3377,1,
4,3379,1,6,2252,1,243,2441,1,112,3,2,99,100,2733,2,113,163,8,2993,1,28,2995,1,29,3381,1,9,3383,1,53,1860,1,228,2492,1,
265,2764,1,225,3,2,99,100,4,801,1,104,3,2,99,100,1035,2,232,269,3311,4,8,9,10,51,4,3237,1,4,1885,1,258,3,2,99,100,
3222,5,7,9,10,47,51,6,2993,1,28,2995,1,29,3350,1,53,3375,1,22,3,2,99,100,1854,3,228,229,266,7,3202,1,56,3208,1,10,
3210,1,22,3212,1,57,3243,1,23,3,2,99,100,3385,2,9,47,6,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3,2,99,100,3387,3,101,
2,9,8,3176,1,56,3178,1,57,3188,1,10,3190,1,22,3195,1,8,3389,1,9,2355,1,246,3,2,99,100,8,3391,1,1,3393,1,7,3395,1,11,
2114,1,163,2218,1,117,2566,1,116,2570,1,118,3,2,99,100,8,3079,1,8,3081,1,9,3176,1,56,3178,1,57,3188,1,10,3190,1,22,
2273,1,256,3,2,99,100,4,3295,1,4,1853,1,258,3,2,99,100,3204,5,7,8,9,10,51,7,3202,1,56,3208,1,10,3210,1,22,3212,1,57,
3397,1,23,3,2,99,100,1449,2,9,47,4,3295,1,4,1866,1,258,3,2,99,100,3222,5,7,8,9,10,51,8,3180,1,10,3182,1,22,3184,1,56,
3186,1,57,3354,1,9,3399,1,23,2298,1,246,3,2,99,100,8,2993,1,28,2995,1,29,3401,1,9,3403,1,53,1860,1,228,2354,1,265,
2703,1,225,3,2,99,100,8,2993,1,28,2995,1,29,3405,1,9,3407,1,53,1860,1,228,2435,1,265,2633,1,225,3,2,99,100,8,3180,1,
10,3182,1,22,3184,1,56,3186,1,57,3354,1,9,3409,1,23,2298,1,246,3,2,99,100,5,2973,1,10,2981,1,56,2983,1,57,3,2,99,100,
3411,4,22,28,29,47,3,3,2,99,100,3413,2,49,54,3311,5,9,10,22,23,51,4,3415,1,4,1875,1,258,3,2,99,100,3197,5,7,9,10,47,
51,5,2987,1,10,2999,1,56,3001,1,57,3,2,99,100,3411,4,22,28,29,53,4,755,1,104,3,2,99,100,1116,2,232,269,3311,4,9,10,47,
51,7,1419,1,23,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3,2,99,100,1417,2,9,47,8,2993,1,28,2995,1,29,3418,1,9,3420,1,
53,1860,1,228,2310,1,265,2791,1,225,3,2,99,100,6,3422,1,22,3425,1,28,3428,1,29,3431,1,47,3,2,99,100,1880,3,228,229,
266,5,3032,1,10,3040,1,56,3042,1,57,3,2,99,100,3411,4,8,22,28,29,8,2993,1,28,2995,1,29,3433,1,9,3435,1,53,1860,1,228,
2261,1,265,2616,1,225,3,2,99,100,4,3437,1,4,1883,1,258,3,2,99,100,3197,5,7,9,10,51,53,4,3336,1,4,1883,1,258,3,2,99,
100,3204,5,7,9,10,51,53,4,3237,1,4,1875,1,258,3,2,99,100,3204,5,7,9,10,47,51,6,3005,1,10,3007,1,22,3009,1,56,3011,1,
57,3,2,99,100,3440,3,101,2,9,6,3431,1,8,3442,1,22,3445,1,28,3448,1,29,3,2,99,100,1887,3,228,229,266,8,3180,1,10,3182,
1,22,3184,1,56,3186,1,57,3451,1,9,3453,1,23,2491,1,248,3,2,99,100,8,2993,1,28,2995,1,29,3455,1,9,3457,1,53,1860,1,228,
2409,1,265,2677,1,225,3,2,99,100,6,3431,1,53,3459,1,22,3462,1,28,3465,1,29,3,2,99,100,1890,3,228,229,266,3,3,2,99,100,
3470,2,49,54,3468,5,9,10,22,23,51,4,3336,1,4,1884,1,258,3,2,99,100,3222,5,7,9,10,51,53,6,3036,1,28,3038,1,29,3346,1,
22,3350,1,8,3,2,99,100,1845,3,228,229,266,4,708,1,104,3,2,99,100,984,2,232,269,3311,4,9,10,51,53,3,1933,1,259,3,2,99,
100,3472,5,9,10,22,23,51,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3,2,99,100,3474,2,9,23,4,3,1,99,5,1,100,3478,1,90,
3476,5,105,106,107,52,89,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3,2,99,100,3232,2,9,23,6,3180,1,10,3182,1,22,3184,
1,56,3186,1,57,3,2,99,100,3480,2,9,23,6,3176,1,56,3178,1,57,3188,1,10,3190,1,22,3,2,99,100,3482,2,8,9,4,3484,1,4,1940,
1,258,3,2,99,100,3222,4,101,2,9,10,2,3,2,99,100,3486,6,101,2,4,23,44,51,3,3,2,99,100,3488,2,49,54,3311,4,9,10,51,53,4,
3490,1,9,1929,1,268,3,2,99,100,3492,4,22,28,29,53,3,3,2,99,100,3494,2,49,54,3311,4,9,10,47,51,6,3202,1,56,3208,1,10,
3210,1,22,3212,1,57,3,2,99,100,1457,2,9,47,3,3,2,99,100,3496,2,49,54,3468,4,8,9,10,51,4,3500,1,9,1957,1,268,3,2,99,
100,3498,4,8,22,28,29,2,3,2,99,100,3502,6,4,7,9,23,44,51,2,3,2,99,100,3197,6,4,7,9,10,51,53,7,3504,1,4,3506,1,9,3508,
1,23,3510,1,47,3512,1,51,2324,1,255,3,2,99,100,3,3514,1,7,3,2,99,100,3311,5,9,10,22,23,51,7,3516,1,9,3518,1,10,3520,1,
22,3522,1,23,2046,1,250,2756,1,229,3,2,99,100,4,3526,1,51,1933,1,259,3,2,99,100,3524,4,9,10,22,23,6,3176,1,56,3178,1,
57,3188,1,10,3190,1,22,3,2,99,100,3528,2,8,9,4,3530,1,9,1966,1,268,3,2,99,100,3532,4,22,28,29,53,2,3,2,99,100,3534,6,
101,2,4,23,44,51,2,3,2,99,100,3197,6,4,7,9,10,47,51,2,3,2,99,100,2971,6,4,8,9,23,44,51,5,3538,1,4,3540,1,23,3542,1,51,
3,2,99,100,3536,3,101,2,44,4,3,1,99,5,1,100,3546,1,90,3544,5,105,106,107,52,89,2,3,2,99,100,3548,6,101,2,4,23,44,51,2,
3,2,99,100,3502,6,4,8,9,23,44,51,6,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3,2,99,100,3550,2,101,2,4,3552,1,9,1978,1,
268,3,2,99,100,3532,4,22,28,29,47,6,3163,1,10,3165,1,22,3169,1,56,3171,1,57,3,2,99,100,3554,2,9,53,6,3202,1,56,3208,1,
10,3210,1,22,3212,1,57,3,2,99,100,3214,2,9,47,6,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3,2,99,100,3556,2,101,2,4,
3558,1,9,1969,1,268,3,2,99,100,3498,4,22,28,29,53,2,3,2,99,100,3197,6,4,7,8,9,10,51,6,3163,1,10,3165,1,22,3169,1,56,
3171,1,57,3,2,99,100,3560,2,9,53,4,3562,1,9,1908,1,268,3,2,99,100,3492,4,8,22,28,29,4,3526,1,51,1980,1,259,3,2,99,100,
3564,4,9,10,22,23,4,3568,1,48,3,2,99,100,1934,2,160,257,3566,3,28,37,45,2,3,2,99,100,3534,6,4,7,9,23,44,51,6,3180,1,
10,3182,1,22,3184,1,56,3186,1,57,3,2,99,100,3482,2,9,23,3,3,2,99,100,3571,2,49,54,3468,4,9,10,51,53,2,3,2,99,100,3502,
6,101,2,4,23,44,51,6,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3,2,99,100,1449,2,9,47,4,3484,1,4,1965,1,258,3,2,99,100,
3204,4,101,2,9,10,6,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3,2,99,100,3560,2,9,47,4,3,1,99,5,1,100,3575,1,90,3573,5,
105,106,107,52,89,7,3504,1,4,3508,1,23,3512,1,51,3577,1,9,3579,1,47,2284,1,255,3,2,99,100,6,3163,1,10,3165,1,22,3169,
1,56,3171,1,57,3,2,99,100,3277,2,9,53,4,3184,1,56,3186,1,57,3,2,99,100,3015,4,9,10,22,23,3,3,2,99,100,3581,2,49,54,
3468,4,9,10,47,51,2,3,2,99,100,3583,6,4,7,9,23,44,51,6,3176,1,56,3178,1,57,3188,1,10,3190,1,22,3,2,99,100,3585,2,8,9,
6,3163,1,10,3165,1,22,3169,1,56,3171,1,57,3,2,99,100,3587,2,9,53,7,3504,1,4,3508,1,23,3512,1,51,3589,1,9,3591,1,47,
2350,1,255,3,2,99,100,4,3593,1,9,1993,1,268,3,2,99,100,3498,4,22,28,29,47,2,3,2,99,100,2971,6,101,2,4,23,44,51,6,3202,
1,56,3208,1,10,3210,1,22,3212,1,57,3,2,99,100,3595,2,9,47,4,3599,1,9,1957,1,268,3,2,99,100,3597,4,8,22,28,29,4,3601,1,
9,1951,1,268,3,2,99,100,3492,4,22,28,29,47,2,3,2,99,100,3583,6,101,2,4,23,44,51,4,3605,1,9,1957,1,268,3,2,99,100,3603,
4,8,22,28,29,2,3,2,99,100,3583,6,4,8,9,23,44,51,5,3608,1,4,3610,1,23,3612,1,51,3,2,99,100,3536,3,8,9,44,4,3,1,99,5,1,
100,3616,1,90,3614,5,105,106,107,52,89,4,3,1,99,5,1,100,3620,1,90,3618,5,105,106,107,52,89,3,3,2,99,100,3622,2,49,54,
3311,4,8,9,10,51,4,3624,1,9,1994,1,262,3,2,99,100,995,4,23,44,53,92,6,3176,1,56,3178,1,57,3188,1,10,3190,1,22,3,2,99,
100,3554,2,8,9,4,3626,1,4,1965,1,258,3,2,99,100,3197,4,101,2,9,10,4,3629,1,9,1969,1,268,3,2,99,100,3597,4,22,28,29,53,
2,3,2,99,100,1673,6,4,8,9,23,44,51,2,3,2,99,100,3631,6,4,8,9,23,44,51,4,3633,1,9,1969,1,268,3,2,99,100,3603,4,22,28,
29,53,2,3,2,99,100,3636,6,4,8,9,23,44,51,6,3202,1,56,3208,1,10,3210,1,22,3212,1,57,3,2,99,100,3554,2,9,47,4,3526,1,51,
1933,1,259,3,2,99,100,3638,4,9,10,22,23,4,3,1,99,5,1,100,3642,1,90,3640,5,105,106,107,52,89,6,3176,1,56,3178,1,57,
3188,1,10,3190,1,22,3,2,99,100,3560,2,8,9,7,3182,1,22,3184,1,56,3186,1,57,3644,1,9,3646,1,10,3648,1,23,3,2,99,100,4,
3650,1,9,1954,1,268,3,2,99,100,3532,4,8,22,28,29,7,3182,1,22,3184,1,56,3186,1,57,3646,1,10,3652,1,9,3654,1,23,3,2,99,
100,4,3656,1,9,1993,1,268,3,2,99,100,3597,4,22,28,29,47,4,3658,1,9,2002,1,246,3,2,99,100,1299,4,23,44,53,92,4,3660,1,
51,1980,1,259,3,2,99,100,3472,4,9,10,22,23,6,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3,2,99,100,3214,2,101,2,6,3176,1,
56,3178,1,57,3188,1,10,3190,1,22,3,2,99,100,3232,2,8,9,2,3,2,99,100,1673,6,101,2,4,23,44,51,2,3,2,99,100,3631,6,101,2,
4,23,44,51,6,3176,1,56,3178,1,57,3188,1,10,3190,1,22,3,2,99,100,3663,2,8,9,6,3538,1,4,3540,1,23,3542,1,51,3667,1,44,3,
2,99,100,3665,2,101,2,6,3176,1,56,3178,1,57,3188,1,10,3190,1,22,3,2,99,100,3480,2,8,9,2,3,2,99,100,3636,6,101,2,4,23,
44,51,2,3,2,99,100,3548,6,4,8,9,23,44,51,2,3,2,99,100,3534,6,4,8,9,23,44,51,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,
3,2,99,100,3585,2,9,23,6,3176,1,56,3178,1,57,3188,1,10,3190,1,22,3,2,99,100,3669,2,8,9,4,3671,1,9,1993,1,268,3,2,99,
100,3603,4,22,28,29,47,4,3674,1,9,1994,1,262,3,2,99,100,2889,4,23,44,53,92,4,3,1,99,5,1,100,3679,1,90,3677,5,105,106,
107,52,89,6,3176,1,56,3178,1,57,3188,1,10,3190,1,22,3,2,99,100,3587,2,8,9,6,3608,1,4,3610,1,23,3612,1,51,3683,1,44,3,
2,99,100,3681,2,8,9,7,3504,1,4,3508,1,23,3512,1,51,3685,1,9,3687,1,47,2280,1,255,3,2,99,100,6,3202,1,56,3208,1,10,
3210,1,22,3212,1,57,3,2,99,100,3232,2,9,47,6,3176,1,56,3178,1,57,3188,1,10,3190,1,22,3,2,99,100,3214,2,8,9,4,3,1,99,5,
1,100,3691,1,90,3689,5,105,106,107,52,89,4,3693,1,9,2002,1,246,3,2,99,100,3232,4,23,44,53,92,2,3,2,99,100,3486,6,4,8,
9,23,44,51,2,3,2,99,100,3696,5,9,10,22,23,51,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3698,1,25,3,2,99,100,6,3180,1,
10,3182,1,22,3184,1,56,3186,1,57,3700,1,23,3,2,99,100,2,3,2,99,100,2898,5,9,23,44,53,92,3,3702,1,7,3,2,99,100,3311,4,
9,10,51,53,4,3704,1,51,2111,1,259,3,2,99,100,3524,3,8,9,10,2,3,2,99,100,3706,5,8,9,22,28,29,2,3,2,99,100,3548,5,4,9,
23,47,51,2,3,2,99,100,3708,5,9,10,22,23,51,6,3710,1,52,3712,1,53,3714,1,91,2117,1,272,2465,1,234,5,2,99,100,2,3,2,99,
100,3716,5,9,10,22,23,51,2,3,2,99,100,3603,5,8,9,22,28,29,4,3718,1,51,2072,1,259,3,2,99,100,3564,3,9,10,53,4,3720,1,9,
2052,1,246,3,2,99,100,1299,3,101,2,5,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3722,1,25,3,2,99,100,2,3,2,99,100,3724,
5,9,10,22,23,51,2,3,2,99,100,3726,5,9,10,22,23,51,5,3728,1,9,3730,1,53,2282,1,260,3,2,99,100,3311,2,23,51,2,3,2,99,
100,3732,5,9,10,22,23,51,4,3734,1,51,2060,1,259,3,2,99,100,3564,3,9,10,47,6,3681,1,9,3736,1,4,3738,1,23,3740,1,44,
3742,1,51,3,2,99,100,2,3,2,99,100,3197,5,101,2,4,9,10,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3744,1,25,3,2,99,100,
2,3,2,99,100,3746,5,9,10,22,23,51,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3748,1,23,3,2,99,100,2,3,2,99,100,3750,5,
9,10,22,23,51,2,3,2,99,100,1673,5,4,9,23,47,51,2,3,2,99,100,3583,5,4,9,23,47,51,5,3391,1,1,2229,1,163,2432,1,117,3,2,
99,100,3752,2,101,2,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3754,1,25,3,2,99,100,6,3756,1,23,3758,1,44,3760,1,53,
3762,1,92,2792,1,237,3,2,99,100,2,3,2,99,100,3764,5,9,10,22,23,51,5,3391,1,1,2229,1,163,2432,1,117,3,2,99,100,3752,2,
101,2,5,3391,1,1,2229,1,163,2432,1,117,3,2,99,100,3766,2,101,2,2,3,2,99,100,3706,5,9,22,28,29,53,6,3768,1,52,3771,1,
53,3773,1,91,2039,1,272,2465,1,234,5,2,99,100,2,3,2,99,100,3776,5,9,10,22,23,51,2,3,2,99,100,3778,5,9,10,23,51,53,2,3,
2,99,100,3603,5,9,22,28,29,53,2,3,2,99,100,3780,5,9,10,22,23,51,5,3782,1,9,3784,1,53,2361,1,260,3,2,99,100,3311,2,23,
51,2,3,2,99,100,3786,5,9,10,22,23,51,6,2598,1,23,3520,1,22,3788,1,9,2164,1,250,2662,1,229,3,2,99,100,2,3,2,99,100,
3790,5,9,10,22,23,51,2,3,2,99,100,2904,5,9,23,44,53,92,2,3,2,99,100,3195,5,9,23,44,53,92,2,3,2,99,100,3792,5,9,10,22,
23,51,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3794,1,23,3,2,99,100,4,3796,1,9,2052,1,246,3,2,99,100,3232,3,101,2,5,
6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3799,1,23,3,2,99,100,6,1579,1,46,3801,1,7,3803,1,23,2468,1,156,2698,1,158,3,
2,99,100,2,3,2,99,100,3805,5,9,10,22,23,51,6,3005,1,10,3007,1,22,3009,1,56,3011,1,57,3807,1,101,3,2,99,100,6,3180,1,
10,3182,1,22,3184,1,56,3186,1,57,3809,1,23,3,2,99,100,4,3734,1,51,2023,1,259,3,2,99,100,3638,3,9,10,47,3,2023,1,259,3,
2,99,100,3472,4,9,10,47,51,4,3811,1,51,2060,1,259,3,2,99,100,3472,3,9,10,47,2,3,2,99,100,1673,5,4,9,23,44,51,2,3,2,99,
100,3631,5,4,9,23,44,51,4,3718,1,51,2016,1,259,3,2,99,100,3638,3,9,10,53,2,3,2,99,100,2971,5,4,9,23,47,51,6,3182,1,22,
3184,1,56,3186,1,57,3814,1,10,3816,1,23,3,2,99,100,3,2016,1,259,3,2,99,100,3472,4,9,10,51,53,6,3180,1,10,3182,1,22,
3184,1,56,3186,1,57,3818,1,23,3,2,99,100,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3820,1,23,3,2,99,100,3,3822,1,7,3,
2,99,100,3311,4,8,9,10,51,6,3756,1,23,3824,1,44,3826,1,53,3828,1,92,2769,1,237,3,2,99,100,6,3180,1,10,3182,1,22,3184,
1,56,3186,1,57,3830,1,23,3,2,99,100,4,3832,1,51,2072,1,259,3,2,99,100,3472,3,9,10,53,2,3,2,99,100,3835,5,9,22,28,29,
53,2,3,2,99,100,3706,5,9,22,28,29,47,6,3391,1,1,3837,1,7,2114,1,163,2218,1,117,2562,1,116,3,2,99,100,2,3,2,99,100,
3631,5,4,9,23,47,51,2,3,2,99,100,3636,5,4,9,23,44,51,2,3,2,99,100,3486,5,4,9,23,44,51,5,3504,1,4,3508,1,23,3512,1,51,
3,2,99,100,3839,2,9,47,6,1579,1,46,3801,1,7,3841,1,23,2507,1,156,2794,1,158,3,2,99,100,2,3,2,99,100,3603,5,9,22,28,29,
47,5,3843,1,9,3845,1,53,2335,1,260,3,2,99,100,3311,2,23,51,2,3,2,99,100,3548,5,4,9,23,44,51,2,3,2,99,100,3486,5,4,9,
23,47,51,3,3847,1,7,3,2,99,100,3311,4,9,10,47,51,2,3,2,99,100,3835,5,9,22,28,29,47,4,3734,1,51,2023,1,259,3,2,99,100,
3524,3,9,10,47,2,3,2,99,100,2889,5,9,23,44,53,92,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3411,1,23,3,2,99,100,2,3,2,
99,100,3636,5,4,9,23,47,51,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3849,1,25,3,2,99,100,2,3,2,99,100,3534,5,4,9,23,
47,51,4,3718,1,51,2016,1,259,3,2,99,100,3524,3,9,10,53,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3851,1,23,3,2,99,100,
2,3,2,99,100,3835,5,8,9,22,28,29,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3853,1,25,3,2,99,100,2,3,2,99,100,3502,5,4,
9,23,47,51,2,3,2,99,100,2971,5,4,9,23,44,51,4,3184,1,56,3186,1,57,3,2,99,100,3015,3,10,22,23,5,3538,1,4,3540,1,23,
3542,1,51,3,2,99,100,3855,2,101,2,5,3504,1,4,3508,1,23,3512,1,51,3,2,99,100,3536,2,9,47,2,3,2,99,100,3857,5,9,10,22,
23,51,6,3180,1,10,3182,1,22,3184,1,56,3186,1,57,3859,1,25,3,2,99,100,5,3608,1,4,3610,1,23,3612,1,51,3,2,99,100,3681,2,
8,9,4,3704,1,51,2111,1,259,3,2,99,100,3638,3,8,9,10,3,2111,1,259,3,2,99,100,3472,4,8,9,10,51,2,3,2,99,100,3861,5,9,10,
22,23,51,5,3863,1,9,3865,1,53,2292,1,260,3,2,99,100,3311,2,23,51,5,3736,1,4,3738,1,23,3742,1,51,3,2,99,100,3536,2,9,
44,6,3182,1,22,3184,1,56,3186,1,57,3814,1,10,3867,1,23,3,2,99,100,4,3704,1,51,2121,1,259,3,2,99,100,3564,3,8,9,10,2,3,
2,99,100,3869,5,9,10,22,23,51,2,3,2,99,100,3871,5,9,10,22,23,51,5,3875,1,9,3877,1,10,2217,1,244,3,2,99,100,3873,2,101,
2,2,3,2,99,100,3879,5,9,10,22,23,51,2,3,2,99,100,3881,5,9,10,22,23,51,6,3710,1,52,3883,1,53,3885,1,91,2039,1,272,2465,
1,234,5,2,99,100,2,3,2,99,100,3778,5,9,10,22,23,51,2,3,2,99,100,3887,5,9,10,22,23,51,2,3,2,99,100,3889,5,9,10,22,23,
51,4,3891,1,51,2121,1,259,3,2,99,100,3472,3,8,9,10,2,3,2,99,100,1581,5,9,23,44,53,92,6,3180,1,10,3182,1,22,3184,1,56,
3186,1,57,3894,1,25,3,2,99,100,2,3,2,99,100,3887,4,8,9,10,51,2,3,2,99,100,3708,4,9,10,51,53,2,3,2,99,100,3726,4,9,10,
51,53,2,3,2,99,100,3869,4,9,10,47,51,2,3,2,99,100,3896,4,28,37,45,48,2,3,2,99,100,3750,4,9,10,51,53,2,3,2,99,100,3764,
4,9,10,51,53,5,3898,1,27,3900,1,103,2234,1,249,2567,1,136,3,2,99,100,2,3,2,99,100,3776,4,9,10,51,53,2,3,2,99,100,3780,
4,9,10,51,53,2,3,2,99,100,3792,4,9,10,51,53,2,3,2,99,100,3778,4,9,10,47,51,2,3,2,99,100,3805,4,9,10,51,53,2,3,2,99,
100,3708,4,9,10,47,51,2,3,2,99,100,3857,4,9,10,51,53,2,3,2,99,100,3861,4,9,10,51,53,2,3,2,99,100,3696,4,9,10,51,53,2,
3,2,99,100,3871,4,9,10,51,53,2,3,2,99,100,3879,4,9,10,51,53,2,3,2,99,100,3881,4,9,10,51,53,2,3,2,99,100,3887,4,9,10,
51,53,2,3,2,99,100,3889,4,9,10,51,53,2,3,2,99,100,3716,4,9,10,51,53,2,3,2,99,100,3732,4,9,10,51,53,2,3,2,99,100,3746,
4,9,10,51,53,2,3,2,99,100,3786,4,9,10,51,53,2,3,2,99,100,3790,4,9,10,51,53,2,3,2,99,100,3724,4,9,10,51,53,2,3,2,99,
100,3726,4,9,10,47,51,5,3902,1,8,3904,1,9,3906,1,10,2341,1,250,3,2,99,100,5,3908,1,9,3910,1,10,3912,1,47,2351,1,250,3,
2,99,100,4,3916,1,9,2175,1,245,3,2,99,100,3914,2,101,2,4,3920,1,9,2155,1,245,3,2,99,100,3918,2,101,2,4,3924,1,9,2175,
1,245,3,2,99,100,3922,2,101,2,5,3752,1,8,3926,1,1,2274,1,163,2606,1,117,3,2,99,100,4,3263,1,9,2052,1,246,3,2,99,100,
3928,2,101,2,5,3906,1,10,3930,1,8,3932,1,9,2285,1,250,3,2,99,100,3,3518,1,10,3,2,99,100,3934,3,9,22,23,2,3,2,99,100,
3936,4,9,10,22,23,5,3906,1,10,3938,1,8,3940,1,9,2410,1,250,3,2,99,100,4,3942,1,9,2164,1,250,3,2,99,100,3934,2,22,23,2,
3,2,99,100,3869,4,8,9,10,51,2,3,2,99,100,3750,4,9,10,47,51,2,3,2,99,100,3764,4,9,10,47,51,2,3,2,99,100,3776,4,9,10,47,
51,2,3,2,99,100,3780,4,9,10,47,51,2,3,2,99,100,3792,4,9,10,47,51,2,3,2,99,100,3778,4,8,9,10,51,2,3,2,99,100,3805,4,9,
10,47,51,4,3947,1,4,2173,1,243,3,2,99,100,3945,2,3,1,2,3,2,99,100,3708,4,8,9,10,51,4,3952,1,9,2175,1,245,3,2,99,100,
3950,2,101,2,2,3,2,99,100,3726,4,8,9,10,51,2,3,2,99,100,3857,4,9,10,47,51,2,3,2,99,100,3861,4,9,10,47,51,2,3,2,99,100,
3696,4,9,10,47,51,2,3,2,99,100,3871,4,9,10,47,51,2,3,2,99,100,3879,4,9,10,47,51,2,3,2,99,100,3881,4,9,10,47,51,2,3,2,
99,100,3887,4,9,10,47,51,3,3,2,99,100,3311,2,23,51,3955,2,9,53,2,3,2,99,100,3889,4,9,10,47,51,2,3,2,99,100,3716,4,9,
10,47,51,2,3,2,99,100,3732,4,9,10,47,51,2,3,2,99,100,3746,4,9,10,47,51,2,3,2,99,100,3786,4,9,10,47,51,5,3906,1,10,
3957,1,8,3959,1,9,2289,1,250,3,2,99,100,5,3910,1,10,3961,1,9,3963,1,47,2290,1,250,3,2,99,100,2,3,2,99,100,3790,4,9,10,
47,51,2,3,2,99,100,3724,4,9,10,47,51,5,3906,1,10,3965,1,8,3967,1,9,2294,1,250,3,2,99,100,5,1579,1,46,3969,1,7,2527,1,
147,2553,1,156,3,2,99,100,2,3,2,99,100,3869,4,9,10,51,53,4,3973,1,9,2238,1,254,3,2,99,100,3971,2,101,2,5,3752,1,8,
3926,1,1,2274,1,163,2606,1,117,3,2,99,100,4,3973,1,9,2239,1,254,3,2,99,100,3975,2,101,2,4,3977,1,9,2052,1,246,3,2,99,
100,1445,2,101,2,5,1579,1,46,3969,1,7,2600,1,147,2602,1,156,3,2,99,100,5,3906,1,10,3979,1,8,3981,1,9,2331,1,250,3,2,
99,100,5,3910,1,10,3983,1,9,3985,1,47,2333,1,250,3,2,99,100,5,3906,1,10,3987,1,8,3989,1,9,2340,1,250,3,2,99,100,5,
3681,1,9,3736,1,4,3738,1,23,3742,1,51,3,2,99,100,2,3,2,99,100,3750,4,8,9,10,51,5,3898,1,27,3991,1,103,2234,1,249,2567,
1,136,3,2,99,100,2,3,2,99,100,3764,4,8,9,10,51,4,3263,1,9,2052,1,246,3,2,99,100,3993,2,101,2,2,3,2,99,100,3776,4,8,9,
10,51,2,3,2,99,100,3780,4,8,9,10,51,2,3,2,99,100,3792,4,8,9,10,51,2,3,2,99,100,3805,4,8,9,10,51,5,3873,1,8,3995,1,9,
3997,1,10,2454,1,244,3,2,99,100,5,3898,1,27,3999,1,103,2207,1,249,2567,1,136,3,2,99,100,4,4003,1,9,2230,1,244,3,2,99,
100,4001,2,101,2,4,4005,1,9,2230,1,244,3,2,99,100,4001,2,101,2,4,3875,1,9,2216,1,244,3,2,99,100,3873,2,101,2,2,3,2,99,
100,3857,4,8,9,10,51,2,3,2,99,100,3861,4,8,9,10,51,2,3,2,99,100,3696,4,8,9,10,51,2,3,2,99,100,3871,4,8,9,10,51,2,3,2,
99,100,3879,4,8,9,10,51,5,3756,1,23,4007,1,53,4009,1,92,2744,1,237,3,2,99,100,2,3,2,99,100,3524,4,9,10,22,23,2,3,2,99,
100,3881,4,8,9,10,51,4,4013,1,23,4015,1,44,3,2,99,100,4011,2,8,9,2,3,2,99,100,3889,4,8,9,10,51,3,3877,1,10,3,2,99,100,
4017,3,101,2,9,4,4021,1,9,2230,1,244,3,2,99,100,4019,2,101,2,5,3926,1,1,2214,1,163,2372,1,117,2706,1,116,3,2,99,100,5,
3926,1,1,2214,1,163,2372,1,117,2730,1,116,3,2,99,100,2,3,2,99,100,3716,4,8,9,10,51,5,4024,1,27,4027,1,103,2234,1,249,
2567,1,136,3,2,99,100,2,3,2,99,100,3732,4,8,9,10,51,2,3,2,99,100,3746,4,8,9,10,51,5,3766,1,8,3926,1,1,2274,1,163,2606,
1,117,3,2,99,100,4,3973,1,9,2245,1,254,3,2,99,100,4029,2,101,2,4,3973,1,9,2245,1,254,3,2,99,100,4031,2,101,2,2,3,2,99,
100,3786,4,8,9,10,51,5,3906,1,10,4033,1,8,4035,1,9,2255,1,250,3,2,99,100,2,3,2,99,100,3790,4,8,9,10,51,2,3,2,99,100,
3724,4,8,9,10,51,5,3910,1,10,4037,1,9,4039,1,47,2266,1,250,3,2,99,100,4,4043,1,9,2245,1,254,3,2,99,100,4041,2,101,2,5,
1579,1,46,3969,1,7,2585,1,147,2607,1,156,3,2,99,100,5,1579,1,46,3969,1,7,2586,1,147,2609,1,156,3,2,99,100,5,3736,1,4,
3738,1,23,3742,1,51,4046,1,44,3,2,99,100,5,3756,1,23,4048,1,53,4050,1,92,2720,1,237,3,2,99,100,5,3391,1,1,2114,1,163,
2218,1,117,2522,1,116,3,2,99,100,5,3898,1,27,4052,1,103,2131,1,249,2567,1,136,3,2,99,100,4,4056,1,4,2173,1,243,3,2,99,
100,4054,2,3,1,4,3736,1,4,3742,1,51,4058,1,23,3,2,99,100,4,3433,1,9,3435,1,53,2261,1,265,3,2,99,100,4,2672,1,8,4060,1,
9,2373,1,250,3,2,99,100,4,3391,1,1,2229,1,163,2432,1,117,3,2,99,100,4,637,1,101,4062,1,2,2448,1,242,3,2,99,100,4,3056,
1,9,4064,1,8,2382,1,267,3,2,99,100,4,3056,1,9,4066,1,8,2382,1,267,3,2,99,100,4,3528,1,8,4068,1,9,2260,1,256,3,2,99,
100,4,1357,1,53,4071,1,9,2301,1,265,3,2,99,100,4,4073,1,9,4075,1,30,2486,1,262,3,2,99,100,4,1339,1,53,4077,1,9,2301,1,
265,3,2,99,100,4,3079,1,8,3081,1,9,2273,1,256,3,2,99,100,4,4079,1,8,4081,1,9,2275,1,256,3,2,99,100,4,2674,1,47,4083,1,
9,2481,1,250,3,2,99,100,4,3241,1,9,3245,1,47,2277,1,264,3,2,99,100,4,4085,1,9,4087,1,23,2466,1,248,3,2,99,100,4,3056,
1,9,4089,1,8,2382,1,267,3,2,99,100,4,3736,1,4,3742,1,51,4091,1,23,3,2,99,100,4,3056,1,9,4093,1,8,2382,1,267,3,2,99,
100,3,4097,1,10,3,2,99,100,4095,2,9,53,4,1201,1,8,4099,1,9,2260,1,256,3,2,99,100,3,3997,1,10,3,2,99,100,4017,2,8,9,4,
1211,1,8,4101,1,9,2260,1,256,3,2,99,100,4,4103,1,9,4105,1,47,2283,1,264,3,2,99,100,4,4107,1,9,4109,1,47,2283,1,264,3,
2,99,100,4,4111,1,9,4113,1,53,2281,1,260,3,2,99,100,4,4073,1,9,4115,1,30,2486,1,262,3,2,99,100,4,1045,1,47,4117,1,9,
2316,1,255,3,2,99,100,4,4119,1,9,4122,1,53,2281,1,260,3,2,99,100,4,4124,1,9,4126,1,53,2281,1,260,3,2,99,100,4,4128,1,
9,4131,1,47,2283,1,264,3,2,99,100,4,1025,1,47,4133,1,9,2316,1,255,3,2,99,100,4,2702,1,8,4135,1,9,2373,1,250,3,2,99,
100,4,4137,1,9,4139,1,53,2360,1,260,3,2,99,100,4,4141,1,9,4143,1,53,2291,1,260,3,2,99,100,4,1215,1,8,4145,1,9,2260,1,
256,3,2,99,100,4,2706,1,8,4147,1,9,2373,1,250,3,2,99,100,4,2708,1,47,4149,1,9,2481,1,250,3,2,99,100,4,4151,1,9,4153,1,
53,2281,1,260,3,2,99,100,4,4155,1,9,4157,1,53,2281,1,260,3,2,99,100,4,4073,1,9,4159,1,30,2486,1,262,3,2,99,100,4,2622,
1,8,4161,1,9,2373,1,250,3,2,99,100,2,3,2,99,100,2471,3,101,2,30,4,1465,1,8,4163,1,9,2437,1,253,3,2,99,100,2,3,2,99,
100,1686,3,9,23,44,4,1299,1,23,4165,1,9,2323,1,246,3,2,99,100,4,4167,1,9,4169,1,23,2415,1,261,3,2,99,100,4,4171,1,2,
4173,1,101,2307,1,242,3,2,99,100,4,4175,1,9,4178,1,53,2301,1,265,3,2,99,100,2,3,2,99,100,3936,3,9,10,53,4,1217,1,8,
4180,1,9,2260,1,256,3,2,99,100,4,3056,1,9,3087,1,8,2382,1,267,3,2,99,100,4,4182,1,2,4184,1,101,2431,1,242,3,2,99,100,
4,3418,1,9,3420,1,53,2310,1,265,3,2,99,100,4,641,1,101,4186,1,2,2448,1,242,3,2,99,100,3,3618,1,91,5,2,99,100,3620,2,
52,53,4,3089,1,8,3091,1,9,2396,1,256,3,2,99,100,4,1333,1,53,4188,1,9,2301,1,265,3,2,99,100,4,4190,1,101,4192,1,102,
822,1,135,3,2,99,100,4,3028,1,8,3030,1,9,2318,1,256,3,2,99,100,4,4194,1,8,4196,1,9,2319,1,256,3,2,99,100,4,3307,1,9,
3309,1,47,2322,1,264,3,2,99,100,4,4198,1,8,4200,1,9,2401,1,256,3,2,99,100,4,3839,1,47,4202,1,9,2316,1,255,3,2,99,100,
4,4205,1,8,4207,1,9,2317,1,261,3,2,99,100,4,1255,1,8,4210,1,9,2260,1,256,3,2,99,100,4,1257,1,8,4212,1,9,2260,1,256,3,
2,99,100,4,3736,1,4,3742,1,51,4214,1,23,3,2,99,100,4,4216,1,9,4218,1,47,2283,1,264,3,2,99,100,4,4220,1,9,4222,1,47,
2283,1,264,3,2,99,100,4,3232,1,23,4224,1,9,2323,1,246,3,2,99,100,4,1033,1,47,4227,1,9,2316,1,255,3,2,99,100,3,3218,1,
5,3,2,99,100,3216,2,101,2,4,4229,1,8,4231,1,9,2296,1,253,3,2,99,100,3,1724,1,33,3,2,99,100,1722,2,34,35,4,4233,1,9,
4235,1,53,2334,1,260,3,2,99,100,4,4237,1,101,4239,1,102,784,1,135,3,2,99,100,4,4205,1,23,4241,1,9,2330,1,261,3,2,99,
100,4,2654,1,8,4244,1,9,2373,1,250,3,2,99,100,4,4237,1,101,4239,1,102,794,1,135,3,2,99,100,4,2656,1,47,4246,1,9,2481,
1,250,3,2,99,100,4,4248,1,9,4250,1,53,2281,1,260,3,2,99,100,4,4252,1,9,4254,1,53,2281,1,260,3,2,99,100,3,3640,1,91,5,
2,99,100,3642,2,52,53,3,3677,1,91,5,2,99,100,3679,2,52,53,4,1291,1,53,4256,1,9,2425,1,267,3,2,99,100,3,1718,1,33,3,2,
99,100,1720,2,34,35,4,2662,1,8,4258,1,9,2373,1,250,3,2,99,100,4,2678,1,8,4260,1,9,2373,1,250,3,2,99,100,3,3476,1,91,5,
2,99,100,3478,2,52,53,3,4262,1,44,3,2,99,100,4011,2,9,23,3,4266,1,30,3,2,99,100,4264,2,101,2,4,1455,1,23,4268,1,9,
2387,1,253,3,2,99,100,4,4270,1,2,4272,1,101,2352,1,242,3,2,99,100,4,3368,1,9,3370,1,53,2263,1,265,3,2,99,100,4,3056,1,
9,3099,1,8,2382,1,267,3,2,99,100,4,3401,1,9,3403,1,53,2354,1,265,3,2,99,100,4,1043,1,47,4274,1,9,2316,1,255,3,2,99,
100,4,2680,1,47,4276,1,9,2481,1,250,3,2,99,100,4,645,1,101,4278,1,2,2448,1,242,3,2,99,100,4,3319,1,9,3321,1,47,2462,1,
264,3,2,99,100,4,1351,1,53,4280,1,9,2301,1,265,3,2,99,100,4,1299,1,8,4282,1,9,2389,1,246,3,2,99,100,4,3736,1,4,3742,1,
51,4284,1,23,3,2,99,100,4,3101,1,8,3103,1,9,2362,1,256,3,2,99,100,4,4286,1,8,4288,1,9,2364,1,256,3,2,99,100,4,3323,1,
9,3325,1,47,2366,1,264,3,2,99,100,4,4290,1,9,4292,1,53,2281,1,260,3,2,99,100,4,4294,1,9,4296,1,53,2281,1,260,3,2,99,
100,4,1183,1,8,4298,1,9,2260,1,256,3,2,99,100,4,4237,1,101,4239,1,102,849,1,135,3,2,99,100,4,1185,1,8,4300,1,9,2260,1,
256,3,2,99,100,4,4302,1,9,4304,1,47,2283,1,264,3,2,99,100,4,4306,1,9,4308,1,47,2283,1,264,3,2,99,100,2,3,2,99,100,
2475,3,101,2,30,4,2997,1,8,3056,1,9,2382,1,267,3,2,99,100,3,4262,1,44,3,2,99,100,4011,2,9,23,3,3906,1,10,3,2,99,100,
3934,2,8,9,2,3,2,99,100,3936,3,8,9,10,4,3873,1,8,3995,1,9,2453,1,244,3,2,99,100,4,3934,1,8,4310,1,9,2373,1,250,3,2,99,
100,4,4313,1,2,4315,1,101,2381,1,242,3,2,99,100,4,1299,1,47,4317,1,9,2405,1,246,3,2,99,100,4,3056,1,9,3111,1,8,2382,1,
267,3,2,99,100,4,2997,1,47,3152,1,9,2460,1,267,3,2,99,100,4,4319,1,9,4321,1,47,2467,1,262,3,2,99,100,4,3364,1,9,3366,
1,53,2384,1,265,3,2,99,100,4,2889,1,47,4323,1,9,2380,1,262,3,2,99,100,4,635,1,101,4326,1,2,2448,1,242,3,2,99,100,4,
1291,1,8,4328,1,9,2482,1,267,3,2,99,100,4,4019,1,8,4330,1,9,2383,1,244,3,2,99,100,4,1361,1,53,4333,1,9,2301,1,265,3,2,
99,100,4,3124,1,8,3126,1,9,2391,1,256,3,2,99,100,4,4335,1,8,4337,1,9,2393,1,256,3,2,99,100,4,4339,1,9,4342,1,23,2387,
1,253,3,2,99,100,4,3273,1,9,3275,1,47,2395,1,264,3,2,99,100,4,3232,1,8,4344,1,9,2389,1,246,3,2,99,100,4,4347,1,9,4349,
1,47,2283,1,264,3,2,99,100,4,1203,1,8,4351,1,9,2260,1,256,3,2,99,100,3,3689,1,91,5,2,99,100,3691,2,52,53,4,1205,1,8,
4353,1,9,2260,1,256,3,2,99,100,4,4355,1,9,4357,1,47,2283,1,264,3,2,99,100,4,4359,1,9,4361,1,47,2283,1,264,3,2,99,100,
4,1251,1,8,4363,1,9,2260,1,256,3,2,99,100,4,3736,1,4,3742,1,51,4365,1,23,3,2,99,100,3,3544,1,91,5,2,99,100,3546,2,52,
53,3,3573,1,91,5,2,99,100,3575,2,52,53,4,3926,1,1,2274,1,163,2606,1,117,3,2,99,100,4,1253,1,8,4367,1,9,2260,1,256,3,2,
99,100,3,1730,1,33,3,2,99,100,1732,2,34,35,4,4369,1,2,4371,1,101,2408,1,242,3,2,99,100,4,3056,1,9,3132,1,8,2382,1,267,
3,2,99,100,4,3232,1,47,4373,1,9,2405,1,246,3,2,99,100,4,3455,1,9,3457,1,53,2409,1,265,3,2,99,100,4,4376,1,9,4378,1,47,
2283,1,264,3,2,99,100,4,621,1,101,4380,1,2,2448,1,242,3,2,99,100,4,1329,1,53,4382,1,9,2301,1,265,3,2,99,100,4,2688,1,
8,4384,1,9,2373,1,250,3,2,99,100,4,3756,1,23,4386,1,53,2646,1,237,3,2,99,100,4,3134,1,8,3136,1,9,2416,1,256,3,2,99,
100,4,4388,1,8,4390,1,9,2418,1,256,3,2,99,100,4,3285,1,9,3287,1,47,2421,1,264,3,2,99,100,4,2969,1,23,4392,1,9,2330,1,
261,3,2,99,100,4,1219,1,8,4394,1,9,2260,1,256,3,2,99,100,4,4169,1,8,4396,1,9,2502,1,261,3,2,99,100,4,1221,1,8,4398,1,
9,2260,1,256,3,2,99,100,3,4015,1,44,3,2,99,100,4011,2,8,9,4,4400,1,9,4402,1,47,2283,1,264,3,2,99,100,4,4404,1,9,4406,
1,47,2283,1,264,3,2,99,100,3,4408,1,23,3,2,99,100,4011,2,8,9,4,3756,1,23,4410,1,53,2758,1,237,3,2,99,100,4,4321,1,8,
4412,1,9,2512,1,262,3,2,99,100,4,3560,1,53,4414,1,9,2425,1,267,3,2,99,100,2,3,2,99,100,3524,3,8,9,10,3,1726,1,33,3,2,
99,100,1728,2,34,35,4,3056,1,9,3093,1,8,2382,1,267,3,2,99,100,4,4417,1,2,4419,1,101,2434,1,242,3,2,99,100,4,3056,1,9,
3142,1,8,2382,1,267,3,2,99,100,4,631,1,101,4421,1,2,2448,1,242,3,2,99,100,2,3,2,99,100,4017,3,101,2,9,4,3405,1,9,3407,
1,53,2435,1,265,3,2,99,100,4,649,1,101,4423,1,2,2448,1,242,3,2,99,100,4,1321,1,53,4425,1,9,2301,1,265,3,2,99,100,2,3,
2,99,100,4427,3,101,2,9,4,4342,1,8,4429,1,9,2437,1,253,3,2,99,100,4,3144,1,8,3146,1,9,2443,1,256,3,2,99,100,4,4432,1,
8,4434,1,9,2444,1,256,3,2,99,100,4,3291,1,9,3293,1,47,2446,1,264,3,2,99,100,4,2732,1,1,4436,1,3,2627,1,163,3,2,99,100,
4,4438,1,9,4440,1,23,2345,1,253,3,2,99,100,4,1239,1,8,4442,1,9,2260,1,256,3,2,99,100,4,1241,1,8,4444,1,9,2260,1,256,3,
2,99,100,4,4446,1,9,4448,1,47,2283,1,264,3,2,99,100,4,4450,1,9,4452,1,47,2283,1,264,3,2,99,100,4,4454,1,9,4456,1,47,
2283,1,264,3,2,99,100,4,4458,1,2,4461,1,101,2448,1,242,3,2,99,100,4,4237,1,101,4239,1,102,730,1,135,3,2,99,100,4,3299,
1,9,3301,1,47,2452,1,264,3,2,99,100,4,4463,1,9,4465,1,47,2283,1,264,3,2,99,100,4,4467,1,9,4469,1,47,2283,1,264,3,2,99,
100,4,4001,1,8,4471,1,9,2383,1,244,3,2,99,100,4,4001,1,8,4473,1,9,2383,1,244,3,2,99,100,3,3910,1,10,3,2,99,100,3934,2,
9,47,4,3340,1,9,3342,1,47,2459,1,264,3,2,99,100,4,4475,1,2,4477,1,101,2257,1,242,3,2,99,100,4,4479,1,9,4481,1,47,2283,
1,264,3,2,99,100,4,4483,1,9,4485,1,47,2283,1,264,3,2,99,100,4,1291,1,47,4487,1,9,2503,1,267,3,2,99,100,2,3,2,99,100,
3936,3,9,10,47,4,4489,1,9,4491,1,47,2283,1,264,3,2,99,100,4,4493,1,2,4495,1,101,2485,1,242,3,2,99,100,2,3,2,99,100,
2898,3,8,9,44,3,4499,1,91,5,2,99,100,4497,2,52,53,4,4501,1,9,4504,1,23,2466,1,248,3,2,99,100,4,2054,1,47,4506,1,9,
2380,1,262,3,2,99,100,4,3801,1,7,4508,1,23,2707,1,158,3,2,99,100,4,4073,1,9,4510,1,30,2486,1,262,3,2,99,100,4,3054,1,
8,3056,1,9,2382,1,267,3,2,99,100,4,4073,1,9,4512,1,30,2486,1,262,3,2,99,100,2,3,2,99,100,4041,3,101,2,9,4,3526,1,51,
4514,1,23,1933,1,259,3,2,99,100,4,3736,1,4,3742,1,51,4516,1,23,3,2,99,100,4,2985,1,9,2997,1,53,2338,1,267,3,2,99,100,
4,3736,1,4,3742,1,51,4518,1,23,3,2,99,100,4,3736,1,4,3742,1,51,4520,1,23,3,2,99,100,4,4522,1,9,4524,1,53,2278,1,260,3,
2,99,100,4,3756,1,23,4526,1,53,2617,1,237,3,2,99,100,4,3381,1,9,3383,1,53,2492,1,265,3,2,99,100,4,3934,1,47,4528,1,9,
2481,1,250,3,2,99,100,4,3560,1,8,4531,1,9,2482,1,267,3,2,99,100,4,4073,1,9,4534,1,30,2486,1,262,3,2,99,100,4,4073,1,9,
4536,1,30,2486,1,262,3,2,99,100,4,627,1,101,4538,1,2,2448,1,242,3,2,99,100,4,995,1,30,4540,1,9,2497,1,262,3,2,99,100,
3,3614,1,91,5,2,99,100,3616,2,52,53,4,3056,1,9,4542,1,8,2382,1,267,3,2,99,100,4,3056,1,9,4544,1,8,2382,1,267,3,2,99,
100,4,4190,1,101,4192,1,102,812,1,135,3,2,99,100,4,4546,1,9,4548,1,23,2466,1,248,3,2,99,100,4,1327,1,53,4550,1,9,2301,
1,265,3,2,99,100,2,3,2,99,100,3524,3,9,10,53,4,4190,1,101,4192,1,102,799,1,135,3,2,99,100,2,3,2,99,100,1686,3,8,9,44,
2,3,2,99,100,3524,3,9,10,47,4,2889,1,30,4552,1,9,2497,1,262,3,2,99,100,4,4073,1,9,4555,1,30,2486,1,262,3,2,99,100,4,
3056,1,9,3074,1,8,2382,1,267,3,2,99,100,4,3058,1,8,3060,1,9,2288,1,256,3,2,99,100,4,4557,1,8,4559,1,9,2303,1,256,3,2,
99,100,4,2969,1,8,4561,1,9,2317,1,261,3,2,99,100,4,3560,1,47,4563,1,9,2503,1,267,3,2,99,100,3,1698,1,33,3,2,99,100,
1696,2,34,35,4,3303,1,9,3305,1,47,2407,1,264,3,2,99,100,4,2889,1,8,4566,1,9,2506,1,262,3,2,99,100,4,3801,1,7,4569,1,
23,2784,1,158,3,2,99,100,4,3756,1,23,4571,1,53,2663,1,237,3,2,99,100,4,4190,1,101,4192,1,102,820,1,135,3,2,99,100,4,
4073,1,9,4573,1,30,2486,1,262,3,2,99,100,4,4073,1,9,4575,1,30,2486,1,262,3,2,99,100,4,2054,1,8,4577,1,9,2506,1,262,3,
2,99,100,2,3,2,99,100,3528,2,8,9,2,3,2,99,100,4011,2,9,23,3,4579,1,93,4581,1,94,3,2,99,100,2,3,2,99,100,4205,2,8,9,2,
3,2,99,100,4583,2,101,2,3,4585,1,93,4587,1,94,3,2,99,100,2,3,2,99,100,3195,2,101,2,2,3,2,99,100,4589,2,23,38,2,3,2,99,
100,4591,2,103,27,2,3,2,99,100,4593,2,101,2,2,3,2,99,100,4427,2,8,9,3,4595,1,93,4597,1,94,3,2,99,100,2,3,2,99,100,
3195,2,9,47,2,3,2,99,100,4599,2,9,53,3,4601,1,23,4603,1,38,3,2,99,100,2,3,2,99,100,4605,2,103,27,2,3,2,99,100,4607,2,
103,27,2,3,2,99,100,1728,2,103,27,2,3,2,99,100,4609,2,50,1,2,3,2,99,100,4611,2,103,27,3,4613,1,93,4615,1,94,3,2,99,
100,2,3,2,99,100,4617,2,50,1,2,3,2,99,100,4619,2,9,47,3,4621,1,93,4623,1,94,3,2,99,100,2,3,2,99,100,4619,2,9,53,2,3,2,
99,100,4625,2,9,53,2,3,2,99,100,4627,2,103,27,2,3,2,99,100,4629,2,103,27,2,3,2,99,100,4205,2,9,23,2,3,2,99,100,3560,2,
9,53,3,4631,1,93,4633,1,94,3,2,99,100,2,3,2,99,100,4178,2,9,53,2,3,2,99,100,4635,2,8,9,3,4637,1,93,4639,1,94,3,2,99,
100,2,3,2,99,100,4011,2,8,9,2,3,2,99,100,4625,2,9,47,2,3,2,99,100,3195,2,8,9,2,3,2,99,100,4641,2,8,9,2,3,2,99,100,
4342,2,8,9,2,3,2,99,100,4643,2,103,27,3,3969,1,7,2588,1,147,3,2,99,100,2,3,2,99,100,4645,2,103,27,2,3,2,99,100,2898,2,
9,47,3,4647,1,93,4649,1,94,3,2,99,100,2,3,2,99,100,4461,2,101,2,2,3,2,99,100,4651,2,101,2,3,4653,1,9,1963,1,262,3,2,
99,100,2,3,2,99,100,4011,2,9,23,2,3,2,99,100,3385,2,9,47,2,3,2,99,100,4655,2,101,2,2,3,2,99,100,4657,2,50,1,2,3,2,99,
100,4659,2,23,38,2,3,2,99,100,4342,2,9,23,2,3,2,99,100,4661,2,101,2,2,3,2,99,100,4663,2,103,27,2,3,2,99,100,3315,2,
101,2,2,3,2,99,100,1696,2,103,27,2,3,2,99,100,4665,2,101,2,2,3,2,99,100,4619,2,8,9,3,4667,1,23,4669,1,38,3,2,99,100,2,
3,2,99,100,4671,2,103,27,2,3,2,99,100,4673,2,103,27,3,4675,1,93,4677,1,94,3,2,99,100,2,3,2,99,100,4679,2,103,27,2,3,2,
99,100,4681,2,101,2,2,3,2,99,100,4683,2,101,2,2,3,2,99,100,4625,2,8,9,2,3,2,99,100,3560,2,8,9,2,3,2,99,100,4685,2,50,
1,2,3,2,99,100,4687,2,103,27,2,3,2,99,100,4689,2,101,2,2,3,2,99,100,3560,2,9,47,3,4691,1,23,4693,1,38,3,2,99,100,3,
4695,1,23,4697,1,38,3,2,99,100,3,4699,1,23,4701,1,38,3,2,99,100,3,4703,1,23,4705,1,38,3,2,99,100,3,4707,1,23,4709,1,
38,3,2,99,100,3,4711,1,93,4713,1,94,3,2,99,100,2,3,2,99,100,3317,2,101,2,3,4715,1,93,4717,1,94,3,2,99,100,2,3,2,99,
100,1732,2,103,27,3,4719,1,93,4721,1,94,3,2,99,100,2,3,2,99,100,4723,2,101,2,2,3,2,99,100,1581,2,9,47,2,3,2,99,100,
1581,2,8,9,2,3,2,99,100,4725,2,101,2,2,3,2,99,100,2904,2,9,47,3,4727,1,23,4729,1,38,3,2,99,100,2,3,2,99,100,2904,2,8,
9,3,3969,1,7,2572,1,147,3,2,99,100,2,3,2,99,100,1722,2,103,27,2,3,2,99,100,3066,2,101,2,2,3,2,99,100,1720,2,103,27,2,
3,2,99,100,4017,2,8,9,3,3969,1,7,2587,1,147,3,2,99,100,2,3,2,99,100,4731,2,101,2,3,3969,1,7,2589,1,147,3,2,99,100,2,3,
2,99,100,4635,2,9,23,2,3,2,99,100,2889,2,8,9,2,3,2,99,100,2889,2,9,47,2,3,2,99,100,4733,2,101,2,2,4735,1,1,3,2,99,100,
2,4737,1,8,3,2,99,100,2,4739,1,53,3,2,99,100,2,4741,1,53,3,2,99,100,2,4743,1,47,3,2,99,100,2,3407,1,53,3,2,99,100,2,
4745,1,1,3,2,99,100,2,4747,1,8,3,2,99,100,2,4749,1,53,3,2,99,100,2,4751,1,23,3,2,99,100,2,4753,1,23,3,2,99,100,2,4755,
1,23,3,2,99,100,2,4757,1,1,3,2,99,100,2,4759,1,3,3,2,99,100,2,4761,1,8,3,2,99,100,2,4763,1,47,3,2,99,100,2,4765,1,15,
3,2,99,100,2,4767,1,1,3,2,99,100,2,4769,1,53,3,2,99,100,2,4771,1,53,3,2,99,100,2,4773,1,23,3,2,99,100,2,4775,1,8,3,2,
99,100,2,3144,1,8,3,2,99,100,2,4777,1,23,3,2,99,100,2,4779,1,1,3,2,99,100,2,4781,1,1,3,2,99,100,2,4783,1,3,3,2,99,100,
2,4785,1,53,3,2,99,100,2,3079,1,8,3,2,99,100,2,4787,1,8,3,2,99,100,2,4789,1,8,3,2,99,100,2,4791,1,15,3,2,99,100,2,
4793,1,53,3,2,99,100,2,4795,1,47,3,2,99,100,2,3457,1,53,3,2,99,100,2,4797,1,15,3,2,99,100,2,4799,1,8,3,2,99,100,2,
4801,1,23,3,2,99,100,2,4803,1,47,3,2,99,100,2,1467,1,23,3,2,99,100,2,4805,1,53,3,2,99,100,2,4807,1,23,3,2,99,100,2,
4809,1,53,3,2,99,100,2,4811,1,1,3,2,99,100,2,4813,1,8,3,2,99,100,2,4815,1,8,3,2,99,100,2,4817,1,1,3,2,99,100,2,4819,1,
1,3,2,99,100,2,4821,1,23,3,2,99,100,2,4823,1,53,3,2,99,100,2,4825,1,8,3,2,99,100,2,4827,1,47,3,2,99,100,2,4829,1,47,3,
2,99,100,2,4831,1,47,3,2,99,100,2,4833,1,8,3,2,99,100,2,4835,1,1,3,2,99,100,2,4837,1,1,3,2,99,100,2,3403,1,53,3,2,99,
100,2,4839,1,15,3,2,99,100,2,4841,1,8,3,2,99,100,2,4843,1,53,3,2,99,100,2,4845,1,23,3,2,99,100,2,4847,1,53,3,2,99,100,
2,4849,1,53,3,2,99,100,2,4851,1,15,3,2,99,100,2,4853,1,23,3,2,99,100,2,4855,1,1,3,2,99,100,2,1473,1,37,3,2,99,100,2,
4857,1,1,3,2,99,100,2,3134,1,8,3,2,99,100,2,4859,1,15,3,2,99,100,2,4861,1,47,3,2,99,100,2,4863,1,23,3,2,99,100,2,4865,
1,8,3,2,99,100,2,4867,1,1,3,2,99,100,2,4869,1,47,3,2,99,100,2,4871,1,53,3,2,99,100,2,4873,1,8,3,2,99,100,2,4875,1,8,3,
2,99,100,2,4877,1,23,3,2,99,100,2,4879,1,8,3,2,99,100,2,4881,1,47,3,2,99,100,2,4883,1,1,3,2,99,100,2,4885,1,23,3,2,99,
100,2,4887,1,23,3,2,99,100,2,4889,1,53,3,2,99,100,2,4510,1,30,3,2,99,100,2,4891,1,29,3,2,99,100,2,3356,1,23,3,2,99,
100,2,4893,1,53,3,2,99,100,2,4895,1,8,3,2,99,100,2,4897,1,23,3,2,99,100,2,4899,1,8,3,2,99,100,2,4901,1,23,3,2,99,100,
2,3089,1,8,3,2,99,100,2,4512,1,30,3,2,99,100,2,4903,1,23,3,2,99,100,2,3362,1,23,3,2,99,100,2,4905,1,23,3,2,99,100,2,
4907,1,47,3,2,99,100,2,4075,1,30,3,2,99,100,2,3101,1,8,3,2,99,100,2,4909,1,1,3,2,99,100,2,4911,1,1,3,2,99,100,2,4913,
1,47,3,2,99,100,2,4915,1,47,3,2,99,100,2,4917,1,53,3,2,99,100,2,4919,1,23,3,2,99,100,2,4921,1,47,3,2,99,100,2,4923,1,
47,3,2,99,100,2,4925,1,47,3,2,99,100,2,3383,1,53,3,2,99,100,2,4927,1,1,3,2,99,100,2,4929,1,23,3,2,99,100,2,4931,1,30,
3,2,99,100,2,4933,1,53,3,2,99,100,2,4935,1,8,3,2,99,100,2,3420,1,53,3,2,99,100,2,4937,1,0,3,2,99,100,2,4939,1,3,3,2,
99,100,2,4534,1,30,3,2,99,100,2,4941,1,1,3,2,99,100,2,4536,1,30,3,2,99,100,2,4943,1,23,3,2,99,100,2,4945,1,23,3,2,99,
100,2,4947,1,53,3,2,99,100,2,4949,1,53,3,2,99,100,2,4951,1,1,3,2,99,100,2,4953,1,1,3,2,99,100,2,4955,1,23,3,2,99,100,
2,4957,1,53,3,2,99,100,2,4959,1,1,3,2,99,100,2,4961,1,1,3,2,99,100,2,4963,1,23,3,2,99,100,2,4965,1,53,3,2,99,100,2,
4967,1,8,3,2,99,100,2,4969,1,1,3,2,99,100,2,4971,1,1,3,2,99,100,2,4973,1,53,3,2,99,100,2,4975,1,53,3,2,99,100,2,4977,
1,1,3,2,99,100,2,4979,1,23,3,2,99,100,2,4981,1,23,3,2,99,100,2,4983,1,1,3,2,99,100,2,4985,1,53,3,2,99,100,2,4987,1,47,
3,2,99,100,2,3399,1,23,3,2,99,100,2,4989,1,47,3,2,99,100,2,4991,1,47,3,2,99,100,2,4993,1,53,3,2,99,100,2,4995,1,53,3,
2,99,100,2,4997,1,1,3,2,99,100,2,4999,1,8,3,2,99,100,2,5001,1,1,3,2,99,100,2,5003,1,23,3,2,99,100,2,5005,1,53,3,2,99,
100,2,3058,1,8,3,2,99,100,2,5007,1,1,3,2,99,100,2,5009,1,23,3,2,99,100,2,5011,1,8,3,2,99,100,2,5013,1,1,3,2,99,100,2,
4555,1,30,3,2,99,100,2,5015,1,47,3,2,99,100,2,3409,1,23,3,2,99,100,2,5017,1,8,3,2,99,100,2,3370,1,53,3,2,99,100,2,
3028,1,8,3,2,99,100,2,5019,1,15,3,2,99,100,2,3124,1,8,3,2,99,100,2,4159,1,30,3,2,99,100,2,5021,1,23,3,2,99,100,2,3435,
1,53,3,2,99,100,2,5023,1,15,3,2,99,100,2,5025,1,23,3,2,99,100,2,5027,1,53,3,2,99,100,2,5029,1,53,3,2,99,100,2,5031,1,
8,3,2,99,100,2,5033,1,53,3,2,99,100,2,5035,1,53,3,2,99,100,2,5037,1,1,3,2,99,100,2,5039,1,23,3,2,99,100,2,4115,1,30,3,
2,99,100,2,5041,1,1,3,2,99,100,2,5043,1,1,3,2,99,100,2,5045,1,1,3,2,99,100,2,5047,1,47,3,2,99,100,2,4573,1,30,3,2,99,
100,2,1491,1,37,3,2,99,100,2,5049,1,29,3,2,99,100,2,5051,1,1,3,2,99,100,2,4575,1,30,3,2,99,100,2,5053,1,29,3,2,99,100,
2,5055,1,1,3,2,99,100,2,3366,1,53,3,2,99,100,2,5057,1,1,3,2,99,100,
};

static const uint32_t ts_small_parse_table_map[] = {
0,124,250,374,498,622,748,872,996,1124,1252,1378,1502,1626,1752,1876,2000,2124,2250,2374,2498,2624,2750,2870,2996,
3120,3244,3368,3488,3608,3734,3858,3982,4106,4213,4320,4436,4552,4668,4784,4900,5016,5132,5248,5364,5480,5593,5706,
5819,5932,6049,6162,6275,6388,6501,6616,6727,6842,6957,7070,7175,7290,7403,7518,7631,7744,7857,7972,8085,8198,8313,
8426,8539,8654,8767,8882,8995,9108,9221,9326,9439,9552,9665,9778,9890,10006,10118,10230,10346,10458,10570,10682,10794,
10906,11018,11132,11244,11360,11472,11584,11696,11808,11920,12032,12144,12256,12370,12484,12596,12708,12820,12932,
13044,13156,13268,13380,13494,13606,13720,13832,13948,14062,14174,14286,14398,14510,14622,14738,14854,14966,15078,
15192,15304,15416,15528,15640,15754,15866,15975,16084,16193,16302,16411,16520,16625,16734,16843,16952,17061,17170,
17279,17384,17493,17602,17711,17820,17929,18038,18135,18244,18350,18458,18566,18674,18782,18890,18998,19106,19214,
19322,19430,19538,19646,19754,19862,19968,20076,20184,20292,20400,20508,20616,20722,20817,20924,21031,21138,21243,
21350,21457,21564,21669,21776,21883,21990,22097,22204,22311,22418,22525,22632,22739,22846,22953,23060,23167,23274,
23381,23486,23593,23698,23805,23912,24017,24122,24229,24336,24443,24538,24645,24752,24856,24958,25060,25162,25264,
25366,25460,25554,25656,25758,25862,25966,26068,26172,26274,26376,26478,26580,26682,26786,26888,26990,27094,27196,
27300,27402,27496,27600,27702,27798,27900,28002,28104,28206,28308,28410,28512,28614,28716,28810,28914,29018,29122,
29226,29330,29434,29538,29642,29746,29850,29954,30056,30131,30232,30333,30434,30535,30636,30737,30838,30939,31014,
31115,31216,31317,31418,31495,31570,31671,31772,31873,31971,32069,32167,32265,32363,32461,32559,32657,32755,32853,
32951,33049,33147,33245,33317,33415,33513,33611,33709,33807,33905,34003,34075,34173,34271,34369,34467,34565,34663,
34761,34859,34957,35057,35155,35253,35351,35449,35547,35645,35743,35841,35939,36037,36135,36235,36333,36431,36529,
36627,36725,36823,36921,37019,37117,37215,37313,37411,37509,37607,37705,37803,37901,37999,38097,38197,38295,38393,
38491,38589,38687,38785,38883,38981,39079,39177,39275,39373,39473,39571,39669,39767,39865,39963,40061,40161,40261,
40359,40457,40557,40655,40753,40825,40897,40995,41093,41191,41289,41387,41485,41583,41681,41779,41877,41975,42073,
42171,42269,42341,42413,42511,42609,42707,42805,42903,43001,43099,43197,43295,43393,43491,43589,43687,43785,43883,
43981,44079,44151,44223,44321,44419,44492,44558,44620,44688,44756,44822,44890,44958,45026,45094,45162,45230,45298,
45364,45432,45494,45556,45618,45681,45744,45805,45866,45929,45986,46043,46100,46157,46220,46281,46344,46407,46464,
46529,46592,46655,46718,46781,46838,46895,46951,47007,47099,47155,47211,47267,47323,47379,47435,47491,47547,47603,
47659,47715,47771,47827,47883,47939,47995,48051,48107,48163,48219,48275,48331,48387,48443,48499,48555,48611,48667,
48723,48779,48835,48891,48983,49039,49095,49151,49207,49263,49319,49375,49431,49487,49543,49599,49655,49711,49767,
49823,49879,49934,49993,50052,50111,50170,50229,50288,50347,50406,50465,50524,50579,50638,50697,50752,50807,50866,
50921,50980,51039,51094,51153,51207,51261,51315,51407,51499,51553,51606,51659,51712,51765,51818,51871,51924,51977,
52030,52083,52136,52189,52278,52331,52384,52437,52490,52543,52596,52649,52702,52755,52808,52861,52914,52967,53020,
53073,53126,53179,53232,53285,53338,53391,53444,53497,53550,53603,53656,53745,53798,53887,53940,53993,54046,54099,
54152,54205,54258,54311,54364,54417,54470,54523,54576,54629,54682,54735,54788,54841,54894,54947,55000,55053,55106,
55195,55248,55301,55354,55407,55460,55513,55566,55619,55708,55761,55814,55867,55956,56009,56098,56151,56204,56257,
56310,56363,56416,56469,56522,56575,56628,56681,56734,56787,56840,56893,56946,56999,57088,57141,57194,57247,57300,
57353,57406,57459,57512,57601,57654,57707,57796,57885,57974,58027,58080,58133,58186,58239,58292,58345,58434,58523,
58612,58701,58787,58873,58959,59045,59131,59217,59300,59383,59461,59539,59617,59695,59773,59851,59929,60007,60093,
60168,60243,60318,60393,60468,60543,60618,60693,60768,60843,60918,60993,61068,61143,61218,61293,61368,61443,61522,
61601,61676,61751,61826,61901,61976,62055,62130,62205,62284,62359,62434,62509,62584,62659,62734,62809,62884,62959,
63034,63113,63188,63267,63346,63425,63504,63579,63654,63729,63804,63879,63954,64029,64104,64179,64258,64337,64422,
64507,64582,64661,64736,64811,64886,64961,65036,65111,65186,65265,65340,65415,65490,65565,65640,65715,65790,65865,
65944,66019,66094,66173,66248,66327,66402,66477,66552,66627,66702,66781,66860,66939,67014,67093,67168,67253,67328,
67380,67464,67546,67598,67650,67734,67818,67875,67940,67997,68054,68105,68156,68207,68258,68309,68360,68411,68462,
68513,68570,68633,68704,68765,68834,68901,68982,69038,69088,69138,69190,69242,69298,69354,69402,69448,69504,69566,
69636,69692,69752,69820,69886,69950,70006,70062,70110,70166,70222,70268,70314,70378,70440,70510,70560,70620,70688,
70754,70818,70868,70916,70962,71008,71054,71100,71146,71192,71272,71322,71372,71422,71502,71558,71620,71690,71746,
71806,71874,71924,71990,72040,72120,72176,72221,72266,72313,72368,72423,72468,72527,72578,72629,72680,72725,72780,
72841,72910,72965,73024,73069,73116,73163,73210,73277,73342,73411,73474,73519,73564,73609,73654,73699,73744,73789,
73834,73879,73928,73973,74018,74067,74118,74169,74236,74281,74346,74391,74436,74481,74526,74571,74626,74681,74726,
74771,74826,74881,74950,75005,75064,75131,75196,75259,75304,75349,75398,75445,75492,75539,75584,75629,75678,75727,
75772,75817,75862,75907,75956,76005,76054,76117,76162,76217,76270,76319,76368,76417,76462,76523,76568,76613,76664,
76715,76770,76825,76874,76925,76976,77021,77068,77113,77160,77205,77266,77314,77358,77402,77446,77492,77538,77584,
77632,77680,77726,77772,77818,77864,77910,77954,77998,78042,78086,78130,78178,78226,78274,78318,78362,78406,78450,
78494,78538,78582,78626,78670,78714,78758,78802,78846,78890,78934,78978,79022,79066,79110,79154,79198,79242,79286,
79330,79374,79418,79462,79506,79552,79596,79644,79688,79732,79776,79820,79864,79908,79952,79996,80040,80084,80128,
80172,80216,80260,80304,80348,80392,80436,80480,80524,80568,80612,80656,80700,80744,80788,80832,80876,80920,80964,
81010,81054,81100,81146,81190,81234,81284,81328,81372,81416,81460,81504,81548,81592,81642,81686,81734,81778,81822,
81876,81930,81974,82018,82062,82116,82176,82244,82298,82356,82422,82486,82548,82596,82644,82692,82740,82788,82836,
82880,82924,82968,83012,83056,83100,83144,83192,83240,83288,83332,83380,83424,83470,83516,83562,83606,83650,83694,
83738,83782,83826,83874,83918,83962,84006,84050,84100,84150,84194,84238,84282,84325,84370,84417,84464,84509,84554,
84599,84642,84685,84728,84771,84814,84857,84900,84943,84986,85029,85072,85115,85158,85205,85248,85295,85338,85383,
85426,85469,85512,85555,85598,85641,85684,85727,85770,85813,85856,85899,85942,85987,86032,86075,86118,86161,86204,
86247,86290,86333,86376,86419,86462,86505,86548,86591,86634,86677,86720,86763,86806,86853,86896,86939,86982,87025,
87068,87111,87154,87201,87244,87289,87334,87379,87422,87469,87514,87557,87600,87643,87686,87729,87780,87823,87866,
87909,87952,87995,88038,88081,88124,88167,88212,88255,88300,88343,88386,88431,88474,88521,88568,88613,88656,88703,
88746,88791,88834,88877,88920,88963,89006,89049,89092,89135,89178,89221,89264,89309,89352,89395,89446,89489,89532,
89575,89620,89663,89710,89757,89800,89842,89884,89926,89968,90010,90058,90100,90146,90188,90230,90280,90324,90366,
90410,90452,90494,90536,90578,90620,90662,90706,90750,90794,90836,90880,90922,90964,91008,91050,91092,91134,91176,
91218,91262,91304,91348,91390,91432,91474,91516,91558,91604,91650,91692,91734,91776,91818,91861,91902,91943,91984,
92027,92070,92111,92152,92193,92236,92277,92318,92359,92402,92445,92488,92531,92572,92615,92689,92763,92831,92899,
92967,93035,93103,93171,93239,93307,93375,93443,93511,93579,93647,93715,93783,93851,93919,93987,94055,94123,94191,
94259,94327,94395,94463,94531,94599,94667,94735,94803,94871,94939,95007,95075,95143,95211,95276,95341,95406,95471,
95536,95602,95668,95734,95800,95866,95932,95998,96064,96130,96196,96262,96328,96394,96460,96526,96592,96658,96724,
96790,96856,96919,96977,97035,97093,97151,97209,97267,97313,97371,97429,97475,97520,97565,97609,97653,97697,97741,
97784,97827,97870,97913,97954,97995,98037,98067,98099,98131,98163,98195,98227,98259,98289,98331,98361,98391,98421,
98451,98481,98511,98541,98571,98600,98629,98658,98687,98716,98745,98774,98803,98832,98861,98890,98919,98948,98977,
99006,99035,99060,99089,99136,99161,99190,99219,99248,99277,99324,99371,99418,99465,99512,99559,99584,99631,99660,
99707,99754,99783,99808,99837,99883,99929,99953,99999,100023,100053,100099,100127,100173,100219,100243,100289,100335,
100381,100405,100437,100469,100497,100543,100589,100632,100672,100712,100752,100778,100818,100855,100894,100931,
100972,100999,101040,101059,101082,101101,101142,101163,101204,101245,101286,101311,101338,101379,101398,101425,
101466,101504,101534,101564,101602,101640,101670,101700,101732,101762,101792,101830,101868,101906,101926,101956,
101986,102024,102062,102100,102130,102160,102198,102236,102256,102276,102306,102344,102374,102412,102442,102472,
102510,102548,102578,102608,102646,102684,102714,102744,102782,102808,102846,102872,102910,102934,102972,103010,
103032,103070,103108,103146,103172,103196,103226,103243,103272,103289,103312,103337,103362,103383,103400,103419,
103440,103465,103482,103499,103516,103535,103560,103583,103608,103633,103658,103687,103712,103732,103750,103766,
103784,103804,103828,103852,103876,103900,103924,103940,103964,103994,104010,104034,104050,104072,104096,104120,
104142,104164,104184,104204,104228,104250,104266,104284,104304,104322,104340,104364,104384,104408,104424,104448,
104470,104491,104520,104541,104564,104589,104616,104639,104668,104683,104706,104729,104756,104777,104802,104823,
104844,104861,104890,104917,104938,104967,104988,105017,105046,105063,105092,105111,105136,105157,105182,105209,
105232,105259,105286,105313,105338,105367,105388,105409,105438,105465,105488,105513,105534,105555,105576,105597,
105614,105633,105656,105685,105707,105729,105755,105781,105807,105833,105859,105885,105903,105925,105947,105971,
105997,106015,106033,106055,106079,106101,106127,106153,106179,106197,106221,106239,106265,106291,106317,106343,
106363,106379,106397,106417,106435,106459,106485,106507,106527,106553,106571,106589,106607,106629,106651,106677,
106703,106725,106741,106759,106781,106799,106814,106835,106852,106873,106894,106915,106932,106945,106960,106977,
106992,107013,107028,107045,107058,107071,107094,107109,107132,107149,107170,107187,107200,107213,107226,107245,
107262,107275,107288,107309,107326,107347,107368,107389,107406,107419,107440,107457,107474,107491,107504,107525,
107540,107553,107574,107591,107612,107629,107652,107673,107690,107705,107718,107739,107760,107783,107800,107813,
107834,107851,107868,107881,107898,107911,107930,107947,107964,107979,107996,108017,108034,108051,108064,108077,
108094,108107,108128,108145,108162,108183,108206,108223,108246,108263,108280,108297,108318,108339,108352,108365,
108386,108407,108428,108441,108454,108467,108488,108509,108526,108543,108560,108581,108602,108625,108646,108667,
108684,108701,108714,108726,108746,108766,108778,108792,108808,108820,108832,108844,108864,108876,108888,108904,
108920,108940,108952,108964,108982,108994,109010,109030,109042,109062,109074,109094,109106,109118,109130,109148,
109168,109188,109200,109218,109236,109248,109268,109280,109292,109304,109316,109334,109346,109366,109378,109390,
109402,109414,109434,109450,109470,109490,109502,109522,109542,109558,109572,109588,109600,109612,109628,109640,
109660,109674,109694,109714,109728,109748,109768,109784,109796,109808,109828,109840,109852,109864,109882,109902,
109914,109932,109944,109956,109970,109982,109998,110010,110030,110042,110062,110074,110090,110110,110122,110142,
110154,110166,110182,110200,110218,110230,110250,110268,110284,110298,110310,110328,110346,110366,110382,110394,
110406,110424,110436,110448,110468,110480,110492,110504,110520,110532,110552,110563,110574,110585,110596,110607,
110618,110629,110646,110657,110668,110679,110690,110701,110712,110723,110734,110745,110756,110767,110778,110789,
110800,110811,110822,110833,110844,110855,110866,110877,110894,110911,110926,110941,110956,110973,110988,111005,
111018,111029,111046,111061,111072,111083,111094,111105,111116,111127,111138,111149,111164,111175,111190,111201,
111212,111223,111234,111245,111256,111267,111278,111291,111302,111313,111324,111335,111346,111363,111380,111391,
111402,111419,111436,111447,111462,111479,111494,111509,111526,111543,111560,111577,111594,111605,111622,111633,
111648,111659,111670,111681,111692,111709,111726,111741,111756,111771,111782,111793,111804,111815,111826,111843,
111854,111865,111880,111891,111904,111919,111936,111953,111964,111981,111992,112003,112020,112035,112050,112061,
112078,112089,112100,112117,112132,112149,112166,112183,112200,112217,112234,112249,112263,112277,112291,112305,
112319,112333,112347,112361,112375,112389,112403,112417,112431,112445,112459,112473,112487,112501,112515,112527,
112541,112553,112567,112581,112595,112609,112623,112637,112651,112665,112679,112693,112707,112721,112735,112749,
112763,112777,112791,112805,112819,112833,112843,112857,112867,112881,112895,112909,112923,112933,112947,112961,
112975,112989,113003,113015,113029,113043,113057,113071,113085,113099,113113,113127,113141,113155,113169,113183,
113197,113211,113225,113239,113251,113265,113277,113291,113305,113319,113333,113347,113361,113375,113389,113401,
113413,113427,113439,113453,113467,113479,113491,113503,113517,113531,113545,113559,113573,113587,113601,113615,
113629,113643,113657,113671,113685,113699,113713,113727,113741,113755,113769,113783,113797,113811,113821,113835,
113847,113859,113869,113883,113897,113911,113925,113939,113953,113967,113981,113995,114009,114023,114037,114051,
114065,114079,114093,114107,114121,114135,114149,114161,114175,114189,114203,114217,114231,114243,114255,114269,
114283,114295,114309,114323,114337,114351,114365,114379,114393,114407,114421,114435,114449,114463,114477,114491,
114505,114519,114531,114545,114559,114571,114585,114599,114613,114623,114635,114649,114663,114677,114691,114701,
114715,114729,114743,114753,114767,114781,114795,114809,114823,114837,114851,114865,114879,114893,114907,114921,
114935,114949,114963,114977,114991,115005,115017,115031,115045,115059,115073,115087,115097,115111,115125,115135,
115147,115161,115175,115189,115203,115217,115231,115241,115255,115269,115283,115297,115311,115325,115339,115353,
115367,115381,115395,115409,115423,115437,115449,115463,115477,115491,115505,115519,115529,115543,115553,115563,
115577,115591,115605,115619,115633,115647,115661,115673,115687,115701,115715,115729,115743,115757,115771,115785,
115794,115803,115814,115823,115832,115843,115852,115861,115870,115879,115888,115899,115908,115917,115928,115937,
115946,115955,115964,115973,115984,115993,116002,116013,116022,116031,116040,116049,116058,116067,116078,116087,
116096,116107,116116,116125,116134,116143,116152,116161,116172,116181,116190,116201,116210,116219,116230,116239,
116248,116257,116266,116275,116284,116293,116302,116311,116320,116329,116338,116349,116358,116367,116378,116387,
116396,116405,116414,116423,116432,116441,116450,116459,116470,116481,116492,116503,116514,116525,116534,116545,
116554,116565,116574,116583,116592,116601,116610,116621,116630,116641,116650,116659,116668,116677,116688,116697,
116708,116717,116726,116735,116744,116752,116760,116768,116776,116784,116792,116800,116808,116816,116824,116832,
116840,116848,116856,116864,116872,116880,116888,116896,116904,116912,116920,116928,116936,116944,116952,116960,
116968,116976,116984,116992,117000,117008,117016,117024,117032,117040,117048,117056,117064,117072,117080,117088,
117096,117104,117112,117120,117128,117136,117144,117152,117160,117168,117176,117184,117192,117200,117208,117216,
117224,117232,117240,117248,117256,117264,117272,117280,117288,117296,117304,117312,117320,117328,117336,117344,
117352,117360,117368,117376,117384,117392,117400,117408,117416,117424,117432,117440,117448,117456,117464,117472,
117480,117488,117496,117504,117512,117520,117528,117536,117544,117552,117560,117568,117576,117584,117592,117600,
117608,117616,117624,117632,117640,117648,117656,117664,117672,117680,117688,117696,117704,117712,117720,117728,
117736,117744,117752,117760,117768,117776,117784,117792,117800,117808,117816,117824,117832,117840,117848,117856,
117864,117872,117880,117888,117896,117904,117912,117920,117928,117936,117944,117952,117960,117968,117976,117984,
117992,118000,118008,118016,118024,118032,118040,118048,118056,118064,118072,118080,118088,118096,118104,118112,
118120,118128,118136,118144,118152,118160,118168,118176,118184,118192,118200,118208,118216,118224,118232,118240,
118248,118256,118264,118272,118280,118288,118296,
};

static const TSParseActionEntry ts_parse_actions[] = {
E(0,0),E(1,0),RECOVER(),E(1,1),SHIFT_EXTRA(),E(1,0),SHIFT_EXTRA(),E(1,1),R(108,0,0,0),E(1,0),S(616),E(1,0),S(2250),
E(1,0),S(1856),E(1,1),S(210),E(1,1),S(912),E(1,0),S(84),E(1,0),S(537),E(1,0),S(376),E(1,0),S(472),E(1,0),S(362),
E(1,0),S(2577),E(1,0),S(2517),E(1,0),S(2598),E(1,0),S(559),E(1,0),S(86),E(1,0),S(462),E(1,0),S(828),E(1,0),S(518),
E(1,0),S(2697),E(1,0),S(423),E(1,0),S(2688),E(1,0),S(2631),E(1,0),S(2803),E(1,0),S(471),E(1,0),S(74),E(1,0),S(2669),
E(1,1),S(206),E(1,1),S(539),E(1,1),S(931),E(1,1),S(190),E(1,0),S(563),E(1,0),S(1647),E(1,0),S(350),E(1,1),S(1081),
E(1,0),S(1081),E(1,0),S(154),E(1,1),S(1688),E(1,0),S(602),E(1,0),S(85),E(1,0),S(477),E(1,0),S(852),E(1,0),S(603),
E(1,0),S(2772),E(1,0),S(410),E(1,0),S(2797),E(1,0),S(2774),E(1,1),S(674),E(1,1),S(667),E(1,1),S(691),E(1,1),S(668),
E(1,1),S(2593),E(1,1),S(2402),E(1,1),S(689),E(1,1),S(659),E(1,1),S(672),E(2,0),R(241,2,0,0),T(616),E(2,0),
R(241,2,0,0),T(2250),E(2,0),R(241,2,0,0),T(1856),E(2,1),R(241,2,0,0),T(210),E(2,1),R(241,2,0,0),T(912),E(2,0),
R(241,2,0,0),T(84),E(2,0),R(241,2,0,0),T(537),E(2,0),R(241,2,0,0),T(376),E(2,0),R(241,2,0,0),T(472),E(2,0),
R(241,2,0,0),T(362),E(2,0),R(241,2,0,0),T(2577),E(2,0),R(241,2,0,0),T(2517),E(2,0),R(241,2,0,0),T(2598),E(2,0),
R(241,2,0,0),T(602),E(2,0),R(241,2,0,0),T(85),E(2,0),R(241,2,0,0),T(477),E(2,0),R(241,2,0,0),T(852),E(2,0),
R(241,2,0,0),T(603),E(2,0),R(241,2,0,0),T(2772),E(2,0),R(241,2,0,0),T(410),E(2,0),R(241,2,0,0),T(2797),E(2,0),
R(241,2,0,0),T(2631),E(2,0),R(241,2,0,0),T(2803),E(2,0),R(241,2,0,0),T(471),E(2,0),R(241,2,0,0),T(74),E(2,0),
R(241,2,0,0),T(2774),E(2,1),R(241,2,0,0),T(206),E(2,1),R(241,2,0,0),T(539),E(2,1),R(241,2,0,0),T(931),E(2,1),
R(241,2,0,0),T(190),E(2,0),R(241,2,0,0),T(563),E(2,0),R(241,2,0,0),T(1647),E(2,0),R(241,2,0,0),T(350),E(2,1),
R(241,2,0,0),T(1081),E(2,0),R(241,2,0,0),T(1081),E(2,0),R(241,2,0,0),T(154),E(1,1),R(241,2,0,0),E(2,1),R(241,2,0,0),
T(1688),E(1,1),R(108,1,0,0),E(1,1),S(655),E(1,1),S(2339),E(2,0),R(241,2,0,0),T(559),E(2,0),R(241,2,0,0),T(86),E(2,0),
R(241,2,0,0),T(462),E(2,0),R(241,2,0,0),T(828),E(2,0),R(241,2,0,0),T(518),E(2,0),R(241,2,0,0),T(2697),E(2,0),
R(241,2,0,0),T(423),E(2,0),R(241,2,0,0),T(2688),E(2,0),R(241,2,0,0),T(2669),E(1,1),S(666),E(1,1),S(688),E(1,1),
S(2605),E(1,1),S(653),E(1,1),S(696),E(1,0),S(1298),E(1,1),R(189,1,0,1),E(1,0),R(189,1,0,1),E(2,1),R(189,1,0,1),S(296),
E(2,1),R(179,1,0,1),R(189,1,0,1),E(2,0),R(189,1,0,1),S(947),E(1,0),S(1283),E(1,1),R(124,1,0,1),E(2,0),R(179,1,0,1),
R(189,1,0,1),E(1,0),S(1284),E(2,0),R(189,1,0,1),S(2741),E(1,0),S(1297),E(1,0),R(179,1,0,1),E(1,1),S(189),E(2,0),
R(189,1,0,1),S(917),E(1,1),S(193),E(2,0),R(189,1,0,1),S(544),E(1,1),S(917),E(1,0),S(1642),E(1,1),R(179,1,0,1),E(1,1),
S(1311),E(1,0),S(1311),E(1,0),S(163),E(1,1),S(1690),E(2,1),R(189,1,0,1),S(294),E(1,0),S(611),E(1,1),S(219),E(1,0),
S(952),E(1,0),S(83),E(1,0),S(621),E(1,0),S(617),E(1,1),S(2741),E(1,0),S(476),E(1,0),S(73),E(1,1),S(222),E(1,0),S(155),
E(1,1),S(749),E(1,1),S(21),E(1,1),S(767),E(1,1),S(24),E(1,1),S(760),E(1,1),S(53),E(1,1),S(798),E(1,1),S(56),E(1,1),
S(773),E(1,1),S(25),E(1,1),S(779),E(1,1),S(28),E(1,1),S(830),E(1,1),S(57),E(1,1),S(786),E(1,1),S(55),E(1,0),S(1026),
E(2,1),R(189,1,0,1),S(307),E(2,0),R(189,1,0,1),S(913),E(1,0),S(1000),E(1,0),S(538),E(1,0),S(1012),E(2,1),R(189,1,0,1),
S(308),E(2,0),R(189,1,0,1),S(931),E(2,0),R(189,1,0,1),S(563),E(1,0),S(157),E(1,0),S(1285),E(2,0),R(189,1,0,1),S(896),
E(1,0),S(624),E(1,0),S(612),E(1,1),S(823),E(1,1),S(8),E(1,1),S(832),E(1,1),S(42),E(1,1),S(703),E(1,1),S(43),E(1,1),
S(684),E(1,1),S(44),E(1,1),S(844),E(1,1),S(45),E(1,1),S(615),E(1,1),S(48),E(1,1),S(763),E(1,1),S(46),E(1,1),S(809),
E(1,1),S(7),E(1,1),S(774),E(1,1),S(47),E(1,1),S(713),E(1,1),S(22),E(1,1),S(725),E(1,1),S(2),E(1,1),S(709),E(1,1),
S(49),E(1,1),S(721),E(1,1),S(3),E(1,1),S(746),E(1,1),S(50),E(1,1),S(2540),E(1,1),S(23),E(1,1),S(831),E(1,1),S(6),
E(1,1),S(699),E(1,1),S(51),E(1,1),S(686),E(1,1),S(52),E(1,1),S(2539),E(1,1),S(32),E(1,1),S(724),E(1,1),S(16),E(1,1),
S(826),E(1,1),S(9),E(1,1),S(618),E(1,1),S(34),E(1,1),S(717),E(1,1),S(54),E(1,1),S(737),E(1,1),S(10),E(1,1),S(732),
E(1,1),S(15),E(1,1),S(720),E(1,1),S(35),E(1,1),S(815),E(1,1),S(36),E(1,1),S(816),E(1,1),S(37),E(1,1),S(651),E(1,1),
S(12),E(1,1),S(2521),E(1,1),S(26),E(1,1),S(711),E(1,1),S(17),E(1,1),S(783),E(1,1),S(13),E(1,1),S(2554),E(1,1),S(27),
E(1,1),S(824),E(1,1),S(38),E(1,1),S(690),E(1,1),S(58),E(1,1),S(800),E(1,1),S(4),E(1,1),S(701),E(1,1),S(19),E(1,1),
S(665),E(1,1),S(29),E(1,1),S(833),E(1,1),S(14),E(1,1),S(1829),E(1,1),S(30),E(1,1),S(676),E(1,1),S(20),E(1,1),S(756),
E(1,1),S(39),E(1,1),S(743),E(1,1),S(18),E(1,1),S(839),E(1,1),S(40),E(1,1),S(734),E(1,1),S(41),E(1,1),S(1807),E(1,1),
S(60),E(1,1),S(807),E(1,1),S(5),E(1,1),S(2576),E(1,1),S(33),E(1,1),S(2529),E(1,1),S(31),E(1,1),S(705),E(1,1),S(11),
E(1,1),S(683),E(1,1),S(664),E(1,1),S(663),E(1,1),S(2504),E(1,1),S(2327),E(1,1),S(682),E(1,1),S(2603),E(1,1),S(2569),
E(1,1),S(700),E(1,1),S(694),E(1,1),S(677),E(1,1),S(670),E(1,1),S(650),E(1,1),S(654),E(1,1),S(662),E(1,1),S(695),
E(1,1),S(307),E(1,0),S(913),E(1,0),S(1073),E(1,0),S(1083),E(1,1),S(308),E(1,0),S(931),E(1,0),S(161),E(1,1),
R(184,2,0,5),E(2,0),R(189,1,0,1),R(184,2,0,5),E(1,1),S(296),E(1,0),R(184,2,0,5),E(1,0),S(896),E(1,0),S(1351),E(1,0),
S(1353),E(1,1),S(294),E(1,0),S(917),E(1,0),S(173),E(1,0),S(1198),E(1,1),S(295),E(1,0),S(930),E(1,0),S(1202),E(1,0),
S(1203),E(1,1),S(306),E(1,1),S(940),E(1,1),S(205),E(1,1),S(1198),E(1,0),S(171),E(1,1),S(1711),E(2,1),R(189,1,0,1),
R(184,2,0,5),E(1,0),S(1152),E(1,1),S(305),E(1,0),S(910),E(1,0),S(1163),E(1,0),S(1164),E(1,1),S(276),E(1,1),S(903),
E(1,1),S(202),E(1,1),S(1152),E(1,0),S(181),E(1,1),S(1735),E(1,0),S(1462),E(1,1),S(325),E(1,0),S(962),E(1,0),S(1431),
E(1,0),S(1432),E(1,1),S(273),E(1,1),S(892),E(1,1),S(215),E(1,1),S(1462),E(1,0),S(186),E(1,1),S(1719),E(1,0),S(1389),
E(1,1),S(310),E(1,0),S(938),E(1,0),S(1405),E(1,0),S(1406),E(1,0),S(521),E(1,1),S(297),E(1,1),S(898),E(1,1),S(194),
E(1,1),S(1389),E(1,0),S(185),E(1,1),S(1683),E(1,0),S(1418),E(1,1),S(320),E(1,0),S(899),E(1,0),S(1309),E(1,0),S(1310),
E(1,1),S(315),E(1,1),S(871),E(1,1),S(209),E(1,1),S(1418),E(1,0),S(184),E(1,1),S(1715),E(1,0),S(1226),E(1,1),S(284),
E(1,0),S(890),E(1,0),S(1236),E(1,0),S(1237),E(1,1),S(285),E(1,1),S(933),E(1,1),S(197),E(1,1),S(1226),E(1,0),S(176),
E(1,1),S(1701),E(1,0),S(997),E(1,1),S(277),E(1,0),S(566),E(1,0),S(1066),E(1,0),S(1067),E(1,1),S(2796),E(1,0),S(996),
E(1,1),S(1314),E(1,0),S(557),E(1,0),S(1654),E(1,0),S(363),E(1,0),S(170),E(1,0),S(1051),E(1,1),S(317),E(1,1),S(2779),
E(1,0),S(545),E(1,0),S(1144),E(1,0),S(1146),E(1,1),S(567),E(1,1),S(1089),E(1,0),S(564),E(1,0),S(1637),E(1,0),S(245),
E(1,0),S(165),E(1,0),S(1277),E(1,1),S(199),E(1,1),S(1155),E(1,1),S(525),E(1,0),S(1278),E(1,0),S(1279),E(1,1),S(216),
E(1,0),S(512),E(1,0),S(1636),E(1,0),S(367),E(1,0),S(174),E(1,0),S(1201),E(1,1),S(198),E(1,1),S(513),E(1,0),S(1281),
E(1,0),S(1149),E(1,1),S(196),E(1,1),S(1620),E(1,0),S(177),E(1,1),S(2785),E(1,1),S(1388),E(1,1),S(2725),E(1,1),S(1408),
E(1,1),S(1608),E(1,1),S(1326),E(1,1),S(2731),E(1,1),S(1245),E(1,1),S(1303),E(1,1),S(1396),E(1,1),S(1484),E(1,1),
S(1162),E(1,1),S(2671),E(1,1),S(1166),E(1,1),S(1621),E(1,1),S(1609),E(1,1),S(2807),E(1,1),S(1204),E(1,1),S(630),
E(1,1),S(1586),E(1,1),S(1479),E(1,1),S(2648),E(1,1),S(1312),E(1,1),S(647),E(1,1),S(1613),E(1,1),S(1372),E(1,1),
S(1633),E(1,1),S(2619),E(1,1),S(1434),E(1,1),S(1404),E(1,1),S(644),E(1,1),S(1587),E(1,1),S(1375),E(1,1),S(633),E(1,0),
S(1371),E(1,1),R(201,3,0,0),E(1,1),S(213),E(1,0),S(912),E(1,0),S(1340),E(1,0),S(1341),E(1,1),S(221),E(1,0),S(180),
E(1,1),R(201,2,0,0),E(1,0),S(1082),E(1,1),S(191),E(1,1),S(930),E(1,0),S(1129),E(1,0),S(1130),E(1,1),S(201),E(1,0),
S(568),E(1,0),S(1639),E(1,0),S(158),E(1,0),S(1246),E(1,0),S(926),E(1,0),S(1306),E(1,0),S(1307),E(1,0),S(1238),E(1,1),
S(1938),E(1,0),S(585),E(1,0),S(1645),E(1,0),S(183),E(1,1),S(1923),E(1,1),S(1958),E(1,1),S(2031),E(1,1),S(1947),E(1,1),
S(1956),E(1,1),S(1909),E(1,1),S(2097),E(1,0),S(947),E(1,0),S(544),E(1,0),S(1137),E(1,0),S(914),E(1,1),S(2717),E(1,0),
S(1136),E(1,0),S(1235),E(1,1),S(309),E(1,1),S(1313),E(1,0),S(1232),E(1,0),S(1234),E(1,0),S(175),E(1,0),S(1087),E(1,0),
S(950),E(1,0),S(1159),E(1,0),S(1160),E(1,1),S(2716),E(1,0),S(1086),E(1,0),S(580),E(1,0),S(1644),E(1,0),S(169),E(1,0),
S(1124),E(1,1),S(1346),E(1,1),S(2642),E(1,0),S(525),E(1,0),S(1122),E(1,0),S(1123),E(1,1),S(514),E(1,0),S(167),E(1,0),
S(1113),E(1,0),S(555),E(1,1),R(203,1,0,0),E(1,0),S(1111),E(1,0),S(1112),E(1,0),S(162),E(1,1),S(1424),E(1,1),S(2770),
E(1,1),S(1275),E(1,1),S(2780),E(1,0),S(1491),E(1,1),S(200),E(1,0),S(915),E(1,0),S(1490),E(1,0),S(1488),E(1,1),S(208),
E(1,0),S(187),E(1,1),S(1178),E(1,1),S(2715),E(1,1),S(1213),E(1,1),S(2782),E(1,1),S(1323),E(1,1),S(2683),E(1,1),
S(1428),E(1,1),S(2636),E(1,0),S(1360),E(1,1),S(316),E(1,0),S(558),E(1,0),S(1425),E(1,0),S(1426),E(1,0),S(172),E(1,1),
S(1121),E(1,1),S(2708),E(1,0),S(1068),E(1,1),S(1437),E(1,1),S(1436),E(1,1),S(1427),E(1,1),S(1167),E(1,1),S(1208),
E(1,1),S(1189),E(1,1),S(1190),E(1,1),S(1194),E(1,1),S(1195),E(1,1),S(1114),E(1,1),S(1115),E(1,1),S(1209),E(1,1),
S(1254),E(1,1),S(1385),E(1,1),S(1376),E(1,1),S(1224),E(1,1),S(1225),E(1,1),S(1227),E(1,1),S(1228),E(1,1),S(1377),
E(1,1),S(1414),E(1,1),S(1382),E(1,1),S(1387),E(1,1),S(1338),E(1,1),S(1339),E(1,1),S(1343),E(1,1),S(1344),E(1,1),
S(1384),E(1,1),S(1165),E(1,1),S(1255),E(1,1),S(1143),E(1,1),S(1145),E(1,1),S(1412),E(1,1),S(1465),E(1,1),S(1466),
E(1,1),S(1467),E(1,1),S(1468),E(1,1),S(1380),E(1,1),S(1379),E(1,1),S(1134),E(1,1),S(1050),E(1,1),S(1293),E(1,1),
S(1233),E(1,1),S(1150),E(1,1),S(1151),E(1,1),S(1383),E(1,1),S(890),E(1,0),R(228,6,0,96),E(1,1),R(228,6,0,96),E(1,0),
S(1648),E(1,1),S(938),E(1,0),S(1655),E(1,1),R(228,6,0,97),E(1,0),R(228,6,0,97),E(1,0),S(1161),E(1,1),R(227,3,0,0),
E(1,1),S(558),E(1,1),S(286),E(1,1),S(569),E(1,1),R(227,2,0,0),E(1,0),S(1308),E(1,1),S(274),E(1,1),S(565),E(1,1),
R(162,2,0,0),E(1,1),R(228,7,0,109),E(1,0),R(228,7,0,109),E(1,1),S(910),E(1,0),R(228,5,0,44),E(1,1),R(228,5,0,44),
E(1,0),S(1649),E(1,1),R(162,3,0,0),E(1,0),S(584),E(1,1),S(913),E(1,1),S(1378),E(1,1),S(1456),E(1,1),S(1464),E(1,1),
S(1223),E(1,1),S(1358),E(1,1),S(1331),E(1,1),S(1092),E(1,1),S(1290),E(1,1),S(1337),E(1,1),S(1299),E(1,1),S(1093),
E(1,1),R(127,1,0,0),E(1,0),S(541),E(1,0),S(542),E(1,1),S(962),E(1,1),S(1373),E(1,1),S(1182),E(1,0),S(575),E(1,1),
S(899),E(1,1),S(1342),E(1,1),S(1188),E(1,1),S(1218),E(1,1),S(402),E(1,1),S(1032),E(1,1),S(1191),E(1,1),S(637),E(1,1),
R(125,1,0,0),E(1,1),S(1327),E(1,1),S(1352),E(1,1),S(1276),E(1,0),R(162,2,0,0),E(1,1),S(1282),E(1,1),S(1362),E(1,1),
S(1196),E(1,1),S(1076),E(1,1),S(1365),E(1,1),S(1366),E(1,1),S(635),E(1,1),S(1395),E(1,1),S(1471),E(1,1),S(1429),
E(1,1),S(1430),E(1,1),S(1197),E(1,1),S(1478),E(1,1),S(1485),E(1,1),S(1492),E(1,1),S(1080),E(1,0),R(162,3,0,0),E(1,1),
S(649),E(1,1),R(206,2,0,0),E(1,1),S(422),E(1,1),S(1240),E(1,1),S(1028),E(1,1),R(206,1,0,0),E(1,1),S(412),E(1,1),
S(1243),E(1,1),S(1244),E(1,1),S(1215),E(1,1),R(185,2,0,5),E(1,1),S(1031),E(1,1),S(1079),E(1,1),S(239),E(1,1),S(896),
E(1,1),R(122,2,0,0),E(1,1),S(2768),E(1,1),R(206,3,0,0),E(1,1),R(119,3,0,0),E(1,1),R(119,3,-1,6),E(1,1),R(144,2,0,0),
E(1,1),R(206,4,0,0),E(1,1),R(122,3,0,0),E(1,1),R(119,4,0,14),E(1,1),R(119,4,-1,15),E(1,1),S(2634),E(1,1),R(144,3,0,0),
E(1,1),S(742),E(1,1),S(437),E(1,1),S(2806),E(1,1),S(2494),E(1,1),S(2329),E(1,0),S(2344),E(1,1),S(1696),E(1,1),S(2363),
E(1,1),S(115),E(1,1),S(795),E(1,1),S(434),E(1,1),S(2798),E(1,1),S(2509),E(1,1),S(90),E(1,1),R(139,5,0,62),E(1,0),
R(139,5,0,62),E(1,0),S(2727),E(1,0),S(475),E(1,0),S(2679),E(1,1),S(571),E(1,0),S(1292),E(1,0),S(1141),E(1,0),S(1142),
E(1,0),S(166),E(1,0),S(1170),E(1,0),S(1168),E(1,0),S(1169),E(1,0),S(179),E(1,0),S(1058),E(1,0),S(1056),E(1,0),S(1057),
E(1,0),S(164),E(1,0),S(1452),E(1,0),S(1439),E(1,0),S(1441),E(1,0),S(1463),E(1,0),S(1455),E(1,0),S(1461),E(1,0),
S(1128),E(1,0),S(1450),E(1,0),S(1448),E(1,0),S(1449),E(1,1),R(139,4,0,42),E(1,0),R(139,4,0,42),E(1,0),S(2710),E(1,0),
S(479),E(1,0),S(2705),E(1,1),S(605),E(1,1),R(189,1,0,0),E(2,1),R(179,1,0,0),R(189,1,0,0),E(1,0),R(189,1,0,0),E(1,1),
R(124,1,0,0),E(2,0),R(179,1,0,0),R(189,1,0,0),E(1,0),R(179,1,0,0),E(1,1),S(255),E(1,1),R(179,1,0,0),E(1,1),
R(252,2,0,0),E(1,0),R(252,2,0,0),E(2,1),R(252,2,0,0),T(571),E(1,0),R(131,6,0,81),E(1,1),R(131,6,0,81),E(1,0),S(606),
E(1,1),R(131,4,0,37),E(1,0),R(131,4,0,37),E(1,0),S(594),E(1,0),R(131,5,0,55),E(1,1),R(131,5,0,55),E(1,0),
R(131,5,0,56),E(1,1),R(131,5,0,56),E(1,1),R(251,2,0,0),E(1,0),R(251,2,0,0),E(2,0),R(251,2,0,0),T(475),E(2,0),
R(251,2,0,0),T(479),E(2,1),R(252,2,0,0),T(605),E(1,0),R(247,2,0,79),E(1,1),R(247,2,0,79),E(2,0),R(247,2,0,79),T(606),
E(1,1),R(216,2,0,0),E(2,1),R(181,2,0,0),R(216,2,0,0),E(1,0),R(216,2,0,0),E(1,1),R(181,2,0,0),E(1,0),R(181,2,0,0),
E(1,1),R(205,5,0,71),E(1,0),R(205,5,0,71),E(1,1),R(205,6,0,71),E(1,0),R(205,6,0,71),E(2,0),R(247,2,0,79),T(594),
E(1,1),R(184,2,0,0),E(2,1),R(189,1,0,0),R(184,2,0,0),E(2,0),R(189,1,0,0),R(184,2,0,0),E(1,0),R(184,2,0,0),E(1,1),
R(189,1,0,2),E(2,1),R(179,1,0,0),R(189,1,0,2),E(1,0),R(189,1,0,2),E(1,1),R(205,4,0,49),E(1,0),R(205,4,0,49),E(1,1),
R(210,2,0,0),E(1,0),R(210,2,0,0),E(1,1),R(218,2,0,0),E(2,1),R(180,2,0,0),R(218,2,0,0),E(1,0),R(218,2,0,0),E(1,0),
R(180,2,0,0),E(1,1),R(180,2,0,0),E(1,1),R(204,3,0,23),E(1,0),R(204,3,0,23),E(1,1),R(205,5,0,49),E(1,0),R(205,5,0,49),
E(1,1),R(110,3,0,0),E(1,0),R(110,3,0,0),E(1,1),R(140,3,0,88),E(1,0),R(140,3,0,88),E(1,0),S(1585),E(1,1),S(207),E(1,1),
S(958),E(1,0),S(1582),E(1,0),S(1583),E(1,1),S(220),E(1,0),S(347),E(1,0),R(161,2,0,0),E(1,1),R(161,2,0,0),E(1,1),
R(110,4,0,0),E(1,0),R(110,4,0,0),E(1,0),R(110,2,0,0),E(1,1),R(110,2,0,0),E(1,0),R(161,1,0,0),E(1,1),R(161,1,0,0),
E(1,0),R(141,5,0,0),E(1,1),R(141,5,0,0),E(1,0),R(141,6,0,130),E(1,1),R(141,6,0,130),E(1,1),R(140,6,0,129),E(1,0),
R(140,6,0,129),E(1,1),R(140,4,0,0),E(1,0),R(140,4,0,0),E(1,1),R(140,5,0,117),E(1,0),R(140,5,0,117),E(1,0),
R(140,7,0,137),E(1,1),R(140,7,0,137),E(1,1),R(141,4,0,105),E(1,0),R(141,4,0,105),E(1,1),R(141,7,0,0),E(1,0),
R(141,7,0,0),E(1,0),R(140,4,0,104),E(1,1),R(140,4,0,104),E(1,0),R(132,5,0,56),E(1,1),R(132,5,0,56),E(1,0),
R(137,6,0,86),E(1,1),R(137,6,0,86),E(1,0),R(139,6,0,62),E(1,1),R(139,6,0,62),E(1,1),R(138,5,0,61),E(1,0),
R(138,5,0,61),E(1,0),R(137,7,0,103),E(1,1),R(137,7,0,103),E(1,0),R(137,7,0,99),E(1,1),R(137,7,0,99),E(1,1),
R(139,5,0,42),E(1,0),R(139,5,0,42),E(1,1),R(132,4,0,37),E(1,0),R(132,4,0,37),E(1,1),R(137,8,0,113),E(1,0),
R(137,8,0,113),E(1,1),R(247,1,0,53),E(1,0),R(247,1,0,53),E(1,0),R(138,4,0,41),E(1,1),R(138,4,0,41),E(1,1),
R(133,3,0,42),E(1,0),R(133,3,0,42),E(1,0),R(133,4,0,62),E(1,1),R(133,4,0,62),E(1,0),S(1607),E(1,1),S(195),E(1,1),
S(2297),E(1,1),S(959),E(1,0),S(1618),E(1,0),S(1619),E(1,1),S(204),E(1,0),S(449),E(1,1),S(2495),E(1,1),R(134,4,0,39),
E(1,0),R(134,4,0,39),E(1,1),R(155,6,0,91),E(1,0),R(155,6,0,91),E(1,1),R(155,6,0,92),E(1,0),R(155,6,0,92),E(1,1),
R(155,6,0,93),E(1,0),R(155,6,0,93),E(1,0),R(155,5,0,67),E(1,1),R(155,5,0,67),E(1,0),R(131,7,0,98),E(1,1),
R(131,7,0,98),E(1,1),R(138,5,0,60),E(1,0),R(138,5,0,60),E(1,1),R(146,6,0,85),E(1,0),R(146,6,0,85),E(1,1),
R(138,6,0,87),E(1,0),R(138,6,0,87),E(1,1),R(146,7,0,100),E(1,0),R(146,7,0,100),E(1,0),S(1610),E(1,1),S(211),E(1,0),
S(1601),E(1,0),S(1602),E(1,1),S(192),E(1,0),S(439),E(1,1),R(146,7,0,101),E(1,0),R(146,7,0,101),E(1,1),R(137,7,0,102),
E(1,0),R(137,7,0,102),E(1,1),R(142,4,0,0),E(1,0),R(142,4,0,0),E(1,1),R(139,7,0,62),E(1,0),R(139,7,0,62),E(1,1),
R(146,7,0,106),E(1,0),R(146,7,0,106),E(1,1),R(146,7,0,107),E(1,0),R(146,7,0,107),E(1,1),R(155,7,0,108),E(1,0),
R(155,7,0,108),E(1,0),R(131,6,0,78),E(1,1),R(131,6,0,78),E(1,0),R(146,5,0,64),E(1,1),R(146,5,0,64),E(1,0),
R(131,6,0,80),E(1,1),R(131,6,0,80),E(1,0),R(146,6,0,89),E(1,1),R(146,6,0,89),E(1,0),R(146,6,0,90),E(1,1),
R(146,6,0,90),E(1,1),R(137,8,0,112),E(1,0),R(137,8,0,112),E(1,1),R(146,8,0,114),E(1,0),R(146,8,0,114),E(1,1),
R(146,8,0,115),E(1,0),R(146,8,0,115),E(1,1),R(177,3,0,0),E(1,1),R(137,8,0,116),E(1,0),R(137,8,0,116),E(1,1),
R(146,8,0,118),E(1,0),R(146,8,0,118),E(1,1),R(146,8,0,119),E(1,0),R(146,8,0,119),E(1,1),R(135,1,0,0),E(1,0),
R(135,1,0,0),E(1,1),R(137,9,0,126),E(1,0),R(137,9,0,126),E(1,1),R(146,9,0,127),E(1,0),R(146,9,0,127),E(1,1),
R(146,9,0,128),E(1,0),R(146,9,0,128),E(1,0),R(143,5,0,63),E(1,1),R(143,5,0,63),E(1,1),R(131,5,0,54),E(1,0),
R(131,5,0,54),E(1,1),R(142,3,0,88),E(1,0),R(142,3,0,88),E(1,1),R(134,5,0,57),E(1,0),R(134,5,0,57),E(1,1),
R(146,9,0,131),E(1,0),R(146,9,0,131),E(1,1),R(139,6,0,42),E(1,0),R(139,6,0,42),E(1,1),R(146,10,0,136),E(1,0),
R(146,10,0,136),E(1,1),R(135,2,0,0),E(1,0),R(135,2,0,0),E(1,0),R(155,5,0,65),E(1,1),R(155,5,0,65),E(1,1),
R(134,5,0,58),E(1,0),R(134,5,0,58),E(1,0),R(135,3,0,82),E(1,1),R(135,3,0,82),E(1,0),R(134,6,0,83),E(1,1),
R(134,6,0,83),E(1,1),R(143,4,0,43),E(1,0),R(143,4,0,43),E(1,0),R(159,2,0,12),E(1,1),R(159,2,0,12),E(1,0),
R(143,6,0,84),E(1,1),R(143,6,0,84),E(1,0),S(1600),E(1,1),S(203),E(1,1),S(960),E(1,0),S(1635),E(1,0),S(1615),E(1,1),
S(214),E(1,1),R(177,2,0,0),E(1,0),S(417),E(1,1),R(155,4,0,45),E(1,0),R(155,4,0,45),E(1,0),R(201,3,0,0),E(1,1),
R(155,5,0,66),E(1,0),R(155,5,0,66),E(1,0),R(143,5,0,59),E(1,1),R(143,5,0,59),E(1,0),R(201,2,0,0),E(1,1),S(915),E(1,0),
S(1592),E(1,1),R(240,1,0,0),E(1,0),S(1593),E(1,0),S(1591),E(1,0),S(372),E(1,0),S(1630),E(1,0),S(1611),E(1,0),S(1612),
E(1,0),S(416),E(1,0),S(1581),E(1,1),R(188,1,0,0),E(1,1),S(2696),E(1,1),S(264),E(1,0),S(963),E(1,1),S(918),E(1,1),
S(965),E(1,1),S(955),E(1,0),R(188,1,0,0),E(1,1),S(453),E(1,1),S(963),E(1,1),S(902),E(1,1),S(908),E(1,1),S(2728),
E(1,1),S(909),E(1,1),S(929),E(1,1),S(862),E(1,0),S(965),E(1,0),S(1605),E(1,0),S(1603),E(1,0),S(1604),E(1,0),S(436),
E(1,0),S(1268),E(1,0),S(1264),E(1,0),S(1265),E(1,0),S(182),E(1,0),S(1402),E(1,0),S(1398),E(1,0),S(1399),E(1,0),S(178),
E(1,0),S(1368),E(1,0),S(1322),E(1,0),S(1324),E(1,0),S(168),E(1,0),S(1269),E(1,0),S(1266),E(1,0),S(1267),E(1,0),S(160),
E(1,0),S(639),E(1,0),S(631),E(1,0),S(632),E(1,0),S(156),E(1,0),S(1085),E(1,0),S(1131),E(1,0),S(1140),E(1,0),S(159),
E(1,0),S(1419),E(1,0),S(1480),E(1,0),S(1493),E(1,0),S(1475),E(1,0),S(188),E(1,0),S(1594),E(1,0),S(1596),E(1,0),
S(1597),E(1,0),S(407),E(1,0),S(1433),E(1,0),S(1469),E(1,0),S(1470),E(1,1),S(2661),E(1,1),S(252),E(1,0),S(937),E(1,1),
S(939),E(1,1),S(954),E(1,1),S(956),E(1,1),S(457),E(1,1),S(937),E(1,1),S(872),E(1,1),S(883),E(1,1),S(886),E(1,1),
S(888),E(1,1),S(864),E(1,0),S(954),E(1,1),S(2682),E(1,1),S(247),E(1,0),S(894),E(1,1),S(895),E(1,1),S(897),E(1,1),
S(901),E(1,1),S(455),E(1,1),S(894),E(1,1),S(907),E(1,1),S(919),E(1,1),S(935),E(1,1),S(936),E(1,1),S(865),E(1,0),
S(897),E(1,0),S(1248),E(1,0),S(1156),E(1,0),S(1157),E(1,0),S(1374),E(1,0),S(1304),E(1,0),S(1305),E(1,0),S(1438),
E(1,0),S(1381),E(1,0),S(643),E(1,0),S(1435),E(1,1),S(2620),E(1,1),S(250),E(1,0),S(906),E(1,1),S(911),E(1,1),S(932),
E(1,1),S(924),E(1,1),S(456),E(1,1),S(906),E(1,1),S(934),E(1,1),S(922),E(1,1),S(873),E(1,1),S(923),E(1,1),S(863),
E(1,0),S(932),E(1,1),R(269,2,0,0),E(1,0),R(269,2,0,0),E(2,1),R(269,2,0,0),T(1688),E(1,1),S(2626),E(1,1),S(256),E(1,0),
S(941),E(1,1),S(942),E(1,1),S(957),E(1,1),S(961),E(1,1),S(458),E(1,1),S(941),E(1,1),S(884),E(1,1),S(885),E(1,1),
S(887),E(1,1),S(891),E(1,1),S(866),E(1,0),S(957),E(1,1),S(2754),E(1,1),S(421),E(1,1),R(231,2,0,0),E(1,0),R(231,2,0,0),
E(1,1),S(2751),E(1,1),S(244),E(1,0),S(882),E(1,1),S(893),E(1,1),S(904),E(1,1),S(905),E(1,1),S(454),E(1,1),S(882),
E(1,1),S(921),E(1,1),S(900),E(1,1),S(916),E(1,1),S(920),E(1,1),S(869),E(1,0),S(904),E(1,1),S(2742),E(1,1),S(246),
E(1,0),S(874),E(1,1),S(875),E(1,1),S(876),E(1,1),S(877),E(1,1),S(452),E(1,1),S(874),E(1,1),S(878),E(1,1),S(879),
E(1,1),S(880),E(1,1),S(881),E(1,1),S(868),E(1,0),S(876),E(1,1),R(192,3,0,21),E(1,0),R(192,3,0,21),E(1,1),R(193,2,0,9),
E(1,0),R(193,2,0,9),E(1,1),R(238,2,0,0),E(1,0),R(238,2,0,0),E(2,1),R(269,2,0,0),T(1701),E(2,1),R(269,2,0,0),T(1735),
E(2,1),R(269,2,0,0),T(1711),E(1,1),R(263,2,0,24),E(1,0),R(263,2,0,24),E(1,1),S(2660),E(1,1),S(259),E(1,0),S(943),
E(1,1),S(944),E(1,1),S(945),E(1,1),S(946),E(1,1),S(459),E(1,1),S(943),E(1,1),S(948),E(1,1),S(949),E(1,1),S(951),
E(1,1),S(953),E(1,1),S(867),E(1,0),S(945),E(2,1),R(269,2,0,0),T(1690),E(1,1),S(266),E(1,1),R(232,2,0,0),E(1,0),
R(232,2,0,0),E(1,1),R(232,3,0,0),E(1,0),R(232,3,0,0),E(2,1),R(269,2,0,0),T(1683),E(2,1),R(269,2,0,0),T(1715),E(1,1),
R(226,3,0,0),E(1,0),R(226,3,0,0),E(1,1),R(158,4,0,33),E(1,0),R(158,4,0,33),E(1,1),R(207,2,0,10),E(1,0),R(207,2,0,10),
E(1,1),S(267),E(1,1),R(219,2,0,0),E(1,0),R(219,2,0,0),E(1,1),R(221,4,0,34),E(1,0),R(221,4,0,34),E(1,1),R(219,5,0,0),
E(1,0),R(219,5,0,0),E(1,1),R(219,4,0,0),E(1,0),R(219,4,0,0),E(1,1),R(218,3,0,0),E(1,0),R(218,3,0,0),E(1,1),
R(223,4,0,34),E(1,0),R(223,4,0,34),E(1,1),R(222,4,0,34),E(1,0),R(222,4,0,34),E(1,1),R(158,3,0,0),E(1,0),R(158,3,0,0),
E(1,1),R(158,5,0,0),E(1,0),R(158,5,0,0),E(1,1),R(158,5,0,33),E(1,0),R(158,5,0,33),E(2,1),R(269,2,0,0),T(1719),E(1,1),
R(216,3,0,0),E(1,0),R(216,3,0,0),E(1,1),R(219,3,0,0),E(1,0),R(219,3,0,0),E(1,1),R(217,3,0,0),E(1,0),R(217,3,0,0),
E(1,1),R(158,2,0,0),E(1,0),R(158,2,0,0),E(1,0),S(522),E(1,1),R(158,3,0,33),E(1,0),R(158,3,0,33),E(1,1),R(158,4,0,0),
E(1,0),R(158,4,0,0),E(1,1),S(265),E(1,1),R(224,4,0,34),E(1,0),R(224,4,0,34),E(1,0),S(1774),E(1,1),S(1496),E(1,0),
S(2531),E(1,0),S(560),E(1,1),S(105),E(1,1),S(2531),E(1,1),S(1509),E(1,1),S(2533),E(1,0),S(1914),E(1,1),S(1549),E(1,0),
S(1874),E(1,1),S(1874),E(1,1),S(116),E(1,0),S(1815),E(1,1),S(1510),E(1,1),S(2112),E(1,0),S(2563),E(1,1),S(2563),
E(1,1),S(1511),E(1,1),S(2575),E(1,0),S(2009),E(1,1),S(1552),E(1,0),S(1962),E(1,1),S(1962),E(1,1),S(2192),E(1,1),
S(2193),E(1,1),S(2019),E(1,1),S(2196),E(1,0),S(1794),E(1,1),S(1525),E(1,0),S(2581),E(1,1),S(2581),E(1,1),S(1526),
E(1,1),S(2125),E(1,1),S(2594),E(1,0),S(2087),E(1,1),S(1551),E(1,0),S(1905),E(1,1),S(1905),E(1,1),S(2136),E(1,1),
S(2138),E(1,1),S(2139),E(1,1),S(2146),E(1,1),S(2147),E(1,1),S(2150),E(1,1),S(2151),E(1,1),S(2012),E(1,1),S(2165),
E(1,1),S(2174),E(1,1),S(2102),E(1,1),S(2107),E(1,1),S(2213),E(1,1),S(2219),E(1,1),S(2220),E(1,1),S(2055),E(1,1),
S(2233),E(1,1),S(2235),E(1,1),S(2242),E(1,1),S(2243),E(1,1),S(2014),E(1,1),S(2022),E(1,1),S(2186),E(1,1),S(2127),
E(1,1),S(2137),E(1,1),S(2047),E(1,1),S(2172),E(1,1),S(2177),E(1,1),S(2178),E(1,1),S(2187),E(1,0),S(1838),E(1,1),
S(1500),E(1,0),S(2534),E(1,1),S(2534),E(1,1),S(1501),E(1,1),S(2536),E(1,0),S(2093),E(1,1),S(1548),E(1,0),S(1903),
E(1,1),S(1903),E(1,0),S(1789),E(1,0),S(2473),E(1,1),S(2027),E(1,1),S(2182),E(1,1),S(2113),E(1,1),S(2116),E(1,1),
S(2189),E(1,1),S(2148),E(1,1),S(2149),E(1,1),S(2222),E(1,1),S(2226),E(1,1),S(2188),E(1,1),S(2236),E(1,1),S(2126),
E(1,1),S(2020),E(1,1),S(2045),E(1,1),S(2152),E(1,1),S(2176),E(1,1),S(2141),E(1,1),S(2143),E(1,1),S(2180),E(1,1),
S(2240),E(1,0),S(1859),E(1,0),S(2059),E(1,0),S(2058),E(1,0),S(1892),E(1,0),S(2066),E(1,0),S(1868),E(1,0),S(2106),
E(1,0),S(2105),E(1,0),S(1972),E(1,1),R(196,2,0,11),E(1,0),R(196,2,0,11),E(1,0),S(2063),E(1,0),S(1895),E(1,1),
R(263,2,0,25),E(2,1),R(263,2,0,25),T(965),E(1,0),R(263,2,0,25),E(2,1),R(263,2,0,25),T(2728),E(2,1),R(263,2,0,25),
T(862),E(2,0),R(263,2,0,25),T(965),E(2,1),R(263,2,0,25),T(897),E(2,1),R(263,2,0,25),T(865),E(2,0),R(263,2,0,25),
T(897),E(2,1),R(263,2,0,25),T(957),E(2,1),R(263,2,0,25),T(866),E(2,0),R(263,2,0,25),T(957),E(2,1),R(263,2,0,25),
T(904),E(2,1),R(263,2,0,25),T(869),E(2,0),R(263,2,0,25),T(904),E(2,1),R(263,2,0,25),T(954),E(2,1),R(263,2,0,25),
T(864),E(2,0),R(263,2,0,25),T(954),E(2,1),R(263,2,0,25),T(932),E(2,1),R(263,2,0,25),T(863),E(2,0),R(263,2,0,25),
T(932),E(2,1),R(263,2,0,25),T(945),E(2,1),R(263,2,0,25),T(867),E(2,0),R(263,2,0,25),T(945),E(2,1),R(263,2,0,25),
T(876),E(2,1),R(263,2,0,25),T(868),E(2,0),R(263,2,0,25),T(876),E(1,0),R(195,2,0,0),E(1,1),R(195,2,0,0),E(1,0),
R(194,2,0,0),E(1,1),R(194,2,0,0),E(1,1),R(262,2,0,0),E(2,1),R(262,2,0,0),T(858),E(1,1),R(185,2,0,0),E(1,1),S(223),
E(1,1),R(180,3,0,0),E(1,1),S(2670),E(1,1),S(460),E(1,1),R(181,3,0,0),E(1,1),S(2369),E(1,1),S(727),E(1,0),S(861),
E(1,1),S(574),E(1,1),S(889),E(1,1),S(2610),E(1,1),S(592),E(1,1),S(488),E(1,1),R(202,1,0,0),E(1,1),S(251),E(1,1),
S(212),E(1,1),S(218),E(1,1),S(535),E(2,1),R(262,2,0,0),T(854),E(1,1),S(496),E(1,1),S(504),E(1,1),S(581),E(1,1),S(430),
E(1,1),S(443),E(1,1),S(224),E(1,1),S(249),E(1,1),S(268),E(1,1),S(601),E(1,1),S(433),E(1,1),S(2227),E(1,1),S(728),
E(1,1),S(2520),E(1,0),S(860),E(1,1),S(925),E(1,1),S(2545),E(1,1),R(176,3,0,0),E(1,1),R(176,2,0,0),E(1,1),R(209,1,0,0),
E(1,0),S(486),E(1,1),S(595),E(1,1),S(2802),E(1,1),S(840),E(1,1),S(511),E(1,1),S(520),E(1,1),S(331),E(1,0),S(552),
E(1,1),S(596),E(1,1),S(481),E(1,1),S(2805),E(1,1),S(850),E(1,1),R(227,1,0,0),E(1,1),S(482),E(1,1),S(483),E(1,1),
R(230,5,0,0),E(1,1),S(532),E(1,1),S(551),E(1,1),S(553),E(1,1),S(529),E(1,1),R(190,2,0,6),E(1,1),R(186,3,0,22),E(1,1),
R(191,3,0,21),E(1,1),R(123,3,0,18),E(2,1),R(123,3,0,18),S(532),E(1,1),R(197,3,0,17),E(1,1),R(197,4,0,48),E(1,1),
S(1295),E(1,1),S(321),E(1,0),S(577),E(1,1),S(591),E(1,1),S(2701),E(1,1),S(841),E(1,1),S(578),E(1,1),S(579),E(1,1),
S(225),E(1,1),S(1797),E(1,0),S(1797),E(1,1),S(1280),E(1,1),S(1289),E(1,1),S(1302),E(1,1),S(338),E(1,1),S(1345),E(1,1),
S(298),E(1,1),S(1015),E(1,1),S(1001),E(1,1),R(122,1,0,0),E(1,1),S(411),E(1,1),S(1214),E(1,1),S(1286),E(1,1),S(1411),
E(2,1),R(145,1,1,7),S(338),E(1,1),S(1350),E(1,1),S(288),E(1,1),S(2295),E(1,1),S(2367),E(1,1),S(1270),E(1,1),S(1109),
E(1,1),S(318),E(1,1),S(1049),E(1,1),S(1132),E(1,1),S(1054),E(1,1),S(1172),E(1,1),S(1185),E(1,1),S(278),E(1,0),
R(190,2,0,6),E(1,0),R(191,3,0,21),E(1,1),S(1074),E(1,1),S(1206),E(2,1),R(270,2,0,0),T(225),E(2,1),R(270,2,0,0),
T(1797),E(2,0),R(270,2,0,0),T(1797),E(1,1),R(270,2,0,0),E(1,1),S(1221),E(1,1),S(289),E(1,1),S(1094),E(1,1),S(1099),
E(1,1),S(1317),E(1,1),S(1334),E(1,1),S(300),E(1,1),S(1247),E(1,1),S(1253),E(1,1),S(1442),E(1,1),S(1459),E(1,1),S(311),
E(1,1),S(1367),E(1,1),S(1369),E(1,1),S(343),E(2,0),R(123,3,0,18),S(486),E(1,0),R(186,3,0,22),E(1,1),S(1065),E(1,1),
S(333),E(1,1),S(490),E(1,1),S(597),E(1,1),R(235,1,0,0),E(1,1),S(491),E(1,1),S(492),E(2,1),R(123,3,0,18),S(498),E(1,1),
S(499),E(1,1),S(500),E(1,1),S(540),E(1,1),S(593),E(1,1),S(546),E(1,1),S(550),E(1,1),S(498),E(1,1),S(599),E(2,1),
R(123,3,0,18),S(540),E(1,1),R(203,2,0,0),E(1,1),R(258,2,0,0),E(2,1),R(258,2,0,0),T(2745),E(1,1),S(507),E(1,1),
R(163,2,0,0),E(1,1),S(2745),E(1,1),S(506),E(1,1),S(600),E(1,1),S(508),E(1,1),R(203,3,0,0),E(1,1),R(127,2,0,0),E(1,1),
S(524),E(1,1),S(380),E(1,1),R(163,1,0,0),E(1,1),S(1563),E(2,1),R(123,3,0,18),S(506),E(2,0),R(123,3,0,18),S(552),
E(1,1),R(246,2,0,0),E(2,1),R(123,3,0,18),S(490),E(1,1),S(2765),E(1,1),S(1559),E(1,1),S(384),E(1,1),S(399),E(1,1),
S(1075),E(1,1),R(187,1,0,0),E(1,1),R(233,1,0,0),E(1,1),S(1800),E(1,0),S(1800),E(1,1),S(2681),E(1,1),S(2688),E(1,1),
S(2669),E(1,1),R(153,4,0,8),E(1,1),S(523),E(1,1),R(271,2,0,0),E(2,1),R(271,2,0,0),T(1800),E(2,0),R(271,2,0,0),T(1800),
E(1,1),S(401),E(1,1),S(1027),E(1,1),R(220,3,0,46),E(1,1),R(119,2,-1,6),E(1,1),S(427),E(1,1),S(2705),E(1,1),S(400),
E(1,1),S(1239),E(1,1),R(121,2,0,0),E(1,1),S(382),E(1,1),S(1361),E(1,1),S(2735),E(1,1),S(1562),E(1,1),S(389),E(1,1),
S(1473),E(1,1),S(406),E(1,1),S(1179),E(1,1),S(388),E(1,1),S(1417),E(1,1),R(165,1,0,0),E(1,1),S(2679),E(1,1),
R(126,2,0,0),E(1,1),R(125,2,0,0),E(1,1),S(398),E(1,1),S(642),E(1,1),S(374),E(1,1),S(1187),E(1,1),S(2801),E(1,1),
S(2797),E(1,1),S(2774),E(2,0),R(123,3,0,18),S(577),E(1,1),S(2614),E(1,1),S(1565),E(1,1),S(393),E(1,1),S(1477),E(1,1),
R(225,2,0,0),E(1,1),S(561),E(1,1),S(519),E(1,1),R(225,1,0,0),E(1,1),S(418),E(1,1),S(464),E(1,1),S(89),E(1,1),S(469),
E(1,1),S(2449),E(1,1),S(98),E(1,1),S(370),E(1,1),S(1211),E(1,1),S(361),E(1,1),S(1119),E(2,1),R(258,2,0,0),T(2735),
E(1,1),S(548),E(1,1),S(2252),E(1,0),S(2640),E(1,1),S(355),E(1,1),S(1421),E(1,1),R(264,2,0,70),E(1,1),R(120,2,0,0),
E(1,1),S(413),E(1,1),S(1901),E(1,1),S(2232),E(1,1),S(2613),E(1,1),S(431),E(1,1),S(136),E(1,1),S(366),E(1,1),S(1175),
E(1,1),S(352),E(1,1),S(1445),E(1,1),S(117),E(1,1),R(229,2,0,0),E(1,1),S(2592),E(2,1),R(258,2,0,0),T(2765),E(1,1),
S(358),E(1,1),S(1273),E(2,1),R(266,2,0,0),T(519),E(2,1),R(266,2,0,0),T(2802),E(2,1),R(266,2,0,0),T(840),E(1,1),
R(266,2,0,0),E(1,1),S(368),E(1,1),S(1401),E(2,1),R(258,2,0,0),T(2614),E(1,1),R(245,2,0,6),E(2,1),R(266,2,0,0),T(561),
E(2,1),R(266,2,0,0),T(2701),E(2,1),R(266,2,0,0),T(841),E(1,1),S(478),E(1,1),S(2490),E(1,1),S(356),E(1,1),S(1320),
E(2,1),R(266,2,0,0),T(548),E(2,1),R(266,2,0,0),T(2805),E(2,1),R(266,2,0,0),T(850),E(1,1),R(165,2,0,0),E(1,1),S(2556),
E(1,1),R(259,2,0,0),E(1,1),R(248,2,0,38),E(1,1),R(234,5,0,75),E(1,0),R(234,5,0,75),E(1,1),R(183,5,0,94),E(1,1),
R(182,3,0,18),E(1,1),S(2808),E(1,1),R(214,3,0,0),E(1,1),S(2543),E(1,1),S(337),E(1,1),R(228,4,0,44),E(1,1),S(2518),
E(1,1),S(2590),E(1,1),R(228,5,0,97),E(1,1),S(329),E(1,1),R(156,4,0,0),E(1,1),S(2680),E(1,1),S(227),E(1,1),S(242),
E(1,1),S(1990),E(1,1),S(235),E(1,1),S(1517),E(1,1),S(1495),E(1,1),S(2750),E(1,1),S(560),E(1,1),S(101),E(1,1),
R(164,1,0,0),E(1,1),S(1566),E(1,1),R(256,2,0,0),E(1,1),S(339),E(1,1),R(228,5,0,96),E(1,1),R(156,3,0,0),E(1,1),
R(213,3,0,0),E(1,1),S(2757),E(1,1),S(237),E(1,1),S(238),E(1,1),R(234,4,0,51),E(1,0),R(234,4,0,51),E(1,1),R(212,3,0,0),
E(1,1),R(127,3,0,16),E(1,1),S(327),E(1,1),R(149,2,0,0),E(1,1),R(127,4,0,36),E(1,1),S(346),E(1,1),R(267,2,0,0),E(1,1),
S(342),E(1,1),R(167,2,0,0),E(1,1),R(257,2,0,0),E(2,1),R(257,2,0,0),T(539),E(1,1),S(2546),E(1,1),R(234,4,0,52),E(1,0),
R(234,4,0,52),E(1,1),S(226),E(1,1),S(1917),E(1,1),S(2524),E(1,1),R(156,5,0,0),E(1,1),R(145,1,1,7),E(1,1),R(150,2,0,0),
E(1,1),S(233),E(1,1),S(1935),E(1,1),S(344),E(1,1),R(206,5,0,0),E(1,1),R(228,6,0,109),E(1,1),S(334),E(1,1),S(341),
E(1,1),R(268,2,0,0),E(2,1),R(268,2,0,0),T(448),E(1,1),S(2767),E(1,1),S(254),E(1,1),S(263),E(1,1),R(234,3,0,26),E(1,0),
R(234,3,0,26),E(1,1),R(234,6,0,95),E(1,0),R(234,6,0,95),E(1,1),S(2515),E(1,1),S(685),E(2,1),R(258,2,0,0),T(2808),
E(1,1),S(348),E(1,1),R(211,2,0,1),E(2,1),R(268,2,0,0),T(445),E(1,1),R(211,2,0,0),E(1,1),R(172,3,0,0),E(1,1),
R(234,5,0,73),E(1,0),R(234,5,0,73),E(1,1),S(527),E(1,1),S(528),E(1,1),S(123),E(1,1),S(328),E(1,1),S(609),E(1,1),
S(103),E(1,1),S(345),E(1,1),S(340),E(2,1),R(259,2,0,0),T(1566),E(1,1),R(215,3,0,69),E(1,1),R(199,3,0,19),E(1,1),
S(217),E(1,1),R(215,3,0,18),E(2,1),R(268,2,0,0),T(435),E(2,1),R(262,2,0,0),T(857),E(1,1),R(234,5,0,74),E(1,0),
R(234,5,0,74),E(1,1),R(208,3,0,47),E(1,1),S(526),E(1,1),S(234),E(1,1),S(2092),E(1,1),R(234,4,0,26),E(1,0),
R(234,4,0,26),E(2,1),R(246,2,0,0),T(583),E(1,1),R(175,4,0,0),E(1,1),S(570),E(1,1),S(92),E(1,1),S(1502),E(1,1),S(1561),
E(1,1),R(198,3,0,17),E(1,1),R(168,2,0,0),E(1,0),S(232),E(1,0),R(237,1,0,0),E(1,1),S(2117),E(1,1),R(169,5,0,0),E(1,1),
S(1560),E(1,1),S(397),E(1,1),S(502),E(1,1),R(174,6,0,0),E(1,1),R(170,2,0,0),E(1,1),S(1540),E(1,1),S(2043),E(1,1),
R(168,5,0,0),E(1,1),S(1558),E(1,1),S(2793),E(1,1),S(258),E(1,1),S(515),E(1,1),S(261),E(1,1),S(487),E(1,1),
R(170,5,0,120),E(1,1),S(99),E(1,1),R(169,3,0,0),E(1,1),R(116,3,0,13),E(1,1),S(510),E(1,1),S(2013),E(1,1),S(2249),
E(1,1),S(2487),E(1,1),S(2508),E(1,1),R(168,3,0,0),E(1,1),R(116,2,0,4),E(2,0),R(272,2,0,0),T(232),E(1,0),R(272,2,0,0),
E(2,1),R(272,2,0,0),T(2039),E(1,1),R(170,3,0,110),E(1,1),R(173,2,0,0),E(1,1),R(170,3,0,0),E(1,1),S(1545),E(1,1),
S(2211),E(1,1),R(170,5,0,122),E(1,1),S(1494),E(1,1),R(174,5,0,0),E(1,1),R(175,3,0,0),E(1,1),S(108),E(2,1),
R(246,2,0,0),T(523),E(1,1),S(112),E(1,1),S(262),E(1,1),S(114),E(1,1),R(174,3,0,0),E(1,1),S(2128),E(1,1),S(516),E(2,1),
R(259,2,0,0),T(1558),E(1,1),S(530),E(1,1),S(104),E(1,1),S(109),E(1,1),S(121),E(1,1),S(1514),E(1,1),S(2224),E(1,1),
S(1960),E(1,1),S(2423),E(1,1),S(96),E(2,1),R(259,2,0,0),T(1560),E(1,1),R(198,4,0,48),E(1,1),S(2231),E(1,1),
R(255,2,0,0),E(1,1),S(133),E(1,1),S(1554),E(1,1),S(2133),E(1,1),S(1528),E(1,1),S(494),E(1,1),S(124),E(1,1),S(533),
E(1,1),R(154,4,1,44),E(1,1),R(169,4,0,0),E(1,1),S(582),E(1,1),R(168,4,0,0),E(1,1),S(1538),E(1,1),S(2169),E(1,1),
S(127),E(1,1),R(169,2,0,0),E(1,1),R(170,4,0,110),E(1,1),R(116,1,0,4),E(1,1),S(2037),E(1,1),S(2771),E(1,1),
R(170,4,0,120),E(1,1),R(170,4,0,0),E(1,0),R(237,2,0,0),E(1,1),S(2039),E(1,1),R(170,4,0,122),E(1,1),R(174,4,0,0),
E(2,1),R(259,2,0,0),T(1561),E(1,1),S(590),E(1,1),R(160,3,0,0),E(1,1),S(1532),E(1,1),S(796),E(1,1),S(2206),E(1,1),
S(1515),E(1,1),S(2657),E(1,1),S(1516),E(1,1),S(2638),E(1,1),S(2208),E(1,1),R(119,3,0,14),E(1,1),S(446),E(1,1),
R(119,2,0,0),E(1,1),S(426),E(1,1),R(119,3,-1,15),E(1,1),S(447),E(1,1),S(1868),E(1,1),R(121,3,0,0),E(1,1),S(2120),
E(1,1),S(1527),E(1,1),R(250,2,0,0),E(1,1),R(166,3,0,0),E(1,1),S(2228),E(1,1),S(1520),E(2,1),R(250,2,0,0),T(1535),
E(1,0),R(243,2,0,0),E(2,1),R(243,2,0,0),T(2173),E(1,1),R(245,2,0,35),E(2,1),R(245,2,0,35),T(562),E(1,1),R(260,2,0,0),
E(1,1),S(2166),E(1,1),S(1529),E(1,1),S(1530),E(1,1),S(2167),E(1,1),S(2185),E(1,1),S(1497),E(1,1),S(1656),E(1,1),
R(151,2,0,0),E(1,1),S(2639),E(1,1),R(152,2,0,0),E(1,1),S(440),E(1,1),S(2129),E(1,1),S(1503),E(1,1),S(1504),E(1,1),
S(2130),E(1,1),S(2145),E(1,1),S(1507),E(1,1),S(848),E(1,1),R(153,5,0,8),E(1,1),S(2237),E(1,1),S(2746),E(1,1),S(791),
E(1,1),R(116,2,0,13),E(1,1),S(2032),E(1,1),S(2036),E(1,1),S(2001),E(1,1),S(2479),E(1,1),R(178,1,0,0),E(1,1),S(241),
E(1,1),S(517),E(1,1),R(244,2,0,27),E(1,1),R(244,2,0,28),E(2,1),R(244,2,0,28),T(2256),E(2,1),R(249,2,0,79),T(1532),
E(1,1),R(249,2,0,79),E(1,1),R(151,3,0,0),E(1,1),R(152,3,0,0),E(1,1),S(2029),E(1,1),S(1512),E(1,1),S(1513),E(1,1),
S(2035),E(1,1),R(254,2,0,0),E(2,1),R(254,2,0,0),T(2639),E(1,1),S(260),E(1,1),S(2392),E(1,1),S(2411),E(1,1),S(821),
E(1,0),R(112,1,0,0),E(1,1),S(2173),E(1,1),S(82),E(1,1),S(1522),E(1,1),S(146),E(1,1),S(2537),E(1,1),S(2538),E(2,1),
R(256,2,0,0),T(335),E(1,1),S(365),E(1,1),S(853),E(1,1),S(470),E(1,1),S(357),E(1,1),S(1354),E(1,1),S(293),E(1,1),
S(1523),E(1,1),S(473),E(1,1),S(2332),E(1,1),S(2571),E(1,1),S(76),E(1,1),S(2579),E(1,1),R(171,3,0,46),E(1,1),S(2726),
E(1,1),S(326),E(1,1),S(304),E(1,1),S(409),E(1,1),S(1077),E(1,1),S(396),E(1,1),S(1078),E(1,1),S(1537),E(1,1),S(2115),
E(1,1),S(474),E(1,1),S(229),E(2,1),R(260,2,0,121),T(1557),E(1,1),R(260,2,0,121),E(1,1),S(1550),E(1,1),S(2119),E(2,1),
R(264,2,0,72),T(432),E(1,1),R(264,2,0,72),E(1,1),S(231),E(1,1),S(1499),E(1,1),S(1544),E(1,1),S(2210),E(1,1),S(1555),
E(1,1),S(2168),E(1,1),S(275),E(1,1),S(1524),E(1,1),S(1531),E(1,1),S(1546),E(1,1),S(2181),E(1,1),S(1541),E(1,1),
S(2183),E(1,1),S(424),E(1,1),S(1498),E(1,1),S(420),E(1,1),S(465),E(1,1),S(1659),E(1,1),R(176,1,0,0),E(1,1),S(147),
E(1,1),S(692),E(2,1),R(265,2,0,0),T(403),E(1,1),R(265,2,0,0),E(1,1),S(287),E(1,1),S(142),E(1,1),S(658),E(1,1),S(148),
E(1,1),S(360),E(1,1),S(811),E(1,1),S(2251),E(1,1),S(1296),E(1,1),S(322),E(1,1),S(1126),E(1,1),S(319),E(2,1),
R(255,2,0,0),T(272),E(1,1),R(261,2,0,0),E(2,1),R(261,2,0,0),T(1664),E(1,1),S(323),E(1,1),S(324),E(1,1),S(79),E(1,1),
S(377),E(1,1),S(1410),E(1,1),S(378),E(1,1),S(1392),E(2,1),R(246,2,0,0),T(610),E(1,1),S(228),E(1,1),S(2653),E(1,1),
S(450),E(1,1),S(1553),E(1,1),S(2132),E(1,1),S(776),E(1,1),S(2215),E(2,1),R(261,2,0,0),T(1662),E(1,1),S(1505),E(1,1),
S(1506),E(1,1),S(1542),E(1,1),S(2142),E(1,1),S(1543),E(1,1),S(2144),E(1,1),S(336),E(1,1),S(1508),E(1,1),S(1518),
E(1,1),S(547),E(1,1),R(153,2,0,8),E(1,1),S(534),E(1,1),S(451),E(1,1),S(149),E(1,1),S(693),E(1,1),S(230),E(1,1),
S(1519),E(1,1),S(150),E(1,1),S(369),E(1,1),S(415),E(1,1),S(75),E(1,1),S(1186),E(1,1),S(279),E(1,1),S(1547),E(1,1),
S(2223),E(1,1),S(1556),E(1,1),S(2124),E(1,1),S(280),E(1,1),S(281),E(1,1),S(383),E(1,1),S(1192),E(1,1),S(392),E(1,1),
S(1193),E(2,1),R(250,2,0,0),T(1533),E(1,1),S(144),E(1,1),S(2530),E(1,1),S(419),E(1,1),S(804),E(1,1),R(177,1,0,0),
E(2,1),R(262,2,0,0),T(859),E(1,1),S(143),E(1,1),S(330),E(2,1),R(244,2,0,28),T(2400),E(1,1),S(354),E(1,1),S(1222),
E(1,1),S(290),E(2,1),R(253,2,0,0),T(466),E(1,1),R(253,2,0,0),E(2,1),R(246,2,0,0),T(543),E(1,1),S(379),E(1,1),S(1230),
E(1,1),S(291),E(1,1),S(292),E(1,1),S(408),E(1,1),S(1029),E(1,1),S(373),E(1,1),S(1030),E(1,1),S(282),E(1,1),S(80),
E(1,1),S(283),E(1,1),S(137),E(1,1),S(656),E(2,1),R(246,2,0,0),T(556),E(1,1),S(381),E(1,1),S(1231),E(1,1),S(152),
E(1,1),S(359),E(1,1),S(1521),E(1,1),S(2336),E(1,1),S(1335),E(1,1),S(301),E(1,1),S(1657),E(1,1),S(302),E(1,1),S(1661),
E(1,1),S(303),E(1,1),S(404),E(1,1),S(1241),E(1,1),S(405),E(1,1),S(1242),E(1,1),S(243),E(1,1),S(1921),E(1,1),S(837),
E(2,1),R(267,2,0,0),T(364),E(1,1),S(151),E(1,1),S(657),E(1,1),S(139),E(1,1),S(138),E(1,1),S(353),E(1,1),R(117,3,0,29),
E(2,1),R(253,2,0,0),T(468),E(1,1),S(1460),E(1,1),S(312),E(1,0),R(113,1,0,0),E(1,1),S(429),E(1,1),R(144,1,0,0),E(1,1),
S(313),E(1,1),S(314),E(1,1),S(385),E(1,1),S(1363),E(1,1),S(386),E(1,1),S(1364),E(1,1),S(387),E(1,1),S(634),E(2,1),
R(242,2,0,0),T(153),E(1,1),R(242,2,0,0),E(1,1),S(390),E(1,1),S(1447),E(1,1),S(391),E(1,1),S(1474),E(1,1),S(2158),
E(1,1),S(2198),E(1,1),S(145),E(1,1),S(697),E(1,1),S(394),E(1,1),S(1486),E(1,1),S(395),E(1,1),S(1487),E(1,1),S(332),
E(1,1),S(375),E(1,1),S(636),E(1,1),S(140),E(1,1),S(2427),E(1,0),R(272,1,0,50),E(1,1),R(272,1,0,50),E(2,1),
R(248,2,0,40),T(484),E(1,1),R(248,2,0,40),E(1,1),S(810),E(1,1),S(130),E(1,1),S(425),E(1,1),S(428),E(1,1),S(1536),
E(1,1),S(77),E(1,1),S(78),E(1,1),S(81),E(1,1),S(1539),E(1,1),S(2040),E(1,1),S(1973),E(2,1),R(250,2,0,0),T(1534),
E(2,1),R(267,2,0,0),T(371),E(1,1),S(438),E(1,1),S(442),E(1,1),S(141),E(1,1),S(808),E(1,1),S(2535),E(1,1),S(2548),
E(1,1),S(467),E(1,1),S(2311),E(1,1),S(351),E(2,1),R(262,2,0,0),T(856),E(1,1),S(414),E(1,1),S(1348),E(1,1),S(299),
E(1,1),S(1658),E(2,1),R(267,2,0,0),T(349),E(2,1),R(262,2,0,0),T(855),E(1,1),S(87),E(1,1),S(2398),E(1,1),S(480),E(1,1),
S(463),E(1,1),S(769),E(1,0),S(2212),E(1,1),S(2212),E(1,1),R(129,1,0,0),E(1,0),S(2170),E(1,1),S(2170),E(1,1),
R(147,2,0,0),E(1,1),R(136,5,0,123),E(1,1),R(111,2,0,3),E(1,0),S(2179),E(1,1),S(2179),E(1,1),R(260,2,0,110),E(1,1),
S(94),E(1,1),S(240),E(1,1),R(136,6,0,132),E(1,1),R(136,6,0,133),E(1,0),S(2118),E(1,1),R(136,6,0,134),E(1,0),S(1891),
E(1,1),S(1891),E(1,0),S(2041),E(1,1),R(157,3,0,0),E(1,0),S(1937),E(1,1),S(1937),E(1,1),R(157,3,0,33),E(1,1),
R(136,6,0,135),E(1,1),R(136,4,0,111),E(1,0),S(2134),E(1,1),S(2134),E(1,1),R(239,1,0,0),E(1,0),S(2140),E(1,1),S(2140),
E(1,1),R(256,2,0,33),E(1,1),R(136,5,0,124),E(1,1),R(136,5,0,125),E(1,0),S(2004),E(1,1),S(2004),E(1,1),R(115,6,0,77),
E(1,1),S(652),E(1,1),R(114,4,0,30),E(1,0),S(2171),E(1,1),R(147,3,0,0),E(1,1),R(115,4,0,31),E(1,1),R(249,1,0,53),
E(1,1),R(115,4,0,32),E(1,1),S(129),E(1,1),S(257),E(1,1),R(136,7,0,138),E(1,1),R(136,7,0,139),E(1,0),S(1907),E(1,1),
S(1907),E(1,1),R(136,7,0,140),E(1,1),R(128,1,0,0),E(1,1),R(199,5,0,68),E(1,0),S(2135),E(1,1),R(136,8,0,141),E(1,1),
R(199,3,0,20),E(1,1),S(128),E(1,1),S(269),E(1,1),S(88),E(1,1),S(270),E(1,1),S(93),E(1,1),S(271),E(1,1),S(125),E(1,1),
S(248),E(1,1),S(100),E(1,1),S(236),E(1,0),S(2221),E(1,1),S(2221),E(1,0),S(2050),E(1,1),S(2050),E(1,0),S(1946),E(1,1),
S(1946),E(1,1),R(114,6,0,76),E(1,1),R(130,1,0,0),E(1,1),S(110),E(1,1),S(253),E(1,1),R(200,3,0,21),E(1,1),R(118,1,0,0),
E(1,1),S(1910),E(1,1),S(1443),E(1,1),S(1349),E(1,1),S(1961),E(1,1),S(1444),E(1,1),S(1016),E(1,1),S(2564),E(1,1),
S(1446),E(1,1),S(509),E(1,1),S(122),E(1,1),S(134),E(1,1),S(1356),E(1,1),R(113,2,0,0),E(1,1),S(1453),E(1,1),S(1454),
E(1,1),S(497),E(1,1),S(2197),E(1,1),S(1457),E(1,1),S(1458),E(1,1),R(144,4,0,0),E(1,1),S(1328),E(1,1),S(549),E(1,1),
S(2461),E(1,1),S(2472),E(1,1),S(2075),E(1,1),S(1098),E(1,1),S(1318),E(1,1),S(1147),E(1,1),S(604),E(1,1),S(2308),
E(1,1),S(1319),E(1,1),S(598),E(1,1),S(1617),E(1,1),S(102),E(1,1),S(2599),E(1,1),S(1321),E(1,1),S(501),E(1,1),S(1212),
E(1,1),S(2371),E(1,1),S(1173),E(1,1),S(1095),E(1,1),S(1472),E(1,1),S(1301),E(1,1),S(135),E(1,1),S(2342),E(1,1),
S(1329),E(1,1),S(1634),E(1,1),S(1330),E(1,1),S(1174),E(1,1),S(1216),E(1,1),S(2080),E(1,1),S(1476),E(1,1),S(587),
E(1,1),S(2007),E(1,1),S(1176),E(1,1),S(485),E(1,1),S(1332),E(1,1),S(1333),E(1,1),S(536),E(1,1),S(118),E(1,1),S(2084),
E(1,1),S(1177),E(1,1),S(576),E(1,1),S(1394),E(1,1),S(113),E(1,1),S(1180),E(1,1),S(2195),E(1,1),S(1181),E(1,1),S(1120),
E(1,1),S(1271),E(1,1),S(2555),E(1,1),S(120),E(1,1),S(2464),E(1,1),S(1217),E(1,1),S(1059),E(1,1),S(126),E(1,1),S(131),
E(1,1),S(1183),E(1,1),S(771),E(1,1),S(1184),E(1,1),S(1413),E(1,1),S(91),E(1,1),S(2595),E(1,1),S(95),E(1,1),S(97),
E(1,1),S(493),E(1,1),S(1638),E(1,1),S(1967),E(1,1),S(1983),E(1,1),S(2601),E(1,1),S(2048),E(1,1),S(2337),E(1,1),S(461),
E(1,1),S(1091),E(1,1),S(1420),E(1,1),S(1272),E(1,1),S(2302),E(1,1),S(106),E(1,1),S(1588),E(1,1),S(1422),E(1,1),
S(2558),E(1,1),ACCEPT_INPUT(),E(1,1),S(1864),E(1,1),S(1930),E(1,1),S(586),E(1,1),S(444),E(1,1),S(1219),E(1,1),S(1274),
E(1,1),S(2061),E(1,1),S(1300),E(1,1),S(531),E(1,1),S(1995),E(1,1),S(1802),E(1,1),S(2523),E(1,1),R(148,1,0,0),E(1,1),
S(1108),E(1,1),S(1407),E(1,1),S(2162),E(1,1),S(1386),E(1,1),S(1403),E(1,1),S(1220),E(1,1),S(648),E(1,1),S(554),E(1,1),
S(119),E(1,1),S(1902),E(1,1),S(1897),E(1,1),S(1357),E(1,1),S(1118),E(1,1),S(1336),E(1,1),S(1359),E(1,1),S(1355),
E(1,1),S(1918),E(1,1),S(1287),E(1,1),S(2003),E(1,1),R(144,5,0,0),E(1,1),S(1942),E(1,1),S(2436),E(1,1),S(132),E(1,1),
S(1646),E(1,1),S(2054),E(1,1),S(1288),E(1,1),S(1415),E(1,1),S(489),E(1,1),S(111),E(1,1),S(505),E(1,1),S(441),E(1,1),
S(1347),E(1,1),S(1291),E(1,1),S(1207),E(1,1),S(1294),E(1,1),S(2399),E(1,1),S(2078),E(1,1),S(107),E(1,1),S(2030),
E(1,1),S(2246),E(1,1),S(2247),E(1,1),S(1210),E(1,1),S(842),E(1,1),S(2199),E(1,1),S(851),E(1,1),S(2201),E(1,1),S(2025),
};

enum ts_external_scanner_symbol_identifiers {
ts_external_token__newline = 0,
ts_external_token__indent = 1,
ts_external_token__dedent = 2,
ts_external_token_string_start = 3,
ts_external_token__string_content = 4,
ts_external_token_escape_interpolation = 5,
ts_external_token_string_end = 6,
ts_external_token_comment = 7,
ts_external_token_RBRACK = 8,
ts_external_token_RPAREN = 9,
ts_external_token_RBRACE = 10,
ts_external_token_except = 11,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
[ts_external_token__newline] = sym__newline,
[ts_external_token__indent] = sym__indent,
[ts_external_token__dedent] = sym__dedent,
[ts_external_token_string_start] = sym_string_start,
[ts_external_token__string_content] = sym__string_content,
[ts_external_token_escape_interpolation] = sym_escape_interpolation,
[ts_external_token_string_end] = sym_string_end,
[ts_external_token_comment] = sym_comment,
[ts_external_token_RBRACK] = anon_sym_RBRACK,
[ts_external_token_RPAREN] = anon_sym_RPAREN,
[ts_external_token_RBRACE] = anon_sym_RBRACE,
[ts_external_token_except] = anon_sym_except,
};

static const bool ts_external_scanner_states[20][EXTERNAL_TOKEN_COUNT] = {
[1]={true,true,true,true,true,true,true,true,true,true,true,true},{[3]=true,[7]=true},{[2]=true,true,[7]=true},
{true,[3]=true,[7]=true},{true,true,[3]=true,[7]=true},{[3]=true,[7]=true,[10]=true},{[3]=true,[7]=true,true},
{[3]=true,[7]=true,[9]=true},{true,[7]=true},{[3]=true,[7]=true,[11]=true},{[2]=true,true,[7]=true,[11]=true},
{[7]=true,[10]=true},{[7]=true,true},{[7]=true,[9]=true},{[7]=true},{[4]=true,true,true,true},{[7]=true,[11]=true},
{[2]=true,[7]=true},{true,true,[7]=true},
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_python_external_scanner_create(void);
void tree_sitter_python_external_scanner_destroy(void *);
bool tree_sitter_python_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_python_external_scanner_serialize(void *, char *);
void tree_sitter_python_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_python(void) {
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
tree_sitter_python_external_scanner_create,
tree_sitter_python_external_scanner_destroy,
tree_sitter_python_external_scanner_scan,
tree_sitter_python_external_scanner_serialize,
tree_sitter_python_external_scanner_deserialize,
},
.primary_state_ids = ts_primary_state_ids,
};
return &language;
}
#ifdef __cplusplus
}
#endif
