#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define E(n, r) {.entry = {.count = n, .reusable = r}}
#define S SHIFT
#define T SHIFT_REPEAT
#define R REDUCE
#define STATE_COUNT 1722
#define LARGE_STATE_COUNT 326
#define SYMBOL_COUNT 259
#define ALIAS_COUNT 4
#define TOKEN_COUNT 133
#define EXTERNAL_TOKEN_COUNT 8
#define FIELD_COUNT 36
#define MAX_ALIAS_SEQUENCE_LENGTH 9
#define PRODUCTION_ID_COUNT 111

enum ts_symbol_identifiers {
sym_identifier = 1,
sym_hash_bang_line = 2,
anon_sym_export = 3,
anon_sym_STAR = 4,
anon_sym_default = 5,
anon_sym_as = 6,
anon_sym_LBRACE = 7,
anon_sym_COMMA = 8,
anon_sym_RBRACE = 9,
anon_sym_import = 10,
anon_sym_from = 11,
anon_sym_with = 12,
anon_sym_var = 13,
anon_sym_let = 14,
anon_sym_const = 15,
anon_sym_else = 16,
anon_sym_if = 17,
anon_sym_switch = 18,
anon_sym_for = 19,
anon_sym_LPAREN = 20,
anon_sym_SEMI = 21,
anon_sym_RPAREN = 22,
anon_sym_await = 23,
anon_sym_in = 24,
anon_sym_of = 25,
anon_sym_while = 26,
anon_sym_do = 27,
anon_sym_try = 28,
anon_sym_break = 29,
anon_sym_continue = 30,
anon_sym_debugger = 31,
anon_sym_return = 32,
anon_sym_throw = 33,
anon_sym_COLON = 34,
anon_sym_case = 35,
anon_sym_catch = 36,
anon_sym_finally = 37,
anon_sym_yield = 38,
anon_sym_EQ = 39,
anon_sym_LBRACK = 40,
anon_sym_RBRACK = 41,
sym_html_character_reference = 42,
anon_sym_LT = 43,
anon_sym_GT = 44,
sym_jsx_identifier = 45,
anon_sym_DOT = 46,
anon_sym_LT_SLASH = 47,
anon_sym_SLASH_GT = 48,
anon_sym_DQUOTE = 49,
anon_sym_SQUOTE = 50,
sym_unescaped_double_jsx_string_fragment = 51,
sym_unescaped_single_jsx_string_fragment = 52,
anon_sym_class = 53,
anon_sym_extends = 54,
anon_sym_async = 55,
anon_sym_function = 56,
anon_sym_EQ_GT = 57,
sym_optional_chain = 58,
anon_sym_new = 59,
anon_sym_PLUS_EQ = 60,
anon_sym_DASH_EQ = 61,
anon_sym_STAR_EQ = 62,
anon_sym_SLASH_EQ = 63,
anon_sym_PERCENT_EQ = 64,
anon_sym_CARET_EQ = 65,
anon_sym_AMP_EQ = 66,
anon_sym_PIPE_EQ = 67,
anon_sym_GT_GT_EQ = 68,
anon_sym_GT_GT_GT_EQ = 69,
anon_sym_LT_LT_EQ = 70,
anon_sym_STAR_STAR_EQ = 71,
anon_sym_AMP_AMP_EQ = 72,
anon_sym_PIPE_PIPE_EQ = 73,
anon_sym_QMARK_QMARK_EQ = 74,
anon_sym_DOT_DOT_DOT = 75,
anon_sym_AMP_AMP = 76,
anon_sym_PIPE_PIPE = 77,
anon_sym_GT_GT = 78,
anon_sym_GT_GT_GT = 79,
anon_sym_LT_LT = 80,
anon_sym_AMP = 81,
anon_sym_CARET = 82,
anon_sym_PIPE = 83,
anon_sym_PLUS = 84,
anon_sym_DASH = 85,
anon_sym_SLASH = 86,
anon_sym_PERCENT = 87,
anon_sym_STAR_STAR = 88,
anon_sym_LT_EQ = 89,
anon_sym_EQ_EQ = 90,
anon_sym_EQ_EQ_EQ = 91,
anon_sym_BANG_EQ = 92,
anon_sym_BANG_EQ_EQ = 93,
anon_sym_GT_EQ = 94,
anon_sym_QMARK_QMARK = 95,
anon_sym_instanceof = 96,
anon_sym_BANG = 97,
anon_sym_TILDE = 98,
anon_sym_typeof = 99,
anon_sym_void = 100,
anon_sym_delete = 101,
anon_sym_PLUS_PLUS = 102,
anon_sym_DASH_DASH = 103,
sym_unescaped_double_string_fragment = 104,
sym_unescaped_single_string_fragment = 105,
sym_escape_sequence = 106,
sym_comment = 107,
anon_sym_BQUOTE = 108,
anon_sym_DOLLAR_LBRACE = 109,
anon_sym_SLASH2 = 110,
sym_regex_pattern = 111,
sym_regex_flags = 112,
sym_number = 113,
sym_private_property_identifier = 114,
anon_sym_target = 115,
anon_sym_meta = 116,
sym_this = 117,
sym_super = 118,
sym_true = 119,
sym_false = 120,
sym_null = 121,
sym_undefined = 122,
anon_sym_AT = 123,
anon_sym_static = 124,
aux_sym_method_definition_token1 = 125,
anon_sym_get = 126,
anon_sym_set = 127,
sym__automatic_semicolon = 128,
sym__template_chars = 129,
sym__ternary_qmark = 130,
sym_html_comment = 131,
sym_jsx_text = 132,
sym_program = 133,
sym_export_statement = 134,
sym_namespace_export = 135,
sym_export_clause = 136,
sym_export_specifier = 137,
sym__module_export_name = 138,
sym_declaration = 139,
sym_import = 140,
sym_import_statement = 141,
sym_import_clause = 142,
sym__from_clause = 143,
sym_namespace_import = 144,
sym_named_imports = 145,
sym_import_specifier = 146,
sym_import_attribute = 147,
sym_statement = 148,
sym_expression_statement = 149,
sym_variable_declaration = 150,
sym_lexical_declaration = 151,
sym_variable_declarator = 152,
sym_statement_block = 153,
sym_else_clause = 154,
sym_if_statement = 155,
sym_switch_statement = 156,
sym_for_statement = 157,
sym_for_in_statement = 158,
sym__for_header = 159,
sym_while_statement = 160,
sym_do_statement = 161,
sym_try_statement = 162,
sym_with_statement = 163,
sym_break_statement = 164,
sym_continue_statement = 165,
sym_debugger_statement = 166,
sym_return_statement = 167,
sym_throw_statement = 168,
sym_empty_statement = 169,
sym_labeled_statement = 170,
sym_switch_body = 171,
sym_switch_case = 172,
sym_switch_default = 173,
sym_catch_clause = 174,
sym_finally_clause = 175,
sym_parenthesized_expression = 176,
sym_expression = 177,
sym_primary_expression = 178,
sym_yield_expression = 179,
sym_object = 180,
sym_object_pattern = 181,
sym_assignment_pattern = 182,
sym_object_assignment_pattern = 183,
sym_array = 184,
sym_array_pattern = 185,
sym_jsx_element = 186,
sym_jsx_expression = 187,
sym_jsx_opening_element = 188,
sym_nested_identifier = 189,
sym_jsx_namespace_name = 190,
sym_jsx_closing_element = 191,
sym_jsx_self_closing_element = 192,
sym_jsx_attribute = 193,
sym__jsx_string = 194,
sym_class = 195,
sym_class_declaration = 196,
sym_class_heritage = 197,
sym_function_expression = 198,
sym_function_declaration = 199,
sym_generator_function = 200,
sym_generator_function_declaration = 201,
sym_arrow_function = 202,
sym_call_expression = 203,
sym_new_expression = 204,
sym_await_expression = 205,
sym_member_expression = 206,
sym_subscript_expression = 207,
sym_assignment_expression = 208,
sym__augmented_assignment_lhs = 209,
sym_augmented_assignment_expression = 210,
sym__initializer = 211,
sym__destructuring_pattern = 212,
sym_spread_element = 213,
sym_ternary_expression = 214,
sym_binary_expression = 215,
sym_unary_expression = 216,
sym_update_expression = 217,
sym_sequence_expression = 218,
sym_string = 219,
sym_template_string = 220,
sym_template_substitution = 221,
sym_regex = 222,
sym_meta_property = 223,
sym_arguments = 224,
sym_decorator = 225,
sym_decorator_member_expression = 226,
sym_decorator_call_expression = 227,
sym_class_body = 228,
sym_field_definition = 229,
sym_formal_parameters = 230,
sym_class_static_block = 231,
sym_pattern = 232,
sym_rest_pattern = 233,
sym_method_definition = 234,
sym_pair = 235,
sym_pair_pattern = 236,
sym__property_name = 237,
sym_computed_property_name = 238,
aux_sym_program_repeat1 = 239,
aux_sym_export_statement_repeat1 = 240,
aux_sym_export_clause_repeat1 = 241,
aux_sym_named_imports_repeat1 = 242,
aux_sym_variable_declaration_repeat1 = 243,
aux_sym_switch_body_repeat1 = 244,
aux_sym_object_repeat1 = 245,
aux_sym_object_pattern_repeat1 = 246,
aux_sym_array_repeat1 = 247,
aux_sym_array_pattern_repeat1 = 248,
aux_sym_jsx_element_repeat1 = 249,
aux_sym_jsx_opening_element_repeat1 = 250,
aux_sym__jsx_string_repeat1 = 251,
aux_sym__jsx_string_repeat2 = 252,
aux_sym_sequence_expression_repeat1 = 253,
aux_sym_string_repeat1 = 254,
aux_sym_string_repeat2 = 255,
aux_sym_template_string_repeat1 = 256,
aux_sym_class_body_repeat1 = 257,
aux_sym_formal_parameters_repeat1 = 258,
alias_sym_property_identifier = 259,
alias_sym_shorthand_property_identifier = 260,
alias_sym_shorthand_property_identifier_pattern = 261,
alias_sym_statement_identifier = 262,
};

static const char * const ts_symbol_names[] = {
[ts_builtin_sym_end] = "end",
[sym_identifier] = "identifier",
[sym_hash_bang_line] = "hash_bang_line",
[anon_sym_export] = "export",
[anon_sym_STAR] = "*",
[anon_sym_default] = "default",
[anon_sym_as] = "as",
[anon_sym_LBRACE] = "{",
[anon_sym_COMMA] = ",",
[anon_sym_RBRACE] = "}",
[anon_sym_import] = "import",
[anon_sym_from] = "from",
[anon_sym_with] = "with",
[anon_sym_var] = "var",
[anon_sym_let] = "let",
[anon_sym_const] = "const",
[anon_sym_else] = "else",
[anon_sym_if] = "if",
[anon_sym_switch] = "switch",
[anon_sym_for] = "for",
[anon_sym_LPAREN] = "(",
[anon_sym_SEMI] = ";",
[anon_sym_RPAREN] = ")",
[anon_sym_await] = "await",
[anon_sym_in] = "in",
[anon_sym_of] = "of",
[anon_sym_while] = "while",
[anon_sym_do] = "do",
[anon_sym_try] = "try",
[anon_sym_break] = "break",
[anon_sym_continue] = "continue",
[anon_sym_debugger] = "debugger",
[anon_sym_return] = "return",
[anon_sym_throw] = "throw",
[anon_sym_COLON] = ":",
[anon_sym_case] = "case",
[anon_sym_catch] = "catch",
[anon_sym_finally] = "finally",
[anon_sym_yield] = "yield",
[anon_sym_EQ] = "=",
[anon_sym_LBRACK] = "[",
[anon_sym_RBRACK] = "]",
[sym_html_character_reference] = "html_character_reference",
[anon_sym_LT] = "<",
[anon_sym_GT] = ">",
[sym_jsx_identifier] = "identifier",
[anon_sym_DOT] = ".",
[anon_sym_LT_SLASH] = "</",
[anon_sym_SLASH_GT] = "/>",
[anon_sym_DQUOTE] = "\"",
[anon_sym_SQUOTE] = "'",
[sym_unescaped_double_jsx_string_fragment] = "string_fragment",
[sym_unescaped_single_jsx_string_fragment] = "string_fragment",
[anon_sym_class] = "class",
[anon_sym_extends] = "extends",
[anon_sym_async] = "async",
[anon_sym_function] = "function",
[anon_sym_EQ_GT] = "=>",
[sym_optional_chain] = "optional_chain",
[anon_sym_new] = "new",
[anon_sym_PLUS_EQ] = "+=",
[anon_sym_DASH_EQ] = "-=",
[anon_sym_STAR_EQ] = "*=",
[anon_sym_SLASH_EQ] = "/=",
[anon_sym_PERCENT_EQ] = "%=",
[anon_sym_CARET_EQ] = "^=",
[anon_sym_AMP_EQ] = "&=",
[anon_sym_PIPE_EQ] = "|=",
[anon_sym_GT_GT_EQ] = ">>=",
[anon_sym_GT_GT_GT_EQ] = ">>>=",
[anon_sym_LT_LT_EQ] = "<<=",
[anon_sym_STAR_STAR_EQ] = "**=",
[anon_sym_AMP_AMP_EQ] = "&&=",
[anon_sym_PIPE_PIPE_EQ] = "||=",
[anon_sym_QMARK_QMARK_EQ] = "\?\?=",
[anon_sym_DOT_DOT_DOT] = "...",
[anon_sym_AMP_AMP] = "&&",
[anon_sym_PIPE_PIPE] = "||",
[anon_sym_GT_GT] = ">>",
[anon_sym_GT_GT_GT] = ">>>",
[anon_sym_LT_LT] = "<<",
[anon_sym_AMP] = "&",
[anon_sym_CARET] = "^",
[anon_sym_PIPE] = "|",
[anon_sym_PLUS] = "+",
[anon_sym_DASH] = "-",
[anon_sym_SLASH] = "/",
[anon_sym_PERCENT] = "%",
[anon_sym_STAR_STAR] = "**",
[anon_sym_LT_EQ] = "<=",
[anon_sym_EQ_EQ] = "==",
[anon_sym_EQ_EQ_EQ] = "===",
[anon_sym_BANG_EQ] = "!=",
[anon_sym_BANG_EQ_EQ] = "!==",
[anon_sym_GT_EQ] = ">=",
[anon_sym_QMARK_QMARK] = "\?\?",
[anon_sym_instanceof] = "instanceof",
[anon_sym_BANG] = "!",
[anon_sym_TILDE] = "~",
[anon_sym_typeof] = "typeof",
[anon_sym_void] = "void",
[anon_sym_delete] = "delete",
[anon_sym_PLUS_PLUS] = "++",
[anon_sym_DASH_DASH] = "--",
[sym_unescaped_double_string_fragment] = "string_fragment",
[sym_unescaped_single_string_fragment] = "string_fragment",
[sym_escape_sequence] = "escape_sequence",
[sym_comment] = "comment",
[anon_sym_BQUOTE] = "`",
[anon_sym_DOLLAR_LBRACE] = "${",
[anon_sym_SLASH2] = "/",
[sym_regex_pattern] = "regex_pattern",
[sym_regex_flags] = "regex_flags",
[sym_number] = "number",
[sym_private_property_identifier] = "private_property_identifier",
[anon_sym_target] = "target",
[anon_sym_meta] = "meta",
[sym_this] = "this",
[sym_super] = "super",
[sym_true] = "true",
[sym_false] = "false",
[sym_null] = "null",
[sym_undefined] = "undefined",
[anon_sym_AT] = "@",
[anon_sym_static] = "static",
[aux_sym_method_definition_token1] = "static get",
[anon_sym_get] = "get",
[anon_sym_set] = "set",
[sym__automatic_semicolon] = "_automatic_semicolon",
[sym__template_chars] = "string_fragment",
[sym__ternary_qmark] = "\?",
[sym_html_comment] = "html_comment",
[sym_jsx_text] = "jsx_text",
[sym_program] = "program",
[sym_export_statement] = "export_statement",
[sym_namespace_export] = "namespace_export",
[sym_export_clause] = "export_clause",
[sym_export_specifier] = "export_specifier",
[sym__module_export_name] = "_module_export_name",
[sym_declaration] = "declaration",
[sym_import] = "import",
[sym_import_statement] = "import_statement",
[sym_import_clause] = "import_clause",
[sym__from_clause] = "_from_clause",
[sym_namespace_import] = "namespace_import",
[sym_named_imports] = "named_imports",
[sym_import_specifier] = "import_specifier",
[sym_import_attribute] = "import_attribute",
[sym_statement] = "statement",
[sym_expression_statement] = "expression_statement",
[sym_variable_declaration] = "variable_declaration",
[sym_lexical_declaration] = "lexical_declaration",
[sym_variable_declarator] = "variable_declarator",
[sym_statement_block] = "statement_block",
[sym_else_clause] = "else_clause",
[sym_if_statement] = "if_statement",
[sym_switch_statement] = "switch_statement",
[sym_for_statement] = "for_statement",
[sym_for_in_statement] = "for_in_statement",
[sym__for_header] = "_for_header",
[sym_while_statement] = "while_statement",
[sym_do_statement] = "do_statement",
[sym_try_statement] = "try_statement",
[sym_with_statement] = "with_statement",
[sym_break_statement] = "break_statement",
[sym_continue_statement] = "continue_statement",
[sym_debugger_statement] = "debugger_statement",
[sym_return_statement] = "return_statement",
[sym_throw_statement] = "throw_statement",
[sym_empty_statement] = "empty_statement",
[sym_labeled_statement] = "labeled_statement",
[sym_switch_body] = "switch_body",
[sym_switch_case] = "switch_case",
[sym_switch_default] = "switch_default",
[sym_catch_clause] = "catch_clause",
[sym_finally_clause] = "finally_clause",
[sym_parenthesized_expression] = "parenthesized_expression",
[sym_expression] = "expression",
[sym_primary_expression] = "primary_expression",
[sym_yield_expression] = "yield_expression",
[sym_object] = "object",
[sym_object_pattern] = "object_pattern",
[sym_assignment_pattern] = "assignment_pattern",
[sym_object_assignment_pattern] = "object_assignment_pattern",
[sym_array] = "array",
[sym_array_pattern] = "array_pattern",
[sym_jsx_element] = "jsx_element",
[sym_jsx_expression] = "jsx_expression",
[sym_jsx_opening_element] = "jsx_opening_element",
[sym_nested_identifier] = "member_expression",
[sym_jsx_namespace_name] = "jsx_namespace_name",
[sym_jsx_closing_element] = "jsx_closing_element",
[sym_jsx_self_closing_element] = "jsx_self_closing_element",
[sym_jsx_attribute] = "jsx_attribute",
[sym__jsx_string] = "string",
[sym_class] = "class",
[sym_class_declaration] = "class_declaration",
[sym_class_heritage] = "class_heritage",
[sym_function_expression] = "function_expression",
[sym_function_declaration] = "function_declaration",
[sym_generator_function] = "generator_function",
[sym_generator_function_declaration] = "generator_function_declaration",
[sym_arrow_function] = "arrow_function",
[sym_call_expression] = "call_expression",
[sym_new_expression] = "new_expression",
[sym_await_expression] = "await_expression",
[sym_member_expression] = "member_expression",
[sym_subscript_expression] = "subscript_expression",
[sym_assignment_expression] = "assignment_expression",
[sym__augmented_assignment_lhs] = "_augmented_assignment_lhs",
[sym_augmented_assignment_expression] = "augmented_assignment_expression",
[sym__initializer] = "_initializer",
[sym__destructuring_pattern] = "_destructuring_pattern",
[sym_spread_element] = "spread_element",
[sym_ternary_expression] = "ternary_expression",
[sym_binary_expression] = "binary_expression",
[sym_unary_expression] = "unary_expression",
[sym_update_expression] = "update_expression",
[sym_sequence_expression] = "sequence_expression",
[sym_string] = "string",
[sym_template_string] = "template_string",
[sym_template_substitution] = "template_substitution",
[sym_regex] = "regex",
[sym_meta_property] = "meta_property",
[sym_arguments] = "arguments",
[sym_decorator] = "decorator",
[sym_decorator_member_expression] = "member_expression",
[sym_decorator_call_expression] = "call_expression",
[sym_class_body] = "class_body",
[sym_field_definition] = "field_definition",
[sym_formal_parameters] = "formal_parameters",
[sym_class_static_block] = "class_static_block",
[sym_pattern] = "pattern",
[sym_rest_pattern] = "rest_pattern",
[sym_method_definition] = "method_definition",
[sym_pair] = "pair",
[sym_pair_pattern] = "pair_pattern",
[sym__property_name] = "_property_name",
[sym_computed_property_name] = "computed_property_name",
[aux_sym_program_repeat1] = "program_repeat1",
[aux_sym_export_statement_repeat1] = "export_statement_repeat1",
[aux_sym_export_clause_repeat1] = "export_clause_repeat1",
[aux_sym_named_imports_repeat1] = "named_imports_repeat1",
[aux_sym_variable_declaration_repeat1] = "variable_declaration_repeat1",
[aux_sym_switch_body_repeat1] = "switch_body_repeat1",
[aux_sym_object_repeat1] = "object_repeat1",
[aux_sym_object_pattern_repeat1] = "object_pattern_repeat1",
[aux_sym_array_repeat1] = "array_repeat1",
[aux_sym_array_pattern_repeat1] = "array_pattern_repeat1",
[aux_sym_jsx_element_repeat1] = "jsx_element_repeat1",
[aux_sym_jsx_opening_element_repeat1] = "jsx_opening_element_repeat1",
[aux_sym__jsx_string_repeat1] = "_jsx_string_repeat1",
[aux_sym__jsx_string_repeat2] = "_jsx_string_repeat2",
[aux_sym_sequence_expression_repeat1] = "sequence_expression_repeat1",
[aux_sym_string_repeat1] = "string_repeat1",
[aux_sym_string_repeat2] = "string_repeat2",
[aux_sym_template_string_repeat1] = "template_string_repeat1",
[aux_sym_class_body_repeat1] = "class_body_repeat1",
[aux_sym_formal_parameters_repeat1] = "formal_parameters_repeat1",
[alias_sym_property_identifier] = "property_identifier",
[alias_sym_shorthand_property_identifier] = "shorthand_property_identifier",
[alias_sym_shorthand_property_identifier_pattern] = "shorthand_property_identifier_pattern",
[alias_sym_statement_identifier] = "statement_identifier",
};

static const TSSymbol ts_symbol_map[] = {
[ts_builtin_sym_end] = ts_builtin_sym_end,
[sym_identifier] = sym_identifier,
[sym_hash_bang_line] = sym_hash_bang_line,
[anon_sym_export] = anon_sym_export,
[anon_sym_STAR] = anon_sym_STAR,
[anon_sym_default] = anon_sym_default,
[anon_sym_as] = anon_sym_as,
[anon_sym_LBRACE] = anon_sym_LBRACE,
[anon_sym_COMMA] = anon_sym_COMMA,
[anon_sym_RBRACE] = anon_sym_RBRACE,
[anon_sym_import] = anon_sym_import,
[anon_sym_from] = anon_sym_from,
[anon_sym_with] = anon_sym_with,
[anon_sym_var] = anon_sym_var,
[anon_sym_let] = anon_sym_let,
[anon_sym_const] = anon_sym_const,
[anon_sym_else] = anon_sym_else,
[anon_sym_if] = anon_sym_if,
[anon_sym_switch] = anon_sym_switch,
[anon_sym_for] = anon_sym_for,
[anon_sym_LPAREN] = anon_sym_LPAREN,
[anon_sym_SEMI] = anon_sym_SEMI,
[anon_sym_RPAREN] = anon_sym_RPAREN,
[anon_sym_await] = anon_sym_await,
[anon_sym_in] = anon_sym_in,
[anon_sym_of] = anon_sym_of,
[anon_sym_while] = anon_sym_while,
[anon_sym_do] = anon_sym_do,
[anon_sym_try] = anon_sym_try,
[anon_sym_break] = anon_sym_break,
[anon_sym_continue] = anon_sym_continue,
[anon_sym_debugger] = anon_sym_debugger,
[anon_sym_return] = anon_sym_return,
[anon_sym_throw] = anon_sym_throw,
[anon_sym_COLON] = anon_sym_COLON,
[anon_sym_case] = anon_sym_case,
[anon_sym_catch] = anon_sym_catch,
[anon_sym_finally] = anon_sym_finally,
[anon_sym_yield] = anon_sym_yield,
[anon_sym_EQ] = anon_sym_EQ,
[anon_sym_LBRACK] = anon_sym_LBRACK,
[anon_sym_RBRACK] = anon_sym_RBRACK,
[sym_html_character_reference] = sym_html_character_reference,
[anon_sym_LT] = anon_sym_LT,
[anon_sym_GT] = anon_sym_GT,
[sym_jsx_identifier] = sym_identifier,
[anon_sym_DOT] = anon_sym_DOT,
[anon_sym_LT_SLASH] = anon_sym_LT_SLASH,
[anon_sym_SLASH_GT] = anon_sym_SLASH_GT,
[anon_sym_DQUOTE] = anon_sym_DQUOTE,
[anon_sym_SQUOTE] = anon_sym_SQUOTE,
[sym_unescaped_double_jsx_string_fragment] = sym__template_chars,
[sym_unescaped_single_jsx_string_fragment] = sym__template_chars,
[anon_sym_class] = anon_sym_class,
[anon_sym_extends] = anon_sym_extends,
[anon_sym_async] = anon_sym_async,
[anon_sym_function] = anon_sym_function,
[anon_sym_EQ_GT] = anon_sym_EQ_GT,
[sym_optional_chain] = sym_optional_chain,
[anon_sym_new] = anon_sym_new,
[anon_sym_PLUS_EQ] = anon_sym_PLUS_EQ,
[anon_sym_DASH_EQ] = anon_sym_DASH_EQ,
[anon_sym_STAR_EQ] = anon_sym_STAR_EQ,
[anon_sym_SLASH_EQ] = anon_sym_SLASH_EQ,
[anon_sym_PERCENT_EQ] = anon_sym_PERCENT_EQ,
[anon_sym_CARET_EQ] = anon_sym_CARET_EQ,
[anon_sym_AMP_EQ] = anon_sym_AMP_EQ,
[anon_sym_PIPE_EQ] = anon_sym_PIPE_EQ,
[anon_sym_GT_GT_EQ] = anon_sym_GT_GT_EQ,
[anon_sym_GT_GT_GT_EQ] = anon_sym_GT_GT_GT_EQ,
[anon_sym_LT_LT_EQ] = anon_sym_LT_LT_EQ,
[anon_sym_STAR_STAR_EQ] = anon_sym_STAR_STAR_EQ,
[anon_sym_AMP_AMP_EQ] = anon_sym_AMP_AMP_EQ,
[anon_sym_PIPE_PIPE_EQ] = anon_sym_PIPE_PIPE_EQ,
[anon_sym_QMARK_QMARK_EQ] = anon_sym_QMARK_QMARK_EQ,
[anon_sym_DOT_DOT_DOT] = anon_sym_DOT_DOT_DOT,
[anon_sym_AMP_AMP] = anon_sym_AMP_AMP,
[anon_sym_PIPE_PIPE] = anon_sym_PIPE_PIPE,
[anon_sym_GT_GT] = anon_sym_GT_GT,
[anon_sym_GT_GT_GT] = anon_sym_GT_GT_GT,
[anon_sym_LT_LT] = anon_sym_LT_LT,
[anon_sym_AMP] = anon_sym_AMP,
[anon_sym_CARET] = anon_sym_CARET,
[anon_sym_PIPE] = anon_sym_PIPE,
[anon_sym_PLUS] = anon_sym_PLUS,
[anon_sym_DASH] = anon_sym_DASH,
[anon_sym_SLASH] = anon_sym_SLASH,
[anon_sym_PERCENT] = anon_sym_PERCENT,
[anon_sym_STAR_STAR] = anon_sym_STAR_STAR,
[anon_sym_LT_EQ] = anon_sym_LT_EQ,
[anon_sym_EQ_EQ] = anon_sym_EQ_EQ,
[anon_sym_EQ_EQ_EQ] = anon_sym_EQ_EQ_EQ,
[anon_sym_BANG_EQ] = anon_sym_BANG_EQ,
[anon_sym_BANG_EQ_EQ] = anon_sym_BANG_EQ_EQ,
[anon_sym_GT_EQ] = anon_sym_GT_EQ,
[anon_sym_QMARK_QMARK] = anon_sym_QMARK_QMARK,
[anon_sym_instanceof] = anon_sym_instanceof,
[anon_sym_BANG] = anon_sym_BANG,
[anon_sym_TILDE] = anon_sym_TILDE,
[anon_sym_typeof] = anon_sym_typeof,
[anon_sym_void] = anon_sym_void,
[anon_sym_delete] = anon_sym_delete,
[anon_sym_PLUS_PLUS] = anon_sym_PLUS_PLUS,
[anon_sym_DASH_DASH] = anon_sym_DASH_DASH,
[sym_unescaped_double_string_fragment] = sym__template_chars,
[sym_unescaped_single_string_fragment] = sym__template_chars,
[sym_escape_sequence] = sym_escape_sequence,
[sym_comment] = sym_comment,
[anon_sym_BQUOTE] = anon_sym_BQUOTE,
[anon_sym_DOLLAR_LBRACE] = anon_sym_DOLLAR_LBRACE,
[anon_sym_SLASH2] = anon_sym_SLASH,
[sym_regex_pattern] = sym_regex_pattern,
[sym_regex_flags] = sym_regex_flags,
[sym_number] = sym_number,
[sym_private_property_identifier] = sym_private_property_identifier,
[anon_sym_target] = anon_sym_target,
[anon_sym_meta] = anon_sym_meta,
[sym_this] = sym_this,
[sym_super] = sym_super,
[sym_true] = sym_true,
[sym_false] = sym_false,
[sym_null] = sym_null,
[sym_undefined] = sym_undefined,
[anon_sym_AT] = anon_sym_AT,
[anon_sym_static] = anon_sym_static,
[aux_sym_method_definition_token1] = aux_sym_method_definition_token1,
[anon_sym_get] = anon_sym_get,
[anon_sym_set] = anon_sym_set,
[sym__automatic_semicolon] = sym__automatic_semicolon,
[sym__template_chars] = sym__template_chars,
[sym__ternary_qmark] = sym__ternary_qmark,
[sym_html_comment] = sym_html_comment,
[sym_jsx_text] = sym_jsx_text,
[sym_program] = sym_program,
[sym_export_statement] = sym_export_statement,
[sym_namespace_export] = sym_namespace_export,
[sym_export_clause] = sym_export_clause,
[sym_export_specifier] = sym_export_specifier,
[sym__module_export_name] = sym__module_export_name,
[sym_declaration] = sym_declaration,
[sym_import] = sym_import,
[sym_import_statement] = sym_import_statement,
[sym_import_clause] = sym_import_clause,
[sym__from_clause] = sym__from_clause,
[sym_namespace_import] = sym_namespace_import,
[sym_named_imports] = sym_named_imports,
[sym_import_specifier] = sym_import_specifier,
[sym_import_attribute] = sym_import_attribute,
[sym_statement] = sym_statement,
[sym_expression_statement] = sym_expression_statement,
[sym_variable_declaration] = sym_variable_declaration,
[sym_lexical_declaration] = sym_lexical_declaration,
[sym_variable_declarator] = sym_variable_declarator,
[sym_statement_block] = sym_statement_block,
[sym_else_clause] = sym_else_clause,
[sym_if_statement] = sym_if_statement,
[sym_switch_statement] = sym_switch_statement,
[sym_for_statement] = sym_for_statement,
[sym_for_in_statement] = sym_for_in_statement,
[sym__for_header] = sym__for_header,
[sym_while_statement] = sym_while_statement,
[sym_do_statement] = sym_do_statement,
[sym_try_statement] = sym_try_statement,
[sym_with_statement] = sym_with_statement,
[sym_break_statement] = sym_break_statement,
[sym_continue_statement] = sym_continue_statement,
[sym_debugger_statement] = sym_debugger_statement,
[sym_return_statement] = sym_return_statement,
[sym_throw_statement] = sym_throw_statement,
[sym_empty_statement] = sym_empty_statement,
[sym_labeled_statement] = sym_labeled_statement,
[sym_switch_body] = sym_switch_body,
[sym_switch_case] = sym_switch_case,
[sym_switch_default] = sym_switch_default,
[sym_catch_clause] = sym_catch_clause,
[sym_finally_clause] = sym_finally_clause,
[sym_parenthesized_expression] = sym_parenthesized_expression,
[sym_expression] = sym_expression,
[sym_primary_expression] = sym_primary_expression,
[sym_yield_expression] = sym_yield_expression,
[sym_object] = sym_object,
[sym_object_pattern] = sym_object_pattern,
[sym_assignment_pattern] = sym_assignment_pattern,
[sym_object_assignment_pattern] = sym_object_assignment_pattern,
[sym_array] = sym_array,
[sym_array_pattern] = sym_array_pattern,
[sym_jsx_element] = sym_jsx_element,
[sym_jsx_expression] = sym_jsx_expression,
[sym_jsx_opening_element] = sym_jsx_opening_element,
[sym_nested_identifier] = sym_member_expression,
[sym_jsx_namespace_name] = sym_jsx_namespace_name,
[sym_jsx_closing_element] = sym_jsx_closing_element,
[sym_jsx_self_closing_element] = sym_jsx_self_closing_element,
[sym_jsx_attribute] = sym_jsx_attribute,
[sym__jsx_string] = sym_string,
[sym_class] = sym_class,
[sym_class_declaration] = sym_class_declaration,
[sym_class_heritage] = sym_class_heritage,
[sym_function_expression] = sym_function_expression,
[sym_function_declaration] = sym_function_declaration,
[sym_generator_function] = sym_generator_function,
[sym_generator_function_declaration] = sym_generator_function_declaration,
[sym_arrow_function] = sym_arrow_function,
[sym_call_expression] = sym_call_expression,
[sym_new_expression] = sym_new_expression,
[sym_await_expression] = sym_await_expression,
[sym_member_expression] = sym_member_expression,
[sym_subscript_expression] = sym_subscript_expression,
[sym_assignment_expression] = sym_assignment_expression,
[sym__augmented_assignment_lhs] = sym__augmented_assignment_lhs,
[sym_augmented_assignment_expression] = sym_augmented_assignment_expression,
[sym__initializer] = sym__initializer,
[sym__destructuring_pattern] = sym__destructuring_pattern,
[sym_spread_element] = sym_spread_element,
[sym_ternary_expression] = sym_ternary_expression,
[sym_binary_expression] = sym_binary_expression,
[sym_unary_expression] = sym_unary_expression,
[sym_update_expression] = sym_update_expression,
[sym_sequence_expression] = sym_sequence_expression,
[sym_string] = sym_string,
[sym_template_string] = sym_template_string,
[sym_template_substitution] = sym_template_substitution,
[sym_regex] = sym_regex,
[sym_meta_property] = sym_meta_property,
[sym_arguments] = sym_arguments,
[sym_decorator] = sym_decorator,
[sym_decorator_member_expression] = sym_member_expression,
[sym_decorator_call_expression] = sym_call_expression,
[sym_class_body] = sym_class_body,
[sym_field_definition] = sym_field_definition,
[sym_formal_parameters] = sym_formal_parameters,
[sym_class_static_block] = sym_class_static_block,
[sym_pattern] = sym_pattern,
[sym_rest_pattern] = sym_rest_pattern,
[sym_method_definition] = sym_method_definition,
[sym_pair] = sym_pair,
[sym_pair_pattern] = sym_pair_pattern,
[sym__property_name] = sym__property_name,
[sym_computed_property_name] = sym_computed_property_name,
[aux_sym_program_repeat1] = aux_sym_program_repeat1,
[aux_sym_export_statement_repeat1] = aux_sym_export_statement_repeat1,
[aux_sym_export_clause_repeat1] = aux_sym_export_clause_repeat1,
[aux_sym_named_imports_repeat1] = aux_sym_named_imports_repeat1,
[aux_sym_variable_declaration_repeat1] = aux_sym_variable_declaration_repeat1,
[aux_sym_switch_body_repeat1] = aux_sym_switch_body_repeat1,
[aux_sym_object_repeat1] = aux_sym_object_repeat1,
[aux_sym_object_pattern_repeat1] = aux_sym_object_pattern_repeat1,
[aux_sym_array_repeat1] = aux_sym_array_repeat1,
[aux_sym_array_pattern_repeat1] = aux_sym_array_pattern_repeat1,
[aux_sym_jsx_element_repeat1] = aux_sym_jsx_element_repeat1,
[aux_sym_jsx_opening_element_repeat1] = aux_sym_jsx_opening_element_repeat1,
[aux_sym__jsx_string_repeat1] = aux_sym__jsx_string_repeat1,
[aux_sym__jsx_string_repeat2] = aux_sym__jsx_string_repeat2,
[aux_sym_sequence_expression_repeat1] = aux_sym_sequence_expression_repeat1,
[aux_sym_string_repeat1] = aux_sym_string_repeat1,
[aux_sym_string_repeat2] = aux_sym_string_repeat2,
[aux_sym_template_string_repeat1] = aux_sym_template_string_repeat1,
[aux_sym_class_body_repeat1] = aux_sym_class_body_repeat1,
[aux_sym_formal_parameters_repeat1] = aux_sym_formal_parameters_repeat1,
[alias_sym_property_identifier] = alias_sym_property_identifier,
[alias_sym_shorthand_property_identifier] = alias_sym_shorthand_property_identifier,
[alias_sym_shorthand_property_identifier_pattern] = alias_sym_shorthand_property_identifier_pattern,
[alias_sym_statement_identifier] = alias_sym_statement_identifier,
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
[anon_sym_export] = {
.visible = true,
.named = false,
},
[anon_sym_STAR] = {
.visible = true,
.named = false,
},
[anon_sym_default] = {
.visible = true,
.named = false,
},
[anon_sym_as] = {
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
[anon_sym_import] = {
.visible = true,
.named = false,
},
[anon_sym_from] = {
.visible = true,
.named = false,
},
[anon_sym_with] = {
.visible = true,
.named = false,
},
[anon_sym_var] = {
.visible = true,
.named = false,
},
[anon_sym_let] = {
.visible = true,
.named = false,
},
[anon_sym_const] = {
.visible = true,
.named = false,
},
[anon_sym_else] = {
.visible = true,
.named = false,
},
[anon_sym_if] = {
.visible = true,
.named = false,
},
[anon_sym_switch] = {
.visible = true,
.named = false,
},
[anon_sym_for] = {
.visible = true,
.named = false,
},
[anon_sym_LPAREN] = {
.visible = true,
.named = false,
},
[anon_sym_SEMI] = {
.visible = true,
.named = false,
},
[anon_sym_RPAREN] = {
.visible = true,
.named = false,
},
[anon_sym_await] = {
.visible = true,
.named = false,
},
[anon_sym_in] = {
.visible = true,
.named = false,
},
[anon_sym_of] = {
.visible = true,
.named = false,
},
[anon_sym_while] = {
.visible = true,
.named = false,
},
[anon_sym_do] = {
.visible = true,
.named = false,
},
[anon_sym_try] = {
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
[anon_sym_debugger] = {
.visible = true,
.named = false,
},
[anon_sym_return] = {
.visible = true,
.named = false,
},
[anon_sym_throw] = {
.visible = true,
.named = false,
},
[anon_sym_COLON] = {
.visible = true,
.named = false,
},
[anon_sym_case] = {
.visible = true,
.named = false,
},
[anon_sym_catch] = {
.visible = true,
.named = false,
},
[anon_sym_finally] = {
.visible = true,
.named = false,
},
[anon_sym_yield] = {
.visible = true,
.named = false,
},
[anon_sym_EQ] = {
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
[sym_html_character_reference] = {
.visible = true,
.named = true,
},
[anon_sym_LT] = {
.visible = true,
.named = false,
},
[anon_sym_GT] = {
.visible = true,
.named = false,
},
[sym_jsx_identifier] = {
.visible = true,
.named = true,
},
[anon_sym_DOT] = {
.visible = true,
.named = false,
},
[anon_sym_LT_SLASH] = {
.visible = true,
.named = false,
},
[anon_sym_SLASH_GT] = {
.visible = true,
.named = false,
},
[anon_sym_DQUOTE] = {
.visible = true,
.named = false,
},
[anon_sym_SQUOTE] = {
.visible = true,
.named = false,
},
[sym_unescaped_double_jsx_string_fragment] = {
.visible = true,
.named = true,
},
[sym_unescaped_single_jsx_string_fragment] = {
.visible = true,
.named = true,
},
[anon_sym_class] = {
.visible = true,
.named = false,
},
[anon_sym_extends] = {
.visible = true,
.named = false,
},
[anon_sym_async] = {
.visible = true,
.named = false,
},
[anon_sym_function] = {
.visible = true,
.named = false,
},
[anon_sym_EQ_GT] = {
.visible = true,
.named = false,
},
[sym_optional_chain] = {
.visible = true,
.named = true,
},
[anon_sym_new] = {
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
[anon_sym_PERCENT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_CARET_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_AMP_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_PIPE_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_GT_GT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_GT_GT_GT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_LT_LT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_STAR_STAR_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_AMP_AMP_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_PIPE_PIPE_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_QMARK_QMARK_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_DOT_DOT_DOT] = {
.visible = true,
.named = false,
},
[anon_sym_AMP_AMP] = {
.visible = true,
.named = false,
},
[anon_sym_PIPE_PIPE] = {
.visible = true,
.named = false,
},
[anon_sym_GT_GT] = {
.visible = true,
.named = false,
},
[anon_sym_GT_GT_GT] = {
.visible = true,
.named = false,
},
[anon_sym_LT_LT] = {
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
[anon_sym_PIPE] = {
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
[anon_sym_SLASH] = {
.visible = true,
.named = false,
},
[anon_sym_PERCENT] = {
.visible = true,
.named = false,
},
[anon_sym_STAR_STAR] = {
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
[anon_sym_EQ_EQ_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_BANG_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_BANG_EQ_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_GT_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_QMARK_QMARK] = {
.visible = true,
.named = false,
},
[anon_sym_instanceof] = {
.visible = true,
.named = false,
},
[anon_sym_BANG] = {
.visible = true,
.named = false,
},
[anon_sym_TILDE] = {
.visible = true,
.named = false,
},
[anon_sym_typeof] = {
.visible = true,
.named = false,
},
[anon_sym_void] = {
.visible = true,
.named = false,
},
[anon_sym_delete] = {
.visible = true,
.named = false,
},
[anon_sym_PLUS_PLUS] = {
.visible = true,
.named = false,
},
[anon_sym_DASH_DASH] = {
.visible = true,
.named = false,
},
[sym_unescaped_double_string_fragment] = {
.visible = true,
.named = true,
},
[sym_unescaped_single_string_fragment] = {
.visible = true,
.named = true,
},
[sym_escape_sequence] = {
.visible = true,
.named = true,
},
[sym_comment] = {
.visible = true,
.named = true,
},
[anon_sym_BQUOTE] = {
.visible = true,
.named = false,
},
[anon_sym_DOLLAR_LBRACE] = {
.visible = true,
.named = false,
},
[anon_sym_SLASH2] = {
.visible = true,
.named = false,
},
[sym_regex_pattern] = {
.visible = true,
.named = true,
},
[sym_regex_flags] = {
.visible = true,
.named = true,
},
[sym_number] = {
.visible = true,
.named = true,
},
[sym_private_property_identifier] = {
.visible = true,
.named = true,
},
[anon_sym_target] = {
.visible = true,
.named = false,
},
[anon_sym_meta] = {
.visible = true,
.named = false,
},
[sym_this] = {
.visible = true,
.named = true,
},
[sym_super] = {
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
[sym_undefined] = {
.visible = true,
.named = true,
},
[anon_sym_AT] = {
.visible = true,
.named = false,
},
[anon_sym_static] = {
.visible = true,
.named = false,
},
[aux_sym_method_definition_token1] = {
.visible = true,
.named = false,
},
[anon_sym_get] = {
.visible = true,
.named = false,
},
[anon_sym_set] = {
.visible = true,
.named = false,
},
[sym__automatic_semicolon] = {
.visible = false,
.named = true,
},
[sym__template_chars] = {
.visible = true,
.named = true,
},
[sym__ternary_qmark] = {
.visible = true,
.named = false,
},
[sym_html_comment] = {
.visible = true,
.named = true,
},
[sym_jsx_text] = {
.visible = true,
.named = true,
},
[sym_program] = {
.visible = true,
.named = true,
},
[sym_export_statement] = {
.visible = true,
.named = true,
},
[sym_namespace_export] = {
.visible = true,
.named = true,
},
[sym_export_clause] = {
.visible = true,
.named = true,
},
[sym_export_specifier] = {
.visible = true,
.named = true,
},
[sym__module_export_name] = {
.visible = false,
.named = true,
},
[sym_declaration] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_import] = {
.visible = true,
.named = true,
},
[sym_import_statement] = {
.visible = true,
.named = true,
},
[sym_import_clause] = {
.visible = true,
.named = true,
},
[sym__from_clause] = {
.visible = false,
.named = true,
},
[sym_namespace_import] = {
.visible = true,
.named = true,
},
[sym_named_imports] = {
.visible = true,
.named = true,
},
[sym_import_specifier] = {
.visible = true,
.named = true,
},
[sym_import_attribute] = {
.visible = true,
.named = true,
},
[sym_statement] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_expression_statement] = {
.visible = true,
.named = true,
},
[sym_variable_declaration] = {
.visible = true,
.named = true,
},
[sym_lexical_declaration] = {
.visible = true,
.named = true,
},
[sym_variable_declarator] = {
.visible = true,
.named = true,
},
[sym_statement_block] = {
.visible = true,
.named = true,
},
[sym_else_clause] = {
.visible = true,
.named = true,
},
[sym_if_statement] = {
.visible = true,
.named = true,
},
[sym_switch_statement] = {
.visible = true,
.named = true,
},
[sym_for_statement] = {
.visible = true,
.named = true,
},
[sym_for_in_statement] = {
.visible = true,
.named = true,
},
[sym__for_header] = {
.visible = false,
.named = true,
},
[sym_while_statement] = {
.visible = true,
.named = true,
},
[sym_do_statement] = {
.visible = true,
.named = true,
},
[sym_try_statement] = {
.visible = true,
.named = true,
},
[sym_with_statement] = {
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
[sym_debugger_statement] = {
.visible = true,
.named = true,
},
[sym_return_statement] = {
.visible = true,
.named = true,
},
[sym_throw_statement] = {
.visible = true,
.named = true,
},
[sym_empty_statement] = {
.visible = true,
.named = true,
},
[sym_labeled_statement] = {
.visible = true,
.named = true,
},
[sym_switch_body] = {
.visible = true,
.named = true,
},
[sym_switch_case] = {
.visible = true,
.named = true,
},
[sym_switch_default] = {
.visible = true,
.named = true,
},
[sym_catch_clause] = {
.visible = true,
.named = true,
},
[sym_finally_clause] = {
.visible = true,
.named = true,
},
[sym_parenthesized_expression] = {
.visible = true,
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
[sym_yield_expression] = {
.visible = true,
.named = true,
},
[sym_object] = {
.visible = true,
.named = true,
},
[sym_object_pattern] = {
.visible = true,
.named = true,
},
[sym_assignment_pattern] = {
.visible = true,
.named = true,
},
[sym_object_assignment_pattern] = {
.visible = true,
.named = true,
},
[sym_array] = {
.visible = true,
.named = true,
},
[sym_array_pattern] = {
.visible = true,
.named = true,
},
[sym_jsx_element] = {
.visible = true,
.named = true,
},
[sym_jsx_expression] = {
.visible = true,
.named = true,
},
[sym_jsx_opening_element] = {
.visible = true,
.named = true,
},
[sym_nested_identifier] = {
.visible = true,
.named = true,
},
[sym_jsx_namespace_name] = {
.visible = true,
.named = true,
},
[sym_jsx_closing_element] = {
.visible = true,
.named = true,
},
[sym_jsx_self_closing_element] = {
.visible = true,
.named = true,
},
[sym_jsx_attribute] = {
.visible = true,
.named = true,
},
[sym__jsx_string] = {
.visible = true,
.named = true,
},
[sym_class] = {
.visible = true,
.named = true,
},
[sym_class_declaration] = {
.visible = true,
.named = true,
},
[sym_class_heritage] = {
.visible = true,
.named = true,
},
[sym_function_expression] = {
.visible = true,
.named = true,
},
[sym_function_declaration] = {
.visible = true,
.named = true,
},
[sym_generator_function] = {
.visible = true,
.named = true,
},
[sym_generator_function_declaration] = {
.visible = true,
.named = true,
},
[sym_arrow_function] = {
.visible = true,
.named = true,
},
[sym_call_expression] = {
.visible = true,
.named = true,
},
[sym_new_expression] = {
.visible = true,
.named = true,
},
[sym_await_expression] = {
.visible = true,
.named = true,
},
[sym_member_expression] = {
.visible = true,
.named = true,
},
[sym_subscript_expression] = {
.visible = true,
.named = true,
},
[sym_assignment_expression] = {
.visible = true,
.named = true,
},
[sym__augmented_assignment_lhs] = {
.visible = false,
.named = true,
},
[sym_augmented_assignment_expression] = {
.visible = true,
.named = true,
},
[sym__initializer] = {
.visible = false,
.named = true,
},
[sym__destructuring_pattern] = {
.visible = false,
.named = true,
},
[sym_spread_element] = {
.visible = true,
.named = true,
},
[sym_ternary_expression] = {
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
[sym_update_expression] = {
.visible = true,
.named = true,
},
[sym_sequence_expression] = {
.visible = true,
.named = true,
},
[sym_string] = {
.visible = true,
.named = true,
},
[sym_template_string] = {
.visible = true,
.named = true,
},
[sym_template_substitution] = {
.visible = true,
.named = true,
},
[sym_regex] = {
.visible = true,
.named = true,
},
[sym_meta_property] = {
.visible = true,
.named = true,
},
[sym_arguments] = {
.visible = true,
.named = true,
},
[sym_decorator] = {
.visible = true,
.named = true,
},
[sym_decorator_member_expression] = {
.visible = true,
.named = true,
},
[sym_decorator_call_expression] = {
.visible = true,
.named = true,
},
[sym_class_body] = {
.visible = true,
.named = true,
},
[sym_field_definition] = {
.visible = true,
.named = true,
},
[sym_formal_parameters] = {
.visible = true,
.named = true,
},
[sym_class_static_block] = {
.visible = true,
.named = true,
},
[sym_pattern] = {
.visible = false,
.named = true,
.supertype = true,
},
[sym_rest_pattern] = {
.visible = true,
.named = true,
},
[sym_method_definition] = {
.visible = true,
.named = true,
},
[sym_pair] = {
.visible = true,
.named = true,
},
[sym_pair_pattern] = {
.visible = true,
.named = true,
},
[sym__property_name] = {
.visible = false,
.named = true,
},
[sym_computed_property_name] = {
.visible = true,
.named = true,
},
[aux_sym_program_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_export_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_export_clause_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_named_imports_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_variable_declaration_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_switch_body_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_object_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_object_pattern_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_array_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_array_pattern_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_jsx_element_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_jsx_opening_element_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__jsx_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__jsx_string_repeat2] = {
.visible = false,
.named = false,
},
[aux_sym_sequence_expression_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_string_repeat2] = {
.visible = false,
.named = false,
},
[aux_sym_template_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_class_body_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_formal_parameters_repeat1] = {
.visible = false,
.named = false,
},
[alias_sym_property_identifier] = {
.visible = true,
.named = true,
},
[alias_sym_shorthand_property_identifier] = {
.visible = true,
.named = true,
},
[alias_sym_shorthand_property_identifier_pattern] = {
.visible = true,
.named = true,
},
[alias_sym_statement_identifier] = {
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
field_close_tag = 7,
field_condition = 8,
field_consequence = 9,
field_constructor = 10,
field_declaration = 11,
field_decorator = 12,
field_finalizer = 13,
field_flags = 14,
field_function = 15,
field_handler = 16,
field_increment = 17,
field_index = 18,
field_initializer = 19,
field_key = 20,
field_kind = 21,
field_label = 22,
field_left = 23,
field_member = 24,
field_name = 25,
field_object = 26,
field_open_tag = 27,
field_operator = 28,
field_optional_chain = 29,
field_parameter = 30,
field_parameters = 31,
field_pattern = 32,
field_property = 33,
field_right = 34,
field_source = 35,
field_value = 36,
};

static const char * const ts_field_names[] = {
[0] = NULL,
[field_alias] = "alias",
[field_alternative] = "alternative",
[field_argument] = "argument",
[field_arguments] = "arguments",
[field_attribute] = "attribute",
[field_body] = "body",
[field_close_tag] = "close_tag",
[field_condition] = "condition",
[field_consequence] = "consequence",
[field_constructor] = "constructor",
[field_declaration] = "declaration",
[field_decorator] = "decorator",
[field_finalizer] = "finalizer",
[field_flags] = "flags",
[field_function] = "function",
[field_handler] = "handler",
[field_increment] = "increment",
[field_index] = "index",
[field_initializer] = "initializer",
[field_key] = "key",
[field_kind] = "kind",
[field_label] = "label",
[field_left] = "left",
[field_member] = "member",
[field_name] = "name",
[field_object] = "object",
[field_open_tag] = "open_tag",
[field_operator] = "operator",
[field_optional_chain] = "optional_chain",
[field_parameter] = "parameter",
[field_parameters] = "parameters",
[field_pattern] = "pattern",
[field_property] = "property",
[field_right] = "right",
[field_source] = "source",
[field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
[2] = {.index = 0, .length = 1},
[3] = {.index = 1, .length = 1},
[5] = {.index = 2, .length = 1},
[6] = {.index = 3, .length = 1},
[7] = {.index = 4, .length = 1},
[8] = {.index = 5, .length = 2},
[9] = {.index = 7, .length = 2},
[10] = {.index = 9, .length = 2},
[11] = {.index = 11, .length = 2},
[12] = {.index = 13, .length = 2},
[13] = {.index = 15, .length = 1},
[14] = {.index = 16, .length = 2},
[15] = {.index = 18, .length = 2},
[16] = {.index = 20, .length = 2},
[20] = {.index = 22, .length = 1},
[21] = {.index = 23, .length = 2},
[22] = {.index = 25, .length = 2},
[23] = {.index = 27, .length = 1},
[24] = {.index = 28, .length = 2},
[25] = {.index = 30, .length = 2},
[26] = {.index = 32, .length = 6},
[27] = {.index = 38, .length = 2},
[28] = {.index = 40, .length = 2},
[29] = {.index = 42, .length = 2},
[30] = {.index = 44, .length = 1},
[31] = {.index = 45, .length = 1},
[32] = {.index = 46, .length = 1},
[33] = {.index = 47, .length = 1},
[34] = {.index = 48, .length = 1},
[35] = {.index = 49, .length = 2},
[36] = {.index = 51, .length = 1},
[37] = {.index = 52, .length = 2},
[38] = {.index = 54, .length = 2},
[39] = {.index = 56, .length = 1},
[40] = {.index = 18, .length = 2},
[41] = {.index = 20, .length = 2},
[42] = {.index = 57, .length = 3},
[43] = {.index = 60, .length = 2},
[44] = {.index = 60, .length = 2},
[45] = {.index = 62, .length = 3},
[46] = {.index = 62, .length = 3},
[47] = {.index = 65, .length = 3},
[48] = {.index = 68, .length = 2},
[49] = {.index = 70, .length = 2},
[50] = {.index = 72, .length = 2},
[51] = {.index = 74, .length = 2},
[52] = {.index = 76, .length = 1},
[53] = {.index = 77, .length = 1},
[54] = {.index = 18, .length = 2},
[55] = {.index = 78, .length = 2},
[56] = {.index = 80, .length = 3},
[57] = {.index = 83, .length = 1},
[58] = {.index = 84, .length = 3},
[59] = {.index = 87, .length = 6},
[60] = {.index = 93, .length = 2},
[61] = {.index = 95, .length = 3},
[62] = {.index = 98, .length = 2},
[63] = {.index = 100, .length = 2},
[64] = {.index = 102, .length = 1},
[65] = {.index = 103, .length = 2},
[66] = {.index = 105, .length = 2},
[67] = {.index = 107, .length = 1},
[68] = {.index = 108, .length = 2},
[69] = {.index = 110, .length = 2},
[70] = {.index = 112, .length = 2},
[71] = {.index = 114, .length = 2},
[72] = {.index = 112, .length = 2},
[73] = {.index = 116, .length = 2},
[74] = {.index = 118, .length = 3},
[75] = {.index = 121, .length = 2},
[76] = {.index = 123, .length = 2},
[77] = {.index = 125, .length = 2},
[78] = {.index = 127, .length = 3},
[79] = {.index = 130, .length = 2},
[80] = {.index = 132, .length = 2},
[81] = {.index = 134, .length = 4},
[82] = {.index = 138, .length = 2},
[83] = {.index = 140, .length = 2},
[84] = {.index = 142, .length = 3},
[85] = {.index = 145, .length = 2},
[86] = {.index = 147, .length = 3},
[87] = {.index = 150, .length = 3},
[88] = {.index = 153, .length = 3},
[89] = {.index = 156, .length = 2},
[90] = {.index = 158, .length = 3},
[91] = {.index = 161, .length = 4},
[92] = {.index = 165, .length = 3},
[93] = {.index = 165, .length = 3},
[94] = {.index = 168, .length = 3},
[95] = {.index = 171, .length = 3},
[96] = {.index = 174, .length = 3},
[97] = {.index = 177, .length = 4},
[98] = {.index = 181, .length = 2},
[99] = {.index = 183, .length = 4},
[100] = {.index = 187, .length = 4},
[101] = {.index = 191, .length = 4},
[102] = {.index = 195, .length = 3},
[103] = {.index = 198, .length = 2},
[104] = {.index = 200, .length = 4},
[105] = {.index = 204, .length = 5},
[106] = {.index = 209, .length = 4},
[107] = {.index = 213, .length = 5},
[108] = {.index = 218, .length = 4},
[109] = {.index = 222, .length = 4},
[110] = {.index = 226, .length = 5},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
[0] =
{field_decorator, 0},
[1] =
{field_declaration, 1},
[2] =
{field_name, 0},
[3] =
{field_body, 1},
[4] =
{field_constructor, 1},
[5] =
{field_argument, 1},
{field_operator, 0},
[7] =
{field_arguments, 1},
{field_function, 0},
[9] =
{field_argument, 0},
{field_operator, 1},
[11] =
{field_close_tag, 1},
{field_open_tag, 0},
[13] =
{field_decorator, 0, .inherited = true},
{field_decorator, 1, .inherited = true},
[15] =
{field_declaration, 2},
[16] =
{field_body, 2},
{field_label, 0},
[18] =
{field_left, 0},
{field_right, 2},
[20] =
{field_body, 2},
{field_parameter, 0},
[22] =
{field_source, 1},
[23] =
{field_body, 2},
{field_object, 1},
[25] =
{field_name, 0},
{field_value, 1, .inherited = true},
[27] =
{field_kind, 0},
[28] =
{field_condition, 1},
{field_consequence, 2},
[30] =
{field_body, 2},
{field_value, 1},
[32] =
{field_body, 2},
{field_kind, 1, .inherited = true},
{field_left, 1, .inherited = true},
{field_operator, 1, .inherited = true},
{field_right, 1, .inherited = true},
{field_value, 1, .inherited = true},
[38] =
{field_body, 2},
{field_condition, 1},
[40] =
{field_body, 1},
{field_handler, 2},
[42] =
{field_body, 1},
{field_finalizer, 2},
[44] =
{field_label, 1},
[45] =
{field_name, 1},
[46] =
{field_attribute, 0},
[47] =
{field_member, 0},
[48] =
{field_property, 0},
[49] =
{field_body, 2},
{field_name, 1},
[51] =
{field_body, 2},
[52] =
{field_body, 2},
{field_parameters, 1},
[54] =
{field_arguments, 2},
{field_constructor, 1},
[56] =
{field_pattern, 1},
[57] =
{field_left, 0},
{field_operator, 1},
{field_right, 2},
[60] =
{field_object, 0},
{field_property, 2},
[62] =
{field_object, 0},
{field_optional_chain, 1},
{field_property, 2},
[65] =
{field_arguments, 2},
{field_function, 0},
{field_optional_chain, 1},
[68] =
{field_close_tag, 2},
{field_open_tag, 0},
[70] =
{field_body, 2},
{field_parameters, 0},
[72] =
{field_declaration, 2},
{field_decorator, 0, .inherited = true},
[74] =
{field_body, 2},
{field_decorator, 0, .inherited = true},
[76] =
{field_source, 2, .inherited = true},
[77] =
{field_value, 2},
[78] =
{field_key, 0},
{field_value, 2},
[80] =
{field_body, 2},
{field_name, 0},
{field_parameters, 1},
[83] =
{field_value, 1},
[84] =
{field_alternative, 3},
{field_condition, 1},
{field_consequence, 2},
[87] =
{field_body, 3},
{field_kind, 2, .inherited = true},
{field_left, 2, .inherited = true},
{field_operator, 2, .inherited = true},
{field_right, 2, .inherited = true},
{field_value, 2, .inherited = true},
[93] =
{field_body, 1},
{field_condition, 3},
[95] =
{field_body, 1},
{field_finalizer, 3},
{field_handler, 2},
[98] =
{field_attribute, 2, .inherited = true},
{field_name, 1},
[100] =
{field_attribute, 0, .inherited = true},
{field_attribute, 1, .inherited = true},
[102] =
{field_property, 1},
[103] =
{field_property, 0},
{field_value, 1, .inherited = true},
[105] =
{field_decorator, 0, .inherited = true},
{field_property, 1},
[107] =
{field_member, 1, .inherited = true},
[108] =
{field_member, 0, .inherited = true},
{field_member, 1, .inherited = true},
[110] =
{field_body, 3},
{field_name, 1},
[112] =
{field_body, 3},
{field_parameter, 1},
[114] =
{field_body, 3},
{field_parameters, 2},
[116] =
{field_body, 3},
{field_parameters, 1},
[118] =
{field_body, 3},
{field_name, 1},
{field_parameters, 2},
[121] =
{field_flags, 3},
{field_pattern, 1},
[123] =
{field_index, 2},
{field_object, 0},
[125] =
{field_declaration, 3},
{field_decorator, 0, .inherited = true},
[127] =
{field_body, 3},
{field_decorator, 0, .inherited = true},
{field_name, 2},
[130] =
{field_body, 3},
{field_decorator, 0, .inherited = true},
[132] =
{field_alias, 2},
{field_name, 0},
[134] =
{field_body, 3},
{field_decorator, 0, .inherited = true},
{field_name, 1},
{field_parameters, 2},
[138] =
{field_property, 1},
{field_value, 2, .inherited = true},
[140] =
{field_decorator, 0, .inherited = true},
{field_property, 2},
[142] =
{field_decorator, 0, .inherited = true},
{field_property, 1},
{field_value, 2, .inherited = true},
[145] =
{field_body, 4},
{field_parameters, 3},
[147] =
{field_body, 4},
{field_name, 2},
{field_parameters, 3},
[150] =
{field_alternative, 4},
{field_condition, 0},
{field_consequence, 2},
[153] =
{field_index, 3},
{field_object, 0},
{field_optional_chain, 1},
[156] =
{field_decorator, 0, .inherited = true},
{field_value, 3},
[158] =
{field_body, 4},
{field_decorator, 0, .inherited = true},
{field_name, 2},
[161] =
{field_body, 4},
{field_decorator, 0, .inherited = true},
{field_name, 2},
{field_parameters, 3},
[165] =
{field_left, 1},
{field_operator, 2},
{field_right, 3},
[168] =
{field_body, 5},
{field_condition, 3},
{field_initializer, 2},
[171] =
{field_decorator, 0, .inherited = true},
{field_property, 2},
{field_value, 3, .inherited = true},
[174] =
{field_body, 5},
{field_name, 3},
{field_parameters, 4},
[177] =
{field_body, 5},
{field_decorator, 0, .inherited = true},
{field_name, 3},
{field_parameters, 4},
[181] =
{field_body, 3},
{field_value, 1},
[183] =
{field_kind, 1},
{field_left, 2},
{field_operator, 3},
{field_right, 4},
[187] =
{field_body, 6},
{field_condition, 3},
{field_increment, 4},
{field_initializer, 2},
[191] =
{field_body, 6},
{field_condition, 3},
{field_condition, 4},
{field_initializer, 2},
[195] =
{field_body, 6},
{field_condition, 4},
{field_initializer, 2},
[198] =
{field_body, 4},
{field_parameter, 2},
[200] =
{field_body, 6},
{field_decorator, 0, .inherited = true},
{field_name, 4},
{field_parameters, 5},
[204] =
{field_kind, 1},
{field_left, 2},
{field_operator, 4},
{field_right, 5},
{field_value, 3, .inherited = true},
[209] =
{field_kind, 1},
{field_left, 2},
{field_operator, 4},
{field_right, 5},
[213] =
{field_body, 7},
{field_condition, 3},
{field_condition, 4},
{field_increment, 5},
{field_initializer, 2},
[218] =
{field_body, 7},
{field_condition, 4},
{field_increment, 5},
{field_initializer, 2},
[222] =
{field_body, 7},
{field_condition, 4},
{field_condition, 5},
{field_initializer, 2},
[226] =
{field_body, 8},
{field_condition, 4},
{field_condition, 5},
{field_increment, 6},
{field_initializer, 2},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
[0] = {0},
[1] = {
[0] = sym_identifier,
},
[4] = {
[0] = alias_sym_property_identifier,
},
[14] = {
[0] = alias_sym_statement_identifier,
},
[15] = {
[0] = sym_identifier,
},
[16] = {
[0] = sym_identifier,
},
[17] = {
[1] = alias_sym_shorthand_property_identifier,
},
[18] = {
[1] = alias_sym_shorthand_property_identifier_pattern,
},
[19] = {
[1] = sym_identifier,
},
[30] = {
[1] = alias_sym_statement_identifier,
},
[43] = {
[2] = alias_sym_property_identifier,
},
[45] = {
[2] = alias_sym_property_identifier,
},
[54] = {
[0] = alias_sym_shorthand_property_identifier_pattern,
},
[70] = {
[1] = sym_identifier,
},
[92] = {
[1] = sym_identifier,
},
};

static const uint16_t ts_non_terminal_alias_map[] = {
0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
0,1,2,2,2,2,2,7,8,9,10,11,12,13,12,15,12,15,18,15,20,12,15,15,12,25,26,27,28,29,30,30,32,27,28,25,36,37,29,39,37,41,
42,43,44,26,39,47,48,41,32,42,36,43,44,48,56,56,56,56,56,61,62,63,64,65,66,67,68,69,70,71,72,73,74,75,76,77,76,76,76,
76,76,83,84,84,83,87,87,89,90,91,89,93,93,95,96,97,98,96,100,96,102,103,104,104,106,107,108,109,110,110,108,113,114,
115,115,117,118,118,113,117,122,123,124,125,126,127,122,122,130,131,132,133,132,135,131,137,132,139,140,141,125,131,
123,126,127,127,148,124,140,125,126,127,154,155,122,155,148,123,124,125,131,163,124,165,123,124,125,126,127,122,131,
126,123,175,176,177,178,179,180,181,182,183,176,185,186,187,188,189,190,191,192,193,194,195,196,197,198,179,181,201,
175,182,183,185,186,187,188,189,190,191,192,193,194,195,196,198,218,219,220,178,222,223,224,219,219,222,228,179,181,
201,182,183,185,187,188,189,190,191,192,193,194,195,196,198,178,222,248,249,181,201,175,182,183,176,185,187,188,189,
190,191,192,193,194,195,196,198,220,269,270,178,176,222,179,201,179,181,201,175,182,183,185,187,188,189,190,191,192,
193,194,195,196,198,178,222,176,175,298,299,298,298,299,303,303,305,305,305,303,309,309,63,64,313,313,313,316,317,309,
316,309,309,317,309,324,325,61,65,328,325,316,309,332,333,332,64,63,61,338,339,65,341,342,343,328,345,346,347,66,349,
350,351,343,353,354,67,309,309,358,359,360,361,362,363,364,365,366,367,368,369,370,371,372,373,374,375,376,377,378,
379,380,381,382,383,384,385,386,387,388,389,390,391,392,393,394,395,396,397,398,399,400,401,402,403,404,405,406,407,
408,409,410,411,412,413,414,415,416,417,418,419,420,421,422,423,424,425,426,427,428,429,430,431,432,359,432,435,436,
432,438,438,440,440,442,430,444,429,436,438,448,440,427,438,452,453,440,455,452,435,440,459,438,430,462,463,464,465,
455,467,464,469,438,440,472,473,359,431,359,428,453,469,480,430,467,483,484,485,483,430,455,489,440,438,464,485,480,
440,438,484,483,438,440,489,430,503,504,62,63,507,64,509,510,511,512,513,514,515,516,517,518,519,520,521,522,523,524,
525,526,527,528,529,530,531,532,533,534,535,536,537,66,539,540,541,542,543,544,545,546,547,548,549,550,551,552,553,
554,555,556,67,558,559,560,561,562,563,564,565,566,567,568,569,61,571,65,573,574,575,576,511,578,503,580,581,582,583,
504,585,586,587,588,589,590,591,592,593,594,595,596,525,598,533,600,542,602,603,62,62,525,607,569,510,533,507,511,542,
509,512,571,513,74,550,555,556,558,587,580,532,551,559,560,589,561,603,632,562,515,563,564,526,72,565,566,527,70,511,
534,645,71,516,517,518,73,528,75,519,520,521,68,522,535,552,553,69,554,567,568,514,596,525,533,542,529,632,524,575,
530,536,537,523,531,539,540,541,514,573,583,543,585,586,544,580,582,588,575,583,585,586,588,590,590,591,592,574,593,
594,595,598,600,602,576,578,591,592,587,589,603,574,593,594,596,595,598,600,602,545,546,511,547,581,576,548,578,549,
581,582,734,645,736,737,738,739,525,533,542,743,744,745,746,747,748,749,750,751,752,753,754,754,753,596,607,525,760,
533,542,763,603,753,766,767,768,754,760,771,772,768,774,775,753,777,778,779,780,580,582,783,751,575,589,585,788,777,
586,791,588,590,591,592,581,771,574,593,594,595,598,778,600,783,602,791,576,809,578,788,767,813,587,736,632,766,583,
576,511,821,514,823,823,825,823,823,823,823,744,831,832,833,580,582,575,583,585,586,588,590,591,592,574,593,594,595,
598,600,602,578,587,589,603,596,581,857,858,857,857,861,857,736,857,861,866,867,867,869,870,871,870,870,871,875,876,
877,877,871,880,881,882,881,882,881,882,882,882,881,882,881,881,893,893,895,893,893,893,893,900,901,902,903,904,905,
906,907,908,909,910,911,912,913,914,915,916,917,918,919,920,921,922,923,924,925,926,927,928,929,930,931,932,933,934,
935,936,937,938,939,940,941,942,943,944,945,946,947,63,949,950,951,952,64,954,955,61,65,958,959,960,906,962,963,964,
907,966,906,960,969,911,971,916,973,923,975,544,920,978,919,980,981,916,983,978,983,975,987,980,989,987,991,992,991,
992,995,996,918,995,996,564,568,1002,981,1004,989,1006,973,1008,1009,1010,1011,1012,1009,1014,1015,1012,1017,1015,
1015,1020,1011,1022,1015,1022,1010,1020,1008,1017,1015,1014,1031,1032,1033,1034,1032,1034,1033,1032,1033,1034,1032,
1034,1033,1044,1045,1044,1047,1047,1044,1047,1044,1047,1053,1054,1054,1056,1057,1058,1058,1057,1061,1062,1062,1061,
1057,1054,1061,1061,1058,1070,1058,1054,1062,1062,1057,1076,1077,1078,1079,1080,1081,1082,1082,1082,1082,1086,1087,
1088,1089,1082,1091,1092,1093,1094,1095,1096,1097,1098,1099,1100,1082,1102,1103,1104,1105,1106,1107,1108,1109,1110,
1111,569,1113,1114,1115,1089,1117,1118,1119,571,1088,1106,1123,1124,1125,1126,1102,1100,1093,1130,1131,1115,1133,547,
1135,1136,1137,1138,1137,1140,1141,1142,1143,1144,1144,553,554,1137,555,556,1151,1152,1153,1154,565,1156,1157,1141,
1159,1160,1161,531,1136,1137,1165,1142,569,1168,1161,1156,1171,531,537,1174,1135,1176,546,547,537,553,554,555,556,565,
1153,1186,1144,1144,1189,1151,1191,1192,1193,1194,546,571,1174,1186,1199,1200,1201,1202,1203,1204,1205,1206,1203,1208,
1209,1210,1086,1201,1213,1214,1110,1126,1217,1218,1159,1220,1221,1222,1223,1200,1222,1226,1200,1210,1229,1230,1231,
1232,1217,1234,1214,1222,1237,1238,1200,1240,1229,1078,1243,1244,1226,1208,1226,1248,1214,1222,1251,1252,1204,1254,
1255,1118,1257,1258,1230,1260,1261,1254,1263,1264,1265,1226,1234,1268,1214,1270,1271,1232,1237,1274,1275,1276,1277,
1278,1279,1280,1281,1282,1283,1284,1285,1286,1287,1288,1289,1290,1289,1292,1293,1294,1295,1296,1297,1298,1299,1300,
1301,1302,1303,1304,1305,1306,1307,1308,1292,1296,1311,1312,1313,1305,1315,1316,1306,1318,1303,1304,1321,1322,345,
1324,1325,1326,1327,1328,1329,1330,1331,1281,1289,1292,1312,1297,1337,1285,1339,1337,1341,1325,1343,1326,1328,1341,
1305,1274,1322,1296,1316,1311,1324,1297,1283,1284,1357,1315,1359,1360,1361,1303,1363,1304,1305,1366,1306,1368,1343,
1275,1371,1372,1373,1374,1375,1376,1377,1378,1379,1380,1381,1382,1383,1384,1385,1386,1387,1388,1389,1390,1391,1392,
1393,1394,1395,1396,534,1398,1399,1400,1401,1402,1403,1404,1405,550,551,1408,1409,1410,1411,1412,1413,1414,1390,1416,
1392,1418,1419,1420,1421,1422,1423,1424,1425,1426,1427,1428,1429,1430,1431,1432,1433,1434,1435,1436,1437,1438,1439,
1440,1441,1442,1443,1444,1445,1446,1447,1448,1449,1450,1451,1452,1453,1454,1455,1456,1457,1412,1459,1460,1461,1462,
1463,1464,1465,1377,1467,1468,1433,1436,1471,1472,1438,1431,1475,1476,1477,1478,1479,1480,1481,1482,1483,1484,1380,
1486,1410,1414,1422,1490,1491,1492,1493,1444,1374,1496,1497,1498,1499,1500,1501,1502,1463,1405,1408,1409,1416,1462,
1465,1510,1511,1512,1418,1514,1515,1516,1517,1518,1519,1520,1521,1396,1523,1478,1372,1371,1510,1528,1376,1515,1516,
1517,1533,1390,1480,1392,1537,1384,1386,1540,1395,1403,1543,1391,1428,1546,1432,1492,1549,1537,1521,1518,1519,1520,
1439,1452,1459,1558,1270,1533,1561,1562,1563,1427,1434,1566,1437,1568,1442,1570,1499,1572,1481,1574,1575,1576,1496,
1486,1426,1580,1390,1392,1500,1566,1501,1586,1441,1588,1450,1373,1497,1375,1378,1404,1493,1514,1456,1563,1580,1460,
1413,1471,1472,1475,1502,1586,1419,1608,1420,1484,1425,1449,1512,1467,1615,1616,1617,1618,1619,1620,1621,1622,1623,
1624,1625,1626,1627,1628,1629,1622,1240,1632,1619,1634,1635,1622,1637,1638,1638,1640,1637,1642,1643,1644,1645,1646,
1621,1637,1644,1617,1651,1652,1653,1654,1623,1656,1651,1658,1659,1660,1661,1662,1644,1664,1665,1623,1667,1668,1652,
1617,1619,1660,1645,1674,1675,1676,1677,1658,1624,1680,1617,1682,1683,1684,1685,1686,1687,1635,1682,1675,1686,1635,
1693,1694,1694,1682,1697,1635,1637,1637,1623,1682,1632,1619,1632,1624,1619,1644,1623,1632,1711,1677,1713,1622,1715,
1682,1717,1632,1717,1644,1624,
};

static TSCharacterRange extras_character_set_1[] = {
{'\t', '\r'}, {' ', ' '}, {0xa0, 0xa0}, {0x1680, 0x1680}, {0x2000, 0x200b}, {0x2028, 0x2029}, {0x202f, 0x202f}, {0x205f, 0x2060},
{0x3000, 0x3000}, {0xfeff, 0xfeff},
};

static TSCharacterRange sym_identifier_character_set_1[] = {
{'$', '$'}, {'A', 'Z'}, {'\\', '\\'}, {'_', '_'}, {'a', 'z'}, {0x7f, 0x9f}, {0xa1, 0x167f}, {0x1681, 0x1fff},
{0x200c, 0x2027}, {0x202a, 0x202e}, {0x2030, 0x205e}, {0x2061, 0x2fff}, {0x3001, 0xfefe}, {0xff00, 0x10ffff},
};

static TSCharacterRange sym_identifier_character_set_2[] = {
{'$', '$'}, {'0', '9'}, {'A', 'Z'}, {'\\', '\\'}, {'_', '_'}, {'a', 'z'}, {0x7f, 0x9f}, {0xa1, 0x167f},
{0x1681, 0x1fff}, {0x200c, 0x2027}, {0x202a, 0x202e}, {0x2030, 0x205e}, {0x2061, 0x2fff}, {0x3001, 0xfefe}, {0xff00, 0x10ffff},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
START_LEXER();
eof = lexer->eof(lexer);
switch (state) {
case 0:
if (eof) ADVANCE(126);
ADVANCE_MAP(
'!', 226,
'"', 159,
'#', 3,
'$', 273,
'%', 214,
'&', 201,
'\'', 160,
'(', 134,
')', 136,
'*', 129,
'+', 208,
',', 132,
'-', 210,
'.', 155,
'/', 253,
'0', 258,
':', 137,
';', 135,
'<', 147,
'=', 140,
'>', 151,
'?', 28,
'@', 277,
'[', 142,
'\\', 80,
']', 143,
'^', 204,
'`', 251,
's', 271,
'{', 131,
'|', 205,
'}', 133,
'~', 227,
);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(259);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(123);
if (lookahead > '@') ADVANCE(275);
END_STATE();
case 1:
if (lookahead == '\n') ADVANCE(278);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(1);
END_STATE();
case 2:
if (lookahead == '\n') SKIP(33);
if (lookahead == '/') ADVANCE(21);
if (lookahead == '[') ADVANCE(76);
if (lookahead == '\\') ADVANCE(122);
if (set_contains(extras_character_set_1, 10, lookahead)) ADVANCE(254);
if (lookahead != 0) ADVANCE(255);
END_STATE();
case 3:
if (lookahead == '!') ADVANCE(127);
if (lookahead == '\\') ADVANCE(81);
if (set_contains(sym_identifier_character_set_1, 14, lookahead)) ADVANCE(276);
END_STATE();
case 4:
ADVANCE_MAP(
'!', 225,
'"', 159,
'#', 75,
'\'', 160,
'(', 134,
'*', 128,
'+', 207,
',', 132,
'-', 209,
'.', 27,
'/', 211,
'0', 258,
';', 135,
'<', 145,
'@', 277,
'[', 142,
'\\', 82,
'`', 251,
's', 271,
'{', 131,
'}', 133,
'~', 227,
);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(259);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(4);
if (lookahead > '#' &&
(lookahead < '%' || '@' < lookahead) &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(275);
END_STATE();
case 5:
ADVANCE_MAP(
'!', 225,
'"', 159,
'#', 75,
'\'', 160,
'(', 134,
'+', 207,
'-', 209,
'.', 156,
'/', 211,
'0', 258,
':', 137,
'<', 145,
'>', 150,
'@', 277,
'[', 142,
'\\', 82,
'`', 251,
'{', 131,
'~', 227,
);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(259);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(5);
if (lookahead > '#' &&
(lookahead < '%' || '@' < lookahead) &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(275);
END_STATE();
case 6:
ADVANCE_MAP(
'!', 73,
'"', 159,
'#', 75,
'%', 214,
'&', 201,
'\'', 160,
'(', 134,
')', 136,
'*', 129,
'+', 208,
',', 132,
'-', 210,
'.', 156,
'/', 212,
'0', 258,
':', 137,
';', 135,
'<', 148,
'=', 140,
'>', 151,
'?', 28,
'@', 277,
'[', 142,
'\\', 82,
']', 143,
'^', 204,
'`', 251,
'{', 131,
'|', 205,
'}', 133,
);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(259);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(6);
if (lookahead > '#' &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(275);
END_STATE();
case 7:
ADVANCE_MAP(
'!', 73,
'%', 213,
'&', 202,
'(', 134,
')', 136,
'*', 130,
'+', 207,
',', 132,
'-', 209,
'.', 154,
'/', 211,
':', 137,
';', 135,
'<', 149,
'=', 74,
'>', 152,
'?', 29,
'[', 142,
'\\', 82,
']', 143,
'^', 203,
'`', 251,
'{', 131,
'|', 206,
'}', 133,
);
if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(256);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(8);
if (lookahead > '#' &&
(lookahead < '%' || '@' < lookahead) &&
(lookahead < '`' || '~' < lookahead)) ADVANCE(275);
END_STATE();
case 8:
ADVANCE_MAP(
'!', 73,
'%', 213,
'&', 202,
'(', 134,
')', 136,
'*', 130,
'+', 207,
',', 132,
'-', 209,
'.', 154,
'/', 211,
':', 137,
';', 135,
'<', 149,
'=', 74,
'>', 152,
'?', 29,
'[', 142,
'\\', 82,
']', 143,
'^', 203,
'`', 251,
'{', 131,
'|', 206,
'}', 133,
);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(8);
if (lookahead > '#' &&
(lookahead < '%' || '@' < lookahead) &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(275);
END_STATE();
case 9:
ADVANCE_MAP(
'"', 159,
'#', 75,
'&', 13,
'\'', 160,
'(', 134,
'*', 128,
'.', 156,
'/', 21,
'0', 258,
'<', 146,
'@', 277,
'[', 142,
'\\', 82,
's', 271,
'{', 131,
);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(259);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(9);
if (lookahead > '#' &&
(lookahead < '%' || '@' < lookahead) &&
(lookahead < '[' || '^' < lookahead) &&
lookahead != '`' &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(275);
END_STATE();
case 10:
if (lookahead == '"') ADVANCE(159);
if (lookahead == '&') ADVANCE(14);
if (lookahead == '/') ADVANCE(162);
if (set_contains(extras_character_set_1, 10, lookahead)) ADVANCE(161);
if (lookahead != 0) ADVANCE(163);
END_STATE();
case 11:
if (lookahead == '"') ADVANCE(159);
if (lookahead == '/') ADVANCE(21);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(11);
END_STATE();
case 12:
if (lookahead == '"') ADVANCE(159);
if (lookahead == '/') ADVANCE(230);
if (lookahead == '\\') ADVANCE(83);
if (lookahead == '\n' ||
lookahead == '\r') SKIP(11);
if (set_contains(extras_character_set_1, 10, lookahead)) ADVANCE(233);
if (lookahead != 0) ADVANCE(235);
END_STATE();
case 13:
if (lookahead == '#') ADVANCE(94);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(72);
END_STATE();
case 14:
if (lookahead == '#') ADVANCE(94);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(72);
if (lookahead != 0) ADVANCE(163);
END_STATE();
case 15:
if (lookahead == '#') ADVANCE(94);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(72);
if (lookahead != 0) ADVANCE(169);
END_STATE();
case 16:
if (lookahead == '$') ADVANCE(84);
if (lookahead == '/') ADVANCE(21);
if (lookahead == '\\') ADVANCE(83);
if (lookahead == '`') ADVANCE(251);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(17);
END_STATE();
case 17:
if (lookahead == '$') ADVANCE(84);
if (lookahead == '/') ADVANCE(21);
if (lookahead == '`') ADVANCE(251);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(17);
END_STATE();
case 18:
if (lookahead == '&') ADVANCE(15);
if (lookahead == '\'') ADVANCE(160);
if (lookahead == '/') ADVANCE(168);
if (set_contains(extras_character_set_1, 10, lookahead)) ADVANCE(167);
if (lookahead != 0) ADVANCE(169);
END_STATE();
case 19:
if (lookahead == '\'') ADVANCE(160);
if (lookahead == '/') ADVANCE(21);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(19);
END_STATE();
case 20:
if (lookahead == '\'') ADVANCE(160);
if (lookahead == '/') ADVANCE(236);
if (lookahead == '\\') ADVANCE(83);
if (lookahead == '\n' ||
lookahead == '\r') SKIP(19);
if (set_contains(extras_character_set_1, 10, lookahead)) ADVANCE(239);
if (lookahead != 0) ADVANCE(241);
END_STATE();
case 21:
if (lookahead == '*') ADVANCE(24);
if (lookahead == '/') ADVANCE(250);
END_STATE();
case 22:
if (lookahead == '*') ADVANCE(24);
if (lookahead == '/') ADVANCE(250);
if (lookahead == '>') ADVANCE(158);
END_STATE();
case 23:
if (lookahead == '*') ADVANCE(23);
if (lookahead == '/') ADVANCE(247);
if (lookahead != 0) ADVANCE(24);
END_STATE();
case 24:
if (lookahead == '*') ADVANCE(23);
if (lookahead != 0) ADVANCE(24);
END_STATE();
case 25:
if (lookahead == '*') ADVANCE(164);
if (lookahead == '#' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(24);
if (lookahead != 0) ADVANCE(165);
END_STATE();
case 26:
if (lookahead == '*') ADVANCE(170);
if (lookahead == '#' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(24);
if (lookahead != 0) ADVANCE(171);
END_STATE();
case 27:
if (lookahead == '.') ADVANCE(30);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(264);
END_STATE();
case 28:
if (lookahead == '.') ADVANCE(174);
if (lookahead == '?') ADVANCE(224);
END_STATE();
case 29:
if (lookahead == '.') ADVANCE(174);
if (lookahead == '?') ADVANCE(223);
END_STATE();
case 30:
if (lookahead == '.') ADVANCE(190);
END_STATE();
case 31:
if (lookahead == '.') ADVANCE(154);
if (lookahead == '/') ADVANCE(22);
if (lookahead == ':') ADVANCE(137);
if (lookahead == '=') ADVANCE(138);
if (lookahead == '>') ADVANCE(150);
if (lookahead == '\\') ADVANCE(82);
if (lookahead == '{') ADVANCE(131);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(31);
if (lookahead == '$' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
if (lookahead > '~') ADVANCE(275);
END_STATE();
case 32:
if (lookahead == '/') ADVANCE(253);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(33);
END_STATE();
case 33:
if (lookahead == '/') ADVANCE(21);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(33);
END_STATE();
case 34:
if (lookahead == ';') ADVANCE(144);
END_STATE();
case 35:
if (lookahead == ';') ADVANCE(144);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(34);
END_STATE();
case 36:
if (lookahead == ';') ADVANCE(144);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(35);
END_STATE();
case 37:
if (lookahead == ';') ADVANCE(144);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(36);
END_STATE();
case 38:
if (lookahead == ';') ADVANCE(144);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(37);
END_STATE();
case 39:
if (lookahead == ';') ADVANCE(144);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(34);
END_STATE();
case 40:
if (lookahead == ';') ADVANCE(144);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(39);
END_STATE();
case 41:
if (lookahead == ';') ADVANCE(144);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(40);
END_STATE();
case 42:
if (lookahead == ';') ADVANCE(144);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(41);
END_STATE();
case 43:
if (lookahead == ';') ADVANCE(144);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(42);
END_STATE();
case 44:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(34);
END_STATE();
case 45:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(44);
END_STATE();
case 46:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(45);
END_STATE();
case 47:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(46);
END_STATE();
case 48:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(47);
END_STATE();
case 49:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(48);
END_STATE();
case 50:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(49);
END_STATE();
case 51:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(50);
END_STATE();
case 52:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(51);
END_STATE();
case 53:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(52);
END_STATE();
case 54:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(53);
END_STATE();
case 55:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(54);
END_STATE();
case 56:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(55);
END_STATE();
case 57:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(56);
END_STATE();
case 58:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(57);
END_STATE();
case 59:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(58);
END_STATE();
case 60:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(59);
END_STATE();
case 61:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(60);
END_STATE();
case 62:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(61);
END_STATE();
case 63:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(62);
END_STATE();
case 64:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(63);
END_STATE();
case 65:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(64);
END_STATE();
case 66:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(65);
END_STATE();
case 67:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(66);
END_STATE();
case 68:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(67);
END_STATE();
case 69:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(68);
END_STATE();
case 70:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(69);
END_STATE();
case 71:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(70);
END_STATE();
case 72:
if (lookahead == ';') ADVANCE(144);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(71);
END_STATE();
case 73:
if (lookahead == '=') ADVANCE(220);
END_STATE();
case 74:
if (lookahead == '=') ADVANCE(218);
END_STATE();
case 75:
if (lookahead == '\\') ADVANCE(81);
if (set_contains(sym_identifier_character_set_1, 14, lookahead)) ADVANCE(276);
END_STATE();
case 76:
if (lookahead == '\\') ADVANCE(121);
if (lookahead == ']') ADVANCE(255);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(76);
END_STATE();
case 77:
if (lookahead == 'e') ADVANCE(79);
END_STATE();
case 78:
if (lookahead == 'g') ADVANCE(77);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(78);
END_STATE();
case 79:
if (lookahead == 't') ADVANCE(1);
END_STATE();
case 80:
if (lookahead == 'u') ADVANCE(85);
if (lookahead == 'x') ADVANCE(111);
if (lookahead == '\r' ||
lookahead == '?') ADVANCE(244);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(246);
if (lookahead != 0) ADVANCE(242);
END_STATE();
case 81:
if (lookahead == 'u') ADVANCE(86);
END_STATE();
case 82:
if (lookahead == 'u') ADVANCE(87);
END_STATE();
case 83:
if (lookahead == 'u') ADVANCE(88);
if (lookahead == 'x') ADVANCE(111);
if (lookahead == '\r' ||
lookahead == '?') ADVANCE(244);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(246);
if (lookahead != 0) ADVANCE(242);
END_STATE();
case 84:
if (lookahead == '{') ADVANCE(252);
END_STATE();
case 85:
if (lookahead == '{') ADVANCE(105);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(116);
END_STATE();
case 86:
if (lookahead == '{') ADVANCE(109);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(117);
END_STATE();
case 87:
if (lookahead == '{') ADVANCE(110);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(118);
END_STATE();
case 88:
if (lookahead == '{') ADVANCE(112);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(108);
END_STATE();
case 89:
if (lookahead == '}') ADVANCE(275);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(89);
END_STATE();
case 90:
if (lookahead == '}') ADVANCE(276);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(90);
END_STATE();
case 91:
if (lookahead == '}') ADVANCE(242);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(91);
END_STATE();
case 92:
if (lookahead == '}') ADVANCE(243);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(92);
END_STATE();
case 93:
if (lookahead == '+' ||
lookahead == '-') ADVANCE(100);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(265);
END_STATE();
case 94:
if (lookahead == 'X' ||
lookahead == 'x') ADVANCE(107);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(38);
END_STATE();
case 95:
if (lookahead == '0' ||
lookahead == '1') ADVANCE(261);
END_STATE();
case 96:
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(262);
END_STATE();
case 97:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(259);
END_STATE();
case 98:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(264);
END_STATE();
case 99:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
END_STATE();
case 100:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(265);
END_STATE();
case 101:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(275);
END_STATE();
case 102:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(276);
END_STATE();
case 103:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(242);
END_STATE();
case 104:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(263);
END_STATE();
case 105:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(92);
END_STATE();
case 106:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(243);
END_STATE();
case 107:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(43);
END_STATE();
case 108:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(111);
END_STATE();
case 109:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(90);
END_STATE();
case 110:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(89);
END_STATE();
case 111:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(103);
END_STATE();
case 112:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(91);
END_STATE();
case 113:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(106);
END_STATE();
case 114:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(102);
END_STATE();
case 115:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(101);
END_STATE();
case 116:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(113);
END_STATE();
case 117:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(114);
END_STATE();
case 118:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(115);
END_STATE();
case 119:
if (lookahead != 0 &&
lookahead != '#' &&
(lookahead < 'A' || 'Z' < lookahead) &&
(lookahead < 'a' || 'z' < lookahead)) ADVANCE(163);
END_STATE();
case 120:
if (lookahead != 0 &&
lookahead != '#' &&
(lookahead < 'A' || 'Z' < lookahead) &&
(lookahead < 'a' || 'z' < lookahead)) ADVANCE(169);
END_STATE();
case 121:
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(76);
END_STATE();
case 122:
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(255);
END_STATE();
case 123:
if (eof) ADVANCE(126);
ADVANCE_MAP(
'!', 226,
'"', 159,
'#', 3,
'$', 273,
'%', 214,
'&', 201,
'\'', 160,
'(', 134,
')', 136,
'*', 129,
'+', 208,
',', 132,
'-', 210,
'.', 155,
'/', 212,
'0', 258,
':', 137,
';', 135,
'<', 147,
'=', 140,
'>', 151,
'?', 28,
'@', 277,
'[', 142,
'\\', 82,
']', 143,
'^', 204,
'`', 251,
's', 271,
'{', 131,
'|', 205,
'}', 133,
'~', 227,
);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(259);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(123);
if (lookahead > '@') ADVANCE(275);
END_STATE();
case 124:
if (eof) ADVANCE(126);
ADVANCE_MAP(
'!', 226,
'"', 159,
'#', 75,
'%', 213,
'&', 202,
'\'', 160,
'(', 134,
')', 136,
'*', 130,
'+', 207,
',', 132,
'-', 209,
'.', 156,
'/', 211,
'0', 258,
':', 137,
';', 135,
'<', 149,
'=', 139,
'>', 152,
'?', 29,
'@', 277,
'[', 142,
'\\', 82,
']', 143,
'^', 203,
'`', 251,
'{', 131,
'|', 206,
'}', 133,
'~', 227,
);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(259);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(124);
if (lookahead > '#') ADVANCE(275);
END_STATE();
case 125:
if (eof) ADVANCE(126);
ADVANCE_MAP(
'!', 225,
'"', 159,
'#', 3,
'\'', 160,
'(', 134,
')', 136,
'*', 128,
'+', 207,
',', 132,
'-', 209,
'.', 27,
'/', 211,
'0', 258,
':', 137,
';', 135,
'<', 145,
'=', 141,
'>', 150,
'@', 277,
'[', 142,
'\\', 82,
']', 143,
'`', 251,
'{', 131,
'}', 133,
'~', 227,
);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(259);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(125);
if (lookahead > '#' &&
(lookahead < '%' || '@' < lookahead) &&
(lookahead < '[' || '^' < lookahead) &&
(lookahead < '{' || '~' < lookahead)) ADVANCE(275);
END_STATE();
case 126:
ACCEPT_TOKEN(ts_builtin_sym_end);
END_STATE();
case 127:
ACCEPT_TOKEN(sym_hash_bang_line);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(127);
END_STATE();
case 128:
ACCEPT_TOKEN(anon_sym_STAR);
END_STATE();
case 129:
ACCEPT_TOKEN(anon_sym_STAR);
if (lookahead == '*') ADVANCE(216);
if (lookahead == '=') ADVANCE(177);
END_STATE();
case 130:
ACCEPT_TOKEN(anon_sym_STAR);
if (lookahead == '*') ADVANCE(215);
END_STATE();
case 131:
ACCEPT_TOKEN(anon_sym_LBRACE);
END_STATE();
case 132:
ACCEPT_TOKEN(anon_sym_COMMA);
END_STATE();
case 133:
ACCEPT_TOKEN(anon_sym_RBRACE);
END_STATE();
case 134:
ACCEPT_TOKEN(anon_sym_LPAREN);
END_STATE();
case 135:
ACCEPT_TOKEN(anon_sym_SEMI);
END_STATE();
case 136:
ACCEPT_TOKEN(anon_sym_RPAREN);
END_STATE();
case 137:
ACCEPT_TOKEN(anon_sym_COLON);
END_STATE();
case 138:
ACCEPT_TOKEN(anon_sym_EQ);
END_STATE();
case 139:
ACCEPT_TOKEN(anon_sym_EQ);
if (lookahead == '=') ADVANCE(218);
END_STATE();
case 140:
ACCEPT_TOKEN(anon_sym_EQ);
if (lookahead == '=') ADVANCE(218);
if (lookahead == '>') ADVANCE(173);
END_STATE();
case 141:
ACCEPT_TOKEN(anon_sym_EQ);
if (lookahead == '>') ADVANCE(173);
END_STATE();
case 142:
ACCEPT_TOKEN(anon_sym_LBRACK);
END_STATE();
case 143:
ACCEPT_TOKEN(anon_sym_RBRACK);
END_STATE();
case 144:
ACCEPT_TOKEN(sym_html_character_reference);
END_STATE();
case 145:
ACCEPT_TOKEN(anon_sym_LT);
END_STATE();
case 146:
ACCEPT_TOKEN(anon_sym_LT);
if (lookahead == '/') ADVANCE(157);
END_STATE();
case 147:
ACCEPT_TOKEN(anon_sym_LT);
if (lookahead == '/') ADVANCE(157);
if (lookahead == '<') ADVANCE(200);
if (lookahead == '=') ADVANCE(217);
END_STATE();
case 148:
ACCEPT_TOKEN(anon_sym_LT);
if (lookahead == '<') ADVANCE(200);
if (lookahead == '=') ADVANCE(217);
END_STATE();
case 149:
ACCEPT_TOKEN(anon_sym_LT);
if (lookahead == '<') ADVANCE(199);
if (lookahead == '=') ADVANCE(217);
END_STATE();
case 150:
ACCEPT_TOKEN(anon_sym_GT);
END_STATE();
case 151:
ACCEPT_TOKEN(anon_sym_GT);
if (lookahead == '=') ADVANCE(222);
if (lookahead == '>') ADVANCE(195);
END_STATE();
case 152:
ACCEPT_TOKEN(anon_sym_GT);
if (lookahead == '=') ADVANCE(222);
if (lookahead == '>') ADVANCE(196);
END_STATE();
case 153:
ACCEPT_TOKEN(sym_jsx_identifier);
if (lookahead == '$' ||
lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(153);
END_STATE();
case 154:
ACCEPT_TOKEN(anon_sym_DOT);
END_STATE();
case 155:
ACCEPT_TOKEN(anon_sym_DOT);
if (lookahead == '.') ADVANCE(30);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(264);
END_STATE();
case 156:
ACCEPT_TOKEN(anon_sym_DOT);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(264);
END_STATE();
case 157:
ACCEPT_TOKEN(anon_sym_LT_SLASH);
END_STATE();
case 158:
ACCEPT_TOKEN(anon_sym_SLASH_GT);
END_STATE();
case 159:
ACCEPT_TOKEN(anon_sym_DQUOTE);
END_STATE();
case 160:
ACCEPT_TOKEN(anon_sym_SQUOTE);
END_STATE();
case 161:
ACCEPT_TOKEN(sym_unescaped_double_jsx_string_fragment);
if (lookahead == '&') ADVANCE(14);
if (lookahead == '/') ADVANCE(162);
if (set_contains(extras_character_set_1, 10, lookahead)) ADVANCE(161);
if (lookahead != 0 &&
lookahead != '"') ADVANCE(163);
END_STATE();
case 162:
ACCEPT_TOKEN(sym_unescaped_double_jsx_string_fragment);
if (lookahead == '&') ADVANCE(119);
if (lookahead == '*') ADVANCE(165);
if (lookahead == '/') ADVANCE(166);
if (lookahead != 0 &&
lookahead != '"') ADVANCE(163);
END_STATE();
case 163:
ACCEPT_TOKEN(sym_unescaped_double_jsx_string_fragment);
if (lookahead == '&') ADVANCE(119);
if (lookahead != 0 &&
lookahead != '"') ADVANCE(163);
END_STATE();
case 164:
ACCEPT_TOKEN(sym_unescaped_double_jsx_string_fragment);
if (lookahead == '&') ADVANCE(25);
if (lookahead == '*') ADVANCE(164);
if (lookahead == '/') ADVANCE(163);
if (lookahead != 0 &&
lookahead != '"') ADVANCE(165);
END_STATE();
case 165:
ACCEPT_TOKEN(sym_unescaped_double_jsx_string_fragment);
if (lookahead == '&') ADVANCE(25);
if (lookahead == '*') ADVANCE(164);
if (lookahead != 0 &&
lookahead != '"') ADVANCE(165);
END_STATE();
case 166:
ACCEPT_TOKEN(sym_unescaped_double_jsx_string_fragment);
if (lookahead == '&') ADVANCE(248);
if (lookahead == '\n' ||
lookahead == '\r' ||
lookahead == 0x2028 ||
lookahead == 0x2029) ADVANCE(163);
if (lookahead != 0 &&
lookahead != '"') ADVANCE(166);
END_STATE();
case 167:
ACCEPT_TOKEN(sym_unescaped_single_jsx_string_fragment);
if (lookahead == '&') ADVANCE(15);
if (lookahead == '/') ADVANCE(168);
if (set_contains(extras_character_set_1, 10, lookahead)) ADVANCE(167);
if (lookahead != 0 &&
lookahead != '&' &&
lookahead != '\'') ADVANCE(169);
END_STATE();
case 168:
ACCEPT_TOKEN(sym_unescaped_single_jsx_string_fragment);
if (lookahead == '&') ADVANCE(120);
if (lookahead == '*') ADVANCE(171);
if (lookahead == '/') ADVANCE(172);
if (lookahead != 0 &&
lookahead != '&' &&
lookahead != '\'') ADVANCE(169);
END_STATE();
case 169:
ACCEPT_TOKEN(sym_unescaped_single_jsx_string_fragment);
if (lookahead == '&') ADVANCE(120);
if (lookahead != 0 &&
lookahead != '&' &&
lookahead != '\'') ADVANCE(169);
END_STATE();
case 170:
ACCEPT_TOKEN(sym_unescaped_single_jsx_string_fragment);
if (lookahead == '&') ADVANCE(26);
if (lookahead == '*') ADVANCE(170);
if (lookahead == '/') ADVANCE(169);
if (lookahead != 0 &&
lookahead != '&' &&
lookahead != '\'') ADVANCE(171);
END_STATE();
case 171:
ACCEPT_TOKEN(sym_unescaped_single_jsx_string_fragment);
if (lookahead == '&') ADVANCE(26);
if (lookahead == '*') ADVANCE(170);
if (lookahead != 0 &&
lookahead != '&' &&
lookahead != '\'') ADVANCE(171);
END_STATE();
case 172:
ACCEPT_TOKEN(sym_unescaped_single_jsx_string_fragment);
if (lookahead == '&') ADVANCE(249);
if (lookahead == '\n' ||
lookahead == '\r' ||
lookahead == 0x2028 ||
lookahead == 0x2029) ADVANCE(169);
if (lookahead != 0 &&
lookahead != '&' &&
lookahead != '\'') ADVANCE(172);
END_STATE();
case 173:
ACCEPT_TOKEN(anon_sym_EQ_GT);
END_STATE();
case 174:
ACCEPT_TOKEN(sym_optional_chain);
END_STATE();
case 175:
ACCEPT_TOKEN(anon_sym_PLUS_EQ);
END_STATE();
case 176:
ACCEPT_TOKEN(anon_sym_DASH_EQ);
END_STATE();
case 177:
ACCEPT_TOKEN(anon_sym_STAR_EQ);
END_STATE();
case 178:
ACCEPT_TOKEN(anon_sym_SLASH_EQ);
END_STATE();
case 179:
ACCEPT_TOKEN(anon_sym_PERCENT_EQ);
END_STATE();
case 180:
ACCEPT_TOKEN(anon_sym_CARET_EQ);
END_STATE();
case 181:
ACCEPT_TOKEN(anon_sym_AMP_EQ);
END_STATE();
case 182:
ACCEPT_TOKEN(anon_sym_PIPE_EQ);
END_STATE();
case 183:
ACCEPT_TOKEN(anon_sym_GT_GT_EQ);
END_STATE();
case 184:
ACCEPT_TOKEN(anon_sym_GT_GT_GT_EQ);
END_STATE();
case 185:
ACCEPT_TOKEN(anon_sym_LT_LT_EQ);
END_STATE();
case 186:
ACCEPT_TOKEN(anon_sym_STAR_STAR_EQ);
END_STATE();
case 187:
ACCEPT_TOKEN(anon_sym_AMP_AMP_EQ);
END_STATE();
case 188:
ACCEPT_TOKEN(anon_sym_PIPE_PIPE_EQ);
END_STATE();
case 189:
ACCEPT_TOKEN(anon_sym_QMARK_QMARK_EQ);
END_STATE();
case 190:
ACCEPT_TOKEN(anon_sym_DOT_DOT_DOT);
END_STATE();
case 191:
ACCEPT_TOKEN(anon_sym_AMP_AMP);
END_STATE();
case 192:
ACCEPT_TOKEN(anon_sym_AMP_AMP);
if (lookahead == '=') ADVANCE(187);
END_STATE();
case 193:
ACCEPT_TOKEN(anon_sym_PIPE_PIPE);
END_STATE();
case 194:
ACCEPT_TOKEN(anon_sym_PIPE_PIPE);
if (lookahead == '=') ADVANCE(188);
END_STATE();
case 195:
ACCEPT_TOKEN(anon_sym_GT_GT);
if (lookahead == '=') ADVANCE(183);
if (lookahead == '>') ADVANCE(198);
END_STATE();
case 196:
ACCEPT_TOKEN(anon_sym_GT_GT);
if (lookahead == '>') ADVANCE(197);
END_STATE();
case 197:
ACCEPT_TOKEN(anon_sym_GT_GT_GT);
END_STATE();
case 198:
ACCEPT_TOKEN(anon_sym_GT_GT_GT);
if (lookahead == '=') ADVANCE(184);
END_STATE();
case 199:
ACCEPT_TOKEN(anon_sym_LT_LT);
END_STATE();
case 200:
ACCEPT_TOKEN(anon_sym_LT_LT);
if (lookahead == '=') ADVANCE(185);
END_STATE();
case 201:
ACCEPT_TOKEN(anon_sym_AMP);
if (lookahead == '&') ADVANCE(192);
if (lookahead == '=') ADVANCE(181);
END_STATE();
case 202:
ACCEPT_TOKEN(anon_sym_AMP);
if (lookahead == '&') ADVANCE(191);
END_STATE();
case 203:
ACCEPT_TOKEN(anon_sym_CARET);
END_STATE();
case 204:
ACCEPT_TOKEN(anon_sym_CARET);
if (lookahead == '=') ADVANCE(180);
END_STATE();
case 205:
ACCEPT_TOKEN(anon_sym_PIPE);
if (lookahead == '=') ADVANCE(182);
if (lookahead == '|') ADVANCE(194);
END_STATE();
case 206:
ACCEPT_TOKEN(anon_sym_PIPE);
if (lookahead == '|') ADVANCE(193);
END_STATE();
case 207:
ACCEPT_TOKEN(anon_sym_PLUS);
if (lookahead == '+') ADVANCE(228);
END_STATE();
case 208:
ACCEPT_TOKEN(anon_sym_PLUS);
if (lookahead == '+') ADVANCE(228);
if (lookahead == '=') ADVANCE(175);
END_STATE();
case 209:
ACCEPT_TOKEN(anon_sym_DASH);
if (lookahead == '-') ADVANCE(229);
END_STATE();
case 210:
ACCEPT_TOKEN(anon_sym_DASH);
if (lookahead == '-') ADVANCE(229);
if (lookahead == '=') ADVANCE(176);
END_STATE();
case 211:
ACCEPT_TOKEN(anon_sym_SLASH);
if (lookahead == '*') ADVANCE(24);
if (lookahead == '/') ADVANCE(250);
END_STATE();
case 212:
ACCEPT_TOKEN(anon_sym_SLASH);
if (lookahead == '*') ADVANCE(24);
if (lookahead == '/') ADVANCE(250);
if (lookahead == '=') ADVANCE(178);
END_STATE();
case 213:
ACCEPT_TOKEN(anon_sym_PERCENT);
END_STATE();
case 214:
ACCEPT_TOKEN(anon_sym_PERCENT);
if (lookahead == '=') ADVANCE(179);
END_STATE();
case 215:
ACCEPT_TOKEN(anon_sym_STAR_STAR);
END_STATE();
case 216:
ACCEPT_TOKEN(anon_sym_STAR_STAR);
if (lookahead == '=') ADVANCE(186);
END_STATE();
case 217:
ACCEPT_TOKEN(anon_sym_LT_EQ);
END_STATE();
case 218:
ACCEPT_TOKEN(anon_sym_EQ_EQ);
if (lookahead == '=') ADVANCE(219);
END_STATE();
case 219:
ACCEPT_TOKEN(anon_sym_EQ_EQ_EQ);
END_STATE();
case 220:
ACCEPT_TOKEN(anon_sym_BANG_EQ);
if (lookahead == '=') ADVANCE(221);
END_STATE();
case 221:
ACCEPT_TOKEN(anon_sym_BANG_EQ_EQ);
END_STATE();
case 222:
ACCEPT_TOKEN(anon_sym_GT_EQ);
END_STATE();
case 223:
ACCEPT_TOKEN(anon_sym_QMARK_QMARK);
END_STATE();
case 224:
ACCEPT_TOKEN(anon_sym_QMARK_QMARK);
if (lookahead == '=') ADVANCE(189);
END_STATE();
case 225:
ACCEPT_TOKEN(anon_sym_BANG);
END_STATE();
case 226:
ACCEPT_TOKEN(anon_sym_BANG);
if (lookahead == '=') ADVANCE(220);
END_STATE();
case 227:
ACCEPT_TOKEN(anon_sym_TILDE);
END_STATE();
case 228:
ACCEPT_TOKEN(anon_sym_PLUS_PLUS);
END_STATE();
case 229:
ACCEPT_TOKEN(anon_sym_DASH_DASH);
END_STATE();
case 230:
ACCEPT_TOKEN(sym_unescaped_double_string_fragment);
if (lookahead == '*') ADVANCE(232);
if (lookahead == '/') ADVANCE(234);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r' &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(235);
END_STATE();
case 231:
ACCEPT_TOKEN(sym_unescaped_double_string_fragment);
if (lookahead == '*') ADVANCE(231);
if (lookahead == '/') ADVANCE(235);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r' &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(232);
END_STATE();
case 232:
ACCEPT_TOKEN(sym_unescaped_double_string_fragment);
if (lookahead == '*') ADVANCE(231);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r' &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(232);
END_STATE();
case 233:
ACCEPT_TOKEN(sym_unescaped_double_string_fragment);
if (lookahead == '/') ADVANCE(230);
if ((set_contains(extras_character_set_1, 10, lookahead)) &&
lookahead != '\n' &&
lookahead != '\r') ADVANCE(233);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(235);
END_STATE();
case 234:
ACCEPT_TOKEN(sym_unescaped_double_string_fragment);
if (lookahead == 0x2028 ||
lookahead == 0x2029) ADVANCE(235);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r' &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(234);
END_STATE();
case 235:
ACCEPT_TOKEN(sym_unescaped_double_string_fragment);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r' &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(235);
END_STATE();
case 236:
ACCEPT_TOKEN(sym_unescaped_single_string_fragment);
if (lookahead == '*') ADVANCE(238);
if (lookahead == '/') ADVANCE(240);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r' &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(241);
END_STATE();
case 237:
ACCEPT_TOKEN(sym_unescaped_single_string_fragment);
if (lookahead == '*') ADVANCE(237);
if (lookahead == '/') ADVANCE(241);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r' &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(238);
END_STATE();
case 238:
ACCEPT_TOKEN(sym_unescaped_single_string_fragment);
if (lookahead == '*') ADVANCE(237);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r' &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(238);
END_STATE();
case 239:
ACCEPT_TOKEN(sym_unescaped_single_string_fragment);
if (lookahead == '/') ADVANCE(236);
if ((set_contains(extras_character_set_1, 10, lookahead)) &&
lookahead != '\n' &&
lookahead != '\r') ADVANCE(239);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(241);
END_STATE();
case 240:
ACCEPT_TOKEN(sym_unescaped_single_string_fragment);
if (lookahead == 0x2028 ||
lookahead == 0x2029) ADVANCE(241);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r' &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(240);
END_STATE();
case 241:
ACCEPT_TOKEN(sym_unescaped_single_string_fragment);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r' &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(241);
END_STATE();
case 242:
ACCEPT_TOKEN(sym_escape_sequence);
END_STATE();
case 243:
ACCEPT_TOKEN(sym_escape_sequence);
if (lookahead == '\\') ADVANCE(82);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(275);
END_STATE();
case 244:
ACCEPT_TOKEN(sym_escape_sequence);
if (lookahead == '\n' ||
lookahead == 0x2028 ||
lookahead == 0x2029) ADVANCE(242);
END_STATE();
case 245:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(242);
END_STATE();
case 246:
ACCEPT_TOKEN(sym_escape_sequence);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(245);
END_STATE();
case 247:
ACCEPT_TOKEN(sym_comment);
END_STATE();
case 248:
ACCEPT_TOKEN(sym_comment);
if (lookahead == '\n' ||
lookahead == '\r' ||
lookahead == 0x2028 ||
lookahead == 0x2029) ADVANCE(163);
if (lookahead == '#' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(250);
if (lookahead != 0) ADVANCE(166);
END_STATE();
case 249:
ACCEPT_TOKEN(sym_comment);
if (lookahead == '\n' ||
lookahead == '\r' ||
lookahead == 0x2028 ||
lookahead == 0x2029) ADVANCE(169);
if (lookahead == '#' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(250);
if (lookahead != 0) ADVANCE(172);
END_STATE();
case 250:
ACCEPT_TOKEN(sym_comment);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r' &&
lookahead != 0x2028 &&
lookahead != 0x2029) ADVANCE(250);
END_STATE();
case 251:
ACCEPT_TOKEN(anon_sym_BQUOTE);
END_STATE();
case 252:
ACCEPT_TOKEN(anon_sym_DOLLAR_LBRACE);
END_STATE();
case 253:
ACCEPT_TOKEN(anon_sym_SLASH2);
END_STATE();
case 254:
ACCEPT_TOKEN(sym_regex_pattern);
if (lookahead == '\n') SKIP(33);
if (lookahead == '/') ADVANCE(21);
if (lookahead == '[') ADVANCE(76);
if (lookahead == '\\') ADVANCE(122);
if (set_contains(extras_character_set_1, 10, lookahead)) ADVANCE(254);
if (lookahead != 0) ADVANCE(255);
END_STATE();
case 255:
ACCEPT_TOKEN(sym_regex_pattern);
if (lookahead == '[') ADVANCE(76);
if (lookahead == '\\') ADVANCE(122);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '/') ADVANCE(255);
END_STATE();
case 256:
ACCEPT_TOKEN(sym_regex_flags);
if (lookahead == '\\') ADVANCE(82);
if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(256);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(275);
END_STATE();
case 257:
ACCEPT_TOKEN(sym_number);
END_STATE();
case 258:
ACCEPT_TOKEN(sym_number);
ADVANCE_MAP(
'.', 266,
'0', 260,
'_', 99,
'n', 257,
'B', 95,
'b', 95,
'E', 93,
'e', 93,
'O', 96,
'o', 96,
'X', 104,
'x', 104,
);
if (('1' <= lookahead && lookahead <= '9')) ADVANCE(259);
END_STATE();
case 259:
ACCEPT_TOKEN(sym_number);
if (lookahead == '.') ADVANCE(266);
if (lookahead == '_') ADVANCE(97);
if (lookahead == 'n') ADVANCE(257);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(93);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(259);
END_STATE();
case 260:
ACCEPT_TOKEN(sym_number);
if (lookahead == '_') ADVANCE(99);
if (lookahead == 'n') ADVANCE(257);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
END_STATE();
case 261:
ACCEPT_TOKEN(sym_number);
if (lookahead == '_') ADVANCE(95);
if (lookahead == 'n') ADVANCE(257);
if (lookahead == '0' ||
lookahead == '1') ADVANCE(261);
END_STATE();
case 262:
ACCEPT_TOKEN(sym_number);
if (lookahead == '_') ADVANCE(96);
if (lookahead == 'n') ADVANCE(257);
if (('0' <= lookahead && lookahead <= '7')) ADVANCE(262);
END_STATE();
case 263:
ACCEPT_TOKEN(sym_number);
if (lookahead == '_') ADVANCE(104);
if (lookahead == 'n') ADVANCE(257);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(263);
END_STATE();
case 264:
ACCEPT_TOKEN(sym_number);
if (lookahead == '_') ADVANCE(98);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(93);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(264);
END_STATE();
case 265:
ACCEPT_TOKEN(sym_number);
if (lookahead == '_') ADVANCE(100);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(265);
END_STATE();
case 266:
ACCEPT_TOKEN(sym_number);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(93);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(264);
END_STATE();
case 267:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '-') ADVANCE(153);
if (lookahead == '\\') ADVANCE(82);
if (lookahead == '$' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(267);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(275);
END_STATE();
case 268:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '\\') ADVANCE(82);
if (lookahead == 'a') ADVANCE(272);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(275);
END_STATE();
case 269:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '\\') ADVANCE(82);
if (lookahead == 'c') ADVANCE(274);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(275);
END_STATE();
case 270:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '\\') ADVANCE(82);
if (lookahead == 'i') ADVANCE(269);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(275);
END_STATE();
case 271:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '\\') ADVANCE(82);
if (lookahead == 't') ADVANCE(268);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(275);
END_STATE();
case 272:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '\\') ADVANCE(82);
if (lookahead == 't') ADVANCE(270);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(275);
END_STATE();
case 273:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '\\') ADVANCE(82);
if (lookahead == '{') ADVANCE(252);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(275);
END_STATE();
case 274:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '\\') ADVANCE(82);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(78);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(275);
END_STATE();
case 275:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '\\') ADVANCE(82);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(275);
END_STATE();
case 276:
ACCEPT_TOKEN(sym_private_property_identifier);
if (lookahead == '\\') ADVANCE(81);
if (set_contains(sym_identifier_character_set_2, 15, lookahead)) ADVANCE(276);
END_STATE();
case 277:
ACCEPT_TOKEN(anon_sym_AT);
END_STATE();
case 278:
ACCEPT_TOKEN(aux_sym_method_definition_token1);
if (lookahead == '\n') ADVANCE(278);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(1);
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
'c', 3,
'd', 4,
'e', 5,
'f', 6,
'g', 7,
'i', 8,
'l', 9,
'm', 10,
'n', 11,
'o', 12,
'r', 13,
's', 14,
't', 15,
'u', 16,
'v', 17,
'w', 18,
'y', 19,
);
if (set_contains(extras_character_set_1, 10, lookahead)) SKIP(0);
END_STATE();
case 1:
if (lookahead == 's') ADVANCE(20);
if (lookahead == 'w') ADVANCE(21);
END_STATE();
case 2:
if (lookahead == 'r') ADVANCE(22);
END_STATE();
case 3:
if (lookahead == 'a') ADVANCE(23);
if (lookahead == 'l') ADVANCE(24);
if (lookahead == 'o') ADVANCE(25);
END_STATE();
case 4:
if (lookahead == 'e') ADVANCE(26);
if (lookahead == 'o') ADVANCE(27);
END_STATE();
case 5:
if (lookahead == 'l') ADVANCE(28);
if (lookahead == 'x') ADVANCE(29);
END_STATE();
case 6:
if (lookahead == 'a') ADVANCE(30);
if (lookahead == 'i') ADVANCE(31);
if (lookahead == 'o') ADVANCE(32);
if (lookahead == 'r') ADVANCE(33);
if (lookahead == 'u') ADVANCE(34);
END_STATE();
case 7:
if (lookahead == 'e') ADVANCE(35);
END_STATE();
case 8:
if (lookahead == 'f') ADVANCE(36);
if (lookahead == 'm') ADVANCE(37);
if (lookahead == 'n') ADVANCE(38);
END_STATE();
case 9:
if (lookahead == 'e') ADVANCE(39);
END_STATE();
case 10:
if (lookahead == 'e') ADVANCE(40);
END_STATE();
case 11:
if (lookahead == 'e') ADVANCE(41);
if (lookahead == 'u') ADVANCE(42);
END_STATE();
case 12:
if (lookahead == 'f') ADVANCE(43);
END_STATE();
case 13:
if (lookahead == 'e') ADVANCE(44);
END_STATE();
case 14:
if (lookahead == 'e') ADVANCE(45);
if (lookahead == 't') ADVANCE(46);
if (lookahead == 'u') ADVANCE(47);
if (lookahead == 'w') ADVANCE(48);
END_STATE();
case 15:
if (lookahead == 'a') ADVANCE(49);
if (lookahead == 'h') ADVANCE(50);
if (lookahead == 'r') ADVANCE(51);
if (lookahead == 'y') ADVANCE(52);
END_STATE();
case 16:
if (lookahead == 'n') ADVANCE(53);
END_STATE();
case 17:
if (lookahead == 'a') ADVANCE(54);
if (lookahead == 'o') ADVANCE(55);
END_STATE();
case 18:
if (lookahead == 'h') ADVANCE(56);
if (lookahead == 'i') ADVANCE(57);
END_STATE();
case 19:
if (lookahead == 'i') ADVANCE(58);
END_STATE();
case 20:
ACCEPT_TOKEN(anon_sym_as);
if (lookahead == 'y') ADVANCE(59);
END_STATE();
case 21:
if (lookahead == 'a') ADVANCE(60);
END_STATE();
case 22:
if (lookahead == 'e') ADVANCE(61);
END_STATE();
case 23:
if (lookahead == 's') ADVANCE(62);
if (lookahead == 't') ADVANCE(63);
END_STATE();
case 24:
if (lookahead == 'a') ADVANCE(64);
END_STATE();
case 25:
if (lookahead == 'n') ADVANCE(65);
END_STATE();
case 26:
if (lookahead == 'b') ADVANCE(66);
if (lookahead == 'f') ADVANCE(67);
if (lookahead == 'l') ADVANCE(68);
END_STATE();
case 27:
ACCEPT_TOKEN(anon_sym_do);
END_STATE();
case 28:
if (lookahead == 's') ADVANCE(69);
END_STATE();
case 29:
if (lookahead == 'p') ADVANCE(70);
if (lookahead == 't') ADVANCE(71);
END_STATE();
case 30:
if (lookahead == 'l') ADVANCE(72);
END_STATE();
case 31:
if (lookahead == 'n') ADVANCE(73);
END_STATE();
case 32:
if (lookahead == 'r') ADVANCE(74);
END_STATE();
case 33:
if (lookahead == 'o') ADVANCE(75);
END_STATE();
case 34:
if (lookahead == 'n') ADVANCE(76);
END_STATE();
case 35:
if (lookahead == 't') ADVANCE(77);
END_STATE();
case 36:
ACCEPT_TOKEN(anon_sym_if);
END_STATE();
case 37:
if (lookahead == 'p') ADVANCE(78);
END_STATE();
case 38:
ACCEPT_TOKEN(anon_sym_in);
if (lookahead == 's') ADVANCE(79);
END_STATE();
case 39:
if (lookahead == 't') ADVANCE(80);
END_STATE();
case 40:
if (lookahead == 't') ADVANCE(81);
END_STATE();
case 41:
if (lookahead == 'w') ADVANCE(82);
END_STATE();
case 42:
if (lookahead == 'l') ADVANCE(83);
END_STATE();
case 43:
ACCEPT_TOKEN(anon_sym_of);
END_STATE();
case 44:
if (lookahead == 't') ADVANCE(84);
END_STATE();
case 45:
if (lookahead == 't') ADVANCE(85);
END_STATE();
case 46:
if (lookahead == 'a') ADVANCE(86);
END_STATE();
case 47:
if (lookahead == 'p') ADVANCE(87);
END_STATE();
case 48:
if (lookahead == 'i') ADVANCE(88);
END_STATE();
case 49:
if (lookahead == 'r') ADVANCE(89);
END_STATE();
case 50:
if (lookahead == 'i') ADVANCE(90);
if (lookahead == 'r') ADVANCE(91);
END_STATE();
case 51:
if (lookahead == 'u') ADVANCE(92);
if (lookahead == 'y') ADVANCE(93);
END_STATE();
case 52:
if (lookahead == 'p') ADVANCE(94);
END_STATE();
case 53:
if (lookahead == 'd') ADVANCE(95);
END_STATE();
case 54:
if (lookahead == 'r') ADVANCE(96);
END_STATE();
case 55:
if (lookahead == 'i') ADVANCE(97);
END_STATE();
case 56:
if (lookahead == 'i') ADVANCE(98);
END_STATE();
case 57:
if (lookahead == 't') ADVANCE(99);
END_STATE();
case 58:
if (lookahead == 'e') ADVANCE(100);
END_STATE();
case 59:
if (lookahead == 'n') ADVANCE(101);
END_STATE();
case 60:
if (lookahead == 'i') ADVANCE(102);
END_STATE();
case 61:
if (lookahead == 'a') ADVANCE(103);
END_STATE();
case 62:
if (lookahead == 'e') ADVANCE(104);
END_STATE();
case 63:
if (lookahead == 'c') ADVANCE(105);
END_STATE();
case 64:
if (lookahead == 's') ADVANCE(106);
END_STATE();
case 65:
if (lookahead == 's') ADVANCE(107);
if (lookahead == 't') ADVANCE(108);
END_STATE();
case 66:
if (lookahead == 'u') ADVANCE(109);
END_STATE();
case 67:
if (lookahead == 'a') ADVANCE(110);
END_STATE();
case 68:
if (lookahead == 'e') ADVANCE(111);
END_STATE();
case 69:
if (lookahead == 'e') ADVANCE(112);
END_STATE();
case 70:
if (lookahead == 'o') ADVANCE(113);
END_STATE();
case 71:
if (lookahead == 'e') ADVANCE(114);
END_STATE();
case 72:
if (lookahead == 's') ADVANCE(115);
END_STATE();
case 73:
if (lookahead == 'a') ADVANCE(116);
END_STATE();
case 74:
ACCEPT_TOKEN(anon_sym_for);
END_STATE();
case 75:
if (lookahead == 'm') ADVANCE(117);
END_STATE();
case 76:
if (lookahead == 'c') ADVANCE(118);
END_STATE();
case 77:
ACCEPT_TOKEN(anon_sym_get);
END_STATE();
case 78:
if (lookahead == 'o') ADVANCE(119);
END_STATE();
case 79:
if (lookahead == 't') ADVANCE(120);
END_STATE();
case 80:
ACCEPT_TOKEN(anon_sym_let);
END_STATE();
case 81:
if (lookahead == 'a') ADVANCE(121);
END_STATE();
case 82:
ACCEPT_TOKEN(anon_sym_new);
END_STATE();
case 83:
if (lookahead == 'l') ADVANCE(122);
END_STATE();
case 84:
if (lookahead == 'u') ADVANCE(123);
END_STATE();
case 85:
ACCEPT_TOKEN(anon_sym_set);
END_STATE();
case 86:
if (lookahead == 't') ADVANCE(124);
END_STATE();
case 87:
if (lookahead == 'e') ADVANCE(125);
END_STATE();
case 88:
if (lookahead == 't') ADVANCE(126);
END_STATE();
case 89:
if (lookahead == 'g') ADVANCE(127);
END_STATE();
case 90:
if (lookahead == 's') ADVANCE(128);
END_STATE();
case 91:
if (lookahead == 'o') ADVANCE(129);
END_STATE();
case 92:
if (lookahead == 'e') ADVANCE(130);
END_STATE();
case 93:
ACCEPT_TOKEN(anon_sym_try);
END_STATE();
case 94:
if (lookahead == 'e') ADVANCE(131);
END_STATE();
case 95:
if (lookahead == 'e') ADVANCE(132);
END_STATE();
case 96:
ACCEPT_TOKEN(anon_sym_var);
END_STATE();
case 97:
if (lookahead == 'd') ADVANCE(133);
END_STATE();
case 98:
if (lookahead == 'l') ADVANCE(134);
END_STATE();
case 99:
if (lookahead == 'h') ADVANCE(135);
END_STATE();
case 100:
if (lookahead == 'l') ADVANCE(136);
END_STATE();
case 101:
if (lookahead == 'c') ADVANCE(137);
END_STATE();
case 102:
if (lookahead == 't') ADVANCE(138);
END_STATE();
case 103:
if (lookahead == 'k') ADVANCE(139);
END_STATE();
case 104:
ACCEPT_TOKEN(anon_sym_case);
END_STATE();
case 105:
if (lookahead == 'h') ADVANCE(140);
END_STATE();
case 106:
if (lookahead == 's') ADVANCE(141);
END_STATE();
case 107:
if (lookahead == 't') ADVANCE(142);
END_STATE();
case 108:
if (lookahead == 'i') ADVANCE(143);
END_STATE();
case 109:
if (lookahead == 'g') ADVANCE(144);
END_STATE();
case 110:
if (lookahead == 'u') ADVANCE(145);
END_STATE();
case 111:
if (lookahead == 't') ADVANCE(146);
END_STATE();
case 112:
ACCEPT_TOKEN(anon_sym_else);
END_STATE();
case 113:
if (lookahead == 'r') ADVANCE(147);
END_STATE();
case 114:
if (lookahead == 'n') ADVANCE(148);
END_STATE();
case 115:
if (lookahead == 'e') ADVANCE(149);
END_STATE();
case 116:
if (lookahead == 'l') ADVANCE(150);
END_STATE();
case 117:
ACCEPT_TOKEN(anon_sym_from);
END_STATE();
case 118:
if (lookahead == 't') ADVANCE(151);
END_STATE();
case 119:
if (lookahead == 'r') ADVANCE(152);
END_STATE();
case 120:
if (lookahead == 'a') ADVANCE(153);
END_STATE();
case 121:
ACCEPT_TOKEN(anon_sym_meta);
END_STATE();
case 122:
ACCEPT_TOKEN(sym_null);
END_STATE();
case 123:
if (lookahead == 'r') ADVANCE(154);
END_STATE();
case 124:
if (lookahead == 'i') ADVANCE(155);
END_STATE();
case 125:
if (lookahead == 'r') ADVANCE(156);
END_STATE();
case 126:
if (lookahead == 'c') ADVANCE(157);
END_STATE();
case 127:
if (lookahead == 'e') ADVANCE(158);
END_STATE();
case 128:
ACCEPT_TOKEN(sym_this);
END_STATE();
case 129:
if (lookahead == 'w') ADVANCE(159);
END_STATE();
case 130:
ACCEPT_TOKEN(sym_true);
END_STATE();
case 131:
if (lookahead == 'o') ADVANCE(160);
END_STATE();
case 132:
if (lookahead == 'f') ADVANCE(161);
END_STATE();
case 133:
ACCEPT_TOKEN(anon_sym_void);
END_STATE();
case 134:
if (lookahead == 'e') ADVANCE(162);
END_STATE();
case 135:
ACCEPT_TOKEN(anon_sym_with);
END_STATE();
case 136:
if (lookahead == 'd') ADVANCE(163);
END_STATE();
case 137:
ACCEPT_TOKEN(anon_sym_async);
END_STATE();
case 138:
ACCEPT_TOKEN(anon_sym_await);
END_STATE();
case 139:
ACCEPT_TOKEN(anon_sym_break);
END_STATE();
case 140:
ACCEPT_TOKEN(anon_sym_catch);
END_STATE();
case 141:
ACCEPT_TOKEN(anon_sym_class);
END_STATE();
case 142:
ACCEPT_TOKEN(anon_sym_const);
END_STATE();
case 143:
if (lookahead == 'n') ADVANCE(164);
END_STATE();
case 144:
if (lookahead == 'g') ADVANCE(165);
END_STATE();
case 145:
if (lookahead == 'l') ADVANCE(166);
END_STATE();
case 146:
if (lookahead == 'e') ADVANCE(167);
END_STATE();
case 147:
if (lookahead == 't') ADVANCE(168);
END_STATE();
case 148:
if (lookahead == 'd') ADVANCE(169);
END_STATE();
case 149:
ACCEPT_TOKEN(sym_false);
END_STATE();
case 150:
if (lookahead == 'l') ADVANCE(170);
END_STATE();
case 151:
if (lookahead == 'i') ADVANCE(171);
END_STATE();
case 152:
if (lookahead == 't') ADVANCE(172);
END_STATE();
case 153:
if (lookahead == 'n') ADVANCE(173);
END_STATE();
case 154:
if (lookahead == 'n') ADVANCE(174);
END_STATE();
case 155:
if (lookahead == 'c') ADVANCE(175);
END_STATE();
case 156:
ACCEPT_TOKEN(sym_super);
END_STATE();
case 157:
if (lookahead == 'h') ADVANCE(176);
END_STATE();
case 158:
if (lookahead == 't') ADVANCE(177);
END_STATE();
case 159:
ACCEPT_TOKEN(anon_sym_throw);
END_STATE();
case 160:
if (lookahead == 'f') ADVANCE(178);
END_STATE();
case 161:
if (lookahead == 'i') ADVANCE(179);
END_STATE();
case 162:
ACCEPT_TOKEN(anon_sym_while);
END_STATE();
case 163:
ACCEPT_TOKEN(anon_sym_yield);
END_STATE();
case 164:
if (lookahead == 'u') ADVANCE(180);
END_STATE();
case 165:
if (lookahead == 'e') ADVANCE(181);
END_STATE();
case 166:
if (lookahead == 't') ADVANCE(182);
END_STATE();
case 167:
ACCEPT_TOKEN(anon_sym_delete);
END_STATE();
case 168:
ACCEPT_TOKEN(anon_sym_export);
END_STATE();
case 169:
if (lookahead == 's') ADVANCE(183);
END_STATE();
case 170:
if (lookahead == 'y') ADVANCE(184);
END_STATE();
case 171:
if (lookahead == 'o') ADVANCE(185);
END_STATE();
case 172:
ACCEPT_TOKEN(anon_sym_import);
END_STATE();
case 173:
if (lookahead == 'c') ADVANCE(186);
END_STATE();
case 174:
ACCEPT_TOKEN(anon_sym_return);
END_STATE();
case 175:
ACCEPT_TOKEN(anon_sym_static);
END_STATE();
case 176:
ACCEPT_TOKEN(anon_sym_switch);
END_STATE();
case 177:
ACCEPT_TOKEN(anon_sym_target);
END_STATE();
case 178:
ACCEPT_TOKEN(anon_sym_typeof);
END_STATE();
case 179:
if (lookahead == 'n') ADVANCE(187);
END_STATE();
case 180:
if (lookahead == 'e') ADVANCE(188);
END_STATE();
case 181:
if (lookahead == 'r') ADVANCE(189);
END_STATE();
case 182:
ACCEPT_TOKEN(anon_sym_default);
END_STATE();
case 183:
ACCEPT_TOKEN(anon_sym_extends);
END_STATE();
case 184:
ACCEPT_TOKEN(anon_sym_finally);
END_STATE();
case 185:
if (lookahead == 'n') ADVANCE(190);
END_STATE();
case 186:
if (lookahead == 'e') ADVANCE(191);
END_STATE();
case 187:
if (lookahead == 'e') ADVANCE(192);
END_STATE();
case 188:
ACCEPT_TOKEN(anon_sym_continue);
END_STATE();
case 189:
ACCEPT_TOKEN(anon_sym_debugger);
END_STATE();
case 190:
ACCEPT_TOKEN(anon_sym_function);
END_STATE();
case 191:
if (lookahead == 'o') ADVANCE(193);
END_STATE();
case 192:
if (lookahead == 'd') ADVANCE(194);
END_STATE();
case 193:
if (lookahead == 'f') ADVANCE(195);
END_STATE();
case 194:
ACCEPT_TOKEN(sym_undefined);
END_STATE();
case 195:
ACCEPT_TOKEN(anon_sym_instanceof);
END_STATE();
default:
return false;
}
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
{0,1},{125,2},{4,2},{4,2},{4,2},{4,2},{4,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{124,3},{124,4},
{124,4},{124,3},{124,3},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},
{124,4},{124,4},{124,4},{124,4},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,5},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{5,2},{6,4},{125,2},{6,4},{125,2},{5,2},{125,2},{6,4},{125,2},{125,2},{125,2},{125,2},{5,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{5,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{5,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{6,4},{6,4},
{6,4},{6,4},{6,4},{6,4},{6,4},{6,4},{6,4},{6,4},{6,4},{6,3},{6,3},{125,5},{125,5},{6,4},{6,4},{6,4},{6,3},{6,4},{6,4},
{6,3},{6,4},{6,4},{6,4},{6,4},{125,2},{6,3},{125,2},{125,2},{6,3},{6,3},{6,3},{6,3},{6,4},{125,2},{6,4},{125,5},
{125,5},{125,5},{125,5},{125,2},{125,5},{125,5},{125,2},{6,4},{6,3},{125,2},{125,2},{125,5},{125,5},{125,5},{125,5},
{125,5},{6,4},{125,5},{125,5},{125,5},{6,3},{6,3},{125,5},{125,5},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{6,3},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{6,4},{6,3},{6,3},{6,3},{6,3},{6,3},{6,4},{6,3},{6,4},{6,3},{6,3},{6,4},{6,3},{6,3},{6,3},
{6,3},{6,3},{6,3},{125,2},{6,4},{6,4},{6,4},{125,2},{6,4},{6,4},{6,4},{6,4},{6,4},{6,4},{6,3},{6,4},{6,4},{6,4},
{125,2},{6,4},{6,4},{125,2},{125,2},{6,3},{125,2},{6,3},{6,3},{6,3},{6,3},{6,4},{6,4},{125,2},{125,2},{125,2},{6,4},
{6,4},{6,4},{6,4},{6,3},{6,3},{6,4},{6,3},{6,3},{6,3},{6,3},{6,3},{6,4},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},
{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},{6,3},{124,3},{124,3},{124,4},{124,4},{124,3},{124,4},{124,3},{124,3},
{124,3},{124,3},{124,3},{7,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,4},{124,3},{124,3},
{124,3},{124,3},{124,4},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,4},{124,4},{124,4},{124,3},{124,4},{124,4},
{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},
{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,3},{124,4},{124,4},{124,4},{124,4},{124,4},
{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,3},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},
{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{7,4},{124,4},
{124,3},{124,3},{124,3},{124,4},{124,3},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},
{124,4},{7,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},
{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},
{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},
{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,4},{124,3},{124,4},{124,3},
{124,4},{124,3},{124,3},{124,3},{124,3},{124,4},{124,3},{124,4},{124,4},{124,4},{124,4},{124,4},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,4},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,4},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{7,3},
{4,2},{4,2},{124,4},{4,2},{4,2},{4,2},{4,2},{124,3},{124,4},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},
{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{124,3},{4,2},{124,3},
{124,3},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{125,2},{125,2},{4,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,5},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{4,2},{125,2},{125,2},{125,5},{125,5},{125,5},{125,2},{4,2},{125,5},{125,2},{125,5},
{125,2},{4,2},{125,5},{9,2},{125,5},{125,5},{125,5},{125,5},{125,2},{125,5},{4,2},{4,2},{4,2},{4,2},{4,2},{9,2},{4,2},
{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,2},{4,5},{4,2},
{4,2},{4,2},{4,2},{4,5},{4,2},{4,2},{4,2},{4,2},{4,2},{125,2},{125,2},{125,2},{4,2},{4,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{4,2},{125,2},{4,2},{125,2},{125,2},{125,2},{125,2},{4,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{4,2},{4,2},{4,2},{125,2},{4,2},{125,2},{4,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{6,2},{125,2},{125,2},{6,2},{6,2},{125,2},{125,2},{125,2},{6,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{6,2},{125,2},{124,2},{9,6},{9,6},{31,2},{9,6},{31,2},{9,6},{9,6},{9,6},{31,2},{9,6},{31,2},{9,6},
{31,2},{9,6},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{125,2},{31,2},{31,2},{125,2},{31,2},{31,2},{31,2},
{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},{31,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,5},{125,2},{31,2},{125,2},{125,2},{125,2},{125,2},{125,5},{125,2},{125,2},{125,2},{125,2},
{125,2},{31,2},{16,7},{125,2},{125,2},{125,5},{125,5},{125,5},{125,2},{125,2},{125,5},{16,7},{125,5},{125,2},{125,5},
{31,2},{125,2},{125,5},{16,7},{16,7},{31,2},{125,2},{125,5},{125,5},{125,5},{125,5},{125,5},{125,2},{16,7},{125,2},
{9,6},{125,2},{9,6},{31,2},{125,2},{31,2},{31,2},{125,2},{125,2},{31,2},{31,2},{31,2},{9,6},{9,6},{31,2},{9,6},{9,6},
{125,2},{9,6},{125,2},{9,6},{9,6},{125,2},{9,6},{125,2},{125,2},{125,2},{125,2},{31,2},{31,2},{31,2},{9,6},{125,2},
{125,5},{31,2},{125,2},{125,2},{125,2},{9,6},{31,2},{125,2},{125,2},{125,2},{31,2},{31,2},{9,6},{31,2},{31,2},{31,2},
{31,2},{31,2},{125,2},{9,6},{31,2},{31,2},{9,6},{125,2},{125,5},{31,2},{31,2},{125,5},{9,6},{125,5},{125,2},{31,2},
{9,6},{20,8},{125,2},{125,2},{125,2},{125,2},{10,2},{125,2},{125,2},{125,2},{18,2},{125,2},{125,5},{125,2},{10,2},
{12,8},{125,2},{125,2},{125,2},{18,2},{125,2},{125,2},{125,2},{20,8},{125,5},{20,8},{20,8},{12,8},{20,8},{125,2},
{125,2},{125,2},{125,5},{124,2},{125,2},{125,2},{12,8},{20,8},{125,2},{125,2},{20,8},{125,5},{125,2},{125,5},{125,2},
{12,8},{12,8},{125,2},{12,8},{125,5},{12,8},{20,8},{125,2},{20,8},{125,2},{125,2},{125,5},{125,2},{125,2},{125,2},
{125,2},{125,5},{125,5},{125,2},{10,2},{18,2},{16,7},{12,8},{125,2},{125,5},{12,8},{125,5},{125,5},{124,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,5},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,5},{125,2},{125,2},{5,2},{125,2},{125,2},{125,5},{125,2},{125,2},{125,2},{125,2},{125,5},{5,2},{125,2},{125,2},
{125,2},{125,5},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,5},{125,2},{125,5},{125,2},
{125,5},{125,2},{125,2},{125,2},{125,2},{125,2},{124,2},{125,2},{125,2},{124,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{5,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,5},
{125,5},{125,2},{125,2},{125,2},{125,2},{5,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{5,2},{125,2},{125,2},{125,2},{125,2},{125,5},{125,5},{125,5},{125,2},{125,5},{125,5},{125,2},
{125,2},{125,2},{125,5},{125,5},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{5,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,5},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,5},{125,5},{125,2},{125,2},{125,5},{125,2},{125,5},{125,2},{125,5},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,5},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,5},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,5},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{5,2},{125,2},{125,2},{125,2},{31,2},{125,2},{125,2},{125,5},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,5},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,5},{125,5},{125,2},{125,2},{125,2},{125,2},{125,2},{125,5},{125,2},{125,5},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{5,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{32,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{32,2},{125,2},
{125,2},{125,2},{125,2},{2,9},{32,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{2,9},{125,2},
{125,2},{125,2},{2,9},{125,2},{125,2},{125,2},{125,2},{125,2},{2,9},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{125,2},{32,2},{125,2},{125,2},{125,2},{125,2},
{125,2},{125,2},{125,2},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
{
1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,[43]=1,1,[46]=1,1,[49]=1,1,[53]=1,
1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,[106]=1,3,1,1,1,
[113]=1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,5,1,
},
{
[133]=1626,385,[139]=385,1232,385,[148]=18,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,
385,385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,
412,677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,
[225]=1006,[230]=1623,[239]=18,1166,[0]=7,9,11,13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,
41,43,45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,
79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=12,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1661,[183]=1281,677,1661,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,
412,677,412,677,677,615,672,481,481,672,1023,672,[212]=1661,1333,672,672,672,672,1435,743,677,[222]=677,677,
[225]=1006,[230]=1623,[233]=1281,1333,1333,1281,1290,1290,12,903,[245]=1334,1312,[1]=95,[3]=97,99,[7]=15,101,103,17,
[12]=19,21,105,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,51,53,[38]=55,[40]=107,[43]=59,[49]=61,63,
[53]=65,[55]=109,69,[59]=71,[75]=111,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=113,115,[117]=87,87,87,
87,87,89,91,117,119,121,121,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=14,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1661,[183]=1281,677,1661,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,
412,677,412,677,677,615,672,481,481,672,1023,672,[212]=1661,1289,672,672,672,672,1435,743,677,[222]=677,677,
[225]=1006,[230]=1623,[233]=1281,1289,1289,1281,1290,1290,14,903,[245]=1309,1312,[1]=123,[3]=125,99,[7]=15,101,127,17,
[12]=19,21,129,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,51,53,[38]=55,[40]=107,[43]=59,[49]=61,63,
[53]=65,[55]=131,69,[59]=71,[75]=111,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=113,115,[117]=87,87,87,
87,87,89,91,133,119,135,135,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=14,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1661,[183]=1281,677,1661,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,
412,677,412,677,677,615,672,481,481,672,1023,672,[212]=1661,1289,672,672,672,672,1435,743,677,[222]=677,677,
[225]=1006,[230]=1623,[233]=1281,1289,1289,1281,1290,1290,14,903,[245]=1309,1312,[1]=123,[3]=125,99,[7]=15,101,137,17,
[12]=19,21,129,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,51,53,[38]=55,[40]=107,[43]=59,[49]=61,63,
[53]=65,[55]=131,69,[59]=71,[75]=111,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=113,115,[117]=87,87,87,
87,87,89,91,133,119,135,135,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=16,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1661,[183]=1281,677,1661,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,
412,677,412,677,677,615,672,481,481,672,1023,672,[212]=1661,1289,672,672,672,672,1435,743,677,[222]=677,677,
[225]=1006,[230]=1623,[233]=1281,1289,1289,1281,1290,1290,16,903,[245]=1309,1312,[1]=123,[3]=125,99,[7]=15,101,139,17,
[12]=19,21,129,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,51,53,[38]=55,[40]=107,[43]=59,[49]=61,63,
[53]=65,[55]=131,69,[59]=71,[75]=111,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=113,115,[117]=87,87,87,
87,87,89,91,133,119,135,135,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=12,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1661,[183]=1281,677,1661,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,
412,677,412,677,677,615,672,481,481,672,1023,672,[212]=1661,1333,672,672,672,672,1435,743,677,[222]=677,677,
[225]=1006,[230]=1623,[233]=1281,1333,1333,1281,1290,1290,12,903,[245]=1334,1312,[1]=141,[3]=143,99,[7]=15,101,103,17,
[12]=19,21,145,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,51,53,[38]=55,[40]=107,[43]=59,[49]=61,63,
[53]=65,[55]=147,69,[59]=71,[75]=111,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=113,115,[117]=87,87,87,
87,87,89,91,149,119,151,151,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=7,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=7,1166,[0]=153,155,[3]=158,[5]=161,[7]=163,[9]=153,166,[12]=169,172,175,178,[17]=181,184,187,190,193,
[23]=196,[26]=199,202,205,208,211,214,217,220,[35]=161,[38]=223,[40]=226,[43]=229,[49]=232,235,[53]=238,[55]=241,244,
[59]=247,[84]=250,250,253,[97]=256,256,250,250,250,259,259,[107]=5,262,[113]=265,268,[117]=271,271,271,271,271,274,
277,280,[126]=280,280,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=11,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=11,1166,[1]=9,[3]=13,[5]=283,[7]=15,[9]=285,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,
41,43,45,47,49,51,53,[35]=283,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,
73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=7,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=7,1166,[1]=9,[3]=13,[5]=287,[7]=15,[9]=289,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,
41,43,45,47,49,51,53,[35]=287,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,
73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=9,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=9,1166,[1]=9,[3]=13,[5]=291,[7]=15,[9]=293,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,
41,43,45,47,49,51,53,[35]=291,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,
73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=7,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=7,1166,[1]=9,[3]=13,[5]=295,[7]=15,[9]=297,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,
41,43,45,47,49,51,53,[35]=295,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,
73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=7,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=7,1166,[1]=9,[3]=13,[7]=15,[9]=299,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=20,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=20,1166,[0]=301,9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=7,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=7,1166,[1]=9,[3]=13,[7]=15,[9]=303,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=14,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=14,1166,[1]=9,[3]=13,[7]=15,[9]=305,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=7,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=7,1166,[1]=9,[3]=13,[7]=15,[9]=307,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=16,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=16,1166,[1]=9,[3]=13,[7]=15,[9]=309,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=7,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=7,1166,[0]=301,9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=12,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=12,1166,[1]=9,[3]=13,[7]=15,[9]=311,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=7,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=7,1166,[0]=313,9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=7,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=7,1166,[1]=9,[3]=13,[7]=15,[9]=315,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=21,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=21,1166,[1]=9,[3]=13,[7]=15,[9]=317,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=24,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=24,1166,[1]=9,[3]=13,[7]=15,[9]=319,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=7,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[239]=7,1166,[1]=9,[3]=13,[7]=15,[9]=321,17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,
47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,
[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=384,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=377,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=416,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=361,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=422,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=414,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=414,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=1323,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=416,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=361,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=384,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=420,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=374,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=422,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=362,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=374,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=363,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=366,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=370,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=372,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=377,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=362,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=1653,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=425,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=363,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=345,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=366,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=420,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=370,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=372,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1166,[1]=9,[3]=13,[7]=15,[10]=17,[12]=19,21,23,25,[17]=27,29,31,33,35,[23]=37,[26]=39,41,43,45,47,49,
51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=65,[55]=67,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,
81,[113]=83,85,[117]=87,87,87,87,87,89,91,93,[126]=93,93,[131]=5,
},
{
[134]=385,[139]=385,1232,385,[148]=425,385,412,412,[153]=385,[155]=385,385,385,385,[160]=385,385,385,385,385,385,385,
385,385,385,385,[176]=481,745,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,[198]=677,412,
677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1435,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1142,[1]=323,[3]=325,[7]=327,[10]=17,[12]=329,21,331,25,[17]=333,29,335,33,35,[23]=37,[26]=337,41,43,
45,47,49,51,53,[38]=55,[40]=57,[43]=59,[49]=61,63,[53]=339,[55]=341,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,
79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,345,[126]=345,345,[131]=5,
},
{
[140]=1272,[176]=443,581,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,351,[7]=353,355,355,357,[14]=349,[20]=359,355,355,361,363,[34]=355,[38]=365,
[40]=367,355,[43]=369,363,[46]=363,[49]=371,373,[53]=375,[55]=377,379,[58]=355,381,[76]=355,355,363,355,355,363,355,
363,383,383,385,355,355,355,363,355,363,355,355,355,363,383,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[130]=355,5,
},
{
[140]=1232,[176]=481,732,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,405,[7]=407,355,355,409,[14]=403,[20]=33,355,[23]=37,363,[38]=55,[40]=57,
[43]=411,363,[46]=363,[49]=61,63,[53]=413,[55]=415,417,[58]=355,71,[76]=355,355,363,355,355,363,355,363,73,73,75,355,
355,355,363,355,363,355,355,355,363,73,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,91,403,
[126]=403,403,355,[130]=355,5,
},
{
[140]=1232,[176]=487,727,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,423,[7]=407,355,[10]=409,[14]=421,[20]=33,355,[23]=425,363,363,[38]=427,[40]=57,
[43]=411,363,[46]=363,[49]=61,63,[53]=413,[55]=429,417,[58]=355,431,[76]=355,355,363,355,355,363,355,363,433,433,435,
355,355,355,363,355,363,355,355,355,363,433,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,87,87,87,443,
91,421,[126]=421,421,355,[130]=355,5,
},
{
[140]=1272,[176]=430,796,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,449,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,363,[34]=355,[38]=455,[40]=457,
[43]=369,363,[46]=363,[49]=371,373,[53]=375,[55]=459,379,[58]=355,461,[76]=355,355,363,355,355,363,355,363,463,463,
385,355,355,355,363,355,363,355,355,355,363,463,465,463,463,463,467,467,[107]=5,391,[113]=393,469,[117]=397,397,397,
397,397,471,91,447,[126]=447,447,[130]=355,5,
},
{
[140]=1272,[176]=502,856,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,477,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,363,363,[38]=481,[40]=457,
[43]=369,363,[46]=363,[49]=371,373,[53]=375,[55]=483,379,[58]=355,485,[76]=355,355,363,355,355,363,355,363,487,487,
489,355,355,355,363,355,363,355,355,355,363,487,491,487,487,487,493,493,[107]=5,391,[113]=393,495,[117]=397,397,397,
397,397,497,91,475,[126]=475,475,[130]=355,5,
},
{
499,501,[3]=501,501,501,[7]=499,499,499,501,[12]=501,501,501,501,501,501,501,501,499,499,[23]=501,501,501,501,501,501,
501,501,501,501,501,[35]=501,[38]=501,[40]=499,[43]=501,501,[46]=501,[49]=499,499,[53]=501,[55]=501,501,[58]=499,501,
[76]=499,499,501,499,499,501,499,501,501,501,501,499,499,499,501,499,501,499,499,499,501,501,499,501,501,501,499,499,
[107]=5,499,[113]=499,499,[117]=501,501,501,501,501,501,499,501,[126]=501,501,499,[130]=499,5,
},
{
503,505,[3]=505,507,505,[7]=503,509,503,505,[12]=505,505,505,505,505,505,505,505,503,503,[23]=505,507,[26]=505,505,
505,505,505,505,505,505,[35]=505,[38]=505,511,503,[43]=505,507,[46]=507,[49]=503,503,[53]=505,[55]=505,505,[58]=509,
505,[76]=509,509,507,509,509,507,509,507,505,505,505,509,509,509,507,509,507,509,509,509,507,505,503,505,505,505,503,
503,[107]=5,503,[113]=503,503,[117]=505,505,505,505,505,505,503,505,[126]=505,505,513,[130]=509,5,
},
{
499,501,[3]=501,501,501,[7]=499,499,499,501,[12]=501,501,501,501,501,501,501,501,499,499,[23]=501,501,501,501,501,501,
501,501,501,501,501,[35]=501,[38]=501,[40]=499,[43]=501,501,[46]=501,[49]=499,499,[53]=501,[55]=501,501,[58]=499,501,
[76]=499,499,501,499,499,501,499,501,501,501,501,499,499,499,501,499,501,499,499,499,501,501,499,501,501,501,499,499,
[107]=5,499,[113]=499,499,[117]=501,501,501,501,501,501,499,501,[126]=501,501,515,[130]=499,5,
},
{
503,505,[3]=505,505,505,[7]=503,503,503,505,[12]=505,505,505,505,505,505,505,505,503,503,[23]=505,505,505,505,505,505,
505,505,505,505,505,[35]=505,[38]=505,[40]=503,[43]=505,505,[46]=505,[49]=503,503,[53]=505,[55]=505,505,[58]=503,505,
[76]=503,503,505,503,503,505,503,505,505,505,505,503,503,503,505,503,505,503,503,503,505,505,503,505,505,505,503,503,
[107]=5,503,[113]=503,503,[117]=505,505,505,505,505,505,503,505,[126]=505,505,517,[130]=503,5,
},
{
519,521,[3]=521,521,521,[7]=519,519,519,521,[12]=521,521,521,521,521,521,521,521,519,519,[23]=521,521,521,521,521,521,
521,521,521,521,521,[35]=521,[38]=521,[40]=519,[43]=521,521,[46]=521,[49]=519,519,[53]=521,[55]=521,521,[58]=519,521,
[76]=519,519,521,519,519,521,519,521,521,521,521,519,519,519,521,519,521,519,519,519,521,521,519,521,521,521,519,519,
[107]=5,519,[113]=519,519,[117]=521,521,521,521,521,521,519,521,[126]=521,521,519,[130]=519,5,
},
{
523,525,[3]=525,525,525,[7]=523,523,523,525,[12]=525,525,525,525,525,525,525,525,523,523,[23]=525,525,525,525,525,525,
525,525,525,525,525,[35]=525,[38]=525,[40]=523,[43]=525,525,[46]=525,[49]=523,523,[53]=525,[55]=525,525,[58]=523,525,
[76]=523,523,525,523,523,525,523,525,525,525,525,523,523,523,525,523,525,523,523,523,525,525,523,525,525,525,523,523,
[107]=5,523,[113]=523,523,[117]=525,525,525,525,525,525,523,525,[126]=525,525,523,[130]=523,5,
},
{
527,529,[3]=529,529,529,[7]=527,527,527,529,[12]=529,529,529,529,529,529,529,529,527,527,[23]=529,529,529,529,529,529,
529,529,529,529,529,[35]=529,[38]=529,[40]=527,[43]=529,529,[46]=529,[49]=527,527,[53]=529,[55]=529,529,[58]=527,529,
[76]=527,527,529,527,527,529,527,529,529,529,529,527,527,527,529,527,529,527,527,527,529,529,527,529,529,529,527,527,
[107]=5,527,[113]=527,527,[117]=529,529,529,529,529,529,527,529,[126]=529,529,527,[130]=527,5,
},
{
531,533,[3]=533,535,533,[7]=531,537,531,533,[12]=533,533,533,533,533,533,533,533,531,531,[23]=533,535,[26]=533,533,
533,533,533,533,533,533,[35]=533,[38]=533,[40]=531,[43]=533,535,[46]=535,[49]=531,531,[53]=533,[55]=533,533,[58]=537,
533,[76]=537,537,535,537,537,535,537,535,533,533,533,537,537,537,535,537,535,537,537,537,535,533,531,533,533,533,531,
531,[107]=5,531,[113]=531,531,[117]=533,533,533,533,533,533,531,533,[126]=533,533,539,[130]=537,5,
},
{
541,543,[3]=543,545,543,[7]=541,547,541,543,[12]=543,543,543,543,543,543,543,543,541,541,[23]=543,545,[26]=543,543,
543,543,543,543,543,543,[35]=543,[38]=543,[40]=541,[43]=543,545,[46]=545,[49]=541,541,[53]=543,[55]=543,543,[58]=547,
543,[76]=547,547,545,547,547,545,547,545,543,543,543,547,547,547,545,547,545,547,547,547,545,543,541,543,543,543,541,
541,[107]=5,541,[113]=541,541,[117]=543,543,543,543,543,543,541,543,[126]=543,543,549,[130]=547,5,
},
{
551,553,[3]=553,555,553,[7]=551,557,551,553,[12]=553,553,553,553,553,553,553,553,551,551,[23]=553,555,[26]=553,553,
553,553,553,553,553,553,[35]=553,[38]=553,[40]=551,[43]=553,555,[46]=555,[49]=551,551,[53]=553,[55]=553,553,[58]=557,
553,[76]=557,557,555,557,557,555,557,555,553,553,553,557,557,557,555,557,555,557,557,557,555,553,551,553,553,553,551,
551,[107]=5,551,[113]=551,551,[117]=553,553,553,553,553,553,551,553,[126]=553,553,559,[130]=557,5,
},
{
561,563,[3]=563,565,563,[7]=561,567,561,563,[12]=563,563,563,563,563,563,563,563,561,561,[23]=563,565,[26]=563,563,
563,563,563,563,563,563,[35]=563,[38]=563,[40]=561,[43]=563,565,[46]=565,[49]=561,561,[53]=563,[55]=563,563,[58]=567,
563,[76]=567,567,565,567,567,565,567,565,563,563,563,567,567,567,565,567,565,567,567,567,565,563,561,563,563,563,561,
561,[107]=5,561,[113]=561,561,[117]=563,563,563,563,563,563,561,563,[126]=563,563,569,[130]=567,5,
},
{
571,573,[3]=573,575,573,[7]=571,577,571,573,[12]=573,573,573,573,573,573,573,573,571,571,[23]=573,575,[26]=573,573,
573,573,573,573,573,573,[35]=573,[38]=573,[40]=571,[43]=573,575,[46]=575,[49]=571,571,[53]=573,[55]=573,573,[58]=577,
573,[76]=577,577,575,577,577,575,577,575,573,573,573,577,577,577,575,577,575,577,577,577,575,573,571,573,573,573,571,
571,[107]=5,571,[113]=571,571,[117]=573,573,573,573,573,573,571,573,[126]=573,573,579,[130]=577,5,
},
{
581,583,[3]=583,585,583,[7]=581,587,581,583,[12]=583,583,583,583,583,583,583,583,581,581,[23]=583,585,[26]=583,583,
583,583,583,583,583,583,[35]=583,[38]=583,[40]=581,[43]=583,585,[46]=585,[49]=581,581,[53]=583,[55]=583,583,[58]=587,
583,[76]=587,587,585,587,587,585,587,585,583,583,583,587,587,587,585,587,585,587,587,587,585,583,581,583,583,583,581,
581,[107]=5,581,[113]=581,581,[117]=583,583,583,583,583,583,581,583,[126]=583,583,589,[130]=587,5,
},
{
591,593,[3]=593,595,593,[7]=591,597,591,593,[12]=593,593,593,593,593,593,593,593,591,591,[23]=593,595,[26]=593,593,
593,593,593,593,593,593,[35]=593,[38]=593,[40]=591,[43]=593,595,[46]=595,[49]=591,591,[53]=593,[55]=593,593,[58]=597,
593,[76]=597,597,595,597,597,595,597,595,593,593,593,597,597,597,595,597,595,597,597,597,595,593,591,593,593,593,591,
591,[107]=5,591,[113]=591,591,[117]=593,593,593,593,593,593,591,593,[126]=593,593,599,[130]=597,5,
},
{
601,603,[3]=603,605,603,[7]=601,607,601,603,[12]=603,603,603,603,603,603,603,603,601,601,[23]=603,605,[26]=603,603,
603,603,603,603,603,603,[35]=603,[38]=603,[40]=601,[43]=603,605,[46]=605,[49]=601,601,[53]=603,[55]=603,603,[58]=607,
603,[76]=607,607,605,607,607,605,607,605,603,603,603,607,607,607,605,607,605,607,607,607,605,603,601,603,603,603,601,
601,[107]=5,601,[113]=601,601,[117]=603,603,603,603,603,603,601,603,[126]=603,603,609,[130]=607,5,
},
{
[140]=1272,[176]=443,767,509,524,523,1135,1369,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,483,483,524,1019,524,[212]=1135,1344,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1207,1138,[240]=1253,[247]=1345,1341,[1]=611,[3]=613,[7]=451,615,[10]=357,[14]=613,[20]=359,[23]=361,
[38]=365,[40]=457,617,[43]=619,[49]=371,373,[53]=375,[55]=621,379,[59]=381,[75]=111,[84]=383,383,385,[97]=387,387,383,
383,383,389,389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,623,91,613,[126]=613,613,[131]=5,
},
{
[140]=1272,[176]=443,750,509,524,523,1135,1369,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,483,483,524,1019,524,[212]=1135,1326,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1207,1138,[240]=1253,[247]=1328,1341,[1]=611,[3]=613,[7]=451,615,[10]=357,[14]=613,[20]=359,[23]=361,
[38]=365,[40]=457,625,[43]=619,[49]=371,373,[53]=375,[55]=621,379,[59]=381,[75]=111,[84]=383,383,385,[97]=387,387,383,
383,383,389,389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,623,91,613,[126]=613,613,[131]=5,
},
{
[140]=1272,[176]=443,767,509,524,523,1135,1369,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,483,483,524,1019,524,[212]=1135,1344,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1207,1138,[240]=1253,[247]=1345,1341,[1]=611,[3]=613,[7]=451,615,[10]=357,[14]=613,[20]=359,[23]=361,
[38]=365,[40]=457,627,[43]=619,[49]=371,373,[53]=375,[55]=621,379,[59]=381,[75]=111,[84]=383,383,385,[97]=387,387,383,
383,383,389,389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,623,91,613,[126]=613,613,[131]=5,
},
{
[140]=1272,[176]=443,812,509,524,523,1135,1369,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,483,483,524,1019,524,[212]=1135,1326,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1207,1138,[240]=1253,[247]=1328,1341,[1]=611,[3]=613,[7]=451,615,[10]=357,[14]=613,[20]=359,[23]=361,
[38]=365,[40]=457,625,[43]=619,[49]=371,373,[53]=375,[55]=621,379,[59]=381,[75]=111,[84]=383,383,385,[97]=387,387,383,
383,383,389,389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,623,91,613,[126]=613,613,[131]=5,
},
{
[140]=1272,[176]=443,767,509,524,523,1135,1369,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,483,483,524,1019,524,[212]=1135,1344,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1207,1138,[240]=1253,[247]=1345,1341,[1]=611,[3]=613,[7]=451,615,[10]=357,[14]=613,[20]=359,[23]=361,
[38]=365,[40]=457,629,[43]=619,[49]=371,373,[53]=375,[55]=621,379,[59]=381,[75]=111,[84]=383,383,385,[97]=387,387,383,
383,383,389,389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,623,91,613,[126]=613,613,[131]=5,
},
{
[140]=1272,[176]=443,767,509,524,523,1135,1369,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,483,483,524,1019,524,[212]=1135,1344,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1207,1138,[240]=1253,[247]=1345,1341,[1]=611,[3]=613,[7]=451,615,[10]=357,[14]=613,[20]=359,[23]=361,
[38]=365,[40]=457,631,[43]=619,[49]=371,373,[53]=375,[55]=621,379,[59]=381,[75]=111,[84]=383,383,385,[97]=387,387,383,
383,383,389,389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,623,91,613,[126]=613,613,[131]=5,
},
{
[140]=1272,[176]=443,767,509,524,523,1135,1369,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,483,483,524,1019,524,[212]=1135,1344,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1207,1138,[240]=1253,[247]=1345,1341,[1]=611,[3]=613,[7]=451,615,[10]=357,[14]=613,[20]=359,[23]=361,
[38]=365,[40]=457,633,[43]=619,[49]=371,373,[53]=375,[55]=621,379,[59]=381,[75]=111,[84]=383,383,385,[97]=387,387,383,
383,383,389,389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,623,91,613,[126]=613,613,[131]=5,
},
{
[139]=391,1232,[150]=412,412,[176]=481,831,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,
[198]=677,412,677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,
677,[225]=1006,[230]=1623,[240]=1237,[1]=401,[3]=403,[7]=407,[10]=409,[13]=21,635,25,[20]=33,[23]=37,[38]=55,[40]=57,
[43]=59,[49]=61,63,[53]=65,[55]=637,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,
[117]=87,87,87,87,87,89,91,403,[126]=403,403,[131]=5,
},
{
[139]=401,1232,[150]=412,412,[176]=481,825,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,
[198]=677,412,677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,
677,[225]=1006,[230]=1623,[240]=1273,[1]=401,[3]=403,[7]=407,[10]=409,[13]=21,635,25,[20]=33,[23]=37,[38]=55,[40]=57,
[43]=59,[49]=61,63,[53]=339,[55]=639,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,
[117]=87,87,87,87,87,89,91,403,[126]=403,403,[131]=5,
},
{
[139]=401,1232,[150]=412,412,[176]=481,825,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,
[198]=677,412,677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,
677,[225]=1006,[230]=1623,[240]=1237,[1]=401,[3]=403,[7]=407,[10]=409,[13]=21,635,25,[20]=33,[23]=37,[38]=55,[40]=57,
[43]=59,[49]=61,63,[53]=65,[55]=637,69,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,
[117]=87,87,87,87,87,89,91,403,[126]=403,403,[131]=5,
},
{
[139]=391,1232,[150]=412,412,[176]=481,831,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,412,
[198]=677,412,677,412,677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,
677,[225]=1006,[230]=1623,[240]=1273,[1]=401,[3]=403,[7]=407,[10]=409,[13]=21,635,25,[20]=33,[23]=37,[38]=55,[40]=57,
[43]=59,[49]=61,63,[53]=339,[55]=639,343,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,
[117]=87,87,87,87,87,89,91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[150]=110,110,[169]=110,[176]=489,766,509,524,523,1342,[184]=523,1342,524,[188]=1037,[192]=524,[195]=523,
[198]=523,[200]=523,[202]=523,523,512,524,489,489,524,1019,524,[212]=1342,[214]=524,524,524,524,1717,523,523,
[222]=523,523,[225]=1006,[230]=1666,[240]=1253,[1]=641,[3]=643,[7]=645,[10]=357,[13]=647,649,651,[20]=359,35,[23]=361,
[38]=365,[40]=653,[43]=619,[49]=371,373,[53]=375,[55]=655,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,
389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,657,91,643,[126]=643,643,[131]=5,
},
{
[140]=1272,[150]=111,111,[169]=111,[176]=489,817,509,524,523,1342,[184]=523,1342,524,[188]=1037,[192]=524,[195]=523,
[198]=523,[200]=523,[202]=523,523,512,524,489,489,524,1019,524,[212]=1342,[214]=524,524,524,524,1719,523,523,
[222]=523,523,[225]=1006,[230]=1666,[240]=1253,[1]=641,[3]=643,[7]=645,[10]=357,[13]=647,649,651,[20]=359,35,[23]=361,
[38]=365,[40]=653,[43]=619,[49]=371,373,[53]=375,[55]=655,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,
389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,657,91,643,[126]=643,643,[131]=5,
},
{
[140]=1272,[176]=430,867,509,524,523,1175,1369,[184]=523,1175,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,486,486,524,1015,524,[212]=1175,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[232]=1207,1138,[240]=1253,[248]=1341,[1]=659,[3]=661,[7]=663,665,[10]=357,[14]=661,[20]=359,[23]=453,
[38]=455,[40]=667,669,[43]=619,[49]=371,373,[53]=375,[55]=671,379,[59]=461,[75]=673,[84]=463,463,385,[97]=465,465,463,
463,463,467,467,[107]=5,391,[113]=393,469,[117]=397,397,397,397,397,675,91,661,[126]=661,661,[131]=5,
},
{
[140]=1272,[176]=443,779,509,524,523,1135,1429,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,483,483,524,1019,524,[212]=1135,1279,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1280,1138,[240]=1253,[1]=611,[3]=613,[7]=451,677,[10]=357,[14]=613,[20]=359,[23]=361,[38]=365,
[40]=457,677,[43]=619,[49]=371,373,[53]=375,[55]=621,379,[59]=381,[75]=111,[84]=383,383,385,[97]=387,387,383,383,383,
389,389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,623,91,613,[126]=613,613,[131]=5,
},
{
[140]=1272,[176]=443,865,509,524,523,1135,1369,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,498,498,524,1019,524,[212]=1135,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1207,1138,[240]=1253,[248]=1341,[1]=680,[3]=682,[7]=684,665,[10]=357,[14]=682,[20]=359,[23]=361,
[38]=365,[40]=686,669,[43]=619,[49]=371,373,[53]=375,[55]=688,379,[59]=381,[75]=673,[84]=383,383,385,[97]=387,387,383,
383,383,389,389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,690,91,682,[126]=682,682,[131]=5,
},
{
[140]=1272,[176]=430,867,509,524,523,1175,1343,[184]=523,1175,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,486,486,524,1015,524,[212]=1175,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[232]=1203,1138,[240]=1253,[248]=1346,[1]=659,[3]=661,[7]=663,665,[10]=357,[14]=661,[20]=359,[23]=453,
[38]=455,[40]=667,692,[43]=619,[49]=371,373,[53]=375,[55]=671,379,[59]=461,[75]=673,[84]=463,463,385,[97]=465,465,463,
463,463,467,467,[107]=5,391,[113]=393,469,[117]=397,397,397,397,397,675,91,661,[126]=661,661,[131]=5,
},
{
[140]=1272,[176]=443,776,509,524,523,1135,1277,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,483,483,524,1019,524,[212]=1135,[214]=524,524,524,524,1617,523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1243,1138,[240]=1253,[1]=611,[3]=613,[7]=451,[10]=357,[14]=613,[20]=359,[22]=694,361,[38]=365,
[40]=457,[43]=619,[49]=371,373,[53]=375,[55]=621,379,[59]=381,[75]=673,[84]=383,383,385,[97]=387,387,383,383,383,389,
389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,623,91,613,[126]=613,613,[131]=5,
},
{
[140]=1272,[176]=443,753,509,524,523,1135,1277,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,483,483,524,1019,524,[212]=1135,[214]=524,524,524,524,1670,523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1243,1138,[240]=1253,[1]=611,[3]=613,[7]=451,[10]=357,[14]=613,[20]=359,[22]=694,361,[38]=365,
[40]=457,[43]=619,[49]=371,373,[53]=375,[55]=621,379,[59]=381,[75]=673,[84]=383,383,385,[97]=387,387,383,383,383,389,
389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,623,91,613,[126]=613,613,[131]=5,
},
{
[140]=1272,[176]=430,867,509,524,523,1175,1429,[184]=523,1175,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,486,486,524,1015,524,[212]=1175,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[232]=1280,1138,[240]=1253,[1]=659,[3]=661,[7]=663,696,[10]=357,[14]=661,[20]=359,[23]=453,[38]=455,
[40]=667,696,[43]=619,[49]=371,373,[53]=375,[55]=671,379,[59]=461,[75]=673,[84]=463,463,385,[97]=465,465,463,463,463,
467,467,[107]=5,391,[113]=393,469,[117]=397,397,397,397,397,675,91,661,[126]=661,661,[131]=5,
},
{
[140]=1272,[176]=443,754,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,1319,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[247]=1320,[1]=347,[3]=349,[7]=353,698,[10]=357,[14]=349,[20]=359,[22]=700,361,[38]=365,
[40]=367,[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[75]=702,[84]=383,383,385,[97]=387,387,383,383,383,389,
389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=430,867,509,524,523,1175,1277,[184]=523,1175,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,486,486,524,1015,524,[212]=1175,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[232]=1243,1138,[240]=1253,[1]=659,[3]=661,[7]=663,[10]=357,[14]=661,[20]=359,[22]=694,453,[38]=455,
[40]=667,[43]=619,[49]=371,373,[53]=375,[55]=671,379,[59]=461,[75]=673,[84]=463,463,385,[97]=465,465,463,463,463,467,
467,[107]=5,391,[113]=393,469,[117]=397,397,397,397,397,675,91,661,[126]=661,661,[131]=5,
},
{
[140]=1272,[176]=430,867,509,524,523,1175,1381,[184]=523,1175,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,486,486,524,1015,524,[212]=1175,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[232]=1298,1138,[240]=1253,[1]=659,[3]=661,[7]=663,[10]=357,[14]=661,[20]=359,[22]=704,453,[38]=455,
[40]=667,[43]=619,[49]=371,373,[53]=375,[55]=671,379,[59]=461,[75]=673,[84]=463,463,385,[97]=465,465,463,463,463,467,
467,[107]=5,391,[113]=393,469,[117]=397,397,397,397,397,675,91,661,[126]=661,661,[131]=5,
},
{
[140]=1272,[176]=443,769,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,1362,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[247]=1364,[1]=347,[3]=349,[7]=353,698,[10]=357,[14]=349,[20]=359,[22]=706,361,[38]=365,
[40]=367,[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[75]=702,[84]=383,383,385,[97]=387,387,383,383,383,389,
389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=430,867,509,524,523,1175,1381,[184]=523,1175,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,486,486,524,1015,524,[212]=1175,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[232]=1298,1138,[240]=1253,[1]=659,[3]=661,[7]=663,[10]=357,[14]=661,[20]=359,[22]=708,453,[38]=455,
[40]=667,[43]=619,[49]=371,373,[53]=375,[55]=671,379,[59]=461,[75]=673,[84]=463,463,385,[97]=465,465,463,463,463,467,
467,[107]=5,391,[113]=393,469,[117]=397,397,397,397,397,675,91,661,[126]=661,661,[131]=5,
},
{
[140]=1272,[176]=443,755,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,1303,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[247]=1304,[1]=347,[3]=349,[7]=353,698,[10]=357,[14]=349,[20]=359,[22]=710,361,[38]=365,
[40]=367,[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[75]=702,[84]=383,383,385,[97]=387,387,383,383,383,389,
389,[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,779,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,1279,524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,712,[10]=357,[14]=349,[20]=359,[22]=712,361,[38]=365,[40]=367,712,
[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[75]=702,[84]=383,383,385,[97]=387,387,383,383,383,389,389,
[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,821,509,524,523,1135,1454,[184]=523,1135,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,483,483,524,1019,524,[212]=1135,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[232]=1282,1138,[240]=1253,[1]=611,[3]=613,[7]=451,[10]=357,[14]=613,[20]=359,[23]=361,[38]=365,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=621,379,[59]=381,[75]=673,[84]=383,383,385,[97]=387,387,383,383,383,389,389,
[107]=5,391,[113]=393,395,[117]=397,397,397,397,397,623,91,613,[126]=613,613,[131]=5,
},
{
[140]=1272,[176]=443,771,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,1675,524,524,524,524,1675,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[9]=714,357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,
[49]=371,373,[53]=375,[55]=377,379,[59]=381,[75]=702,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,797,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,1690,524,524,524,524,1690,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[9]=716,357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,
[49]=371,373,[53]=375,[55]=377,379,[59]=381,[75]=702,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=430,867,509,524,523,1175,1454,[184]=523,1175,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,486,486,524,1015,524,[212]=1175,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[232]=1282,1138,[240]=1253,[1]=659,[3]=661,[7]=663,[10]=357,[14]=661,[20]=359,[23]=453,[38]=455,[40]=667,
[43]=619,[49]=371,373,[53]=375,[55]=671,379,[59]=461,[75]=673,[84]=463,463,385,[97]=465,465,463,463,463,467,467,
[107]=5,391,[113]=393,469,[117]=397,397,397,397,397,675,91,661,[126]=661,661,[131]=5,
},
{
[140]=1272,[176]=430,867,509,524,523,1175,1381,[184]=523,1175,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,486,486,524,1015,524,[212]=1175,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[232]=1298,1138,[240]=1253,[1]=659,[3]=661,[7]=663,[10]=357,[14]=661,[20]=359,[23]=453,[38]=455,[40]=667,
[43]=619,[49]=371,373,[53]=375,[55]=671,379,[59]=461,[75]=673,[84]=463,463,385,[97]=465,465,463,463,463,467,467,
[107]=5,391,[113]=393,469,[117]=397,397,397,397,397,675,91,661,[126]=661,661,[131]=5,
},
{
[140]=1272,[169]=121,[176]=443,783,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1621,523,523,[222]=523,523,
[225]=1006,[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,35,[23]=361,[38]=365,[40]=367,
[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[176]=481,746,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1568,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,718,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,
63,[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,
89,91,403,[126]=403,403,718,[131]=5,
},
{
[140]=1272,[169]=113,[176]=443,778,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1639,523,523,[222]=523,523,
[225]=1006,[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,35,[23]=361,[38]=365,[40]=367,
[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[169]=120,[176]=443,803,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1638,523,523,[222]=523,523,
[225]=1006,[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,35,[23]=361,[38]=365,[40]=367,
[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[169]=117,[176]=443,805,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1647,523,523,[222]=523,523,
[225]=1006,[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,35,[23]=361,[38]=365,[40]=367,
[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,751,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1657,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[22]=720,361,[38]=365,[40]=367,[43]=619,
[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,
395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=501,867,509,524,523,1325,[184]=523,1325,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,501,501,524,1015,524,[212]=1325,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=722,[3]=724,[7]=645,[10]=357,[13]=726,728,730,[20]=359,[23]=453,[38]=455,[40]=653,[43]=619,
[49]=371,373,[53]=375,[55]=732,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,
469,[117]=397,397,397,397,397,734,91,724,[126]=724,724,[131]=5,
},
{
[140]=1272,[176]=443,788,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1669,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[22]=736,361,[38]=365,[40]=367,[43]=619,
[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,
395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,811,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1652,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[22]=738,361,[38]=365,[40]=367,[43]=619,
[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,
395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,789,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1673,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[22]=740,361,[38]=365,[40]=367,[43]=619,
[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,
395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,807,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1658,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[22]=742,361,[38]=365,[40]=367,[43]=619,
[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,
395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,791,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1678,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[22]=744,361,[38]=365,[40]=367,[43]=619,
[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,
395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,784,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1651,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[22]=746,361,[38]=365,[40]=367,[43]=619,
[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,
395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,777,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1645,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[22]=748,361,[38]=365,[40]=367,[43]=619,
[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,
395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[153]=630,[176]=487,714,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=750,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,
[117]=87,87,87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1272,[153]=532,[176]=430,782,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=752,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,
[113]=393,469,[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[153]=543,[176]=430,787,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=752,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,
[113]=393,469,[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[153]=548,[176]=430,810,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=752,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,
[113]=393,469,[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[153]=558,[176]=430,814,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=752,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,
[113]=393,469,[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[153]=560,[176]=430,786,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=752,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,
[113]=393,469,[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[153]=561,[176]=430,764,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=752,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,
[113]=393,469,[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[153]=561,[176]=443,603,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=754,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,
[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,763,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1664,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=430,867,503,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,504,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[46]=756,
[49]=371,373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,
469,[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[135]=1424,1271,[139]=397,[150]=412,412,[196]=412,[199]=412,[201]=412,[225]=1006,[240]=1220,[245]=1350,1311,[4]=758,
760,[7]=762,764,766,[13]=768,770,770,[20]=772,764,[24]=775,[34]=777,[39]=780,764,[43]=775,775,[46]=764,[53]=782,
[55]=784,786,788,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,
775,775,775,775,775,775,775,764,775,764,775,764,764,775,764,[102]=764,764,[107]=5,764,[123]=91,[128]=764,[130]=764,5,
},
{
[140]=1272,[176]=443,813,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1656,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[135]=1424,1271,[139]=397,[150]=412,412,[196]=412,[199]=412,[201]=412,[225]=1006,[240]=1220,[245]=1310,1311,[4]=758,
760,[7]=762,764,792,[13]=768,770,770,[20]=772,764,[24]=775,[34]=777,[39]=780,764,[43]=775,775,[46]=764,[53]=782,
[55]=784,786,788,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,
775,775,775,775,775,775,775,764,775,764,775,764,764,775,764,[102]=764,764,[107]=5,764,[123]=91,[128]=764,[130]=764,5,
},
{
[140]=1272,[176]=443,752,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1625,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=430,867,503,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,504,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=794,[3]=796,[7]=353,[10]=357,[14]=796,[20]=359,[23]=453,[38]=455,[40]=367,[43]=619,[46]=756,
[49]=371,373,[53]=375,[55]=798,379,[59]=381,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,
469,[117]=397,397,397,397,397,471,91,796,[126]=796,796,[131]=5,
},
{
[140]=1272,[176]=443,772,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1627,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[135]=1424,1271,[139]=397,[150]=412,412,[196]=412,[199]=412,[201]=412,[225]=1006,[240]=1220,[245]=1350,1311,[4]=758,
760,[7]=762,764,800,[13]=768,770,770,[20]=772,764,[24]=775,[34]=777,[39]=780,764,[43]=775,775,[46]=764,[53]=782,
[55]=784,786,788,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,
775,775,775,775,775,775,775,764,775,764,775,764,764,775,764,[102]=764,764,[107]=5,764,[123]=91,[128]=764,[130]=764,5,
},
{
[140]=1272,[176]=443,780,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1642,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,760,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1660,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[176]=481,747,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,1570,677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[153]=729,[176]=481,730,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=750,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,
87,87,87,89,91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=461,868,579,524,677,1663,[184]=677,1663,524,[188]=1037,[192]=524,[195]=677,[198]=677,[200]=677,
[202]=677,677,584,524,461,461,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=802,[3]=804,[7]=407,[10]=409,[14]=804,[20]=33,[23]=453,[38]=455,[40]=57,[43]=619,[46]=806,
[49]=61,63,[53]=413,[55]=808,417,[59]=71,[84]=463,463,75,[97]=465,465,463,463,463,467,467,[107]=5,81,[113]=83,469,
[117]=87,87,87,87,87,810,91,804,[126]=804,804,[131]=5,
},
{
[140]=1232,[153]=625,[176]=481,733,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=750,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,
87,87,87,89,91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[153]=622,[176]=481,623,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=750,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,
87,87,87,89,91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[153]=560,[176]=443,589,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=754,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,
[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[153]=628,[176]=481,629,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=750,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,
87,87,87,89,91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[176]=443,756,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1681,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[153]=685,[176]=487,694,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=750,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,
[117]=87,87,87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1272,[176]=443,770,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1672,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[153]=729,[176]=487,709,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=750,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,
[117]=87,87,87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[153]=622,[176]=487,712,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=750,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,
[117]=87,87,87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[153]=628,[176]=487,713,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=750,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,
[117]=87,87,87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1272,[176]=443,774,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1615,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,773,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1694,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[153]=630,[176]=481,631,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=750,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,
87,87,87,89,91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[176]=443,768,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1695,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,765,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1650,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[153]=532,[176]=443,582,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=754,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,
[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[153]=543,[176]=443,585,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=754,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,
[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[153]=548,[176]=443,578,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=754,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,
[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[176]=461,868,579,524,677,1663,[184]=677,1663,524,[188]=1037,[192]=524,[195]=677,[198]=677,[200]=677,
[202]=677,677,584,524,461,461,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=812,[3]=814,[7]=407,[10]=409,[14]=814,[20]=33,[23]=453,[38]=455,[40]=57,[43]=619,[46]=806,
[49]=61,63,[53]=413,[55]=816,417,[59]=431,[84]=463,463,435,[97]=465,465,463,463,463,467,467,[107]=5,81,[113]=83,469,
[117]=87,87,87,87,87,810,91,814,[126]=814,814,[131]=5,
},
{
[140]=1272,[176]=443,809,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1687,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[153]=685,[176]=481,686,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=750,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,
87,87,87,89,91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[176]=443,775,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,1668,523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[153]=532,[176]=502,835,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=752,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,
[113]=393,495,[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[153]=543,[176]=502,838,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=752,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,
[113]=393,495,[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[153]=548,[176]=502,851,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=752,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,
[113]=393,495,[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[153]=558,[176]=502,852,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=752,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,
[113]=393,495,[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[153]=560,[176]=502,853,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=752,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,
[113]=393,495,[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[153]=561,[176]=502,854,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=752,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,
[43]=619,[49]=371,373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,
[113]=393,495,[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=430,867,503,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,504,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=818,[3]=820,[7]=451,[10]=357,[14]=820,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[46]=756,
[49]=371,373,[53]=375,[55]=822,379,[59]=485,[84]=463,463,489,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,
469,[117]=397,397,397,397,397,471,91,820,[126]=820,820,[131]=5,
},
{
[140]=1272,[153]=558,[176]=443,587,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,
[200]=523,[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,
[225]=1006,[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=754,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,
[43]=619,[49]=371,373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,
[113]=393,395,[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[153]=625,[176]=487,690,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,
[200]=677,[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,
[225]=1006,[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=750,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,
[49]=61,63,[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,
[117]=87,87,87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=481,673,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[176]=430,862,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,858,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1232,[176]=481,666,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,609,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[176]=443,821,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[176]=481,611,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,684,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,687,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[176]=430,859,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1232,[176]=481,691,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,758,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,697,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,710,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,711,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,715,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,716,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,717,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,719,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,720,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,721,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,722,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[176]=443,737,509,524,523,1219,[184]=523,1219,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,493,493,524,1019,524,[212]=1219,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=824,[3]=826,[7]=451,[10]=357,[14]=826,[20]=359,[23]=361,[38]=365,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=828,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,830,91,826,[126]=826,826,[131]=5,
},
{
[140]=1232,[176]=481,728,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[176]=443,510,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,507,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,580,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,575,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,583,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,586,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,588,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,607,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,590,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,591,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,592,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,574,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,593,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,594,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,595,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,598,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,600,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,602,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,576,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[176]=481,748,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[176]=502,863,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=443,865,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,596,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,513,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[176]=481,734,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,738,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=481,815,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1232,[176]=487,736,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=481,617,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[176]=443,739,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=430,510,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,507,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,781,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,818,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,790,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,792,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,793,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,794,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,795,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,798,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,799,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,800,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,801,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,802,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,804,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,806,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,808,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,757,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,513,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,867,509,524,523,1159,[184]=523,1159,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,485,485,524,1015,524,[212]=1159,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=832,[3]=834,[7]=663,[10]=357,[14]=834,[20]=359,[23]=453,[38]=455,[40]=667,[43]=619,[49]=371,
373,[53]=375,[55]=836,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,838,91,834,[126]=834,834,[131]=5,
},
{
[140]=1272,[176]=443,737,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[176]=487,611,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,689,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,692,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,693,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,695,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1272,[176]=430,860,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1232,[176]=487,696,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,698,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,699,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,700,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,701,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,702,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,703,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,704,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,705,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,706,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,707,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,708,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1272,[176]=443,861,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,832,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1272,[176]=443,833,509,524,523,1649,[184]=523,1649,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,443,443,524,1019,524,[212]=1649,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1666,[240]=1253,[1]=347,[3]=349,[7]=353,[10]=357,[14]=349,[20]=359,[23]=361,[38]=365,[40]=367,[43]=619,[49]=371,
373,[53]=375,[55]=377,379,[59]=381,[84]=383,383,385,[97]=387,387,383,383,383,389,389,[107]=5,391,[113]=393,395,
[117]=397,397,397,397,397,399,91,349,[126]=349,349,[131]=5,
},
{
[140]=1232,[176]=487,718,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1272,[176]=430,857,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1232,[176]=487,617,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=487,609,614,672,677,1708,[184]=677,1708,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,487,487,672,1018,672,[212]=1708,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1709,[240]=1204,[1]=419,[3]=421,[7]=407,[10]=409,[14]=421,[20]=33,[23]=425,[38]=427,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=429,417,[59]=431,[84]=433,433,435,[97]=437,437,433,433,433,439,439,[107]=5,81,[113]=83,441,[117]=87,87,
87,87,87,443,91,421,[126]=421,421,[131]=5,
},
{
[140]=1232,[176]=481,624,614,672,677,1644,[184]=677,1644,672,[188]=1043,[192]=672,[195]=677,[198]=677,[200]=677,
[202]=677,677,615,672,481,481,672,1023,672,[212]=1644,[214]=672,672,672,672,[219]=677,677,[222]=677,677,[225]=1006,
[230]=1623,[240]=1204,[1]=401,[3]=403,[7]=407,[10]=409,[14]=403,[20]=33,[23]=37,[38]=55,[40]=57,[43]=59,[49]=61,63,
[53]=413,[55]=415,417,[59]=71,[84]=73,73,75,[97]=77,77,73,73,73,79,79,[107]=5,81,[113]=83,85,[117]=87,87,87,87,87,89,
91,403,[126]=403,403,[131]=5,
},
{
[140]=1272,[176]=502,510,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,507,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,834,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,836,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,837,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,839,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,840,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,841,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,842,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,843,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,844,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,845,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,846,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,847,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,848,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,849,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,850,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,819,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,855,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=502,513,509,524,523,1720,[184]=523,1720,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,502,502,524,1029,524,[212]=1720,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1701,[240]=1253,[1]=473,[3]=475,[7]=451,[10]=357,[14]=475,[20]=359,[23]=479,[38]=481,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=483,379,[59]=485,[84]=487,487,489,[97]=491,491,487,487,487,493,493,[107]=5,391,[113]=393,495,
[117]=397,397,397,397,397,497,91,475,[126]=475,475,[131]=5,
},
{
[140]=1272,[176]=430,864,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[140]=1272,[176]=430,785,509,524,523,1663,[184]=523,1663,524,[188]=1037,[192]=524,[195]=523,[198]=523,[200]=523,
[202]=523,523,512,524,430,430,524,1015,524,[212]=1663,[214]=524,524,524,524,[219]=523,523,[222]=523,523,[225]=1006,
[230]=1655,[240]=1253,[1]=445,[3]=447,[7]=451,[10]=357,[14]=447,[20]=359,[23]=453,[38]=455,[40]=457,[43]=619,[49]=371,
373,[53]=375,[55]=459,379,[59]=461,[84]=463,463,385,[97]=465,465,463,463,463,467,467,[107]=5,391,[113]=393,469,
[117]=397,397,397,397,397,471,91,447,[126]=447,447,[131]=5,
},
{
[219]=1412,[230]=1633,[237]=1412,1412,[245]=1350,1311,[1]=840,[3]=842,844,[8]=764,766,[14]=842,[20]=847,764,[24]=775,
[34]=777,[39]=780,851,[43]=775,775,[46]=775,[49]=854,856,[55]=842,858,788,764,[60]=790,790,790,790,790,790,790,790,
790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,
[102]=764,764,[107]=5,764,[113]=860,860,[124]=842,[126]=862,862,764,[130]=764,5,
},
{
[135]=1424,1271,[139]=397,[150]=412,412,[196]=412,[199]=412,[201]=412,[225]=1006,[240]=1220,[4]=758,760,[7]=762,764,
[13]=768,770,770,[20]=764,764,[24]=775,[34]=864,[39]=866,764,[43]=775,775,[46]=764,[53]=782,[55]=784,786,788,764,
[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,
775,764,775,764,775,764,764,775,764,[102]=764,764,[107]=5,764,[123]=91,[128]=764,[130]=764,5,
},
{
[219]=1412,[230]=1633,[237]=1412,1412,[245]=1350,1311,[1]=840,[3]=842,844,[8]=764,800,[14]=842,[20]=847,764,[24]=775,
[34]=777,[39]=780,851,[43]=775,775,[46]=775,[49]=854,856,[55]=842,858,788,764,[60]=790,790,790,790,790,790,790,790,
790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,
[102]=764,764,[107]=5,764,[113]=860,860,[124]=842,[126]=862,862,764,[130]=764,5,
},
{
[219]=1412,[230]=1633,[237]=1412,1412,[245]=1310,1311,[1]=840,[3]=842,844,[8]=764,792,[14]=842,[20]=847,764,[24]=775,
[34]=777,[39]=780,851,[43]=775,775,[46]=775,[49]=854,856,[55]=842,858,788,764,[60]=790,790,790,790,790,790,790,790,
790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,
[102]=764,764,[107]=5,764,[113]=860,860,[124]=842,[126]=862,862,764,[130]=764,5,
},
{
[135]=1424,1271,[139]=397,[150]=412,412,[196]=412,[199]=412,[201]=412,[225]=1006,[240]=1220,[4]=758,868,[7]=762,764,
[13]=768,770,770,[20]=764,764,[24]=775,[34]=870,[39]=866,764,[43]=775,775,[46]=764,[53]=782,[55]=784,786,788,764,
[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,
775,764,775,764,775,764,764,775,764,[102]=764,764,[107]=5,764,[123]=91,[128]=764,[130]=764,5,
},
{
[219]=1412,[237]=1412,1412,[245]=1310,1311,[1]=872,[3]=872,775,[8]=764,792,[14]=872,[20]=772,764,[24]=775,[34]=777,
[39]=780,851,[43]=775,775,[46]=775,[49]=854,856,[55]=872,[57]=788,764,[60]=790,790,790,790,790,790,790,790,790,790,
790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,
[102]=764,764,[107]=5,764,[113]=860,860,[124]=872,[126]=872,872,764,[130]=764,5,
},
{
[219]=1412,[237]=1412,1412,[245]=1350,1311,[1]=872,[3]=872,775,[8]=764,800,[14]=872,[20]=772,764,[24]=775,[34]=777,
[39]=780,851,[43]=775,775,[46]=775,[49]=854,856,[55]=872,[57]=788,764,[60]=790,790,790,790,790,790,790,790,790,790,
790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,
[102]=764,764,[107]=5,764,[113]=860,860,[124]=872,[126]=872,872,764,[130]=764,5,
},
{
[219]=1412,[237]=1412,1412,[245]=1350,1311,[1]=872,[3]=872,844,[8]=764,800,[14]=872,[20]=772,764,[24]=775,[34]=777,
[39]=780,851,[43]=775,775,[46]=775,[49]=854,856,[55]=874,[57]=788,764,[60]=790,790,790,790,790,790,790,790,790,790,
790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,
[102]=764,764,[107]=5,764,[113]=860,860,[124]=872,[126]=876,876,764,[130]=764,5,
},
{
[219]=1412,[237]=1412,1412,[245]=1350,1311,[1]=872,[3]=872,844,[8]=764,766,[14]=872,[20]=772,764,[24]=775,[34]=777,
[39]=780,851,[43]=775,775,[46]=775,[49]=854,856,[55]=874,[57]=788,764,[60]=790,790,790,790,790,790,790,790,790,790,
790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,
[102]=764,764,[107]=5,764,[113]=860,860,[124]=872,[126]=876,876,764,[130]=764,5,
},
{
[219]=1412,[237]=1412,1412,[245]=1310,1311,[1]=872,[3]=872,844,[8]=764,792,[14]=872,[20]=772,764,[24]=775,[34]=777,
[39]=780,851,[43]=775,775,[46]=775,[49]=854,856,[55]=874,[57]=788,764,[60]=790,790,790,790,790,790,790,790,790,790,
790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,
[102]=764,764,[107]=5,764,[113]=860,860,[124]=872,[126]=876,876,764,[130]=764,5,
},
{
[219]=1412,[237]=1412,1412,[245]=1350,1311,[1]=872,[3]=872,775,[8]=764,766,[14]=872,[20]=772,764,[24]=775,[34]=777,
[39]=780,851,[43]=775,775,[46]=775,[49]=854,856,[55]=872,[57]=788,764,[60]=790,790,790,790,790,790,790,790,790,790,
790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,
[102]=764,764,[107]=5,764,[113]=860,860,[124]=872,[126]=872,872,764,[130]=764,5,
},
{
[230]=1707,[1]=878,[3]=880,775,[8]=764,764,[14]=880,[20]=882,764,764,[24]=775,[34]=764,[39]=885,764,764,[43]=775,775,
[46]=764,[55]=880,887,889,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,
775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,764,[124]=880,[126]=880,880,
[130]=764,5,
},
{
[230]=1707,[1]=878,[3]=880,775,[8]=764,764,[14]=880,[20]=882,764,764,[24]=775,[34]=764,[39]=891,764,764,[43]=775,775,
[46]=764,[55]=880,887,889,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,
775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,764,[124]=880,[126]=880,880,
[130]=764,5,
},
{
499,501,[3]=501,[5]=501,[7]=499,499,499,501,[12]=501,501,501,501,501,501,501,501,499,499,[23]=501,[26]=501,501,501,
501,501,501,501,501,[35]=501,501,501,501,[40]=499,[43]=499,[49]=499,499,[53]=501,[55]=501,501,[59]=501,[84]=501,501,
501,[97]=499,499,501,501,501,499,499,[107]=5,499,[113]=499,499,[117]=501,501,501,501,501,501,499,501,[126]=501,501,
893,[131]=5,
},
{
503,505,[3]=505,[5]=505,[7]=503,503,503,505,[12]=505,505,505,505,505,505,505,505,503,503,[23]=505,[26]=505,505,505,
505,505,505,505,505,[35]=505,505,505,505,[40]=503,[43]=503,[49]=503,503,[53]=505,[55]=505,505,[59]=505,[84]=505,505,
505,[97]=503,503,505,505,505,503,503,[107]=5,503,[113]=503,503,[117]=505,505,505,505,505,505,503,505,[126]=505,505,
513,[131]=5,
},
{
[152]=1260,[181]=1191,[185]=1191,[212]=1191,[245]=1310,1311,[1]=895,[4]=775,[7]=897,764,792,[20]=772,764,[24]=775,
[34]=777,[39]=780,899,[43]=775,775,[46]=764,[57]=788,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,
790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,
764,[128]=764,[130]=764,5,
},
{
[152]=1260,[181]=1191,[185]=1191,[212]=1191,[245]=1350,1311,[1]=895,[4]=775,[7]=897,764,800,[20]=772,764,[24]=775,
[34]=777,[39]=780,899,[43]=775,775,[46]=764,[57]=788,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,
790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,
764,[128]=764,[130]=764,5,
},
{
[152]=1260,[181]=1191,[185]=1191,[212]=1191,[245]=1350,1311,[1]=895,[4]=775,[7]=897,764,766,[20]=772,764,[24]=775,
[34]=777,[39]=780,899,[43]=775,775,[46]=764,[57]=788,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,
790,[76]=775,775,775,775,775,775,775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,
764,[128]=764,[130]=764,5,
},
{
[230]=1707,[1]=878,[3]=880,775,[8]=901,901,[14]=880,[20]=882,[22]=901,[24]=775,[39]=904,764,901,[43]=775,775,[46]=764,
[55]=880,887,889,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,
775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,764,[124]=880,[126]=880,880,
[130]=764,5,
},
{
[230]=1633,[1]=907,[3]=909,775,[8]=764,[14]=909,[20]=882,764,[24]=775,[34]=870,[39]=866,764,[43]=775,775,[46]=764,
[55]=909,911,788,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,
775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,764,[124]=909,[126]=909,909,764,
[130]=764,5,
},
{
[230]=1671,[1]=913,[3]=915,775,[8]=764,[14]=915,[20]=882,764,[24]=775,775,[39]=917,764,[43]=775,775,[46]=764,[55]=915,
919,921,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,
775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,764,[124]=915,[126]=915,915,764,[130]=764,5,
},
{
[230]=1619,[1]=923,[3]=925,775,[8]=927,927,[14]=925,[20]=882,[22]=927,[24]=775,[39]=929,764,927,[43]=775,775,[46]=764,
[55]=925,887,932,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,
775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,764,[124]=925,[126]=925,925,
[130]=764,5,
},
{
[230]=1633,[1]=907,[3]=909,775,[8]=764,764,[14]=909,[20]=882,764,[24]=775,[39]=866,764,[43]=775,775,[46]=764,[55]=909,
919,788,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,
775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,764,[124]=909,[126]=909,909,764,[130]=764,5,
},
{
[230]=1671,[1]=913,[3]=915,775,[8]=764,[14]=915,[20]=882,764,[24]=775,775,[39]=891,764,[43]=775,775,[46]=764,[55]=915,
919,921,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,
775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,764,[124]=915,[126]=915,915,764,[130]=764,5,
},
{
[230]=1633,[1]=907,[3]=909,775,[8]=764,[14]=909,[20]=882,764,[24]=775,[34]=864,[39]=866,764,[43]=775,775,[46]=764,
[55]=909,858,788,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,
775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,764,[124]=909,[126]=909,909,764,
[130]=764,5,
},
{
[230]=1633,[1]=907,[3]=909,775,[8]=764,764,[14]=909,[20]=882,764,[24]=775,[39]=891,764,[43]=775,775,[46]=764,[55]=909,
919,788,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,775,775,775,
775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,764,[124]=909,[126]=909,909,764,[130]=764,5,
},
{
[174]=333,367,[0]=934,936,[3]=936,[5]=936,[7]=934,[9]=934,936,[12]=936,936,936,936,936,936,936,936,934,934,[23]=936,
[26]=936,936,936,936,936,936,936,936,[35]=936,938,940,936,[40]=934,[43]=934,[49]=934,934,[53]=936,[55]=936,936,
[59]=936,[84]=936,936,936,[97]=934,934,936,936,936,934,934,[107]=5,934,[113]=934,934,[117]=936,936,936,936,936,936,
934,936,[126]=936,936,[131]=5,
},
{
[230]=1619,[1]=923,[3]=925,775,[8]=942,942,[14]=925,[20]=882,[22]=942,[24]=775,[39]=891,764,942,[43]=775,775,[46]=764,
[55]=925,887,932,764,[60]=790,790,790,790,790,790,790,790,790,790,790,790,790,790,790,[76]=775,775,775,775,775,775,
775,775,775,775,775,775,775,764,775,764,775,764,764,775,775,[102]=764,764,[107]=5,764,[124]=925,[126]=925,925,
[130]=764,5,
},
};

static const uint16_t ts_small_parse_table[] = {
3,5,2,131,107,499,18,0,7,8,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,501,44,3,5,10,12,13,14,15,16,17,18,19,23,
26,27,28,29,30,31,32,33,35,36,37,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,
107,519,18,0,7,8,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,521,44,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,
29,30,31,32,33,35,36,37,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,13,878,1,1,882,1,20,
885,1,39,887,1,56,889,1,57,944,1,24,947,1,25,1707,1,230,5,2,131,107,880,6,3,14,55,124,126,127,764,13,130,8,21,40,46,
58,89,91,93,94,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,20,4,43,44,76,77,78,79,80,81,82,83,
84,85,86,87,88,90,92,95,96,12,878,1,1,882,1,20,885,1,39,887,1,56,889,1,57,1707,1,230,5,2,131,107,949,3,8,9,41,880,6,3,
14,55,124,126,127,764,11,130,40,46,58,89,91,93,94,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,
21,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,96,13,878,1,1,882,1,20,887,1,56,889,1,57,901,1,41,904,1,
39,927,1,8,1707,1,230,5,2,131,107,880,6,3,14,55,124,126,127,764,11,130,40,46,58,89,91,93,94,102,103,108,790,15,60,61,
62,63,64,65,66,67,68,69,70,71,72,73,74,775,21,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,96,11,882,1,
20,887,1,56,891,1,39,923,1,1,932,1,57,1619,1,230,5,2,131,107,925,6,3,14,55,124,126,127,764,13,130,7,34,40,46,58,89,91,
93,94,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,21,4,24,43,44,76,77,78,79,80,81,82,83,84,85,
86,87,88,90,92,95,96,11,788,1,57,858,1,56,866,1,39,882,1,20,907,1,1,1633,1,230,5,2,131,107,909,6,3,14,55,124,126,127,
764,13,128,130,21,40,46,58,89,91,93,94,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,21,4,24,43,
44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,96,5,940,1,37,375,1,175,5,2,131,107,952,17,0,7,9,20,21,40,43,49,50,
97,98,102,103,108,113,114,123,954,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,
85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,11,788,1,57,866,1,39,882,1,20,907,1,1,911,1,56,1633,1,230,5,2,
131,107,909,6,3,14,55,124,126,127,764,13,128,130,21,40,46,58,89,91,93,94,102,103,108,790,15,60,61,62,63,64,65,66,67,
68,69,70,71,72,73,74,775,21,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,96,4,956,1,128,5,2,131,107,503,
17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,505,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,
32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,4,958,1,128,5,2,131,107,499,17,0,7,
9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,501,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,
38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,499,18,128,0,7,9,20,21,40,43,
49,50,97,98,102,103,108,113,114,123,501,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,
59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,4,539,1,128,5,2,131,107,531,17,0,7,9,20,21,40,43,49,50,
97,98,102,103,108,113,114,123,533,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,
85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,960,18,0,7,9,20,21,22,40,43,49,50,97,98,102,103,
108,113,114,123,962,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,
101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,519,18,128,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,
123,521,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,
119,120,121,122,124,126,127,4,549,1,128,5,2,131,107,541,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,543,
42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,
121,122,124,126,127,3,5,2,131,107,964,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,966,43,3,5,10,12,13,14,
15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,37,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,
127,12,788,1,57,866,1,39,870,1,34,895,1,1,897,1,7,899,1,40,1260,1,152,5,2,131,107,1191,3,181,185,212,764,14,128,130,8,
20,21,46,58,89,91,93,94,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,21,4,24,43,44,76,77,78,79,
80,81,82,83,84,85,86,87,88,90,92,95,96,13,882,1,20,887,1,56,891,1,39,923,1,1,932,1,57,944,1,24,947,1,25,1619,1,230,5,
2,131,107,925,6,3,14,55,124,126,127,764,11,130,40,46,58,89,91,93,94,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,
70,71,72,73,74,775,20,4,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,96,5,972,1,16,404,1,154,5,2,131,107,968,
17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,970,41,3,5,10,12,13,14,15,17,18,19,23,26,27,28,29,30,31,32,
33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,974,17,0,7,9,20,21,40,43,
49,50,97,98,102,103,108,113,114,123,976,43,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,37,38,53,55,
56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,4,579,1,128,5,2,131,107,571,17,0,7,9,20,21,40,43,49,
50,97,98,102,103,108,113,114,123,573,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,
84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,523,18,128,0,7,9,20,21,40,43,49,50,97,98,102,
103,108,113,114,123,525,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,
100,101,1,117,118,119,120,121,122,124,126,127,4,589,1,128,5,2,131,107,581,17,0,7,9,20,21,40,43,49,50,97,98,102,103,
108,113,114,123,583,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,
101,1,117,118,119,120,121,122,124,126,127,4,599,1,128,5,2,131,107,591,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,
113,114,123,593,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,
117,118,119,120,121,122,124,126,127,4,609,1,128,5,2,131,107,601,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,
123,603,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,
119,120,121,122,124,126,127,12,788,1,57,864,1,34,866,1,39,895,1,1,897,1,7,899,1,40,1260,1,152,5,2,131,107,1191,3,181,
185,212,764,14,128,130,8,20,21,46,58,89,91,93,94,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,
21,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,96,4,559,1,128,5,2,131,107,551,17,0,7,9,20,21,40,43,49,
50,97,98,102,103,108,113,114,123,553,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,
84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,4,569,1,128,5,2,131,107,561,17,0,7,9,20,21,40,43,49,50,97,
98,102,103,108,113,114,123,563,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,
86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,527,18,128,0,7,9,20,21,40,43,49,50,97,98,102,103,
108,113,114,123,529,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,
101,1,117,118,119,120,121,122,124,126,127,11,882,1,20,887,1,56,978,1,1,982,1,39,984,1,57,1704,1,230,5,2,131,107,980,6,
3,14,55,124,126,127,764,11,130,40,46,58,89,91,93,94,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,
775,22,4,24,25,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,96,11,882,1,20,887,1,56,891,1,39,978,1,1,984,1,
57,1704,1,230,5,2,131,107,980,6,3,14,55,124,126,127,764,11,130,40,46,58,89,91,93,94,102,103,108,790,15,60,61,62,63,64,
65,66,67,68,69,70,71,72,73,74,775,22,4,24,25,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,96,4,5,2,131,107,
990,2,128,21,986,16,0,7,9,20,40,43,49,50,97,98,102,103,108,113,114,123,988,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,
28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,992,18,
128,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,994,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,
32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,996,17,0,7,9,20,21,40,
43,49,50,97,98,102,103,108,113,114,123,998,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,
56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1000,17,0,7,9,20,21,40,43,49,50,97,98,
102,103,108,113,114,123,1002,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,
99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1004,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,
114,123,1006,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,
118,119,120,121,122,124,126,127,3,5,2,131,107,1008,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1010,42,3,
5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,
122,124,126,127,3,5,2,131,107,1012,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1014,42,3,5,10,12,13,14,
15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,
3,5,2,131,107,1016,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1018,42,3,5,10,12,13,14,15,16,17,18,19,23,
26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,
1020,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1022,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,
30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1024,17,0,7,9,
20,21,40,43,49,50,97,98,102,103,108,113,114,123,1026,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,
38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1028,17,0,7,9,20,21,40,43,49,
50,97,98,102,103,108,113,114,123,1030,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,
84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1032,17,0,7,9,20,21,40,43,49,50,97,98,102,103,
108,113,114,123,1034,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,
101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1036,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,
1038,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,
120,121,122,124,126,127,3,5,2,131,107,1040,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1042,42,3,5,10,12,
13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,
126,127,3,5,2,131,107,1044,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1046,42,3,5,10,12,13,14,15,16,17,
18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,
131,107,1048,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1050,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,
28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1052,17,0,
7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1054,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,
35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1056,17,0,7,9,20,21,40,43,
49,50,97,98,102,103,108,113,114,123,1058,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,
59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1060,17,0,7,9,20,21,40,43,49,50,97,98,102,
103,108,113,114,123,1062,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,
100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1064,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,
123,1066,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,
119,120,121,122,124,126,127,3,5,2,131,107,1068,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1070,42,3,5,
10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,
124,126,127,3,5,2,131,107,1072,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1074,42,3,5,10,12,13,14,15,16,
17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,
131,107,1076,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1078,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,
28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1080,17,0,
7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1082,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,
35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1076,17,0,7,9,20,21,40,43,
49,50,97,98,102,103,108,113,114,123,1078,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,
59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1084,17,0,7,9,20,21,40,43,49,50,97,98,102,
103,108,113,114,123,1086,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,
100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1088,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,
123,1090,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,
119,120,121,122,124,126,127,3,5,2,131,107,1092,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1094,42,3,5,
10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,
124,126,127,3,5,2,131,107,1096,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1098,42,3,5,10,12,13,14,15,16,
17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,
131,107,1076,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1078,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,
28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1100,17,0,
7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1102,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,
35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1076,17,0,7,9,20,21,40,43,
49,50,97,98,102,103,108,113,114,123,1078,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,
59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1104,17,0,7,9,20,21,40,43,49,50,97,98,102,
103,108,113,114,123,1106,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,
100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1108,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,
123,1110,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,
119,120,121,122,124,126,127,3,5,2,131,107,1076,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1078,42,3,5,
10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,
124,126,127,3,5,2,131,107,1112,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1114,42,3,5,10,12,13,14,15,16,
17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,
131,107,1076,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1078,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,
28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1116,17,0,
7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1118,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,
35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1116,17,0,7,9,20,21,40,43,
49,50,97,98,102,103,108,113,114,123,1118,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,
59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1120,17,0,7,9,20,21,40,43,49,50,97,98,102,
103,108,113,114,123,1122,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,
100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1124,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,
123,1126,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,
119,120,121,122,124,126,127,3,5,2,131,107,1128,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1130,42,3,5,
10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,
124,126,127,3,5,2,131,107,1132,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1134,42,3,5,10,12,13,14,15,16,
17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,
131,107,1136,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1138,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,
28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1140,17,0,
7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1142,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,
35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1144,17,0,7,9,20,21,40,43,
49,50,97,98,102,103,108,113,114,123,1146,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,
59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1148,17,0,7,9,20,21,40,43,49,50,97,98,102,
103,108,113,114,123,1150,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,
100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1152,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,
123,1154,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,
119,120,121,122,124,126,127,3,5,2,131,107,1156,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1158,42,3,5,
10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,
124,126,127,3,5,2,131,107,1156,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1158,42,3,5,10,12,13,14,15,16,
17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,
131,107,1160,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1162,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,
28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1164,17,0,
7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1166,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,
35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,13,885,1,39,889,1,57,897,1,7,899,1,40,944,
1,24,947,1,25,1168,1,1,1260,1,152,5,2,131,107,1099,3,181,185,212,764,13,130,8,20,21,46,58,89,91,93,94,102,103,108,790,
15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,20,4,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,96,3,5,
2,131,107,1170,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1172,42,3,5,10,12,13,14,15,16,17,18,19,23,26,
27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1174,
17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1176,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,
32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1178,17,0,7,9,20,21,
40,43,49,50,97,98,102,103,108,113,114,123,1180,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,
55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1182,17,0,7,9,20,21,40,43,49,50,97,
98,102,103,108,113,114,123,1184,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,
86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1186,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,
113,114,123,1188,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,
117,118,119,120,121,122,124,126,127,3,5,2,131,107,1190,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1192,
42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,
121,122,124,126,127,3,5,2,131,107,1012,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1014,42,3,5,10,12,13,
14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,
127,3,5,2,131,107,1194,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1196,42,3,5,10,12,13,14,15,16,17,18,
19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,
107,1198,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1200,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,
29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1202,17,0,7,
9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1204,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,
35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1206,17,0,7,9,20,21,40,43,
49,50,97,98,102,103,108,113,114,123,1208,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,
59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1210,17,0,7,9,20,21,40,43,49,50,97,98,102,
103,108,113,114,123,1212,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,
100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1214,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,
123,1216,42,3,5,10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,
119,120,121,122,124,126,127,3,5,2,131,107,1218,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1220,42,3,5,
10,12,13,14,15,16,17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,
124,126,127,3,5,2,131,107,1222,17,0,7,9,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1224,42,3,5,10,12,13,14,15,16,
17,18,19,23,26,27,28,29,30,31,32,33,35,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,11,
788,1,57,866,1,39,895,1,1,897,1,7,899,1,40,1260,1,152,5,2,131,107,1191,3,181,185,212,764,13,128,130,20,21,46,58,89,91,
93,94,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,21,4,24,43,44,76,77,78,79,80,81,82,83,84,85,
86,87,88,90,92,95,96,3,5,2,131,107,1226,21,4,24,39,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,1228,36,130,
7,8,9,20,21,22,25,34,40,41,46,58,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,89,91,93,94,96,102,103,108,3,5,2,131,
107,1230,21,4,24,39,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,1232,36,130,7,8,9,20,21,22,25,34,40,41,46,
58,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,89,91,93,94,96,102,103,108,3,5,2,131,107,1234,21,4,24,39,43,44,76,77,
78,79,80,81,82,83,84,85,86,87,88,90,92,95,1236,36,130,7,8,9,20,21,22,25,34,40,41,46,58,60,61,62,63,64,65,66,67,68,69,
70,71,72,73,74,89,91,93,94,96,102,103,108,5,1242,1,39,5,2,131,107,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,
74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,1240,21,130,7,8,9,20,21,22,25,34,40,41,46,58,89,
91,93,94,96,102,103,108,3,5,2,131,107,1246,21,4,24,39,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,1248,36,
130,7,8,9,20,21,22,25,34,40,41,46,58,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,89,91,93,94,96,102,103,108,11,766,1,
9,777,1,34,1250,1,20,1253,1,39,1255,1,57,1311,1,246,1350,1,245,5,2,131,107,1240,15,128,130,8,21,40,46,58,89,91,93,94,
96,102,103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,
86,87,88,90,92,95,3,5,2,131,107,994,21,4,24,39,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,992,36,130,7,8,9,
20,21,22,25,34,40,41,46,58,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,89,91,93,94,96,102,103,108,11,777,1,34,792,1,
9,1250,1,20,1253,1,39,1255,1,57,1310,1,245,1311,1,246,5,2,131,107,1240,15,128,130,8,21,40,46,58,89,91,93,94,96,102,
103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,
88,90,92,95,3,5,2,131,107,1257,21,4,24,39,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,1259,36,130,7,8,9,20,
21,22,25,34,40,41,46,58,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,89,91,93,94,96,102,103,108,3,5,2,131,107,1261,21,
4,24,39,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,1263,36,130,7,8,9,20,21,22,25,34,40,41,46,58,60,61,62,
63,64,65,66,67,68,69,70,71,72,73,74,89,91,93,94,96,102,103,108,11,777,1,34,800,1,9,1250,1,20,1253,1,39,1255,1,57,1311,
1,246,1350,1,245,5,2,131,107,1240,15,128,130,8,21,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,65,66,67,
68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,6,889,1,57,891,1,39,5,2,131,
107,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,764,19,130,8,9,20,21,22,34,40,41,46,58,89,91,93,94,96,102,103,
108,775,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,6,885,1,39,889,1,57,5,2,131,107,790,15,60,61,62,
63,64,65,66,67,68,69,70,71,72,73,74,764,19,130,8,9,20,21,22,34,40,41,46,58,89,91,93,94,96,102,103,108,775,20,4,24,43,
44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,6,1242,1,39,1265,1,57,5,2,131,107,1244,15,60,61,62,63,64,65,66,67,
68,69,70,71,72,73,74,1240,19,130,8,9,20,21,22,34,40,41,46,58,89,91,93,94,96,102,103,108,1238,20,4,24,43,44,76,77,78,
79,80,81,82,83,84,85,86,87,88,90,92,95,6,1265,1,57,1267,1,39,5,2,131,107,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,
72,73,74,1240,19,130,8,9,20,21,22,34,40,41,46,58,89,91,93,94,96,102,103,108,1238,20,4,24,43,44,76,77,78,79,80,81,82,
83,84,85,86,87,88,90,92,95,12,891,1,39,897,1,7,932,1,57,944,1,24,947,1,25,1269,1,1,1271,1,40,5,2,131,107,1313,3,181,
185,212,764,11,130,20,46,58,89,91,93,94,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,20,4,43,
44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,96,5,1267,1,39,5,2,131,107,1244,15,60,61,62,63,64,65,66,67,68,69,
70,71,72,73,74,1240,19,130,8,9,20,21,22,34,40,41,46,58,89,91,93,94,96,102,103,108,1238,20,4,24,43,44,76,77,78,79,80,
81,82,83,84,85,86,87,88,90,92,95,3,5,2,131,107,1276,15,7,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1274,39,3,10,
12,13,14,15,17,18,19,23,26,27,28,29,30,31,32,33,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,
127,3,5,2,131,107,1234,21,4,24,39,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,1236,33,128,130,8,9,20,21,25,
40,46,58,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,89,91,93,94,96,102,103,108,3,5,2,131,107,1261,21,4,24,39,43,44,
76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,1263,33,128,130,8,9,20,21,25,40,46,58,60,61,62,63,64,65,66,67,68,69,
70,71,72,73,74,89,91,93,94,96,102,103,108,6,788,1,57,866,1,39,5,2,131,107,790,15,60,61,62,63,64,65,66,67,68,69,70,71,
72,73,74,764,17,128,130,8,9,20,21,40,46,58,89,91,93,94,96,102,103,108,775,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,
86,87,88,90,92,95,3,5,2,131,107,1280,15,7,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1278,39,3,10,12,13,14,15,17,
18,19,23,26,27,28,29,30,31,32,33,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,6,1255,1,57,
1282,1,39,5,2,131,107,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1240,17,128,130,8,9,20,21,40,46,58,89,91,
93,94,96,102,103,108,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,3,5,2,131,107,1226,21,4,24,39,
43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,1228,33,128,130,8,9,20,21,25,40,46,58,60,61,62,63,64,65,66,67,
68,69,70,71,72,73,74,89,91,93,94,96,102,103,108,6,891,1,39,921,1,57,5,2,131,107,790,15,60,61,62,63,64,65,66,67,68,69,
70,71,72,73,74,764,17,128,130,8,20,21,25,40,46,58,89,91,93,94,96,102,103,108,775,20,4,24,43,44,76,77,78,79,80,81,82,
83,84,85,86,87,88,90,92,95,7,870,1,34,1255,1,57,1282,1,39,5,2,131,107,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,
73,74,1240,16,128,130,8,20,21,40,46,58,89,91,93,94,96,102,103,108,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,
87,88,90,92,95,7,788,1,57,866,1,39,870,1,34,5,2,131,107,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,764,16,
128,130,8,20,21,40,46,58,89,91,93,94,96,102,103,108,775,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,
6,1242,1,39,1284,1,57,5,2,131,107,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1240,17,128,130,8,20,21,25,40,
46,58,89,91,93,94,96,102,103,108,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,7,889,1,57,904,1,
39,5,2,131,107,901,4,8,9,22,41,764,13,130,20,40,46,58,89,91,93,94,96,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,
70,71,72,73,74,775,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,7,864,1,34,1255,1,57,1282,1,39,5,2,
131,107,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1240,16,128,130,8,20,21,40,46,58,89,91,93,94,96,102,103,
108,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,3,5,2,131,107,1257,21,4,24,39,43,44,76,77,78,
79,80,81,82,83,84,85,86,87,88,90,92,95,1259,33,128,130,8,9,20,21,25,40,46,58,60,61,62,63,64,65,66,67,68,69,70,71,72,
73,74,89,91,93,94,96,102,103,108,6,1284,1,57,1286,1,39,5,2,131,107,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,
74,1240,17,128,130,8,20,21,25,40,46,58,89,91,93,94,96,102,103,108,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,
87,88,90,92,95,3,5,2,131,107,1276,15,7,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1274,39,3,10,12,13,14,15,17,18,
19,23,26,27,28,29,30,31,32,33,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,6,917,1,39,921,
1,57,5,2,131,107,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,764,17,128,130,8,20,21,25,40,46,58,89,91,93,94,
96,102,103,108,775,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,5,1242,1,39,5,2,131,107,1244,15,60,
61,62,63,64,65,66,67,68,69,70,71,72,73,74,1240,18,128,130,8,9,20,21,25,40,46,58,89,91,93,94,96,102,103,108,1238,20,4,
24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,3,5,2,131,107,1290,15,7,20,21,40,43,49,50,97,98,102,103,108,
113,114,123,1288,39,3,10,12,13,14,15,17,18,19,23,26,27,28,29,30,31,32,33,38,53,55,56,59,84,85,86,99,100,101,1,117,118,
119,120,121,122,124,126,127,3,5,2,131,107,1276,15,7,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1274,39,3,10,12,
13,14,15,17,18,19,23,26,27,28,29,30,31,32,33,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,
7,1265,1,57,1295,1,39,5,2,131,107,1292,4,8,9,22,41,1240,13,130,20,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,
62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,3,5,2,131,
107,1300,15,7,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1298,39,3,10,12,13,14,15,17,18,19,23,26,27,28,29,30,31,
32,33,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,7,929,1,39,932,1,57,5,2,131,107,927,4,
8,9,22,41,764,13,130,20,40,46,58,89,91,93,94,96,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,
20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,7,891,1,39,932,1,57,5,2,131,107,942,4,8,9,22,41,764,13,
130,20,40,46,58,89,91,93,94,96,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,20,4,24,43,44,76,
77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,7,1304,1,39,1307,1,57,5,2,131,107,1302,4,8,9,22,41,1240,13,130,20,40,46,
58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,
81,82,83,84,85,86,87,88,90,92,95,7,1242,1,39,1307,1,57,5,2,131,107,1309,4,8,9,22,41,1240,13,130,20,40,46,58,89,91,93,
94,96,102,103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,
85,86,87,88,90,92,95,6,788,1,57,891,1,39,5,2,131,107,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,764,17,128,
130,8,9,20,21,40,46,58,89,91,93,94,96,102,103,108,775,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,6,
1242,1,39,1255,1,57,5,2,131,107,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1240,17,128,130,8,9,20,21,40,46,
58,89,91,93,94,96,102,103,108,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,3,5,2,131,107,1276,
15,7,20,21,40,43,49,50,97,98,102,103,108,113,114,123,1274,39,3,10,12,13,14,15,17,18,19,23,26,27,28,29,30,31,32,33,38,
53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,1313,15,7,20,21,40,43,49,50,97,98,
102,103,108,113,114,123,1311,39,3,10,12,13,14,15,17,18,19,23,26,27,28,29,30,31,32,33,38,53,55,56,59,84,85,86,99,100,
101,1,117,118,119,120,121,122,124,126,127,3,5,2,131,107,992,15,7,20,21,40,43,49,50,97,98,102,103,108,113,114,123,994,
39,3,10,12,13,14,15,17,18,19,23,26,27,28,29,30,31,32,33,38,53,55,56,59,84,85,86,99,100,101,1,117,118,119,120,121,122,
124,126,127,3,5,2,131,107,1246,21,4,24,39,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,1248,33,128,130,8,9,
20,21,25,40,46,58,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,89,91,93,94,96,102,103,108,3,5,2,131,107,994,21,4,24,
39,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,992,33,128,130,8,9,20,21,25,40,46,58,60,61,62,63,64,65,66,67,
68,69,70,71,72,73,74,89,91,93,94,96,102,103,108,3,5,2,131,107,1230,21,4,24,39,43,44,76,77,78,79,80,81,82,83,84,85,86,
87,88,90,92,95,1232,33,128,130,8,9,20,21,25,40,46,58,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,89,91,93,94,96,102,
103,108,7,788,1,57,864,1,34,866,1,39,5,2,131,107,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,764,16,128,130,8,
20,21,40,46,58,89,91,93,94,96,102,103,108,775,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,7,1265,1,
57,1267,1,39,5,2,131,107,1315,3,8,9,41,1240,13,130,20,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,65,
66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,8,1265,1,57,1267,1,39,
1318,1,24,1321,1,25,5,2,131,107,1240,15,130,8,20,21,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,65,66,
67,68,69,70,71,72,73,74,1238,19,4,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,5,1282,1,39,5,2,131,107,1244,
15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1240,17,128,130,8,9,20,21,40,46,58,89,91,93,94,96,102,103,108,1238,20,
4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,7,885,1,39,889,1,57,5,2,131,107,949,3,8,9,41,764,13,130,20,
40,46,58,89,91,93,94,96,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,20,4,24,43,44,76,77,78,79,
80,81,82,83,84,85,86,87,88,90,92,95,6,1295,1,39,5,2,131,107,1292,4,8,9,22,41,1240,13,130,20,40,46,58,89,91,93,94,96,
102,103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,
87,88,90,92,95,8,885,1,39,889,1,57,944,1,24,1323,1,25,5,2,131,107,764,15,130,8,20,21,40,46,58,89,91,93,94,96,102,103,
108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,19,4,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,
95,6,1242,1,39,5,2,131,107,1309,4,8,9,22,41,1240,13,130,20,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,
65,66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,6,1304,1,39,5,2,131,
107,1302,4,8,9,22,41,1240,13,130,20,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,
72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,5,1286,1,39,5,2,131,107,1244,15,60,61,62,
63,64,65,66,67,68,69,70,71,72,73,74,1240,17,128,130,8,20,21,25,40,46,58,89,91,93,94,96,102,103,108,1238,20,4,24,43,44,
76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,8,889,1,57,901,1,41,904,1,39,927,1,8,5,2,131,107,764,13,130,20,40,46,
58,89,91,93,94,96,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,20,4,24,43,44,76,77,78,79,80,81,
82,83,84,85,86,87,88,90,92,95,7,1267,1,39,1318,1,24,1321,1,25,5,2,131,107,1240,15,130,8,20,21,40,46,58,89,91,93,94,96,
102,103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,19,4,43,44,76,77,78,79,80,81,82,83,84,85,86,87,
88,90,92,95,6,1242,1,39,1307,1,57,5,2,131,107,1240,15,130,7,20,34,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,
62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,6,891,1,39,
932,1,57,5,2,131,107,764,15,130,7,20,34,40,46,58,89,91,93,94,96,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,
71,72,73,74,775,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,8,1265,1,57,1292,1,41,1295,1,39,1302,1,
8,5,2,131,107,1240,13,130,20,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,
1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,6,1267,1,39,5,2,131,107,1315,3,8,9,41,1240,13,130,
20,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,
78,79,80,81,82,83,84,85,86,87,88,90,92,95,8,1242,1,39,1307,1,57,1318,1,24,1321,1,25,5,2,131,107,1240,13,130,20,40,46,
58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,19,4,43,44,76,77,78,79,80,81,
82,83,84,85,86,87,88,90,92,95,6,1242,1,39,1325,1,57,5,2,131,107,1240,14,130,20,25,40,46,58,89,91,93,94,96,102,103,108,
1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,
95,6,982,1,39,984,1,57,5,2,131,107,764,14,130,20,25,40,46,58,89,91,93,94,96,102,103,108,790,15,60,61,62,63,64,65,66,
67,68,69,70,71,72,73,74,775,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,8,891,1,39,932,1,57,944,1,
24,1323,1,25,5,2,131,107,764,13,130,20,40,46,58,89,91,93,94,96,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,
72,73,74,775,19,4,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,7,1292,1,41,1295,1,39,1302,1,8,5,2,131,107,
1240,13,130,20,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,24,
43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,6,891,1,39,984,1,57,5,2,131,107,764,14,130,20,25,40,46,58,89,91,
93,94,96,102,103,108,790,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,775,20,4,24,43,44,76,77,78,79,80,81,82,83,84,
85,86,87,88,90,92,95,6,1325,1,57,1327,1,39,5,2,131,107,1240,14,130,20,25,40,46,58,89,91,93,94,96,102,103,108,1244,15,
60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,7,
1242,1,39,1318,1,24,1321,1,25,5,2,131,107,1240,13,130,20,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,
65,66,67,68,69,70,71,72,73,74,1238,19,4,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,5,1327,1,39,5,2,131,107,
1240,14,130,20,25,40,46,58,89,91,93,94,96,102,103,108,1244,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,1238,20,4,
24,43,44,76,77,78,79,80,81,82,83,84,85,86,87,88,90,92,95,10,391,1,108,1333,1,20,1335,1,40,1337,1,46,1339,1,58,530,1,
220,541,1,224,5,2,131,107,1329,12,4,24,43,44,78,81,83,84,85,86,90,92,1331,24,130,7,8,9,21,22,25,34,41,76,77,79,80,82,
87,88,89,91,93,94,95,96,102,103,7,391,1,108,1333,1,20,530,1,220,541,1,224,5,2,131,107,1329,12,4,24,43,44,78,81,83,84,
85,86,90,92,1331,27,130,7,8,9,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,5,511,1,39,1341,
1,128,5,2,131,107,505,12,4,24,43,44,78,81,83,84,85,86,90,92,503,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,
82,87,88,89,91,93,94,95,96,102,103,108,4,1343,1,128,5,2,131,107,501,12,4,24,43,44,78,81,83,84,85,86,90,92,499,29,130,
7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,8,1333,1,20,1335,1,40,1337,1,46,
1349,1,58,528,1,224,5,2,131,107,1345,12,4,24,43,44,78,81,83,84,85,86,90,92,1347,25,130,7,8,9,21,22,25,34,41,76,77,79,
80,82,87,88,89,91,93,94,95,96,102,103,108,4,1341,1,128,5,2,131,107,505,12,4,24,43,44,78,81,83,84,85,86,90,92,503,29,
130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,8,391,1,108,1335,1,40,1337,1,
46,1339,1,58,530,1,220,5,2,131,107,1351,12,4,24,43,44,78,81,83,84,85,86,90,92,1353,25,130,7,8,9,20,21,22,25,34,41,76,
77,79,80,82,87,88,89,91,93,94,95,96,102,103,9,1333,1,20,1335,1,40,1337,1,46,1349,1,58,528,1,224,5,2,131,107,1359,2,
102,103,1355,12,4,24,43,44,78,81,83,84,85,86,90,92,1357,23,130,7,8,9,21,22,25,34,41,76,77,79,80,82,87,88,89,91,93,94,
95,96,108,4,1242,1,39,5,2,131,107,1238,12,4,24,43,44,78,81,83,84,85,86,90,92,1240,29,130,7,8,9,20,21,22,25,34,40,41,
46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,5,391,1,108,530,1,220,5,2,131,107,1351,12,4,24,43,44,78,81,
83,84,85,86,90,92,1353,28,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,9,1333,
1,20,1335,1,40,1337,1,46,1349,1,58,528,1,224,5,2,131,107,1359,2,102,103,1361,12,4,24,43,44,78,81,83,84,85,86,90,92,
1363,23,130,7,8,9,21,22,25,34,41,76,77,79,80,82,87,88,89,91,93,94,95,96,108,4,1369,1,112,5,2,131,107,1365,13,4,24,43,
44,78,81,83,84,85,86,90,92,96,1367,27,130,7,8,9,20,21,22,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,102,103,
108,3,5,2,131,107,545,12,4,24,43,44,78,81,83,84,85,86,90,92,547,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,
82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,575,12,4,24,43,44,78,81,83,84,85,86,90,92,577,29,130,7,8,9,20,21,
22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,555,12,4,24,43,44,78,81,83,84,
85,86,90,92,557,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,
107,565,12,4,24,43,44,78,81,83,84,85,86,90,92,567,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,
93,94,95,96,102,103,108,3,5,2,131,107,585,12,4,24,43,44,78,81,83,84,85,86,90,92,587,29,130,7,8,9,20,21,22,25,34,40,41,
46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,595,12,4,24,43,44,78,81,83,84,85,86,90,92,597,
29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,605,12,4,24,
43,44,78,81,83,84,85,86,90,92,607,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,
103,108,3,5,2,131,107,535,12,4,24,43,44,78,81,83,84,85,86,90,92,537,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,
80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1238,12,4,24,43,44,78,81,83,84,85,86,90,92,1240,29,130,7,8,9,
20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1351,12,4,24,43,44,78,81,
83,84,85,86,90,92,1353,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,5,
1378,1,39,5,2,131,107,1375,4,8,9,22,41,1371,12,4,24,43,44,78,81,83,84,85,86,90,92,1373,24,130,7,20,25,34,40,46,58,76,
77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1380,12,4,24,43,44,78,81,83,84,85,86,90,92,1382,29,130,
7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1384,12,4,24,43,44,
78,81,83,84,85,86,90,92,1386,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,
108,3,5,2,131,107,1388,12,4,24,43,44,78,81,83,84,85,86,90,92,1390,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,
82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1392,12,4,24,43,44,78,81,83,84,85,86,90,92,1394,29,130,7,8,9,20,
21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1388,12,4,24,43,44,78,81,83,
84,85,86,90,92,1390,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,
131,107,1396,12,4,24,43,44,78,81,83,84,85,86,90,92,1398,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,
89,91,93,94,95,96,102,103,108,3,5,2,131,107,1400,12,4,24,43,44,78,81,83,84,85,86,90,92,1402,29,130,7,8,9,20,21,22,25,
34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,5,1411,1,39,5,2,131,107,1408,4,8,9,22,41,1404,12,4,
24,43,44,78,81,83,84,85,86,90,92,1406,24,130,7,20,25,34,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,
5,2,131,107,1413,12,4,24,43,44,78,81,83,84,85,86,90,92,1415,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,
88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1417,12,4,24,43,44,78,81,83,84,85,86,90,92,1419,29,130,7,8,9,20,21,22,
25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1421,12,4,24,43,44,78,81,83,84,85,
86,90,92,1423,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,
107,1425,12,4,24,43,44,78,81,83,84,85,86,90,92,1427,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,
91,93,94,95,96,102,103,108,3,5,2,131,107,525,12,4,24,43,44,78,81,83,84,85,86,90,92,523,29,130,7,8,9,20,21,22,25,34,40,
41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1429,12,4,24,43,44,78,81,83,84,85,86,90,92,
1431,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1433,12,
4,24,43,44,78,81,83,84,85,86,90,92,1435,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,
96,102,103,108,3,5,2,131,107,1437,12,4,24,43,44,78,81,83,84,85,86,90,92,1439,29,130,7,8,9,20,21,22,25,34,40,41,46,58,
76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,5,511,1,39,5,2,131,107,1441,4,8,9,22,41,507,12,4,24,43,44,78,81,83,
84,85,86,90,92,509,24,130,7,20,25,34,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1444,
12,4,24,43,44,78,81,83,84,85,86,90,92,1446,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,
95,96,102,103,108,3,5,2,131,107,1448,12,4,24,43,44,78,81,83,84,85,86,90,92,1450,29,130,7,8,9,20,21,22,25,34,40,41,46,
58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1452,12,4,24,43,44,78,81,83,84,85,86,90,92,1454,
29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1456,12,4,24,
43,44,78,81,83,84,85,86,90,92,1458,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,
103,108,3,5,2,131,107,1460,12,4,24,43,44,78,81,83,84,85,86,90,92,1462,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,
79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1464,12,4,24,43,44,78,81,83,84,85,86,90,92,1466,29,130,7,8,
9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1468,12,4,24,43,44,78,
81,83,84,85,86,90,92,1470,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,
3,5,2,131,107,1472,12,4,24,43,44,78,81,83,84,85,86,90,92,1474,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,
87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1476,12,4,24,43,44,78,81,83,84,85,86,90,92,1478,29,130,7,8,9,20,21,
22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1480,12,4,24,43,44,78,81,83,84,
85,86,90,92,1482,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,
107,1484,12,4,24,43,44,78,81,83,84,85,86,90,92,1486,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,
91,93,94,95,96,102,103,108,3,5,2,131,107,1484,12,4,24,43,44,78,81,83,84,85,86,90,92,1486,29,130,7,8,9,20,21,22,25,34,
40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1484,12,4,24,43,44,78,81,83,84,85,86,90,
92,1486,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1484,
12,4,24,43,44,78,81,83,84,85,86,90,92,1486,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,
95,96,102,103,108,3,5,2,131,107,529,12,4,24,43,44,78,81,83,84,85,86,90,92,527,29,130,7,8,9,20,21,22,25,34,40,41,46,58,
76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1488,12,4,24,43,44,78,81,83,84,85,86,90,92,1490,29,
130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1492,12,4,24,43,
44,78,81,83,84,85,86,90,92,1494,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,
103,108,3,5,2,131,107,1496,12,4,24,43,44,78,81,83,84,85,86,90,92,1498,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,
79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1500,12,4,24,43,44,78,81,83,84,85,86,90,92,1502,29,130,7,8,
9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1504,12,4,24,43,44,78,
81,83,84,85,86,90,92,1506,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,
3,5,2,131,107,1508,12,4,24,43,44,78,81,83,84,85,86,90,92,1510,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,
87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1512,12,4,24,43,44,78,81,83,84,85,86,90,92,1514,29,130,7,8,9,20,21,
22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1516,12,4,24,43,44,78,81,83,84,
85,86,90,92,1518,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,
107,1520,12,4,24,43,44,78,81,83,84,85,86,90,92,1522,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,
91,93,94,95,96,102,103,108,3,5,2,131,107,1524,12,4,24,43,44,78,81,83,84,85,86,90,92,1526,29,130,7,8,9,20,21,22,25,34,
40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1528,12,4,24,43,44,78,81,83,84,85,86,90,
92,1530,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1532,
12,4,24,43,44,78,81,83,84,85,86,90,92,1534,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,
95,96,102,103,108,3,5,2,131,107,501,12,4,24,43,44,78,81,83,84,85,86,90,92,499,29,130,7,8,9,20,21,22,25,34,40,41,46,58,
76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1536,12,4,24,43,44,78,81,83,84,85,86,90,92,1538,29,
130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,521,12,4,24,43,
44,78,81,83,84,85,86,90,92,519,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,
108,3,5,2,131,107,1540,12,4,24,43,44,78,81,83,84,85,86,90,92,1542,29,130,7,8,9,20,21,22,25,34,40,41,46,58,76,77,79,80,
82,87,88,89,91,93,94,95,96,102,103,108,19,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,528,1,
224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1554,2,81,83,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,
43,44,1562,3,89,94,96,1546,12,130,8,9,21,22,34,41,76,77,82,95,108,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,
78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,
1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1568,7,
8,9,21,22,34,41,108,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,
1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,
85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1584,7,8,9,21,22,34,41,108,4,1267,1,39,5,2,131,107,1238,
12,4,24,43,44,78,81,83,84,85,86,90,92,1240,27,130,8,9,20,21,22,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,
102,103,108,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,
1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,
1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1466,7,8,9,21,22,34,41,108,10,81,1,108,1586,1,20,1588,1,40,
1590,1,46,1592,1,58,674,1,220,681,1,224,5,2,131,107,1329,12,4,24,43,44,78,81,83,84,85,86,90,92,1331,21,128,130,8,9,21,
25,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,
1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,
2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1594,7,8,9,21,22,34,41,108,
25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,
1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,
1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1596,7,8,9,21,22,34,41,108,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,
1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,
131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,
96,1402,7,8,9,21,22,34,41,108,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,
1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,
1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1598,7,8,9,21,22,34,41,108,7,81,1,108,1586,1,
20,674,1,220,681,1,224,5,2,131,107,1329,12,4,24,43,44,78,81,83,84,85,86,90,92,1331,24,128,130,8,9,21,25,40,46,58,76,
77,79,80,82,87,88,89,91,93,94,95,96,102,103,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,
1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,
86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1446,7,8,9,21,22,34,41,108,15,
1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,
86,1552,2,79,80,1556,2,84,85,1554,7,24,43,44,81,83,90,92,1546,17,130,8,9,21,22,34,41,76,77,82,89,91,93,94,95,96,108,
25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,
1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,
1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1490,7,8,9,21,22,34,41,108,10,1333,1,20,1335,1,40,1337,1,46,1349,1,58,
1560,1,88,528,1,224,5,2,131,107,1359,2,102,103,1554,12,4,24,43,44,78,81,83,84,85,86,90,92,1546,20,130,8,9,21,22,34,41,
76,77,79,80,82,87,89,91,93,94,95,96,108,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,
1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,
1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1498,7,8,9,21,22,34,41,108,21,
1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1574,1,81,1576,1,82,1578,1,83,528,1,224,5,2,131,
107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,
1546,11,130,8,9,21,22,34,41,76,77,95,108,22,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,
1570,1,76,1574,1,81,1576,1,82,1578,1,83,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,
1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1546,10,130,8,9,21,22,34,41,77,95,108,13,1333,1,20,1335,1,
40,1337,1,46,1349,1,58,1558,1,87,1560,1,88,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1556,2,84,85,1554,8,24,43,
44,78,81,83,90,92,1546,19,130,8,9,21,22,34,41,76,77,79,80,82,89,91,93,94,95,96,108,20,1333,1,20,1335,1,40,1337,1,46,
1349,1,58,1550,1,78,1554,1,83,1558,1,87,1560,1,88,1574,1,81,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,
79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1546,12,130,8,9,21,22,34,41,76,77,82,95,
108,21,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1554,1,83,1558,1,87,1560,1,88,1574,1,81,1576,1,82,528,1,224,
5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,
94,96,1546,11,130,8,9,21,22,34,41,76,77,95,108,12,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1558,1,87,1560,1,88,528,1,
224,5,2,131,107,1359,2,102,103,1544,2,4,86,1554,10,24,43,44,78,81,83,84,85,90,92,1546,19,130,8,9,21,22,34,41,76,77,79,
80,82,89,91,93,94,95,96,108,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,
77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,
1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1600,7,8,9,21,22,34,41,108,4,1378,1,39,5,2,131,
107,1371,12,4,24,43,44,78,81,83,84,85,86,90,92,1373,27,130,8,9,20,21,22,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,
94,95,96,102,103,108,10,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1560,1,88,528,1,224,5,2,131,107,1359,2,102,103,1554,
12,4,24,43,44,78,81,83,84,85,86,90,92,1546,20,130,8,9,21,22,34,41,76,77,79,80,82,87,89,91,93,94,95,96,108,4,1411,1,39,
5,2,131,107,1404,12,4,24,43,44,78,81,83,84,85,86,90,92,1406,27,130,8,9,20,21,22,34,40,41,46,58,76,77,79,80,82,87,88,
89,91,93,94,95,96,102,103,108,17,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,528,1,224,5,2,
131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1548,3,24,43,44,1562,3,89,94,96,1554,4,81,83,90,92,1546,
14,130,8,9,21,22,34,41,76,77,82,91,93,95,108,4,511,1,39,5,2,131,107,507,12,4,24,43,44,78,81,83,84,85,86,90,92,509,27,
130,8,9,20,21,22,34,40,41,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,23,1333,1,20,1335,1,40,1337,1,46,
1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,528,1,224,5,2,131,107,1359,
2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1546,9,130,
8,9,21,22,34,41,95,108,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,
1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,
2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,1502,7,8,9,21,22,34,41,108,5,511,1,39,517,1,128,5,2,
131,107,505,12,4,24,43,44,78,81,83,84,85,86,90,92,503,25,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,
95,96,102,103,108,6,511,1,39,513,1,128,5,2,131,107,503,2,16,26,507,12,4,24,43,44,78,81,83,84,85,86,90,92,509,23,130,8,
20,21,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,4,1378,1,39,5,2,131,107,1371,12,4,24,43,44,78,81,83,
84,85,86,90,92,1373,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,25,1333,1,20,
1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,
95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,
1548,3,24,43,44,1562,3,89,94,96,1602,6,8,9,21,22,34,41,3,5,2,131,107,1532,12,4,24,43,44,78,81,83,84,85,86,90,92,1534,
27,128,130,8,9,20,21,25,34,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,9,1586,1,20,1588,1,40,1590,1,
46,1604,1,58,651,1,224,5,2,131,107,1606,2,102,103,1355,12,4,24,43,44,78,81,83,84,85,86,90,92,1357,20,128,130,8,9,21,
25,76,77,79,80,82,87,88,89,91,93,94,95,96,108,4,1411,1,39,5,2,131,107,1404,12,4,24,43,44,78,81,83,84,85,86,90,92,1406,
26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,8,1586,1,20,1588,1,40,1590,1,46,
1604,1,58,651,1,224,5,2,131,107,1345,12,4,24,43,44,78,81,83,84,85,86,90,92,1347,22,128,130,8,9,21,25,76,77,79,80,82,
87,88,89,91,93,94,95,96,102,103,108,4,1242,1,39,5,2,131,107,1238,12,4,24,43,44,78,81,83,84,85,86,90,92,1240,26,128,
130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,4,511,1,39,5,2,131,107,507,12,4,24,43,44,
78,81,83,84,85,86,90,92,509,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,8,81,
1,108,1588,1,40,1590,1,46,1592,1,58,674,1,220,5,2,131,107,1351,12,4,24,43,44,78,81,83,84,85,86,90,92,1353,22,128,130,
8,9,20,21,25,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,5,81,1,108,674,1,220,5,2,131,107,1351,12,4,24,43,44,78,81,
83,84,85,86,90,92,1353,25,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,3,5,2,131,107,
1536,12,4,24,43,44,78,81,83,84,85,86,90,92,1538,27,128,130,8,9,20,21,25,34,40,46,58,76,77,79,80,82,87,88,89,91,93,94,
95,96,102,103,108,9,1586,1,20,1588,1,40,1590,1,46,1604,1,58,651,1,224,5,2,131,107,1606,2,102,103,1361,12,4,24,43,44,
78,81,83,84,85,86,90,92,1363,20,128,130,8,9,21,25,76,77,79,80,82,87,88,89,91,93,94,95,96,108,5,599,1,128,5,2,131,107,
591,2,16,26,595,12,4,24,43,44,78,81,83,84,85,86,90,92,597,23,130,8,20,21,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,
96,102,103,108,3,5,2,131,107,1472,12,4,24,43,44,78,81,83,84,85,86,90,92,1474,26,128,130,8,9,20,21,25,40,46,58,76,77,
79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1484,12,4,24,43,44,78,81,83,84,85,86,90,92,1486,26,128,130,
8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1484,12,4,24,43,44,78,81,83,84,
85,86,90,92,1486,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,
1488,12,4,24,43,44,78,81,83,84,85,86,90,92,1490,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,
96,102,103,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,
1628,1,87,1630,1,88,1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,
1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,1490,5,128,8,9,21,108,25,1586,1,20,1588,1,40,1590,1,46,1604,
1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,651,1,224,5,
2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,
96,1594,5,128,8,9,21,108,3,5,2,131,107,1400,12,4,24,43,44,78,81,83,84,85,86,90,92,1402,26,128,130,8,9,20,21,25,40,46,
58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1476,12,4,24,43,44,78,81,83,84,85,86,90,92,1478,
26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1492,12,4,24,43,44,
78,81,83,84,85,86,90,92,1494,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,
2,131,107,1496,12,4,24,43,44,78,81,83,84,85,86,90,92,1498,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,
93,94,95,96,102,103,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,
1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,
2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,1498,5,128,8,9,21,108,3,5,2,131,107,1500,12,4,24,43,
44,78,81,83,84,85,86,90,92,1502,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,
25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,1628,1,87,1630,
1,88,1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,
1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,1502,5,128,8,9,21,108,5,1304,1,39,5,2,131,107,1302,4,8,9,22,41,1238,12,4,
24,43,44,78,81,83,84,85,86,90,92,1240,21,130,20,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,
107,1504,12,4,24,43,44,78,81,83,84,85,86,90,92,1506,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,
95,96,102,103,108,3,5,2,131,107,545,12,4,24,43,44,78,81,83,84,85,86,90,92,547,26,128,130,8,9,20,21,25,40,46,58,76,77,
79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1508,12,4,24,43,44,78,81,83,84,85,86,90,92,1510,26,128,130,
8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1512,12,4,24,43,44,78,81,83,84,
85,86,90,92,1514,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,
1380,12,4,24,43,44,78,81,83,84,85,86,90,92,1382,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,
96,102,103,108,5,579,1,128,5,2,131,107,571,2,16,26,575,12,4,24,43,44,78,81,83,84,85,86,90,92,577,23,130,8,20,21,40,46,
58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1516,12,4,24,43,44,78,81,83,84,85,86,90,92,1518,
26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1520,12,4,24,43,44,
78,81,83,84,85,86,90,92,1522,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,
2,131,107,1384,12,4,24,43,44,78,81,83,84,85,86,90,92,1386,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,
93,94,95,96,102,103,108,5,559,1,128,5,2,131,107,551,2,16,26,555,12,4,24,43,44,78,81,83,84,85,86,90,92,557,23,130,8,20,
21,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,4,1282,1,39,5,2,131,107,1238,12,4,24,43,44,78,81,83,84,
85,86,90,92,1240,25,128,130,8,9,20,21,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1413,
12,4,24,43,44,78,81,83,84,85,86,90,92,1415,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,
102,103,108,5,1242,1,39,5,2,131,107,1309,4,8,9,22,41,1238,12,4,24,43,44,78,81,83,84,85,86,90,92,1240,21,130,20,40,46,
58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,5,569,1,128,5,2,131,107,561,2,16,26,565,12,4,24,43,44,78,81,83,
84,85,86,90,92,567,23,130,8,20,21,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,575,12,4,
24,43,44,78,81,83,84,85,86,90,92,577,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,
108,3,5,2,131,107,555,12,4,24,43,44,78,81,83,84,85,86,90,92,557,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,
89,91,93,94,95,96,102,103,108,3,5,2,131,107,565,12,4,24,43,44,78,81,83,84,85,86,90,92,567,26,128,130,8,9,20,21,25,40,
46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,5,589,1,128,5,2,131,107,581,2,16,26,585,12,4,24,43,44,78,81,
83,84,85,86,90,92,587,23,130,8,20,21,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1388,
12,4,24,43,44,78,81,83,84,85,86,90,92,1390,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,
102,103,108,5,609,1,128,5,2,131,107,601,2,16,26,605,12,4,24,43,44,78,81,83,84,85,86,90,92,607,23,130,8,20,21,40,46,58,
76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,585,12,4,24,43,44,78,81,83,84,85,86,90,92,587,26,128,
130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,595,12,4,24,43,44,78,81,83,
84,85,86,90,92,597,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,
605,12,4,24,43,44,78,81,83,84,85,86,90,92,607,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,
102,103,108,5,539,1,128,5,2,131,107,531,2,16,26,535,12,4,24,43,44,78,81,83,84,85,86,90,92,537,23,130,8,20,21,40,46,58,
76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,535,12,4,24,43,44,78,81,83,84,85,86,90,92,537,26,128,
130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1417,12,4,24,43,44,78,81,
83,84,85,86,90,92,1419,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,
107,1480,12,4,24,43,44,78,81,83,84,85,86,90,92,1482,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,
95,96,102,103,108,3,5,2,131,107,1484,12,4,24,43,44,78,81,83,84,85,86,90,92,1486,26,128,130,8,9,20,21,25,40,46,58,76,
77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,5,549,1,128,5,2,131,107,541,2,16,26,545,12,4,24,43,44,78,81,83,84,85,
86,90,92,547,23,130,8,20,21,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1484,12,4,24,43,
44,78,81,83,84,85,86,90,92,1486,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,
5,2,131,107,1524,12,4,24,43,44,78,81,83,84,85,86,90,92,1526,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,
91,93,94,95,96,102,103,108,3,5,2,131,107,1528,12,4,24,43,44,78,81,83,84,85,86,90,92,1530,26,128,130,8,9,20,21,25,40,
46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,4,1642,1,112,5,2,131,107,1365,14,4,24,25,43,44,78,81,83,84,
85,86,90,92,96,1367,23,128,130,8,20,21,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,102,103,108,25,1586,1,20,1588,1,
40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,
1,130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,
43,44,1632,3,89,94,96,1600,5,128,8,9,21,108,5,1378,1,39,5,2,131,107,1644,4,8,9,22,41,1371,12,4,24,43,44,78,81,83,84,
85,86,90,92,1373,21,130,20,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,5,1411,1,39,5,2,131,107,1646,4,
8,9,22,41,1404,12,4,24,43,44,78,81,83,84,85,86,90,92,1406,21,130,20,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,
102,103,108,5,511,1,39,5,2,131,107,1648,4,8,9,22,41,507,12,4,24,43,44,78,81,83,84,85,86,90,92,509,21,130,20,40,46,58,
76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1392,12,4,24,43,44,78,81,83,84,85,86,90,92,1394,26,
128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,5,1295,1,39,5,2,131,107,1292,4,8,9,
22,41,1238,12,4,24,43,44,78,81,83,84,85,86,90,92,1240,21,130,20,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,
103,108,3,5,2,131,107,1351,12,4,24,43,44,78,81,83,84,85,86,90,92,1353,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,
87,88,89,91,93,94,95,96,102,103,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,
81,1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,
2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,1568,5,128,8,9,21,108,3,5,2,131,107,
1388,12,4,24,43,44,78,81,83,84,85,86,90,92,1390,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,
96,102,103,108,3,5,2,131,107,1421,12,4,24,43,44,78,81,83,84,85,86,90,92,1423,26,128,130,8,9,20,21,25,40,46,58,76,77,
79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1425,12,4,24,43,44,78,81,83,84,85,86,90,92,1427,26,128,130,
8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1238,12,4,24,43,44,78,81,83,84,
85,86,90,92,1240,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,
1396,12,4,24,43,44,78,81,83,84,85,86,90,92,1398,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,
96,102,103,108,3,5,2,131,107,1429,12,4,24,43,44,78,81,83,84,85,86,90,92,1431,26,128,130,8,9,20,21,25,40,46,58,76,77,
79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1433,12,4,24,43,44,78,81,83,84,85,86,90,92,1435,26,128,130,
8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1437,12,4,24,43,44,78,81,83,84,
85,86,90,92,1439,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,4,1642,1,112,5,2,
131,107,1365,13,4,24,43,44,78,81,83,84,85,86,90,92,96,1367,24,128,130,8,9,20,21,40,46,58,76,77,79,80,82,87,88,89,91,
93,94,95,102,103,108,3,5,2,131,107,1540,12,4,24,43,44,78,81,83,84,85,86,90,92,1542,26,128,130,8,9,20,21,25,40,46,58,
76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,
1616,1,78,1620,1,81,1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,102,103,
1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,1598,5,128,8,9,21,108,
3,5,2,131,107,1444,12,4,24,43,44,78,81,83,84,85,86,90,92,1446,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,
89,91,93,94,95,96,102,103,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,
1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,
1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,1446,5,128,8,9,21,108,15,1586,1,20,1588,1,40,
1590,1,46,1604,1,58,1616,1,78,1628,1,87,1630,1,88,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,
2,84,85,1554,7,24,43,44,81,83,90,92,1546,15,128,130,8,9,21,76,77,82,89,91,93,94,95,96,108,3,5,2,131,107,1448,12,4,24,
43,44,78,81,83,84,85,86,90,92,1450,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,
108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1654,1,76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,
1672,1,88,1680,1,95,1682,1,130,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,
92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,96,1594,5,128,8,21,25,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,
1654,1,76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,1672,1,88,1680,1,95,1682,1,130,651,1,224,5,2,
131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,
96,1402,5,128,8,21,25,108,10,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1630,1,88,651,1,224,5,2,131,107,1606,2,102,103,
1554,12,4,24,43,44,78,81,83,84,85,86,90,92,1546,18,128,130,8,9,21,76,77,79,80,82,87,89,91,93,94,95,96,108,25,1586,1,
20,1588,1,40,1590,1,46,1604,1,58,1654,1,76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,1672,1,88,1680,
1,95,1682,1,130,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,92,1678,2,91,93,
1652,3,24,43,44,1674,3,89,94,96,1568,5,128,8,21,25,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1654,1,76,1656,1,77,
1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,1672,1,88,1680,1,95,1682,1,130,651,1,224,5,2,131,107,1606,2,102,103,
1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,96,1598,5,128,8,21,25,
108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1654,1,76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,
1672,1,88,1680,1,95,1682,1,130,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,
92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,96,1446,5,128,8,21,25,108,15,1586,1,20,1588,1,40,1590,1,46,1604,1,58,
1658,1,78,1670,1,87,1672,1,88,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1554,7,24,43,
44,81,83,90,92,1546,15,128,130,8,21,25,76,77,82,89,91,93,94,95,96,108,10,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1672,
1,88,651,1,224,5,2,131,107,1606,2,102,103,1554,12,4,24,43,44,78,81,83,84,85,86,90,92,1546,18,128,130,8,21,25,76,77,79,
80,82,87,89,91,93,94,95,96,108,21,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1616,1,78,1620,1,81,1622,1,82,1624,1,83,
1628,1,87,1630,1,88,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,
93,1610,3,24,43,44,1632,3,89,94,96,1546,9,128,130,8,9,21,76,77,95,108,21,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1658,
1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,1672,1,88,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,
1668,2,84,85,1676,2,90,92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,96,1546,9,128,130,8,21,25,76,77,95,108,22,1586,1,
20,1588,1,40,1590,1,46,1604,1,58,1654,1,76,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,1672,1,88,651,1,224,5,2,
131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,
96,1546,8,128,130,8,21,25,77,95,108,13,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1670,1,87,1672,1,88,651,1,224,5,2,131,
107,1606,2,102,103,1650,2,4,86,1668,2,84,85,1554,8,24,43,44,78,81,83,90,92,1546,17,128,130,8,21,25,76,77,79,80,82,89,
91,93,94,95,96,108,19,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1658,1,78,1670,1,87,1672,1,88,651,1,224,5,2,131,107,
1554,2,81,83,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,92,1678,2,91,93,1652,3,24,43,44,1674,3,89,
94,96,1546,10,128,130,8,21,25,76,77,82,95,108,20,1554,1,83,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1658,1,78,1662,1,
81,1670,1,87,1672,1,88,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,92,1678,2,
91,93,1652,3,24,43,44,1674,3,89,94,96,1546,10,128,130,8,21,25,76,77,82,95,108,21,1554,1,83,1586,1,20,1588,1,40,1590,1,
46,1604,1,58,1658,1,78,1662,1,81,1664,1,82,1670,1,87,1672,1,88,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,
2,79,80,1668,2,84,85,1676,2,90,92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,96,1546,9,128,130,8,21,25,76,77,95,108,12,
1586,1,20,1588,1,40,1590,1,46,1604,1,58,1670,1,87,1672,1,88,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1554,10,
24,43,44,78,81,83,84,85,90,92,1546,17,128,130,8,21,25,76,77,79,80,82,89,91,93,94,95,96,108,10,1586,1,20,1588,1,40,
1590,1,46,1604,1,58,1672,1,88,651,1,224,5,2,131,107,1606,2,102,103,1554,12,4,24,43,44,78,81,83,84,85,86,90,92,1546,18,
128,130,8,21,25,76,77,79,80,82,87,89,91,93,94,95,96,108,17,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1658,1,78,1670,1,
87,1672,1,88,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1652,3,24,43,44,1674,3,89,94,
96,1554,4,81,83,90,92,1546,12,128,130,8,21,25,76,77,82,91,93,95,108,23,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1654,1,
76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,1672,1,88,651,1,224,5,2,131,107,1606,2,102,103,1650,2,
4,86,1660,2,79,80,1668,2,84,85,1676,2,90,92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,96,1546,7,128,130,8,21,25,95,
108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1654,1,76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,
1672,1,88,1680,1,95,1682,1,130,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,
92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,96,1584,5,128,8,21,25,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,
1654,1,76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,1672,1,88,1680,1,95,1682,1,130,651,1,224,5,2,
131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,
96,1466,5,128,8,21,25,108,22,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1616,1,78,1620,1,81,1622,1,82,1624,1,
83,1628,1,87,1630,1,88,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,
91,93,1610,3,24,43,44,1632,3,89,94,96,1546,8,128,130,8,9,21,77,95,108,13,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1628,
1,87,1630,1,88,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1626,2,84,85,1554,8,24,43,44,78,81,83,90,92,1546,17,
128,130,8,9,21,76,77,79,80,82,89,91,93,94,95,96,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1654,1,76,1656,1,77,
1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,1672,1,88,1680,1,95,1682,1,130,651,1,224,5,2,131,107,1606,2,102,103,
1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,96,1490,5,128,8,21,25,
108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1654,1,76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,
1672,1,88,1680,1,95,1682,1,130,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,
92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,96,1498,5,128,8,21,25,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,
1654,1,76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,1672,1,88,1680,1,95,1682,1,130,651,1,224,5,2,
131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,
96,1502,5,128,8,21,25,108,19,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1616,1,78,1628,1,87,1630,1,88,651,1,224,5,2,131,
107,1554,2,81,83,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,
3,89,94,96,1546,10,128,130,8,9,21,76,77,82,95,108,20,1554,1,83,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1616,1,78,1620,
1,81,1628,1,87,1630,1,88,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,
2,91,93,1610,3,24,43,44,1632,3,89,94,96,1546,10,128,130,8,9,21,76,77,82,95,108,21,1554,1,83,1586,1,20,1588,1,40,1590,
1,46,1604,1,58,1616,1,78,1620,1,81,1622,1,82,1628,1,87,1630,1,88,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,
1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,1546,9,128,130,8,9,21,76,77,95,
108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1654,1,76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,
1672,1,88,1680,1,95,1682,1,130,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,
92,1678,2,91,93,1652,3,24,43,44,1674,3,89,94,96,1600,5,128,8,21,25,108,12,1586,1,20,1588,1,40,1590,1,46,1604,1,58,
1628,1,87,1630,1,88,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1554,10,24,43,44,78,81,83,84,85,90,92,1546,17,
128,130,8,9,21,76,77,79,80,82,89,91,93,94,95,96,108,10,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1630,1,88,651,1,224,5,
2,131,107,1606,2,102,103,1554,12,4,24,43,44,78,81,83,84,85,86,90,92,1546,18,128,130,8,9,21,76,77,79,80,82,87,89,91,93,
94,95,96,108,17,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1616,1,78,1628,1,87,1630,1,88,651,1,224,5,2,131,107,1606,2,
102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1610,3,24,43,44,1632,3,89,94,96,1554,4,81,83,90,92,1546,12,128,130,8,9,
21,76,77,82,91,93,95,108,23,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,
1624,1,83,1628,1,87,1630,1,88,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,
1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,1546,7,128,130,8,9,21,95,108,3,5,2,131,107,1452,12,4,24,43,44,78,81,83,
84,85,86,90,92,1454,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,
1456,12,4,24,43,44,78,81,83,84,85,86,90,92,1458,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,
96,102,103,108,4,1286,1,39,5,2,131,107,1238,12,4,24,43,44,78,81,83,84,85,86,90,92,1240,25,128,130,8,20,21,25,40,46,58,
76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,3,5,2,131,107,1460,12,4,24,43,44,78,81,83,84,85,86,90,92,1462,26,
128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,25,1586,1,20,1588,1,40,1590,1,46,
1604,1,58,1654,1,76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,87,1672,1,88,1680,1,95,1682,1,130,651,1,
224,5,2,131,107,1606,2,102,103,1650,2,4,86,1660,2,79,80,1668,2,84,85,1676,2,90,92,1678,2,91,93,1652,3,24,43,44,1674,3,
89,94,96,1596,5,128,8,21,25,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,
1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,
79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,1584,5,128,8,9,21,108,3,5,2,131,107,1464,
12,4,24,43,44,78,81,83,84,85,86,90,92,1466,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,
102,103,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,
1628,1,87,1630,1,88,1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,
1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,1466,5,128,8,9,21,108,3,5,2,131,107,1468,12,4,24,43,44,78,
81,83,84,85,86,90,92,1470,26,128,130,8,9,20,21,25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,25,1586,
1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,1628,1,87,1630,1,88,
1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,
91,93,1610,3,24,43,44,1632,3,89,94,96,1596,5,128,8,9,21,108,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,
1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,
102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,1402,5,128,8,
9,21,108,27,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,1628,
1,87,1630,1,88,1638,1,95,1640,1,130,1684,1,8,1687,1,9,651,1,224,5,2,131,107,1598,2,128,21,1606,2,102,103,1608,2,4,86,
1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,5,1267,1,39,5,2,131,107,1315,3,8,
9,41,1238,12,4,24,43,44,78,81,83,84,85,86,90,92,1240,21,130,20,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,
103,108,26,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1654,1,76,1656,1,77,1658,1,78,1662,1,81,1664,1,82,1666,1,83,1670,1,
87,1672,1,88,1680,1,95,1682,1,130,1691,1,24,651,1,224,5,2,131,107,1606,2,102,103,1650,2,4,86,1652,2,43,44,1660,2,79,
80,1668,2,84,85,1676,2,90,92,1678,2,91,93,1674,3,89,94,96,1689,4,128,8,21,25,25,1333,1,20,1335,1,40,1337,1,46,1349,1,
58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,
131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,
96,1694,4,8,9,22,41,27,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,
1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,1696,1,8,1699,1,9,651,1,224,5,2,131,107,1598,2,128,21,1606,2,102,103,
1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,25,1333,1,20,1335,1,
40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,
1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,
43,44,1562,3,89,94,96,1701,4,8,9,22,41,6,1378,1,39,1644,1,25,1703,1,24,5,2,131,107,1371,11,4,43,44,78,81,83,84,85,86,
90,92,1373,23,130,8,20,21,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,6,1411,1,39,1646,1,25,1706,1,24,
5,2,131,107,1404,11,4,43,44,78,81,83,84,85,86,90,92,1406,23,130,8,20,21,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,
96,102,103,108,6,511,1,39,1648,1,25,1709,1,24,5,2,131,107,507,11,4,43,44,78,81,83,84,85,86,90,92,509,23,130,8,20,21,
40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,5,1712,1,20,1715,1,34,5,2,131,107,1238,12,4,24,43,44,78,
81,83,84,85,86,90,92,1240,23,128,130,8,21,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,6,1267,1,39,
1318,1,24,1321,1,25,5,2,131,107,1238,11,4,43,44,78,81,83,84,85,86,90,92,1240,23,130,8,20,21,40,46,58,76,77,79,80,82,
87,88,89,91,93,94,95,96,102,103,108,27,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,
81,1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,1717,1,8,651,1,224,1211,1,253,5,2,131,107,1606,2,102,
103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1719,2,128,21,1610,3,24,43,44,1632,3,89,94,96,27,
1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,1628,1,87,1630,1,
88,1638,1,95,1640,1,130,1717,1,8,651,1,224,1211,1,253,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,
85,1634,2,90,92,1636,2,91,93,1721,2,128,21,1610,3,24,43,44,1632,3,89,94,96,27,1586,1,20,1588,1,40,1590,1,46,1604,1,58,
1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,1717,1,8,651,1,
224,1211,1,253,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1723,2,128,
21,1610,3,24,43,44,1632,3,89,94,96,27,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,
1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,1687,1,9,1725,1,8,651,1,224,5,2,131,107,1594,2,128,21,
1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,5,1728,
1,20,1731,1,34,5,2,131,107,1421,12,4,24,43,44,78,81,83,84,85,86,90,92,1423,23,128,130,8,21,40,46,58,76,77,79,80,82,87,
88,89,91,93,94,95,96,102,103,108,27,698,1,8,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,
1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1733,1,41,528,1,224,1283,1,247,5,2,131,107,
1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,
1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,
83,1580,1,95,1582,1,130,1735,1,8,1737,1,22,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,
1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,
1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1739,1,
22,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,
1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,
1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1741,1,22,528,1,224,1086,1,253,5,2,131,107,1359,
2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,698,1,8,
1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,
83,1580,1,95,1582,1,130,1743,1,22,528,1,224,1317,1,247,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,
85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,698,1,8,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,
1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1745,1,22,528,1,224,
1306,1,247,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,
1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,
81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1747,1,22,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,
4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,25,1333,1,20,1335,1,40,1337,
1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,
528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1600,3,7,34,108,
1751,3,24,43,44,1773,3,89,94,96,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,
1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,
79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1602,3,128,8,21,1610,3,24,43,44,1632,3,89,94,96,6,1375,1,41,1378,1,39,
1644,1,8,5,2,131,107,1371,12,4,24,43,44,78,81,83,84,85,86,90,92,1373,21,130,20,40,46,58,76,77,79,80,82,87,88,89,91,93,
94,95,96,102,103,108,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,
1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1783,1,41,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,
1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,6,1408,1,41,1411,1,39,
1646,1,8,5,2,131,107,1404,12,4,24,43,44,78,81,83,84,85,86,90,92,1406,21,130,20,40,46,58,76,77,79,80,82,87,88,89,91,93,
94,95,96,102,103,108,6,511,1,39,1441,1,41,1648,1,8,5,2,131,107,507,12,4,24,43,44,78,81,83,84,85,86,90,92,509,21,130,
20,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,
1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1785,1,22,528,1,
224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,
43,44,1562,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,
1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,
2,84,85,1775,2,90,92,1777,2,91,93,1502,3,7,34,108,1751,3,24,43,44,1773,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,
1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,
8,1787,1,22,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,
91,93,1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,
76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1789,1,21,528,1,224,1086,1,253,5,2,131,107,
1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,698,
1,8,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,
1578,1,83,1580,1,95,1582,1,130,1791,1,41,528,1,224,1355,1,247,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,
1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,
1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1793,1,
41,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,
1548,3,24,43,44,1562,3,89,94,96,27,698,1,8,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,
1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1795,1,22,528,1,224,1367,1,247,5,2,131,107,1359,2,
102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,
1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,
95,1582,1,130,1735,1,8,1797,1,41,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,
85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,
1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1799,1,9,528,1,
224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,
43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,
1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1801,1,22,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,
1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,1335,1,
40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,
1,130,1735,1,8,1803,1,41,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,
90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,
1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1805,1,22,528,1,224,1086,1,
253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,
89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,
1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1807,1,34,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,
1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,
1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,
8,1809,1,22,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,
91,93,1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,
76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1811,1,22,528,1,224,1086,1,253,5,2,131,107,
1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,
1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,
83,1580,1,95,1582,1,130,1735,1,8,1813,1,21,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,
1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,
1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,
131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,
96,1815,3,8,22,41,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,
81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1817,1,22,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,
4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,25,1333,1,20,1335,1,40,1337,
1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,
528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1594,3,7,34,108,
1751,3,24,43,44,1773,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,
1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,
79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1402,3,7,34,108,1751,3,24,43,44,1773,3,89,94,96,27,1333,1,20,1335,1,40,
1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,
130,1735,1,8,1819,1,21,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,
90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,
1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1821,1,22,528,1,224,1086,1,
253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,
89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,
1,87,1771,1,88,1779,1,95,1781,1,130,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,
90,92,1777,2,91,93,1568,3,7,34,108,1751,3,24,43,44,1773,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,
76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,528,1,224,5,2,131,107,
1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1498,3,7,34,108,1751,3,24,43,44,1773,3,
89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,
1,87,1771,1,88,1779,1,95,1781,1,130,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,
90,92,1777,2,91,93,1446,3,7,34,108,1751,3,24,43,44,1773,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,
78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1823,1,22,528,
1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,
43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,
1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1825,1,22,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,
1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,15,1333,1,20,1335,1,
40,1337,1,46,1349,1,58,1757,1,78,1769,1,87,1771,1,88,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,
1767,2,84,85,1554,7,24,43,44,81,83,90,92,1546,13,130,7,34,76,77,82,89,91,93,94,95,96,108,27,1333,1,20,1335,1,40,1337,
1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,
1735,1,8,1827,1,22,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,
1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,10,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1771,1,88,528,1,224,5,2,131,
107,1359,2,102,103,1554,12,4,24,43,44,78,81,83,84,85,86,90,92,1546,16,130,7,34,76,77,79,80,82,87,89,91,93,94,95,96,
108,21,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,528,1,224,
5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1751,3,24,43,44,1773,3,89,
94,96,1546,7,130,7,34,76,77,95,108,22,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1757,1,78,1761,1,81,1763,1,82,
1765,1,83,1769,1,87,1771,1,88,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,
1777,2,91,93,1751,3,24,43,44,1773,3,89,94,96,1546,6,130,7,34,77,95,108,13,1333,1,20,1335,1,40,1337,1,46,1349,1,58,
1769,1,87,1771,1,88,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1767,2,84,85,1554,8,24,43,44,78,81,83,90,92,1546,
15,130,7,34,76,77,79,80,82,89,91,93,94,95,96,108,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,
1,78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,528,1,224,5,2,131,107,1359,2,102,103,1749,
2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1596,3,7,34,108,1751,3,24,43,44,1773,3,89,94,96,27,1333,1,
20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,
1,95,1582,1,130,1735,1,8,1829,1,9,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,
85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,19,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1757,1,78,
1769,1,87,1771,1,88,528,1,224,5,2,131,107,1359,2,102,103,1554,2,81,83,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,
92,1777,2,91,93,1751,3,24,43,44,1773,3,89,94,96,1546,8,130,7,34,76,77,82,95,108,20,1333,1,20,1335,1,40,1337,1,46,1349,
1,58,1554,1,83,1757,1,78,1761,1,81,1769,1,87,1771,1,88,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,
1767,2,84,85,1775,2,90,92,1777,2,91,93,1751,3,24,43,44,1773,3,89,94,96,1546,8,130,7,34,76,77,82,95,108,21,1333,1,20,
1335,1,40,1337,1,46,1349,1,58,1554,1,83,1757,1,78,1761,1,81,1763,1,82,1769,1,87,1771,1,88,528,1,224,5,2,131,107,1359,
2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1751,3,24,43,44,1773,3,89,94,96,1546,7,130,
7,34,76,77,95,108,12,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1769,1,87,1771,1,88,528,1,224,5,2,131,107,1359,2,102,103,
1749,2,4,86,1554,10,24,43,44,78,81,83,84,85,90,92,1546,15,130,7,34,76,77,79,80,82,89,91,93,94,95,96,108,10,1333,1,20,
1335,1,40,1337,1,46,1349,1,58,1771,1,88,528,1,224,5,2,131,107,1359,2,102,103,1554,12,4,24,43,44,78,81,83,84,85,86,90,
92,1546,16,130,7,34,76,77,79,80,82,87,89,91,93,94,95,96,108,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,
1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1831,1,21,528,1,224,
1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,
1562,3,89,94,96,17,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1757,1,78,1769,1,87,1771,1,88,528,1,224,5,2,131,107,1359,2,
102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1751,3,24,43,44,1773,3,89,94,96,1554,4,81,83,90,92,1546,10,130,7,34,76,
77,82,91,93,95,108,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,
1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1833,1,21,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,
2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,23,1333,1,20,1335,1,40,
1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,528,1,224,5,2,131,
107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1751,3,24,43,44,1773,3,89,94,96,
1546,5,130,7,34,95,108,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,
1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1835,1,22,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,
1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,25,1333,1,20,1335,1,
40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,
1,130,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1584,3,7,
34,108,1751,3,24,43,44,1773,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,
1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1837,1,9,528,1,224,1086,1,253,5,2,131,107,
1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,25,
1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,
88,1779,1,95,1781,1,130,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,
2,91,93,1466,3,7,34,108,1751,3,24,43,44,1773,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,
87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1839,1,22,528,1,224,1086,
1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,
3,89,94,96,27,698,1,8,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,
1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1841,1,41,528,1,224,1283,1,247,5,2,131,107,1359,2,102,103,1544,2,4,86,
1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,3,89,94,96,27,1333,1,20,1335,1,40,1337,1,46,
1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,
8,1843,1,22,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,
91,93,1548,3,24,43,44,1562,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,
81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,
2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1490,3,7,34,108,1751,3,24,43,44,1773,3,89,94,96,25,1586,1,20,1588,1,40,
1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,
130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,90,92,1636,2,91,93,1610,3,24,43,
44,1632,3,89,94,96,1689,3,128,8,21,6,1292,1,41,1295,1,39,1302,1,8,5,2,131,107,1238,12,4,24,43,44,78,81,83,84,85,86,90,
92,1240,21,130,20,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,27,1333,1,20,1335,1,40,1337,1,46,1349,1,
58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1735,1,8,1845,
1,21,528,1,224,1086,1,253,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,
1548,3,24,43,44,1562,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,
1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,
79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1598,3,7,34,108,1751,3,24,43,44,1773,3,89,94,96,25,1333,1,20,1335,1,40,
1337,1,46,1349,1,58,1851,1,76,1853,1,77,1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,1877,1,95,1879,1,
130,528,1,224,5,2,131,107,1359,2,102,103,1584,2,25,108,1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,91,
93,1849,3,24,43,44,1871,3,89,94,96,4,1327,1,39,5,2,131,107,1238,12,4,24,43,44,78,81,83,84,85,86,90,92,1240,22,130,20,
25,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,
1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,
2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1881,2,8,9,1548,3,24,43,44,1562,3,89,94,96,
4,1369,1,112,5,2,131,107,1365,14,4,24,25,43,44,78,81,83,84,85,86,90,92,96,1367,20,130,20,40,46,58,76,77,79,80,82,87,
88,89,91,93,94,95,102,103,108,24,91,1,123,99,1,4,101,1,8,111,1,75,119,1,125,854,1,49,856,1,50,1885,1,7,1887,1,9,1889,
1,40,1891,1,55,1895,1,124,915,1,240,1006,1,225,1312,1,246,1334,1,245,5,2,131,107,1893,2,113,114,1897,2,126,127,1883,3,
3,14,1,1281,3,183,233,236,1290,3,219,237,238,1333,3,213,234,235,1693,3,181,185,212,24,91,1,123,99,1,4,101,1,8,111,1,
75,119,1,125,854,1,49,856,1,50,1885,1,7,1889,1,40,1901,1,9,1903,1,55,1905,1,124,915,1,240,1006,1,225,1309,1,245,1312,
1,246,5,2,131,107,1893,2,113,114,1907,2,126,127,1899,3,3,14,1,1281,3,183,233,236,1289,3,213,234,235,1290,3,219,237,
238,1693,3,181,185,212,25,1586,1,20,1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,
1624,1,83,1628,1,87,1630,1,88,1638,1,95,1640,1,130,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,
2,84,85,1634,2,90,92,1636,2,91,93,1909,2,128,21,1610,3,24,43,44,1632,3,89,94,96,24,91,1,123,99,1,4,101,1,8,111,1,75,
119,1,125,854,1,49,856,1,50,1885,1,7,1889,1,40,1913,1,9,1915,1,55,1917,1,124,915,1,240,1006,1,225,1312,1,246,1334,1,
245,5,2,131,107,1893,2,113,114,1919,2,126,127,1911,3,3,14,1,1281,3,183,233,236,1290,3,219,237,238,1333,3,213,234,235,
1693,3,181,185,212,24,91,1,123,99,1,4,101,1,8,111,1,75,119,1,125,854,1,49,856,1,50,1885,1,7,1889,1,40,1923,1,9,1925,1,
55,1927,1,124,915,1,240,1006,1,225,1312,1,246,1334,1,245,5,2,131,107,1893,2,113,114,1929,2,126,127,1921,3,3,14,1,1281,
3,183,233,236,1290,3,219,237,238,1333,3,213,234,235,1693,3,181,185,212,24,91,1,123,99,1,4,101,1,8,111,1,75,119,1,125,
854,1,49,856,1,50,1885,1,7,1889,1,40,1933,1,9,1935,1,55,1937,1,124,915,1,240,1006,1,225,1312,1,246,1334,1,245,5,2,131,
107,1893,2,113,114,1939,2,126,127,1931,3,3,14,1,1281,3,183,233,236,1290,3,219,237,238,1333,3,213,234,235,1693,3,181,
185,212,24,91,1,123,99,1,4,101,1,8,111,1,75,119,1,125,854,1,49,856,1,50,1885,1,7,1889,1,40,1943,1,9,1945,1,55,1947,1,
124,915,1,240,1006,1,225,1312,1,246,1334,1,245,5,2,131,107,1893,2,113,114,1949,2,126,127,1941,3,3,14,1,1281,3,183,233,
236,1290,3,219,237,238,1333,3,213,234,235,1693,3,181,185,212,6,1242,1,39,1318,1,24,1321,1,25,5,2,131,107,1238,11,4,43,
44,78,81,83,84,85,86,90,92,1240,21,130,20,40,46,58,76,77,79,80,82,87,88,89,91,93,94,95,96,102,103,108,26,1586,1,20,
1588,1,40,1590,1,46,1604,1,58,1612,1,76,1614,1,77,1616,1,78,1620,1,81,1622,1,82,1624,1,83,1628,1,87,1630,1,88,1638,1,
95,1640,1,130,1951,1,21,1953,1,128,651,1,224,5,2,131,107,1606,2,102,103,1608,2,4,86,1618,2,79,80,1626,2,84,85,1634,2,
90,92,1636,2,91,93,1610,3,24,43,44,1632,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,
1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,
1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1687,2,8,9,1548,3,24,43,44,1562,3,89,94,96,25,1333,1,
20,1335,1,40,1337,1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,
1,95,1582,1,130,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,
1699,2,8,9,1548,3,24,43,44,1562,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1851,1,76,1853,1,77,1855,1,78,
1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,1877,1,95,1879,1,130,528,1,224,5,2,131,107,1359,2,102,103,1594,2,25,
108,1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,25,1333,1,20,1335,
1,40,1337,1,46,1349,1,58,1851,1,76,1853,1,77,1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,1877,1,95,
1879,1,130,528,1,224,5,2,131,107,1359,2,102,103,1402,2,25,108,1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,
2,91,93,1849,3,24,43,44,1871,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1851,1,76,1853,1,77,1855,1,78,1859,
1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,1877,1,95,1879,1,130,528,1,224,5,2,131,107,1359,2,102,103,1568,2,25,108,
1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,25,1333,1,20,1335,1,
40,1337,1,46,1349,1,58,1851,1,76,1853,1,77,1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,1877,1,95,1879,
1,130,528,1,224,5,2,131,107,1359,2,102,103,1598,2,25,108,1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,91,
93,1849,3,24,43,44,1871,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1851,1,76,1853,1,77,1855,1,78,1859,1,81,
1861,1,82,1863,1,83,1867,1,87,1869,1,88,1877,1,95,1879,1,130,528,1,224,5,2,131,107,1359,2,102,103,1446,2,25,108,1847,
2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,15,1333,1,20,1335,1,40,
1337,1,46,1349,1,58,1855,1,78,1867,1,87,1869,1,88,528,1,224,5,2,131,107,1359,2,102,103,1847,2,4,86,1857,2,79,80,1865,
2,84,85,1554,7,24,43,44,81,83,90,92,1546,12,130,25,76,77,82,89,91,93,94,95,96,108,10,1333,1,20,1335,1,40,1337,1,46,
1349,1,58,1869,1,88,528,1,224,5,2,131,107,1359,2,102,103,1554,12,4,24,43,44,78,81,83,84,85,86,90,92,1546,15,130,25,76,
77,79,80,82,87,89,91,93,94,95,96,108,21,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1855,1,78,1859,1,81,1861,1,82,1863,1,
83,1867,1,87,1869,1,88,528,1,224,5,2,131,107,1359,2,102,103,1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,
91,93,1849,3,24,43,44,1871,3,89,94,96,1546,6,130,25,76,77,95,108,22,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1851,1,76,
1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,528,1,224,5,2,131,107,1359,2,102,103,1847,2,4,86,1857,2,
79,80,1865,2,84,85,1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,1546,5,130,25,77,95,108,13,1333,1,20,
1335,1,40,1337,1,46,1349,1,58,1867,1,87,1869,1,88,528,1,224,5,2,131,107,1359,2,102,103,1847,2,4,86,1865,2,84,85,1554,
8,24,43,44,78,81,83,90,92,1546,14,130,25,76,77,79,80,82,89,91,93,94,95,96,108,19,1333,1,20,1335,1,40,1337,1,46,1349,1,
58,1855,1,78,1867,1,87,1869,1,88,528,1,224,5,2,131,107,1359,2,102,103,1554,2,81,83,1847,2,4,86,1857,2,79,80,1865,2,84,
85,1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,1546,7,130,25,76,77,82,95,108,20,1333,1,20,1335,1,40,
1337,1,46,1349,1,58,1554,1,83,1855,1,78,1859,1,81,1867,1,87,1869,1,88,528,1,224,5,2,131,107,1359,2,102,103,1847,2,4,
86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,1546,7,130,25,76,77,82,95,108,
21,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1554,1,83,1855,1,78,1859,1,81,1861,1,82,1867,1,87,1869,1,88,528,1,224,5,2,
131,107,1359,2,102,103,1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,
96,1546,6,130,25,76,77,95,108,12,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1867,1,87,1869,1,88,528,1,224,5,2,131,107,
1359,2,102,103,1847,2,4,86,1554,10,24,43,44,78,81,83,84,85,90,92,1546,14,130,25,76,77,79,80,82,89,91,93,94,95,96,108,
10,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1869,1,88,528,1,224,5,2,131,107,1359,2,102,103,1554,12,4,24,43,44,78,81,83,
84,85,86,90,92,1546,15,130,25,76,77,79,80,82,87,89,91,93,94,95,96,108,17,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1855,
1,78,1867,1,87,1869,1,88,528,1,224,5,2,131,107,1359,2,102,103,1847,2,4,86,1857,2,79,80,1865,2,84,85,1849,3,24,43,44,
1871,3,89,94,96,1554,4,81,83,90,92,1546,9,130,25,76,77,82,91,93,95,108,23,1333,1,20,1335,1,40,1337,1,46,1349,1,58,
1851,1,76,1853,1,77,1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,528,1,224,5,2,131,107,1359,2,102,103,
1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,1546,4,130,25,95,108,
25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1851,1,76,1853,1,77,1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,
1,88,1877,1,95,1879,1,130,528,1,224,5,2,131,107,1359,2,102,103,1466,2,25,108,1847,2,4,86,1857,2,79,80,1865,2,84,85,
1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1851,1,76,1853,1,
77,1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,1877,1,95,1879,1,130,528,1,224,5,2,131,107,1359,2,102,
103,1490,2,25,108,1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,25,
1333,1,20,1335,1,40,1337,1,46,1349,1,58,1851,1,76,1853,1,77,1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,
88,1877,1,95,1879,1,130,528,1,224,5,2,131,107,1359,2,102,103,1498,2,25,108,1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,
2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1851,1,76,1853,1,77,
1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,1877,1,95,1879,1,130,528,1,224,5,2,131,107,1359,2,102,103,
1502,2,25,108,1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,25,1333,
1,20,1335,1,40,1337,1,46,1349,1,58,1851,1,76,1853,1,77,1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,
1877,1,95,1879,1,130,528,1,224,5,2,131,107,1359,2,102,103,1600,2,25,108,1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,
90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1851,1,76,1853,1,77,
1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,1877,1,95,1879,1,130,528,1,224,5,2,131,107,1359,2,102,103,
1596,2,25,108,1847,2,4,86,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,91,93,1849,3,24,43,44,1871,3,89,94,96,25,1333,
1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,
1779,1,95,1781,1,130,1955,1,34,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,
92,1777,2,91,93,1751,3,24,43,44,1773,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,
78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,1957,1,7,528,1,224,5,2,131,107,1359,2,102,
103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1751,3,24,43,44,1773,3,89,94,96,25,1333,1,20,1335,
1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,
1781,1,130,1959,1,34,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,
91,93,1751,3,24,43,44,1773,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,
81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,1961,1,34,528,1,224,5,2,131,107,1359,2,102,103,1749,2,
4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1751,3,24,43,44,1773,3,89,94,96,25,1333,1,20,1335,1,40,1337,
1,46,1349,1,58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,
1963,1,41,528,1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,
24,43,44,1562,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,
1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,1965,1,34,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,
79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1751,3,24,43,44,1773,3,89,94,96,26,1333,1,20,1335,1,40,1337,1,46,1349,1,
58,1689,1,25,1851,1,76,1853,1,77,1855,1,78,1859,1,81,1861,1,82,1863,1,83,1867,1,87,1869,1,88,1877,1,95,1879,1,130,
1967,1,24,528,1,224,5,2,131,107,1359,2,102,103,1847,2,4,86,1849,2,43,44,1857,2,79,80,1865,2,84,85,1873,2,90,92,1875,2,
91,93,1871,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,
1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,1970,1,34,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,2,
79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1751,3,24,43,44,1773,3,89,94,96,25,1333,1,20,1335,1,40,1337,1,46,1349,1,
58,1550,1,78,1558,1,87,1560,1,88,1570,1,76,1572,1,77,1574,1,81,1576,1,82,1578,1,83,1580,1,95,1582,1,130,1972,1,41,528,
1,224,5,2,131,107,1359,2,102,103,1544,2,4,86,1552,2,79,80,1556,2,84,85,1564,2,90,92,1566,2,91,93,1548,3,24,43,44,1562,
3,89,94,96,21,91,1,123,99,1,4,111,1,75,119,1,125,854,1,49,856,1,50,1885,1,7,1889,1,40,1979,1,55,1981,1,124,915,1,240,
1006,1,225,5,2,131,107,1893,2,113,114,1976,2,8,9,1983,2,126,127,1974,3,3,14,1,1290,3,219,237,238,1421,3,183,233,236,
1430,3,213,234,235,1693,3,181,185,212,24,1333,1,20,1335,1,40,1337,1,46,1349,1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,
81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,528,1,224,5,2,131,107,1359,2,102,103,1749,2,4,86,1759,
2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1751,3,24,43,44,1773,3,89,94,96,24,1586,1,20,1588,1,40,1590,1,46,1604,
1,58,1753,1,76,1755,1,77,1757,1,78,1761,1,81,1763,1,82,1765,1,83,1769,1,87,1771,1,88,1779,1,95,1781,1,130,651,1,224,5,
2,131,107,1359,2,102,103,1749,2,4,86,1759,2,79,80,1767,2,84,85,1775,2,90,92,1777,2,91,93,1751,3,24,43,44,1773,3,89,94,
96,20,91,1,123,99,1,4,119,1,125,702,1,75,854,1,49,856,1,50,1987,1,8,1989,1,9,1991,1,40,1993,1,55,1997,1,124,915,1,240,
1006,1,225,1292,1,245,5,2,131,107,1995,2,113,114,1999,2,126,127,1985,3,3,14,1,1291,3,213,234,235,1301,3,219,237,238,
21,91,1,123,2003,1,4,2005,1,9,2007,1,21,2009,1,40,2011,1,49,2013,1,50,2015,1,55,2019,1,124,2021,1,125,876,1,257,910,1,
240,958,1,234,971,1,231,1006,1,225,1399,1,229,5,2,131,107,2017,2,113,114,2023,2,126,127,2001,3,3,14,1,1130,3,219,237,
238,21,91,1,123,2003,1,4,2009,1,40,2011,1,49,2013,1,50,2015,1,55,2019,1,124,2021,1,125,2025,1,9,2027,1,21,872,1,257,
910,1,240,958,1,234,971,1,231,1006,1,225,1399,1,229,5,2,131,107,2017,2,113,114,2023,2,126,127,2001,3,3,14,1,1130,3,
219,237,238,21,91,1,123,2003,1,4,2007,1,21,2009,1,40,2011,1,49,2013,1,50,2015,1,55,2019,1,124,2021,1,125,2029,1,9,876,
1,257,910,1,240,958,1,234,971,1,231,1006,1,225,1399,1,229,5,2,131,107,2017,2,113,114,2023,2,126,127,2001,3,3,14,1,
1130,3,219,237,238,21,91,1,123,2003,1,4,2007,1,21,2009,1,40,2011,1,49,2013,1,50,2015,1,55,2019,1,124,2021,1,125,2031,
1,9,876,1,257,910,1,240,958,1,234,971,1,231,1006,1,225,1399,1,229,5,2,131,107,2017,2,113,114,2023,2,126,127,2001,3,3,
14,1,1130,3,219,237,238,21,91,1,123,2003,1,4,2009,1,40,2011,1,49,2013,1,50,2015,1,55,2019,1,124,2021,1,125,2033,1,9,
2035,1,21,873,1,257,910,1,240,958,1,234,971,1,231,1006,1,225,1399,1,229,5,2,131,107,2017,2,113,114,2023,2,126,127,
2001,3,3,14,1,1130,3,219,237,238,18,91,1,123,99,1,4,119,1,125,702,1,75,854,1,49,856,1,50,1991,1,40,2041,1,55,2043,1,
124,915,1,240,1006,1,225,5,2,131,107,1995,2,113,114,2039,2,8,9,2045,2,126,127,2037,3,3,14,1,1301,3,219,237,238,1430,3,
213,234,235,21,2050,1,4,2053,1,9,2055,1,21,2058,1,40,2061,1,49,2064,1,50,2067,1,55,2073,1,123,2076,1,124,2079,1,125,
876,1,257,910,1,240,958,1,234,971,1,231,1006,1,225,1399,1,229,5,2,131,107,2070,2,113,114,2082,2,126,127,2047,3,3,14,1,
1130,3,219,237,238,14,673,1,75,854,1,49,856,1,50,1885,1,7,1889,1,40,2087,1,8,2089,1,9,1312,1,246,5,2,131,107,2091,2,
113,114,1281,3,183,233,236,1620,3,219,237,238,1693,3,181,185,212,2085,7,3,14,55,1,124,126,127,14,673,1,75,854,1,49,
856,1,50,1885,1,7,1889,1,40,2087,1,8,2095,1,9,1335,1,246,5,2,131,107,2091,2,113,114,1332,3,183,233,236,1620,3,219,237,
238,1693,3,181,185,212,2093,7,3,14,55,1,124,126,127,21,91,1,123,2003,1,4,2009,1,40,2011,1,49,2013,1,50,2015,1,55,2019,
1,124,2021,1,125,2097,1,9,2099,1,21,870,1,257,910,1,240,958,1,234,971,1,231,1006,1,225,1399,1,229,5,2,131,107,2017,2,
113,114,2023,2,126,127,2001,3,3,14,1,1130,3,219,237,238,12,673,1,75,854,1,49,856,1,50,1885,1,7,1889,1,40,5,2,131,107,
2091,2,113,114,2103,2,8,9,1421,3,183,233,236,1620,3,219,237,238,1693,3,181,185,212,2101,7,3,14,55,1,124,126,127,15,
101,1,8,854,1,49,856,1,50,1991,1,40,2105,1,4,2107,1,9,2111,1,39,1311,1,246,1350,1,245,5,2,131,107,860,2,113,114,876,2,
126,127,2109,2,20,34,1412,3,219,237,238,872,5,3,14,55,1,124,16,101,1,8,854,1,49,856,1,50,874,1,55,1991,1,40,2105,1,4,
2111,1,39,2113,1,9,1311,1,246,1350,1,245,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,1412,3,219,237,238,872,
4,3,14,1,124,15,101,1,8,854,1,49,856,1,50,1991,1,40,2105,1,4,2111,1,39,2115,1,9,1311,1,246,1350,1,245,5,2,131,107,860,
2,113,114,876,2,126,127,2109,2,20,34,1412,3,219,237,238,872,5,3,14,55,1,124,16,101,1,8,854,1,49,856,1,50,874,1,55,
1991,1,40,2105,1,4,2111,1,39,2115,1,9,1311,1,246,1350,1,245,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,1412,
3,219,237,238,872,4,3,14,1,124,15,101,1,8,792,1,9,854,1,49,856,1,50,1991,1,40,2105,1,4,2111,1,39,1310,1,245,1311,1,
246,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,1412,3,219,237,238,872,5,3,14,55,1,124,16,101,1,8,854,1,49,
856,1,50,874,1,55,1991,1,40,2105,1,4,2107,1,9,2111,1,39,1311,1,246,1350,1,245,5,2,131,107,860,2,113,114,876,2,126,127,
2109,2,20,34,1412,3,219,237,238,872,4,3,14,1,124,16,101,1,8,792,1,9,854,1,49,856,1,50,874,1,55,1991,1,40,2105,1,4,
2111,1,39,1310,1,245,1311,1,246,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,1412,3,219,237,238,872,4,3,14,1,
124,16,101,1,8,800,1,9,854,1,49,856,1,50,874,1,55,1991,1,40,2105,1,4,2111,1,39,1311,1,246,1350,1,245,5,2,131,107,860,
2,113,114,876,2,126,127,2109,2,20,34,1412,3,219,237,238,872,4,3,14,1,124,15,101,1,8,800,1,9,854,1,49,856,1,50,1991,1,
40,2105,1,4,2111,1,39,1311,1,246,1350,1,245,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,1412,3,219,237,238,
872,5,3,14,55,1,124,16,101,1,8,766,1,9,854,1,49,856,1,50,874,1,55,1991,1,40,2105,1,4,2111,1,39,1311,1,246,1350,1,245,
5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,1412,3,219,237,238,872,4,3,14,1,124,15,101,1,8,854,1,49,856,1,50,
1991,1,40,2105,1,4,2111,1,39,2113,1,9,1311,1,246,1350,1,245,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,1412,
3,219,237,238,872,5,3,14,55,1,124,15,101,1,8,766,1,9,854,1,49,856,1,50,1991,1,40,2105,1,4,2111,1,39,1311,1,246,1350,1,
245,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,1412,3,219,237,238,872,5,3,14,55,1,124,13,101,1,8,854,1,49,
856,1,50,1991,1,40,2111,1,39,2113,1,9,1311,1,246,1350,1,245,5,2,131,107,860,2,113,114,2109,2,20,34,1412,3,219,237,238,
872,7,3,14,55,1,124,126,127,13,101,1,8,854,1,49,856,1,50,1991,1,40,2111,1,39,2115,1,9,1311,1,246,1350,1,245,5,2,131,
107,860,2,113,114,2109,2,20,34,1412,3,219,237,238,872,7,3,14,55,1,124,126,127,14,2009,1,40,2011,1,49,2013,1,50,2117,1,
4,2119,1,7,2121,1,55,2127,1,128,962,1,153,5,2,131,107,2123,2,113,114,2125,2,126,127,2109,3,20,21,39,1111,3,219,237,
238,2001,4,3,14,1,124,13,101,1,8,854,1,49,856,1,50,1991,1,40,2107,1,9,2111,1,39,1311,1,246,1350,1,245,5,2,131,107,860,
2,113,114,2109,2,20,34,1412,3,219,237,238,872,7,3,14,55,1,124,126,127,13,101,1,8,792,1,9,854,1,49,856,1,50,1991,1,40,
2111,1,39,1310,1,245,1311,1,246,5,2,131,107,860,2,113,114,2109,2,20,34,1412,3,219,237,238,872,7,3,14,55,1,124,126,127,
13,101,1,8,766,1,9,854,1,49,856,1,50,1991,1,40,2111,1,39,1311,1,246,1350,1,245,5,2,131,107,860,2,113,114,2109,2,20,34,
1412,3,219,237,238,872,7,3,14,55,1,124,126,127,13,101,1,8,800,1,9,854,1,49,856,1,50,1991,1,40,2111,1,39,1311,1,246,
1350,1,245,5,2,131,107,860,2,113,114,2109,2,20,34,1412,3,219,237,238,872,7,3,14,55,1,124,126,127,13,854,1,49,856,1,50,
874,1,55,1991,1,40,2105,1,4,2111,1,39,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,2130,2,8,9,1412,3,219,237,
238,872,4,3,14,1,124,13,854,1,49,856,1,50,1987,1,8,1991,1,40,2105,1,4,2133,1,9,1296,1,245,5,2,131,107,860,2,113,114,
876,2,126,127,2109,2,20,34,1412,3,219,237,238,872,5,3,14,55,1,124,14,854,1,49,856,1,50,874,1,55,1987,1,8,1991,1,40,
2105,1,4,2133,1,9,1296,1,245,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,1412,3,219,237,238,872,4,3,14,1,124,
18,91,1,123,854,1,49,856,1,50,1991,1,40,2135,1,3,2137,1,4,2139,1,53,2141,1,55,2145,1,124,2147,1,125,2149,1,126,2151,1,
127,944,1,240,1006,1,225,5,2,131,107,872,2,14,1,2143,2,113,114,1588,3,219,237,238,12,854,1,49,856,1,50,1991,1,40,2105,
1,4,2111,1,39,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,2130,2,8,9,1412,3,219,237,238,872,5,3,14,55,1,124,
11,854,1,49,856,1,50,1991,1,40,2105,1,4,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,2153,2,8,9,1412,3,219,
237,238,872,5,3,14,55,1,124,10,854,1,49,856,1,50,1991,1,40,2155,1,4,5,2,131,107,2157,2,113,114,2159,2,126,127,1484,3,
219,237,238,2109,4,128,20,21,39,872,5,3,14,55,1,124,11,854,1,49,856,1,50,1991,1,40,2161,1,4,2165,1,126,2167,1,127,5,2,
131,107,2163,2,113,114,1486,3,219,237,238,2109,4,128,20,21,39,872,5,3,14,55,1,124,10,854,1,49,856,1,50,1991,1,40,2117,
1,4,5,2,131,107,2169,2,113,114,2171,2,126,127,1458,3,219,237,238,2109,4,128,20,21,39,872,5,3,14,55,1,124,12,854,1,49,
856,1,50,874,1,55,1991,1,40,2105,1,4,5,2,131,107,860,2,113,114,876,2,126,127,2109,2,20,34,2153,2,8,9,1412,3,219,237,
238,872,4,3,14,1,124,16,91,1,123,2009,1,40,2011,1,49,2013,1,50,2173,1,4,2175,1,55,2179,1,124,2181,1,125,2183,1,126,
2185,1,127,944,1,240,1006,1,225,5,2,131,107,2177,2,113,114,2001,3,3,14,1,1114,3,219,237,238,11,854,1,49,856,1,50,1991,
1,40,2187,1,4,2191,1,126,2193,1,127,5,2,131,107,2189,2,113,114,1504,3,219,237,238,2109,4,128,20,21,39,872,5,3,14,55,1,
124,10,854,1,49,856,1,50,1991,1,40,2111,1,39,5,2,131,107,860,2,113,114,2109,2,20,34,2130,2,8,9,1412,3,219,237,238,872,
7,3,14,55,1,124,126,127,12,2009,1,40,2011,1,49,2013,1,50,2195,1,4,2197,1,55,2201,1,126,2203,1,127,5,2,131,107,2199,2,
113,114,1109,3,219,237,238,2001,4,3,14,1,124,2109,4,128,20,21,39,11,854,1,49,856,1,50,1987,1,8,1991,1,40,2133,1,9,
1296,1,245,5,2,131,107,860,2,113,114,2109,2,20,34,1412,3,219,237,238,872,7,3,14,55,1,124,126,127,16,91,1,123,854,1,49,
856,1,50,1991,1,40,2137,1,4,2141,1,55,2145,1,124,2147,1,125,2149,1,126,2151,1,127,944,1,240,1006,1,225,5,2,131,107,
2143,2,113,114,872,3,3,14,1,1588,3,219,237,238,8,854,1,49,856,1,50,1991,1,40,5,2,131,107,2157,2,113,114,1484,3,219,
237,238,2109,4,128,20,21,39,872,7,3,14,55,1,124,126,127,6,2209,1,20,2211,1,46,1004,1,224,5,2,131,107,2205,8,3,14,53,
55,1,124,126,127,2207,8,4,40,49,50,113,114,123,125,8,854,1,49,856,1,50,1991,1,40,5,2,131,107,2213,2,113,114,1489,3,
219,237,238,2109,4,128,20,21,39,872,7,3,14,55,1,124,126,127,8,854,1,49,856,1,50,1991,1,40,5,2,131,107,2215,2,113,114,
1488,3,219,237,238,2109,4,128,20,21,39,872,7,3,14,55,1,124,126,127,8,854,1,49,856,1,50,1991,1,40,5,2,131,107,2217,2,
113,114,1505,3,219,237,238,2109,4,128,20,21,39,872,7,3,14,55,1,124,126,127,8,854,1,49,856,1,50,1991,1,40,5,2,131,107,
2169,2,113,114,1458,3,219,237,238,2109,4,128,20,21,39,872,7,3,14,55,1,124,126,127,9,854,1,49,856,1,50,1991,1,40,5,2,
131,107,860,2,113,114,2109,2,20,34,2153,2,8,9,1412,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,856,1,50,1991,
1,40,5,2,131,107,2219,2,113,114,1506,3,219,237,238,2109,4,128,20,21,39,872,7,3,14,55,1,124,126,127,3,5,2,131,107,2221,
7,3,14,55,1,124,126,127,2223,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2225,7,3,14,55,1,124,126,127,2227,11,
4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2229,7,3,14,55,1,124,126,127,2231,11,4,8,9,21,40,49,50,113,114,123,
125,3,5,2,131,107,2225,7,3,14,55,1,124,126,127,2227,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2229,7,3,14,55,
1,124,126,127,2231,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2233,9,3,14,46,53,55,1,124,126,127,2235,9,4,20,
40,49,50,113,114,123,125,3,5,2,131,107,2225,7,3,14,55,1,124,126,127,2227,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,
131,107,2225,7,3,14,55,1,124,126,127,2227,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2229,7,3,14,55,1,124,126,
127,2231,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2229,7,3,14,55,1,124,126,127,2231,11,4,8,9,21,40,49,50,
113,114,123,125,3,5,2,131,107,2237,7,3,14,55,1,124,126,127,2239,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,
2225,7,3,14,55,1,124,126,127,2227,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2241,7,3,14,55,1,124,126,127,
2243,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2245,7,3,14,55,1,124,126,127,2247,11,4,8,9,21,40,49,50,113,
114,123,125,3,5,2,131,107,2245,7,3,14,55,1,124,126,127,2247,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2245,7,
3,14,55,1,124,126,127,2247,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2245,7,3,14,55,1,124,126,127,2247,11,4,
8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2245,7,3,14,55,1,124,126,127,2247,11,4,8,9,21,40,49,50,113,114,123,125,
3,5,2,131,107,2245,7,3,14,55,1,124,126,127,2247,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2229,7,3,14,55,1,
124,126,127,2231,11,4,8,9,21,40,49,50,113,114,123,125,6,2253,1,123,944,1,240,1006,1,225,5,2,131,107,2251,7,4,40,49,50,
113,114,125,2249,8,3,14,53,55,1,124,126,127,3,5,2,131,107,2229,7,3,14,55,1,124,126,127,2231,11,4,8,9,21,40,49,50,113,
114,123,125,3,5,2,131,107,2225,7,3,14,55,1,124,126,127,2227,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2225,7,
3,14,55,1,124,126,127,2227,11,4,8,9,21,40,49,50,113,114,123,125,4,2256,1,128,5,2,131,107,501,7,3,14,55,1,124,126,127,
499,10,4,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2225,7,3,14,55,1,124,126,127,2227,11,4,8,9,21,40,49,50,113,114,
123,125,3,5,2,131,107,2258,7,3,14,55,1,124,126,127,2260,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2225,7,3,
14,55,1,124,126,127,2227,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2225,7,3,14,55,1,124,126,127,2227,11,4,8,
9,21,40,49,50,113,114,123,125,4,2262,1,128,5,2,131,107,505,7,3,14,55,1,124,126,127,503,10,4,9,21,40,49,50,113,114,123,
125,3,5,2,131,107,2225,7,3,14,55,1,124,126,127,2227,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2264,7,3,14,55,
1,124,126,127,2266,11,4,8,9,21,40,49,50,113,114,123,125,3,5,2,131,107,501,7,3,14,55,1,124,126,127,499,10,4,9,21,40,49,
50,113,114,123,125,3,5,2,131,107,521,7,3,14,55,1,124,126,127,519,10,4,9,21,40,49,50,113,114,123,125,4,2272,1,21,5,2,
131,107,2268,7,3,14,55,1,124,126,127,2270,9,4,9,40,49,50,113,114,123,125,9,854,1,49,856,1,50,1991,1,40,2109,1,20,2275,
1,57,5,2,131,107,2277,2,113,114,1610,3,219,237,238,872,7,3,14,55,1,124,126,127,11,854,1,49,856,1,50,1991,1,40,2109,1,
20,2279,1,4,2283,1,126,2285,1,127,5,2,131,107,2281,2,113,114,1462,3,219,237,238,872,5,3,14,55,1,124,10,854,1,49,856,1,
50,1991,1,40,2109,1,20,2287,1,4,5,2,131,107,2277,2,113,114,2289,2,126,127,1610,3,219,237,238,872,5,3,14,55,1,124,3,5,
2,131,107,2291,7,3,14,55,1,124,126,127,2293,10,4,9,21,40,49,50,113,114,123,125,3,5,2,131,107,2295,7,3,14,55,1,124,126,
127,2297,10,4,9,21,40,49,50,113,114,123,125,13,91,1,123,768,1,13,782,1,53,784,1,55,786,1,56,2109,1,20,2299,1,5,378,1,
139,1006,1,225,1220,1,240,5,2,131,107,770,2,14,15,412,5,150,151,196,199,201,11,854,1,49,856,1,50,1991,1,40,2109,1,20,
2301,1,4,2305,1,126,2307,1,127,5,2,131,107,2303,2,113,114,1578,3,219,237,238,872,5,3,14,55,1,124,12,854,1,49,856,1,50,
1991,1,40,2109,1,20,2309,1,4,2311,1,55,2315,1,126,2317,1,127,5,2,131,107,2313,2,113,114,1558,3,219,237,238,872,4,3,14,
1,124,10,854,1,49,856,1,50,1991,1,40,2109,1,20,2155,1,4,5,2,131,107,2157,2,113,114,2159,2,126,127,1484,3,219,237,238,
872,5,3,14,55,1,124,11,854,1,49,856,1,50,1991,1,40,2109,1,20,2319,1,4,2323,1,126,2325,1,127,5,2,131,107,2321,2,113,
114,1508,3,219,237,238,872,5,3,14,55,1,124,3,5,2,131,107,2327,7,3,14,55,1,124,126,127,2329,10,4,9,21,40,49,50,113,114,
123,125,11,854,1,49,856,1,50,1991,1,40,2109,1,20,2331,1,4,2335,1,126,2337,1,127,5,2,131,107,2333,2,113,114,1405,3,219,
237,238,872,5,3,14,55,1,124,3,5,2,131,107,2268,7,3,14,55,1,124,126,127,2270,10,4,9,21,40,49,50,113,114,123,125,8,854,
1,49,856,1,50,1991,1,40,2109,1,20,5,2,131,107,2157,2,113,114,1484,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,
49,856,1,50,1991,1,40,2109,1,20,5,2,131,107,2339,2,113,114,1605,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,
856,1,50,1991,1,40,2109,1,20,5,2,131,107,2341,2,113,114,1409,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,856,
1,50,1991,1,40,2109,1,20,5,2,131,107,2343,2,113,114,1585,3,219,237,238,872,7,3,14,55,1,124,126,127,3,5,2,131,107,1448,
8,3,14,53,55,1,124,126,127,1450,8,4,40,49,50,113,114,123,125,8,854,1,49,856,1,50,1991,1,40,2109,1,20,5,2,131,107,2345,
2,113,114,1408,3,219,237,238,872,7,3,14,55,1,124,126,127,11,854,1,49,856,1,50,1991,1,40,2347,1,4,2349,1,55,2353,1,126,
2355,1,127,5,2,131,107,2351,2,113,114,1410,3,219,237,238,872,4,3,14,1,124,8,854,1,49,856,1,50,1991,1,40,2109,1,20,5,2,
131,107,2357,2,113,114,1414,3,219,237,238,872,7,3,14,55,1,124,126,127,10,854,1,49,856,1,50,1991,1,40,2117,1,4,2359,1,
55,5,2,131,107,2169,2,113,114,2171,2,126,127,1458,3,219,237,238,872,4,3,14,1,124,12,91,1,123,768,1,13,782,1,53,784,1,
55,786,1,56,2361,1,5,378,1,139,1006,1,225,1220,1,240,5,2,131,107,770,2,14,15,412,5,150,151,196,199,201,8,854,1,49,856,
1,50,1991,1,40,2109,1,20,5,2,131,107,2277,2,113,114,1610,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,856,1,
50,1991,1,40,2109,1,20,5,2,131,107,2363,2,113,114,1571,3,219,237,238,872,7,3,14,55,1,124,126,127,11,854,1,49,856,1,50,
1991,1,40,2365,1,4,2367,1,55,2371,1,126,2373,1,127,5,2,131,107,2369,2,113,114,1487,3,219,237,238,872,4,3,14,1,124,8,
854,1,49,856,1,50,1991,1,40,2109,1,20,5,2,131,107,2375,2,113,114,1499,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,
1,49,856,1,50,1991,1,40,2109,1,20,5,2,131,107,2377,2,113,114,1501,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,
49,856,1,50,1991,1,40,2109,1,20,5,2,131,107,2379,2,113,114,1467,3,219,237,238,872,7,3,14,55,1,124,126,127,10,854,1,49,
856,1,50,874,1,55,1991,1,40,2105,1,4,5,2,131,107,860,2,113,114,876,2,126,127,1412,3,219,237,238,872,4,3,14,1,124,8,
854,1,49,856,1,50,1991,1,40,2109,1,20,5,2,131,107,2381,2,113,114,1509,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,
1,49,856,1,50,1991,1,40,2109,1,20,5,2,131,107,2383,2,113,114,1614,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,
49,856,1,50,1991,1,40,2109,1,20,5,2,131,107,2385,2,113,114,1531,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,
856,1,50,1991,1,40,2109,1,20,5,2,131,107,2387,2,113,114,1532,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,856,
1,50,1991,1,40,2109,1,20,5,2,131,107,2389,2,113,114,1516,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,856,1,
50,1991,1,40,2109,1,20,5,2,131,107,2391,2,113,114,1517,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,856,1,50,
1991,1,40,2109,1,20,5,2,131,107,2393,2,113,114,1519,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,856,1,50,
1991,1,40,2109,1,20,5,2,131,107,2395,2,113,114,1520,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,856,1,50,
1991,1,40,2109,1,20,5,2,131,107,2397,2,113,114,1422,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,856,1,50,
1991,1,40,2109,1,20,5,2,131,107,2399,2,113,114,1553,3,219,237,238,872,7,3,14,55,1,124,126,127,8,854,1,49,856,1,50,
1991,1,40,2109,1,20,5,2,131,107,2401,2,113,114,1554,3,219,237,238,872,7,3,14,55,1,124,126,127,3,5,2,131,107,1512,8,3,
14,53,55,1,124,126,127,1514,8,4,40,49,50,113,114,123,125,3,5,2,131,107,1528,8,3,14,53,55,1,124,126,127,1530,8,4,40,49,
50,113,114,123,125,3,5,2,131,107,2205,8,3,14,53,55,1,124,126,127,2207,8,4,40,49,50,113,114,123,125,12,91,1,123,768,1,
13,782,1,53,784,1,55,786,1,56,2299,1,5,378,1,139,1006,1,225,1220,1,240,5,2,131,107,770,2,14,15,412,5,150,151,196,199,
201,3,5,2,131,107,2403,8,3,14,53,55,1,124,126,127,2405,8,4,40,49,50,113,114,123,125,8,854,1,49,856,1,50,1991,1,40,
2109,1,20,5,2,131,107,2407,2,113,114,1465,3,219,237,238,872,7,3,14,55,1,124,126,127,3,5,2,131,107,2409,8,3,14,53,55,1,
124,126,127,2411,8,4,40,49,50,113,114,123,125,8,854,1,49,856,1,50,1991,1,40,2109,1,20,5,2,131,107,2413,2,113,114,1502,
3,219,237,238,872,7,3,14,55,1,124,126,127,7,854,1,49,856,1,50,1991,1,40,5,2,131,107,2277,2,113,114,1610,3,219,237,238,
872,7,3,14,55,1,124,126,127,7,854,1,49,856,1,50,1991,1,40,5,2,131,107,2415,2,113,114,1515,3,219,237,238,872,7,3,14,55,
1,124,126,127,7,854,1,49,856,1,50,1991,1,40,5,2,131,107,2417,2,113,114,1485,3,219,237,238,872,7,3,14,55,1,124,126,127,
7,854,1,49,856,1,50,1991,1,40,5,2,131,107,2419,2,113,114,1463,3,219,237,238,872,7,3,14,55,1,124,126,127,7,854,1,49,
856,1,50,1991,1,40,5,2,131,107,2421,2,113,114,1518,3,219,237,238,872,7,3,14,55,1,124,126,127,7,854,1,49,856,1,50,1991,
1,40,5,2,131,107,2423,2,113,114,1530,3,219,237,238,872,7,3,14,55,1,124,126,127,7,854,1,49,856,1,50,1991,1,40,5,2,131,
107,2375,2,113,114,1499,3,219,237,238,872,7,3,14,55,1,124,126,127,2,5,2,131,107,2425,15,60,61,62,63,64,65,66,67,68,69,
70,71,72,73,74,7,854,1,49,856,1,50,1991,1,40,5,2,131,107,2427,2,113,114,1552,3,219,237,238,872,7,3,14,55,1,124,126,
127,7,854,1,49,856,1,50,1991,1,40,5,2,131,107,2429,2,113,114,1500,3,219,237,238,872,7,3,14,55,1,124,126,127,2,5,2,131,
107,2431,15,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,2,5,2,131,107,2433,15,60,61,62,63,64,65,66,67,68,69,70,71,72,
73,74,7,854,1,49,856,1,50,1991,1,40,5,2,131,107,2169,2,113,114,1458,3,219,237,238,872,7,3,14,55,1,124,126,127,7,854,1,
49,856,1,50,1991,1,40,5,2,131,107,2435,2,113,114,1503,3,219,237,238,872,7,3,14,55,1,124,126,127,7,854,1,49,856,1,50,
1991,1,40,5,2,131,107,2437,2,113,114,1507,3,219,237,238,872,7,3,14,55,1,124,126,127,2,5,2,131,107,2439,15,60,61,62,63,
64,65,66,67,68,69,70,71,72,73,74,7,854,1,49,856,1,50,1991,1,40,5,2,131,107,2441,2,113,114,1416,3,219,237,238,872,7,3,
14,55,1,124,126,127,7,854,1,49,856,1,50,1991,1,40,5,2,131,107,2443,2,113,114,1380,3,219,237,238,872,7,3,14,55,1,124,
126,127,7,854,1,49,856,1,50,1991,1,40,5,2,131,107,860,2,113,114,1412,3,219,237,238,872,7,3,14,55,1,124,126,127,7,854,
1,49,856,1,50,1991,1,40,5,2,131,107,2157,2,113,114,1484,3,219,237,238,872,7,3,14,55,1,124,126,127,7,854,1,49,856,1,50,
1991,1,40,5,2,131,107,2445,2,113,114,1583,3,219,237,238,872,7,3,14,55,1,124,126,127,2,5,2,131,107,2447,15,60,61,62,63,
64,65,66,67,68,69,70,71,72,73,74,7,854,1,49,856,1,50,1991,1,40,5,2,131,107,2363,2,113,114,1571,3,219,237,238,872,7,3,
14,55,1,124,126,127,11,2011,1,49,2013,1,50,2449,1,1,2451,1,4,2453,1,7,2457,1,46,1223,1,219,1446,1,142,5,2,131,107,
2455,2,20,58,1713,2,144,145,8,2459,1,7,2463,1,43,2465,1,47,547,1,191,1033,1,188,5,2,131,107,2461,2,132,42,1045,4,186,
187,192,249,8,2459,1,7,2463,1,43,2469,1,47,1033,1,188,1172,1,191,5,2,131,107,2467,2,132,42,1035,4,186,187,192,249,11,
2471,1,1,2473,1,7,2475,1,34,2477,1,44,2479,1,45,2481,1,46,2483,1,48,1054,1,250,1119,1,190,5,2,131,107,1168,2,187,193,
8,2459,1,7,2463,1,43,2469,1,47,1033,1,188,1134,1,191,5,2,131,107,2461,2,132,42,1045,4,186,187,192,249,11,2471,1,1,
2473,1,7,2475,1,34,2477,1,44,2479,1,45,2481,1,46,2485,1,48,1066,1,250,1119,1,190,5,2,131,107,1168,2,187,193,8,2459,1,
7,2463,1,43,2465,1,47,531,1,191,1033,1,188,5,2,131,107,2487,2,132,42,1032,4,186,187,192,249,8,2459,1,7,2463,1,43,2489,
1,47,726,1,191,1033,1,188,5,2,131,107,2461,2,132,42,1045,4,186,187,192,249,8,2459,1,7,2463,1,43,2493,1,47,1033,1,188,
1162,1,191,5,2,131,107,2491,2,132,42,1041,4,186,187,192,249,11,2471,1,1,2473,1,7,2475,1,34,2477,1,44,2479,1,45,2481,1,
46,2495,1,48,1072,1,250,1119,1,190,5,2,131,107,1168,2,187,193,8,2459,1,7,2463,1,43,2493,1,47,1033,1,188,1178,1,191,5,
2,131,107,2461,2,132,42,1045,4,186,187,192,249,11,2471,1,1,2473,1,7,2475,1,34,2477,1,44,2479,1,45,2481,1,46,2497,1,48,
1055,1,250,1119,1,190,5,2,131,107,1168,2,187,193,8,2459,1,7,2463,1,43,2489,1,47,678,1,191,1033,1,188,5,2,131,107,2499,
2,132,42,1038,4,186,187,192,249,10,2471,1,1,2473,1,7,2477,1,44,2479,1,45,2481,1,46,2497,1,48,1061,1,250,1119,1,190,5,
2,131,107,1168,2,187,193,7,2501,1,7,2507,1,43,2510,1,47,1033,1,188,5,2,131,107,2504,2,132,42,1045,4,186,187,192,249,
10,2471,1,1,2473,1,7,2477,1,44,2479,1,45,2481,1,46,2483,1,48,1064,1,250,1119,1,190,5,2,131,107,1168,2,187,193,10,2471,
1,1,2473,1,7,2475,1,34,2477,1,44,2479,1,45,2497,1,48,1058,1,250,1119,1,190,5,2,131,107,1168,2,187,193,10,2471,1,1,
2473,1,7,2475,1,34,2477,1,44,2479,1,45,2483,1,48,1059,1,250,1119,1,190,5,2,131,107,1168,2,187,193,10,2471,1,1,2473,1,
7,2477,1,44,2479,1,45,2481,1,46,2485,1,48,1067,1,250,1119,1,190,5,2,131,107,1168,2,187,193,10,2471,1,1,2473,1,7,2475,
1,34,2477,1,44,2479,1,45,2495,1,48,1071,1,250,1119,1,190,5,2,131,107,1168,2,187,193,10,2471,1,1,2473,1,7,2477,1,44,
2479,1,45,2481,1,46,2495,1,48,1068,1,250,1119,1,190,5,2,131,107,1168,2,187,193,10,2471,1,1,2473,1,7,2475,1,34,2477,1,
44,2479,1,45,2485,1,48,1069,1,250,1119,1,190,5,2,131,107,1168,2,187,193,7,2473,1,7,2512,1,43,2514,1,49,2516,1,50,1039,
1,188,5,2,131,107,1192,4,186,187,192,194,9,2471,1,1,2473,1,7,2479,1,45,2518,1,44,2520,1,48,1070,1,250,1119,1,190,5,2,
131,107,1168,2,187,193,9,2471,1,1,2473,1,7,2479,1,45,2518,1,44,2522,1,48,1070,1,250,1119,1,190,5,2,131,107,1168,2,187,
193,7,2473,1,7,2512,1,43,2514,1,49,2516,1,50,1039,1,188,5,2,131,107,1193,4,186,187,192,194,9,2471,1,1,2473,1,7,2477,1,
44,2479,1,45,2483,1,48,1063,1,250,1119,1,190,5,2,131,107,1168,2,187,193,9,2471,1,1,2473,1,7,2479,1,45,2524,1,44,2526,
1,48,1070,1,250,1119,1,190,5,2,131,107,1168,2,187,193,9,2471,1,1,2473,1,7,2479,1,45,2524,1,44,2528,1,48,1070,1,250,
1119,1,190,5,2,131,107,1168,2,187,193,9,2471,1,1,2473,1,7,2477,1,44,2479,1,45,2485,1,48,1074,1,250,1119,1,190,5,2,131,
107,1168,2,187,193,9,2471,1,1,2473,1,7,2479,1,45,2530,1,44,2532,1,48,1070,1,250,1119,1,190,5,2,131,107,1168,2,187,193,
9,2471,1,1,2473,1,7,2479,1,45,2534,1,44,2536,1,48,1070,1,250,1119,1,190,5,2,131,107,1168,2,187,193,9,2471,1,1,2473,1,
7,2479,1,45,2534,1,44,2538,1,48,1070,1,250,1119,1,190,5,2,131,107,1168,2,187,193,9,2471,1,1,2473,1,7,2479,1,45,2530,1,
44,2540,1,48,1070,1,250,1119,1,190,5,2,131,107,1168,2,187,193,9,2471,1,1,2473,1,7,2477,1,44,2479,1,45,2495,1,48,1073,
1,250,1119,1,190,5,2,131,107,1168,2,187,193,9,2471,1,1,2473,1,7,2479,1,45,2518,1,44,2542,1,48,1070,1,250,1119,1,190,5,
2,131,107,1168,2,187,193,9,2471,1,1,2473,1,7,2479,1,45,2530,1,44,2544,1,48,1070,1,250,1119,1,190,5,2,131,107,1168,2,
187,193,9,2471,1,1,2473,1,7,2479,1,45,2530,1,44,2546,1,48,1070,1,250,1119,1,190,5,2,131,107,1168,2,187,193,9,2471,1,1,
2473,1,7,2479,1,45,2524,1,44,2548,1,48,1070,1,250,1119,1,190,5,2,131,107,1168,2,187,193,8,2550,1,1,2553,1,7,2558,1,45,
1070,1,250,1119,1,190,5,2,131,107,2556,2,44,48,1168,2,187,193,9,2471,1,1,2473,1,7,2479,1,45,2524,1,44,2561,1,48,1070,
1,250,1119,1,190,5,2,131,107,1168,2,187,193,9,2471,1,1,2473,1,7,2479,1,45,2518,1,44,2563,1,48,1070,1,250,1119,1,190,5,
2,131,107,1168,2,187,193,9,2471,1,1,2473,1,7,2479,1,45,2534,1,44,2565,1,48,1070,1,250,1119,1,190,5,2,131,107,1168,2,
187,193,9,2471,1,1,2473,1,7,2479,1,45,2534,1,44,2567,1,48,1070,1,250,1119,1,190,5,2,131,107,1168,2,187,193,9,2471,1,1,
2473,1,7,2477,1,44,2479,1,45,2497,1,48,1062,1,250,1119,1,190,5,2,131,107,1168,2,187,193,8,854,1,49,856,1,50,2569,1,1,
2571,1,8,2573,1,9,1295,1,137,5,2,131,107,1300,2,138,219,8,854,1,49,856,1,50,2575,1,1,2577,1,8,2579,1,9,1299,1,146,5,2,
131,107,1628,2,138,219,4,2581,1,8,1078,1,253,5,2,131,107,1602,5,9,21,22,34,41,6,897,1,7,899,1,40,2584,1,1,1308,1,152,
5,2,131,107,1191,3,181,185,212,6,897,1,7,899,1,40,2586,1,1,1255,1,152,5,2,131,107,1092,3,181,185,212,6,897,1,7,899,1,
40,2588,1,1,1260,1,152,5,2,131,107,1099,3,181,185,212,7,101,1,8,2111,1,39,2115,1,9,1311,1,246,1350,1,245,5,2,131,107,
2109,2,20,34,7,101,1,8,2107,1,9,2111,1,39,1311,1,246,1350,1,245,5,2,131,107,2109,2,20,34,7,101,1,8,766,1,9,2111,1,39,
1311,1,246,1350,1,245,5,2,131,107,2109,2,20,34,7,101,1,8,800,1,9,2111,1,39,1311,1,246,1350,1,245,5,2,131,107,2109,2,
20,34,4,1735,1,8,1078,1,253,5,2,131,107,2590,5,9,21,22,34,41,7,854,1,49,856,1,50,2575,1,1,2592,1,9,1491,1,146,5,2,131,
107,1628,2,138,219,2,5,2,131,107,2594,7,8,9,22,24,25,39,41,2,5,2,131,107,2596,7,8,9,22,24,25,39,41,7,101,1,8,792,1,9,
2111,1,39,1310,1,245,1311,1,246,5,2,131,107,2109,2,20,34,7,854,1,49,856,1,50,2569,1,1,2598,1,9,1468,1,137,5,2,131,107,
1300,2,138,219,5,2604,1,39,1194,1,211,5,2,131,107,2602,2,24,25,2600,3,128,8,21,2,5,2,131,107,2606,7,8,9,22,24,25,39,
41,5,2475,1,34,2608,1,1,2612,1,39,5,2,131,107,2610,4,7,44,45,48,6,897,1,7,899,1,40,2584,1,1,1255,1,152,5,2,131,107,
1191,3,181,185,212,7,854,1,49,856,1,50,2569,1,1,2614,1,9,1468,1,137,5,2,131,107,1300,2,138,219,7,854,1,49,856,1,50,
2575,1,1,2616,1,9,1491,1,146,5,2,131,107,1628,2,138,219,6,897,1,7,899,1,40,2584,1,1,1260,1,152,5,2,131,107,1191,3,181,
185,212,6,2618,1,39,2620,1,128,1318,1,211,5,2,131,107,2600,2,8,21,2602,2,24,25,2,5,2,131,107,2623,7,8,9,22,24,25,39,
41,7,101,1,8,2111,1,39,2113,1,9,1311,1,246,1350,1,245,5,2,131,107,2109,2,20,34,2,5,2,131,107,2625,7,8,9,22,24,25,39,
41,5,897,1,7,899,1,40,2627,1,1,5,2,131,107,1313,3,181,185,212,5,2629,1,5,2631,1,9,2633,1,35,5,2,131,107,1108,3,172,
173,244,3,2635,1,1,5,2,131,107,2637,5,7,44,45,46,48,5,2641,1,108,2643,1,109,5,2,131,107,2639,2,129,106,1123,2,221,256,
6,854,1,49,856,1,50,2575,1,1,1491,1,146,5,2,131,107,1628,2,138,219,5,2629,1,5,2633,1,35,2645,1,9,5,2,131,107,1131,3,
172,173,244,6,2618,1,39,2647,1,20,1451,1,211,1601,1,230,5,2,131,107,2649,2,128,21,2,5,2,131,107,1648,6,128,8,21,24,25,
39,6,2618,1,39,2647,1,20,1447,1,211,1586,1,230,5,2,131,107,2651,2,128,21,2,5,2,131,107,1534,6,6,8,9,11,20,34,5,1885,1,
7,2653,1,1,2655,1,40,5,2,131,107,1251,3,181,185,212,6,2618,1,39,2647,1,20,1448,1,211,1587,1,230,5,2,131,107,2657,2,
128,21,5,2643,1,109,2661,1,108,5,2,131,107,2659,2,129,106,1106,2,221,256,2,5,2,131,107,2596,6,128,8,21,24,25,39,5,
1885,1,7,2655,1,40,2663,1,1,5,2,131,107,1634,3,181,185,212,2,5,2,131,107,1646,6,128,8,21,24,25,39,4,2665,1,1,2669,1,
39,5,2,131,107,2667,4,7,44,45,48,2,5,2,131,107,1538,6,6,8,9,11,20,34,2,5,2,131,107,2594,6,128,8,21,24,25,39,5,2643,1,
109,2671,1,108,5,2,131,107,2639,2,129,106,1123,2,221,256,5,2676,1,108,2678,1,109,5,2,131,107,2673,2,129,106,1123,2,
221,256,3,2681,1,1,5,2,131,107,2683,5,7,39,44,45,48,6,854,1,49,856,1,50,2569,1,1,1468,1,137,5,2,131,107,1300,2,138,
219,2,5,2,131,107,1644,6,128,8,21,24,25,39,2,5,2,131,107,2625,6,128,8,21,24,25,39,2,5,2,131,107,2623,6,128,8,21,24,25,
39,2,5,2,131,107,2606,6,128,8,21,24,25,39,6,2618,1,39,2647,1,20,1455,1,211,1551,1,230,5,2,131,107,2685,2,128,21,5,
2687,1,5,2690,1,9,2692,1,35,5,2,131,107,1131,3,172,173,244,5,2643,1,109,2697,1,108,5,2,131,107,2695,2,129,106,1122,2,
221,256,5,854,1,49,856,1,50,2699,1,1,5,2,131,107,1654,2,138,219,3,1460,1,43,5,2,131,107,1462,4,132,7,42,47,3,2701,1,
39,5,2,131,107,1302,4,8,9,22,41,3,2706,1,43,5,2,131,107,2704,4,132,7,42,47,6,2708,1,1,2710,1,44,2712,1,45,1044,1,189,
1075,1,190,5,2,131,107,2,5,2,131,107,1302,5,8,9,22,39,41,6,2710,1,44,2714,1,1,2716,1,45,1051,1,189,1065,1,190,5,2,131,
107,3,2718,1,1,5,2,131,107,2720,4,7,44,45,48,6,2722,1,1,2724,1,7,2726,1,54,526,1,228,1533,1,197,5,2,131,107,6,91,1,
123,2728,1,3,2730,1,53,944,1,240,1006,1,225,5,2,131,107,3,2732,1,1,5,2,131,107,2734,4,7,44,45,48,6,2736,1,1,2738,1,44,
2740,1,45,1417,1,189,1721,1,190,5,2,131,107,6,2742,1,1,2744,1,44,2746,1,45,1536,1,189,1706,1,190,5,2,131,107,3,1484,1,
43,5,2,131,107,1486,4,132,7,42,47,3,1484,1,43,5,2,131,107,1486,4,132,7,42,47,6,2710,1,44,2748,1,1,2750,1,45,1046,1,
189,1057,1,190,5,2,131,107,3,1484,1,43,5,2,131,107,1486,4,132,7,42,47,3,1484,1,43,5,2,131,107,1486,4,132,7,42,47,6,
2087,1,8,2109,1,34,2111,1,39,2752,1,9,1352,1,246,5,2,131,107,3,2756,1,43,5,2,131,107,2754,4,132,7,42,47,6,2726,1,54,
2758,1,1,2760,1,7,731,1,228,1566,1,197,5,2,131,107,3,2756,1,43,5,2,131,107,2754,4,132,7,42,47,3,1516,1,43,5,2,131,107,
1518,4,132,7,42,47,6,2726,1,54,2760,1,7,2762,1,1,637,1,228,1560,1,197,5,2,131,107,3,2756,1,43,5,2,131,107,2754,4,132,
7,42,47,6,2726,1,54,2760,1,7,2764,1,1,637,1,228,1560,1,197,5,2,131,107,3,2766,1,39,5,2,131,107,1309,4,8,9,22,41,4,
2111,1,39,5,2,131,107,2109,2,20,34,2130,2,8,9,6,2726,1,54,2760,1,7,2768,1,1,731,1,228,1566,1,197,5,2,131,107,3,1396,1,
1,5,2,131,107,1398,4,7,44,45,48,3,2706,1,1,5,2,131,107,2704,4,7,44,45,48,6,2710,1,44,2770,1,1,2772,1,45,1049,1,189,
1060,1,190,5,2,131,107,3,2776,1,43,5,2,131,107,2774,4,132,7,42,47,6,91,1,123,2778,1,3,2780,1,53,944,1,240,1006,1,225,
5,2,131,107,2,5,2,131,107,1534,5,128,12,20,21,39,3,2782,1,1,5,2,131,107,2784,4,7,44,45,48,6,2724,1,7,2726,1,54,2786,1,
1,549,1,228,1584,1,197,5,2,131,107,6,2726,1,54,2760,1,7,2788,1,1,637,1,228,1560,1,197,5,2,131,107,5,854,1,49,856,1,50,
2790,1,1,5,2,131,107,1479,2,138,219,3,1396,1,43,5,2,131,107,1398,4,132,7,42,47,3,1425,1,1,5,2,131,107,1427,4,7,44,45,
48,6,1333,1,20,2792,1,1,2794,1,40,2796,1,114,545,1,224,5,2,131,107,3,2798,1,39,5,2,131,107,1302,4,8,9,22,41,5,1987,1,
8,2133,1,9,1296,1,245,5,2,131,107,2109,2,20,34,3,1456,1,1,5,2,131,107,1458,4,7,44,45,48,3,1460,1,1,5,2,131,107,1462,4,
7,44,45,48,3,1425,1,43,5,2,131,107,1427,4,132,7,42,47,3,1484,1,1,5,2,131,107,1486,4,7,44,45,48,3,1484,1,1,5,2,131,107,
1486,4,7,44,45,48,3,1484,1,1,5,2,131,107,1486,4,7,44,45,48,3,1484,1,1,5,2,131,107,1486,4,7,44,45,48,3,1516,1,1,5,2,
131,107,1518,4,7,44,45,48,6,2726,1,54,2760,1,7,2801,1,1,731,1,228,1566,1,197,5,2,131,107,3,2805,1,43,5,2,131,107,2803,
4,132,7,42,47,6,2807,1,1,2809,1,44,2811,1,45,1582,1,189,1679,1,190,5,2,131,107,6,2813,1,1,2815,1,44,2817,1,45,1392,1,
189,1624,1,190,5,2,131,107,3,2756,1,43,5,2,131,107,2754,4,132,7,42,47,6,2087,1,8,2109,1,34,2111,1,39,2819,1,9,1311,1,
246,5,2,131,107,4,2618,1,39,1318,1,211,5,2,131,107,2600,3,128,8,21,3,2821,1,1,5,2,131,107,2823,4,7,44,45,48,3,2825,1,
1,5,2,131,107,2827,4,7,44,45,48,4,2831,1,24,2833,1,25,5,2,131,107,2829,3,128,8,21,3,1456,1,43,5,2,131,107,1458,4,132,
7,42,47,2,5,2,131,107,1538,5,128,12,20,21,39,6,1586,1,20,2835,1,1,2837,1,40,2839,1,114,723,1,224,5,2,131,107,3,2805,1,
1,5,2,131,107,2803,4,7,44,45,48,3,2843,1,43,5,2,131,107,2841,4,132,7,42,47,5,3,1,107,5,1,131,2845,1,50,1236,1,255,
2847,2,105,106,5,2647,1,20,2849,1,1,2851,1,4,1550,1,230,5,2,131,107,4,2109,1,34,2111,1,39,5,2,131,107,2853,2,8,9,5,
665,1,8,2855,1,39,2857,1,41,1356,1,248,5,2,131,107,5,91,1,123,2859,1,53,944,1,240,1006,1,225,5,2,131,107,6,3,1,107,5,
1,131,2861,1,42,2863,1,49,2865,1,51,1213,1,251,5,2867,1,7,2869,1,54,341,1,228,1572,1,197,5,2,131,107,5,665,1,8,2855,1,
39,2871,1,41,1284,1,248,5,2,131,107,5,2760,1,7,2869,1,54,69,1,228,1427,1,197,5,2,131,107,6,3,1,107,5,1,131,2863,1,50,
2873,1,42,2875,1,52,1218,1,252,5,2760,1,7,2869,1,54,646,1,228,1597,1,197,5,2,131,107,4,1717,1,8,1242,1,253,5,2,131,
107,2590,2,128,21,5,2647,1,20,2877,1,1,2879,1,4,1537,1,230,5,2,131,107,6,3,1,107,5,1,131,2881,1,42,2883,1,49,2885,1,
51,1263,1,251,5,3,1,107,5,1,131,2887,1,49,1244,1,254,2889,2,104,106,2,5,2,131,107,1648,4,22,24,25,39,2,5,2,131,107,
1644,4,22,24,25,39,5,2760,1,7,2869,1,54,649,1,228,1611,1,197,5,2,131,107,6,3,1,107,5,1,131,2883,1,50,2891,1,42,2893,1,
52,1264,1,252,3,2895,1,39,5,2,131,107,1309,3,8,9,41,5,91,1,123,2897,1,53,944,1,240,1006,1,225,5,2,131,107,4,2899,1,8,
1221,1,247,5,2,131,107,1815,2,22,41,5,3,1,107,5,1,131,2887,1,50,1252,1,255,2902,2,105,106,4,2904,1,12,1401,1,147,5,2,
131,107,2906,2,128,21,5,3,1,107,5,1,131,2908,1,50,1222,1,255,2910,2,105,106,5,3,1,107,5,1,131,2912,1,50,1252,1,255,
2902,2,105,106,5,3,1,107,5,1,131,2914,1,49,1249,1,254,2916,2,104,106,5,3,1,107,5,1,131,2914,1,50,1250,1,255,2918,2,
105,106,5,2760,1,7,2869,1,54,71,1,228,1456,1,197,5,2,131,107,5,2724,1,7,2869,1,54,515,1,228,1450,1,197,5,2,131,107,5,
2647,1,20,2920,1,1,2922,1,4,1565,1,230,5,2,131,107,4,2924,1,8,1231,1,243,5,2,131,107,2927,2,128,21,5,1586,1,20,1590,1,
46,2929,1,58,651,1,224,5,2,131,107,5,2724,1,7,2869,1,54,518,1,228,1425,1,197,5,2,131,107,5,2647,1,20,2931,1,1,2933,1,
4,1434,1,230,5,2,131,107,5,3,1,107,5,1,131,2935,1,49,1244,1,254,2889,2,104,106,5,3,1,107,5,1,131,2935,1,50,1252,1,255,
2902,2,105,106,5,91,1,123,2780,1,53,944,1,240,1006,1,225,5,2,131,107,3,5,2,131,107,2109,2,20,34,2153,2,8,9,5,3,1,107,
5,1,131,2937,1,50,1225,1,255,2939,2,105,106,2,5,2,131,107,2109,4,128,20,21,39,5,2760,1,7,2869,1,54,634,1,228,1589,1,
197,5,2,131,107,4,2941,1,8,1242,1,253,5,2,131,107,1602,2,128,21,5,2855,1,39,2944,1,8,2946,1,22,1276,1,258,5,2,131,107,
5,3,1,107,5,1,131,2948,1,49,1244,1,254,2950,2,104,106,5,3,1,107,5,1,131,2937,1,49,1269,1,254,2953,2,104,106,5,2760,1,
7,2869,1,54,661,1,228,1564,1,197,5,2,131,107,5,3,1,107,5,1,131,2908,1,49,1214,1,254,2955,2,104,106,4,2957,1,8,1231,1,
243,5,2,131,107,2959,2,128,21,5,3,1,107,5,1,131,2961,1,49,1244,1,254,2889,2,104,106,5,3,1,107,5,1,131,2961,1,50,1252,
1,255,2902,2,105,106,4,2963,1,39,1388,1,211,5,2,131,107,2602,2,24,25,5,3,1,107,5,1,131,2965,1,50,1252,1,255,2967,2,
105,106,5,91,1,123,2970,1,53,944,1,240,1006,1,225,5,2,131,107,5,2647,1,20,2972,1,1,2974,1,4,1550,1,230,5,2,131,107,4,
2957,1,8,1268,1,243,5,2,131,107,2976,2,128,21,2,5,2,131,107,1646,4,22,24,25,39,4,2451,1,4,2453,1,7,5,2,131,107,1643,2,
144,145,5,2867,1,7,2869,1,54,354,1,228,1546,1,197,5,2,131,107,5,2647,1,20,2978,1,1,2980,1,4,1434,1,230,5,2,131,107,4,
2957,1,8,1248,1,243,5,2,131,107,2982,2,128,21,5,2904,1,12,2984,1,21,2986,1,128,1528,1,147,5,2,131,107,5,2647,1,20,
2988,1,1,2990,1,4,1550,1,230,5,2,131,107,6,3,1,107,5,1,131,2992,1,42,2995,1,49,2997,1,51,1263,1,251,6,3,1,107,5,1,131,
3000,1,42,3003,1,50,3005,1,52,1264,1,252,2,5,2,131,107,3008,4,129,106,108,109,5,3,1,107,5,1,131,2845,1,49,1235,1,254,
3010,2,104,106,5,2647,1,20,3012,1,1,3014,1,4,1434,1,230,5,2,131,107,4,2957,1,8,1231,1,243,5,2,131,107,3016,2,128,21,5,
3,1,107,5,1,131,2912,1,49,1244,1,254,2889,2,104,106,2,5,2,131,107,1731,4,128,20,21,39,4,3018,1,11,1402,1,143,5,2,131,
107,3020,2,128,21,5,1333,1,20,1337,1,46,3022,1,58,528,1,224,5,2,131,107,5,91,1,123,2730,1,53,944,1,240,1006,1,225,5,2,
131,107,4,2647,1,20,3024,1,1,1437,1,230,5,2,131,107,4,2647,1,20,3026,1,1,1567,1,230,5,2,131,107,4,704,1,22,3028,1,8,
1307,1,258,5,2,131,107,4,2944,1,8,2946,1,22,1276,1,258,5,2,131,107,4,3030,1,7,3032,1,20,342,1,153,5,2,131,107,2,5,2,
131,107,1815,3,8,22,41,3,2855,1,39,5,2,131,107,3034,2,8,41,4,2087,1,8,3036,1,9,1324,1,246,5,2,131,107,3,2855,1,39,5,2,
131,107,3038,2,8,9,4,698,1,8,3040,1,41,1221,1,247,5,2,131,107,4,665,1,8,3042,1,41,1288,1,248,5,2,131,107,4,2647,1,20,
3044,1,1,1592,1,230,5,2,131,107,4,3046,1,8,3049,1,9,1286,1,242,5,2,131,107,4,2011,1,49,2013,1,50,1359,1,219,5,2,131,
107,4,3034,1,41,3051,1,8,1288,1,248,5,2,131,107,4,1987,1,8,3054,1,9,1336,1,245,5,2,131,107,4,2647,1,20,3056,1,34,1521,
1,230,5,2,131,107,4,1987,1,8,3058,1,9,1297,1,245,5,2,131,107,4,1987,1,8,3058,1,9,1366,1,245,5,2,131,107,2,5,2,131,107,
3060,3,128,11,21,3,3062,1,6,5,2,131,107,3064,2,8,9,4,3066,1,8,3068,1,9,1361,1,241,5,2,131,107,4,1987,1,8,3070,1,9,
1366,1,245,5,2,131,107,4,1987,1,8,3072,1,9,1366,1,245,5,2,131,107,3,2855,1,39,5,2,131,107,3074,2,8,22,4,3076,1,8,3078,
1,9,1321,1,242,5,2,131,107,3,3080,1,6,5,2,131,107,3082,2,8,9,4,2647,1,20,3084,1,34,1521,1,230,5,2,131,107,3,3086,1,1,
5,2,131,107,3088,2,128,21,4,698,1,8,1745,1,22,1306,1,247,5,2,131,107,4,698,1,8,1745,1,22,1221,1,247,5,2,131,107,4,
2475,1,34,2481,1,46,3090,1,44,5,2,131,107,4,698,1,8,3092,1,22,1221,1,247,5,2,131,107,4,3074,1,22,3094,1,8,1307,1,258,
5,2,131,107,2,5,2,131,107,2927,3,128,8,21,4,1987,1,8,3054,1,9,1366,1,245,5,2,131,107,4,1987,1,8,3097,1,9,1366,1,245,5,
2,131,107,4,2087,1,8,3099,1,9,1368,1,246,5,2,131,107,4,2087,1,8,3036,1,9,1368,1,246,5,2,131,107,3,3101,1,128,5,2,131,
107,2602,2,24,25,4,2475,1,34,2481,1,46,3103,1,44,5,2,131,107,4,3105,1,20,3107,1,23,33,1,159,5,2,131,107,4,2647,1,20,
3109,1,1,1375,1,230,5,2,131,107,4,698,1,8,3111,1,22,1221,1,247,5,2,131,107,2,5,2,131,107,2829,3,128,8,21,4,698,1,8,
1743,1,22,1317,1,247,5,2,131,107,4,698,1,8,1743,1,22,1221,1,247,5,2,131,107,4,2592,1,9,3113,1,8,1286,1,242,5,2,131,
107,4,2835,1,1,2837,1,40,2839,1,114,5,2,131,107,4,968,1,26,3115,1,16,404,1,154,5,2,131,107,4,2087,1,8,3117,1,9,1368,1,
246,5,2,131,107,3,2766,1,39,5,2,131,107,1321,2,24,25,4,698,1,8,1841,1,41,1283,1,247,5,2,131,107,2,5,2,131,107,3119,3,
128,11,21,4,698,1,8,1841,1,41,1221,1,247,5,2,131,107,3,3121,1,1,5,2,131,107,3123,2,128,21,4,3125,1,8,3128,1,9,1330,1,
241,5,2,131,107,2,5,2,131,107,3130,3,128,11,21,4,2087,1,8,3132,1,9,1353,1,246,5,2,131,107,4,1987,1,8,3134,1,9,1354,1,
245,5,2,131,107,4,1987,1,8,3134,1,9,1366,1,245,5,2,131,107,4,2087,1,8,3132,1,9,1368,1,246,5,2,131,107,4,1987,1,8,3136,
1,9,1366,1,245,5,2,131,107,3,3138,1,46,5,2,131,107,2455,2,20,58,4,2647,1,20,3140,1,1,1375,1,230,5,2,131,107,4,3142,1,
1,917,1,226,1002,1,227,5,2,131,107,3,2457,1,46,5,2,131,107,2455,2,20,58,4,665,1,8,2871,1,41,1288,1,248,5,2,131,107,3,
2895,1,39,5,2,131,107,1321,2,24,25,4,665,1,8,2857,1,41,1356,1,248,5,2,131,107,4,698,1,8,1791,1,41,1355,1,247,5,2,131,
107,4,698,1,8,1791,1,41,1221,1,247,5,2,131,107,4,665,1,8,2857,1,41,1288,1,248,5,2,131,107,4,2475,1,34,2481,1,46,3144,
1,44,5,2,131,107,4,2647,1,20,3146,1,1,1437,1,230,5,2,131,107,4,2792,1,1,2794,1,40,2796,1,114,5,2,131,107,4,1987,1,8,
3148,1,9,1366,1,245,5,2,131,107,4,2647,1,20,3150,1,1,1375,1,230,5,2,131,107,4,2087,1,8,3152,1,9,1368,1,246,5,2,131,
107,4,2087,1,8,3154,1,9,1368,1,246,5,2,131,107,4,1987,1,8,3156,1,9,1366,1,245,5,2,131,107,4,698,1,8,3158,1,41,1221,1,
247,5,2,131,107,4,665,1,8,3160,1,41,1288,1,248,5,2,131,107,3,1632,1,24,5,2,131,107,1715,2,20,34,4,3162,1,20,3164,1,23,
27,1,159,5,2,131,107,2,5,2,131,107,3166,3,128,12,21,2,5,2,131,107,3168,3,128,11,21,4,2614,1,9,3170,1,8,1330,1,241,5,2,
131,107,4,698,1,8,1795,1,22,1367,1,247,5,2,131,107,4,3018,1,11,3172,1,6,1543,1,143,5,2,131,107,4,698,1,8,1795,1,22,
1221,1,247,5,2,131,107,4,2475,1,34,2481,1,46,3174,1,44,5,2,131,107,4,3176,1,8,3179,1,9,1366,1,245,5,2,131,107,4,698,1,
8,3181,1,22,1221,1,247,5,2,131,107,4,3183,1,8,3186,1,9,1368,1,246,5,2,131,107,4,665,1,8,2871,1,41,1284,1,248,5,2,131,
107,4,2647,1,20,3188,1,1,1437,1,230,5,2,131,107,3,2119,1,7,954,1,153,5,2,131,107,3,2119,1,7,951,1,153,5,2,131,107,3,
3190,1,7,517,1,153,5,2,131,107,3,2647,1,20,1449,1,230,5,2,131,107,3,3192,1,7,663,1,153,5,2,131,107,3,2119,1,7,925,1,
153,5,2,131,107,3,2647,1,20,1373,1,230,5,2,131,107,3,3192,1,7,73,1,153,5,2,131,107,2,5,2,131,107,3194,2,7,57,3,2647,1,
20,1580,1,230,5,2,131,107,2,5,2,131,107,3074,2,8,22,2,5,2,131,107,3196,2,7,57,2,5,2,131,107,3198,2,24,25,3,2119,1,7,
946,1,153,5,2,131,107,3,3030,1,7,324,1,153,5,2,131,107,3,2119,1,7,949,1,153,5,2,131,107,3,3200,1,20,358,1,176,5,2,131,
107,3,2831,1,24,2833,1,25,5,2,131,107,3,3202,1,1,3204,1,4,5,2,131,107,3,2475,1,34,3090,1,44,5,2,131,107,3,2119,1,7,
952,1,153,5,2,131,107,3,2481,1,46,3090,1,44,5,2,131,107,3,3030,1,7,360,1,153,5,2,131,107,3,2647,1,20,1576,1,230,5,2,
131,107,3,3206,1,1,3208,1,114,5,2,131,107,3,3190,1,7,522,1,153,5,2,131,107,2,5,2,131,107,1415,2,128,21,3,3210,1,21,
3212,1,128,5,2,131,107,2,5,2,131,107,3214,2,128,21,3,3216,1,7,1562,1,180,5,2,131,107,2,5,2,131,107,3218,2,128,21,3,
3220,1,21,3222,1,128,5,2,131,107,3,2835,1,1,2839,1,114,5,2,131,107,3,3192,1,7,74,1,153,5,2,131,107,3,2647,1,20,1538,1,
230,5,2,131,107,2,5,2,131,107,1474,2,128,21,2,5,2,131,107,1478,2,128,21,3,2647,1,20,1539,1,230,5,2,131,107,3,2647,1,
20,1544,1,230,5,2,131,107,3,2647,1,20,1471,1,230,5,2,131,107,3,3030,1,7,346,1,153,5,2,131,107,3,2647,1,20,1606,1,230,
5,2,131,107,3,3030,1,7,943,1,153,5,2,131,107,3,2647,1,20,1472,1,230,5,2,131,107,3,2475,1,34,3103,1,44,5,2,131,107,3,
2647,1,20,1547,1,230,5,2,131,107,3,2481,1,46,3103,1,44,5,2,131,107,3,2647,1,20,1396,1,230,5,2,131,107,3,3190,1,7,519,
1,153,5,2,131,107,3,3190,1,7,520,1,153,5,2,131,107,2,5,2,131,107,3186,2,8,9,3,2647,1,20,1475,1,230,5,2,131,107,2,5,2,
131,107,3224,2,7,57,3,3018,1,11,1398,1,143,5,2,131,107,3,2724,1,7,521,1,228,5,2,131,107,3,3226,1,20,25,1,176,5,2,131,
107,3,2760,1,7,72,1,228,5,2,131,107,3,3226,1,20,32,1,176,5,2,131,107,2,5,2,131,107,3034,2,8,41,2,5,2,131,107,3179,2,8,
9,3,3226,1,20,34,1,176,5,2,131,107,3,2119,1,7,947,1,153,5,2,131,107,3,2647,1,20,1378,1,230,5,2,131,107,3,3192,1,7,627,
1,153,5,2,131,107,2,5,2,131,107,1719,2,128,21,3,2647,1,20,1404,1,230,5,2,131,107,3,3192,1,7,633,1,153,5,2,131,107,3,
3228,1,20,36,1,159,5,2,131,107,3,2119,1,7,927,1,153,5,2,131,107,3,2109,1,20,2275,1,57,5,2,131,107,3,3030,1,7,924,1,
153,5,2,131,107,3,3192,1,7,70,1,153,5,2,131,107,3,2109,1,20,3230,1,57,5,2,131,107,3,2647,1,20,1569,1,230,5,2,131,107,
3,3232,1,8,3234,1,11,5,2,131,107,3,3018,1,11,1261,1,143,5,2,131,107,2,5,2,131,107,3236,2,128,21,2,5,2,131,107,3238,2,
128,21,3,3192,1,7,68,1,153,5,2,131,107,3,2724,1,7,516,1,228,5,2,131,107,2,5,2,131,107,3240,2,128,21,3,2119,1,7,930,1,
153,5,2,131,107,2,5,2,131,107,3242,2,128,21,2,5,2,131,107,3038,2,8,9,2,5,2,131,107,3244,2,128,21,3,2760,1,7,75,1,228,
5,2,131,107,3,3226,1,20,1464,1,176,5,2,131,107,3,2647,1,20,1586,1,230,5,2,131,107,3,2119,1,7,931,1,153,5,2,131,107,3,
3030,1,7,933,1,153,5,2,131,107,2,5,2,131,107,3246,2,128,21,3,2647,1,20,1555,1,230,5,2,131,107,3,2647,1,20,1529,1,230,
5,2,131,107,3,3248,1,7,400,1,171,5,2,131,107,3,2647,1,20,1556,1,230,5,2,131,107,3,2647,1,20,1590,1,230,5,2,131,107,3,
2647,1,20,1557,1,230,5,2,131,107,2,5,2,131,107,3128,2,8,9,3,2647,1,20,1593,1,230,5,2,131,107,3,2647,1,20,1594,1,230,5,
2,131,107,3,3030,1,7,926,1,153,5,2,131,107,3,3030,1,7,928,1,153,5,2,131,107,3,3228,1,20,52,1,159,5,2,131,107,3,3226,1,
20,28,1,176,5,2,131,107,3,3030,1,7,932,1,153,5,2,131,107,2,5,2,131,107,3250,2,128,21,3,2119,1,7,969,1,153,5,2,131,107,
3,3030,1,7,937,1,153,5,2,131,107,2,5,2,131,107,3252,2,8,9,3,3030,1,7,938,1,153,5,2,131,107,3,3030,1,7,939,1,153,5,2,
131,107,3,3254,1,7,338,1,153,5,2,131,107,2,5,2,131,107,3256,2,8,9,3,2647,1,20,1598,1,230,5,2,131,107,3,2647,1,20,1599,
1,230,5,2,131,107,3,2647,1,20,1600,1,230,5,2,131,107,3,2647,1,20,1602,1,230,5,2,131,107,3,2647,1,20,1603,1,230,5,2,
131,107,3,2647,1,20,1604,1,230,5,2,131,107,2,5,2,131,107,3258,2,7,57,2,5,2,131,107,3049,2,8,9,3,2647,1,20,1607,1,230,
5,2,131,107,3,2647,1,20,1609,1,230,5,2,131,107,3,2647,1,20,1442,1,230,5,2,131,107,3,2647,1,20,1612,1,230,5,2,131,107,
3,3030,1,7,940,1,153,5,2,131,107,3,3030,1,7,941,1,153,5,2,131,107,3,2647,1,20,1482,1,230,5,2,131,107,3,2647,1,20,1613,
1,230,5,2,131,107,3,2647,1,20,1372,1,230,5,2,131,107,3,2647,1,20,1371,1,230,5,2,131,107,3,2647,1,20,1510,1,230,5,2,
131,107,3,2647,1,20,1376,1,230,5,2,131,107,3,2647,1,20,1384,1,230,5,2,131,107,3,2647,1,20,1386,1,230,5,2,131,107,3,
2647,1,20,1391,1,230,5,2,131,107,3,2647,1,20,1432,1,230,5,2,131,107,3,2647,1,20,1439,1,230,5,2,131,107,3,2647,1,20,
1452,1,230,5,2,131,107,3,2119,1,7,935,1,153,5,2,131,107,3,3254,1,7,349,1,153,5,2,131,107,3,3030,1,7,934,1,153,5,2,131,
107,3,2647,1,20,1522,1,230,5,2,131,107,3,3030,1,7,942,1,153,5,2,131,107,3,2647,1,20,1524,1,230,5,2,131,107,3,2647,1,
20,1535,1,230,5,2,131,107,3,2647,1,20,1573,1,230,5,2,131,107,3,2647,1,20,1577,1,230,5,2,131,107,3,2647,1,20,1591,1,
230,5,2,131,107,3,2647,1,20,1596,1,230,5,2,131,107,3,3030,1,7,936,1,153,5,2,131,107,3,3192,1,7,657,1,153,5,2,131,107,
3,3254,1,7,350,1,153,5,2,131,107,3,2119,1,7,937,1,153,5,2,131,107,3,3030,1,7,951,1,153,5,2,131,107,3,3030,1,7,954,1,
153,5,2,131,107,3,3030,1,7,935,1,153,5,2,131,107,3,3260,1,21,3262,1,128,5,2,131,107,3,3030,1,7,925,1,153,5,2,131,107,
3,2647,1,20,1478,1,230,5,2,131,107,3,2647,1,20,1480,1,230,5,2,131,107,3,2647,1,20,1481,1,230,5,2,131,107,3,2724,1,7,
539,1,228,5,2,131,107,3,2475,1,34,3144,1,44,5,2,131,107,3,2119,1,7,938,1,153,5,2,131,107,3,2481,1,46,3144,1,44,5,2,
131,107,3,3190,1,7,540,1,153,5,2,131,107,3,3030,1,7,946,1,153,5,2,131,107,3,3030,1,7,949,1,153,5,2,131,107,3,3264,1,1,
3266,1,45,5,2,131,107,3,3268,1,1,3270,1,114,5,2,131,107,3,2792,1,1,2796,1,114,5,2,131,107,3,3272,1,21,3274,1,128,5,2,
131,107,3,3030,1,7,952,1,153,5,2,131,107,3,3226,1,20,50,1,176,5,2,131,107,3,2867,1,7,351,1,228,5,2,131,107,3,3030,1,7,
947,1,153,5,2,131,107,3,2647,1,20,1419,1,230,5,2,131,107,2,5,2,131,107,509,2,128,21,3,3192,1,7,680,1,153,5,2,131,107,
3,2119,1,7,936,1,153,5,2,131,107,3,2647,1,20,1496,1,230,5,2,131,107,3,2647,1,20,1497,1,230,5,2,131,107,3,2647,1,20,
1514,1,230,5,2,131,107,3,3030,1,7,927,1,153,5,2,131,107,3,3030,1,7,930,1,153,5,2,131,107,3,3030,1,7,931,1,153,5,2,131,
107,3,2647,1,20,1413,1,230,5,2,131,107,2,5,2,131,107,1731,2,20,34,3,2760,1,7,679,1,228,5,2,131,107,2,5,2,131,107,1406,
2,128,21,2,5,2,131,107,3276,2,128,21,3,3030,1,7,955,1,153,5,2,131,107,3,2760,1,7,638,1,228,5,2,131,107,3,3190,1,7,559,
1,153,5,2,131,107,3,2760,1,7,640,1,228,5,2,131,107,3,3190,1,7,562,1,153,5,2,131,107,2,5,2,131,107,1721,2,128,21,3,
3192,1,7,642,1,153,5,2,131,107,2,5,2,131,107,1723,2,128,21,3,2647,1,20,1512,1,230,5,2,131,107,3,2867,1,7,347,1,228,5,
2,131,107,3,2119,1,7,939,1,153,5,2,131,107,3,2647,1,20,1511,1,230,5,2,131,107,3,2647,1,20,1523,1,230,5,2,131,107,3,
3254,1,7,353,1,153,5,2,131,107,3,2119,1,7,940,1,153,5,2,131,107,3,2647,1,20,1460,1,230,5,2,131,107,3,3226,1,20,35,1,
176,5,2,131,107,3,3030,1,7,945,1,153,5,2,131,107,3,2475,1,34,3174,1,44,5,2,131,107,3,2481,1,46,3174,1,44,5,2,131,107,
3,2647,1,20,1525,1,230,5,2,131,107,3,2724,1,7,566,1,228,5,2,131,107,3,2647,1,20,1526,1,230,5,2,131,107,3,2119,1,7,950,
1,153,5,2,131,107,3,2119,1,7,924,1,153,5,2,131,107,3,2647,1,20,1441,1,230,5,2,131,107,3,2760,1,7,647,1,228,5,2,131,
107,3,3192,1,7,648,1,153,5,2,131,107,3,2119,1,7,941,1,153,5,2,131,107,3,3190,1,7,567,1,153,5,2,131,107,3,3192,1,7,650,
1,153,5,2,131,107,3,3192,1,7,618,1,153,5,2,131,107,3,2647,1,20,1420,1,230,5,2,131,107,3,2119,1,7,942,1,153,5,2,131,
107,3,2760,1,7,652,1,228,5,2,131,107,3,2119,1,7,955,1,153,5,2,131,107,3,2119,1,7,945,1,153,5,2,131,107,3,2119,1,7,933,
1,153,5,2,131,107,3,2119,1,7,943,1,153,5,2,131,107,3,2119,1,7,926,1,153,5,2,131,107,3,2119,1,7,928,1,153,5,2,131,107,
3,2119,1,7,932,1,153,5,2,131,107,3,2647,1,20,1527,1,230,5,2,131,107,3,3030,1,7,950,1,153,5,2,131,107,3,3192,1,7,653,1,
153,5,2,131,107,3,3278,1,1,3280,1,4,5,2,131,107,3,3192,1,7,654,1,153,5,2,131,107,3,2647,1,20,1563,1,230,5,2,131,107,3,
2760,1,7,655,1,228,5,2,131,107,3,3192,1,7,656,1,153,5,2,131,107,3,2119,1,7,934,1,153,5,2,131,107,3,2647,1,20,1459,1,
230,5,2,131,107,2,1805,1,22,5,2,131,107,2,3282,1,1,5,2,131,107,2,1809,1,22,5,2,131,107,2,3284,1,1,5,2,131,107,2,3286,
1,57,5,2,131,107,2,3288,1,34,5,2,131,107,2,1819,1,21,5,2,131,107,3,3,1,107,5,1,131,3290,1,110,2,3292,1,57,5,2,131,107,
2,3090,1,44,5,2,131,107,2,3294,1,22,5,2,131,107,2,3296,1,0,5,2,131,107,2,3298,1,22,5,2,131,107,2,3300,1,6,5,2,131,107,
2,3302,1,1,5,2,131,107,3,3,1,107,5,1,131,3304,1,110,2,2109,1,20,5,2,131,107,2,3230,1,57,5,2,131,107,2,3306,1,57,5,2,
131,107,2,3308,1,22,5,2,131,107,3,3,1,107,5,1,131,3310,1,111,3,3,1,107,5,1,131,3312,1,110,2,1562,1,24,5,2,131,107,2,
1831,1,21,5,2,131,107,2,1813,1,21,5,2,131,107,2,3314,1,11,5,2,131,107,2,1773,1,24,5,2,131,107,2,1817,1,22,5,2,131,107,
2,3316,1,11,5,2,131,107,2,3318,1,39,5,2,131,107,2,1811,1,22,5,2,131,107,2,3078,1,9,5,2,131,107,2,1833,1,21,5,2,131,
107,2,1632,1,24,5,2,131,107,2,2895,1,39,5,2,131,107,2,1787,1,22,5,2,131,107,2,1821,1,22,5,2,131,107,2,1839,1,22,5,2,
131,107,2,3320,1,26,5,2,131,107,2,3322,1,11,5,2,131,107,2,3324,1,57,5,2,131,107,2,1843,1,22,5,2,131,107,2,1737,1,22,5,
2,131,107,2,1835,1,22,5,2,131,107,2,3326,1,11,5,2,131,107,2,1783,1,41,5,2,131,107,2,3328,1,39,5,2,131,107,2,3330,1,1,
5,2,131,107,2,2766,1,39,5,2,131,107,2,1785,1,22,5,2,131,107,2,3332,1,1,5,2,131,107,2,3334,1,57,5,2,131,107,2,3336,1,1,
5,2,131,107,2,1807,1,34,5,2,131,107,2,1823,1,22,5,2,131,107,2,1741,1,22,5,2,131,107,2,3338,1,57,5,2,131,107,2,1797,1,
41,5,2,131,107,2,1825,1,22,5,2,131,107,2,3340,1,1,5,2,131,107,2,1799,1,9,5,2,131,107,2,3342,1,6,5,2,131,107,2,3344,1,
115,5,2,131,107,2,1827,1,22,5,2,131,107,2,3174,1,44,5,2,131,107,2,3346,1,56,5,2,131,107,2,1747,1,22,5,2,131,107,2,
2275,1,57,5,2,131,107,2,3348,1,11,5,2,131,107,2,3350,1,1,5,2,131,107,2,3352,1,34,5,2,131,107,2,3344,1,116,5,2,131,107,
2,1837,1,9,5,2,131,107,3,3,1,107,5,1,131,3354,1,111,2,3356,1,57,5,2,131,107,2,1829,1,9,5,2,131,107,2,3358,1,116,5,2,
131,107,3,3,1,107,5,1,131,3360,1,111,2,3362,1,39,5,2,131,107,2,1803,1,41,5,2,131,107,2,1793,1,41,5,2,131,107,2,3364,1,
57,5,2,131,107,2,3366,1,11,5,2,131,107,3,3,1,107,5,1,131,3368,1,111,2,1871,1,24,5,2,131,107,2,1674,1,24,5,2,131,107,2,
3370,1,57,5,2,131,107,2,3372,1,57,5,2,131,107,2,3374,1,57,5,2,131,107,2,3376,1,57,5,2,131,107,2,3378,1,57,5,2,131,107,
2,3144,1,44,5,2,131,107,2,3380,1,57,5,2,131,107,2,3382,1,39,5,2,131,107,2,3384,1,57,5,2,131,107,2,3386,1,57,5,2,131,
107,2,3068,1,9,5,2,131,107,2,3358,1,115,5,2,131,107,2,3234,1,11,5,2,131,107,3,3,1,107,5,1,131,3388,1,110,2,3390,1,11,
5,2,131,107,2,3392,1,57,5,2,131,107,2,1789,1,21,5,2,131,107,2,3394,1,57,5,2,131,107,2,1845,1,21,5,2,131,107,2,3396,1,
39,5,2,131,107,2,3103,1,44,5,2,131,107,
};

static const uint32_t ts_small_parse_table_map[] = {
0,71,142,233,322,412,498,584,658,744,815,886,955,1026,1095,1164,1235,1304,1391,1480,1553,1622,1693,1762,1833,1904,
1975,2062,2133,2204,2273,2358,2443,2514,2583,2651,2719,2787,2855,2923,2991,3059,3127,3195,3263,3331,3399,3467,3535,
3603,3671,3739,3807,3875,3943,4011,4079,4147,4215,4283,4351,4419,4487,4555,4623,4691,4759,4827,4895,4963,5031,5099,
5167,5235,5303,5371,5439,5507,5575,5643,5711,5779,5847,5915,5983,6071,6139,6207,6275,6343,6411,6479,6547,6615,6683,
6751,6819,6887,6955,7023,7091,7174,7240,7306,7372,7442,7508,7590,7656,7738,7804,7870,7952,8023,8094,8165,8236,8319,
8387,8450,8513,8576,8645,8708,8777,8840,8909,8980,9051,9120,9191,9262,9325,9394,9457,9526,9593,9656,9719,9790,9853,
9924,9995,10066,10137,10206,10275,10338,10401,10464,10527,10590,10653,10724,10794,10866,10932,11002,11070,11142,11210,
11278,11344,11415,11484,11551,11618,11689,11756,11826,11892,11958,12028,12096,12162,12228,12295,12358,12424,12484,
12540,12593,12654,12707,12768,12831,12884,12939,13002,13054,13104,13154,13204,13254,13304,13354,13404,13454,13504,
13554,13608,13658,13708,13758,13808,13858,13908,13958,14012,14062,14112,14162,14212,14262,14312,14362,14412,14466,
14516,14566,14616,14666,14716,14766,14816,14866,14916,14966,15016,15066,15116,15166,15216,15266,15316,15366,15416,
15466,15516,15566,15616,15666,15716,15766,15816,15866,15916,15966,16016,16097,16190,16283,16334,16427,16490,16583,
16676,16769,16862,16919,17012,17085,17178,17241,17334,17419,17506,17575,17658,17743,17810,17903,17954,18017,18068,
18145,18196,18285,18378,18430,18484,18534,18626,18674,18734,18784,18842,18892,18942,19000,19052,19100,19160,19211,
19258,19305,19352,19399,19490,19581,19628,19675,19722,19769,19860,19907,19998,20049,20096,20143,20190,20237,20284,
20335,20382,20429,20476,20527,20576,20623,20674,20725,20772,20819,20866,20917,20964,21015,21062,21109,21156,21207,
21254,21301,21348,21395,21446,21493,21540,21587,21636,21727,21778,21829,21880,21927,21978,22025,22116,22163,22210,
22257,22304,22351,22398,22445,22492,22541,22588,22679,22726,22817,22888,22935,23026,23117,23178,23269,23360,23451,
23522,23583,23666,23749,23834,23901,23980,24061,24144,24209,24270,24345,24432,24523,24614,24699,24766,24857,24948,
25039,25118,25199,25282,25373,25438,25499,25574,25661,25708,25755,25804,25851,25942,26033,26080,26171,26218,26309,
26400,26494,26544,26636,26726,26820,26910,26962,27014,27066,27116,27168,27262,27356,27450,27544,27594,27687,27780,
27873,27966,28059,28152,28245,28334,28423,28474,28567,28618,28669,28762,28851,28944,29037,29130,29223,29316,29409,
29502,29595,29688,29781,29874,29967,30060,30153,30242,30335,30424,30513,30606,30699,30788,30877,30966,31059,31152,
31221,31314,31373,31454,31537,31602,31691,31784,31861,31940,32021,32084,32143,32236,32309,32402,32487,32580,32669,
32762,32851,32944,33037,33130,33219,33308,33359,33452,33541,33629,33675,33763,33809,33895,33981,34069,34155,34241,
34327,34413,34463,34553,34641,34729,34817,34905,34993,35081,35169,35237,35295,35375,35457,35521,35597,35675,35755,
35817,35875,35947,36031,36119,36207,36295,36383,36471,36559,36646,36733,36820,36907,36994,37081,37170,37257,37344,
37422,37506,37590,37660,37731,37802,37873,37944,38015,38080,38151,38208,38265,38336,38388,38444,38502,38558,38616,
38672,38730,38788,38846,38902,38960,39016,39072,39123,39174,39227,39278,39329,39380,39431,39481,39531,39583,39643,
39691,39736,39779,39824,39867,39914,39969,40014,40057,40104,40149,40204,40242,40276,40314,40352,40390,40428,40468,
40506,40533,40560,40587,40614,40641,40668,40695,40722,40749,40776,40803,40830,40857,40884,40911,40938,40965,40992,
41019,41046,41079,41106,41133,41160,41189,41216,41243,41270,41297,41326,41353,41380,41406,41432,41460,41498,41540,
41580,41606,41632,41678,41720,41764,41804,41846,41872,41914,41940,41975,42010,42045,42080,42105,42140,42181,42216,
42255,42298,42333,42368,42409,42444,42479,42514,42553,42588,42623,42658,42693,42728,42763,42798,42833,42868,42903,
42938,42963,42988,43013,43056,43081,43116,43141,43176,43208,43240,43272,43304,43336,43368,43400,43422,43454,43486,
43508,43530,43562,43594,43626,43648,43680,43712,43744,43776,43808,43830,43862,43899,43929,43959,43995,44025,44061,
44091,44121,44151,44187,44217,44253,44283,44316,44343,44376,44409,44442,44475,44508,44541,44574,44600,44630,44660,
44686,44716,44746,44776,44806,44836,44866,44896,44926,44956,44986,45016,45046,45076,45104,45134,45164,45194,45224,
45254,45281,45308,45326,45348,45370,45392,45416,45440,45464,45488,45506,45530,45544,45558,45582,45606,45626,45640,
45660,45682,45706,45730,45752,45774,45788,45812,45826,45845,45864,45879,45898,45919,45938,45959,45972,45993,46006,
46025,46046,46065,46078,46097,46110,46127,46140,46153,46172,46191,46206,46227,46240,46253,46266,46279,46300,46319,
46338,46356,46370,46384,46398,46418,46430,46450,46464,46484,46504,46518,46538,46558,46572,46586,46606,46620,46634,
46654,46668,46688,46702,46716,46736,46750,46770,46784,46800,46820,46834,46848,46868,46882,46902,46914,46928,46948,
46968,46986,47000,47014,47034,47048,47066,47080,47094,47108,47122,47136,47150,47164,47178,47198,47212,47232,47252,
47266,47286,47302,47316,47330,47346,47360,47372,47392,47406,47420,47437,47454,47469,47486,47503,47522,47539,47556,
47573,47592,47609,47624,47641,47660,47677,47688,47699,47716,47735,47748,47765,47780,47797,47812,47829,47846,47863,
47880,47897,47914,47931,47946,47963,47980,47997,48014,48031,48048,48061,48078,48089,48106,48121,48138,48155,48172,
48189,48206,48221,48238,48255,48270,48287,48304,48321,48336,48347,48362,48379,48396,48411,48428,48445,48464,48483,
48494,48511,48528,48543,48560,48571,48586,48603,48620,48634,48648,48662,48676,48690,48700,48712,48726,48738,48752,
48766,48780,48794,48808,48822,48836,48850,48864,48878,48888,48900,48914,48928,48942,48954,48968,48980,48994,49006,
49020,49034,49048,49062,49076,49086,49100,49114,49128,49142,49154,49168,49182,49196,49210,49220,49234,49248,49262,
49276,49290,49304,49316,49330,49340,49354,49366,49380,49390,49404,49418,49432,49446,49460,49472,49486,49500,49512,
49526,49538,49552,49566,49580,49594,49608,49622,49636,49650,49664,49678,49692,49706,49720,49734,49746,49760,49770,
49780,49794,49808,49822,49836,49850,49864,49878,49892,49906,49920,49931,49942,49953,49964,49975,49986,49997,50008,
50017,50028,50037,50046,50055,50066,50077,50088,50099,50110,50121,50132,50143,50154,50165,50176,50187,50198,50207,
50218,50227,50238,50247,50258,50269,50280,50291,50300,50309,50320,50331,50342,50353,50364,50375,50386,50397,50408,
50419,50430,50441,50452,50461,50472,50481,50492,50503,50514,50525,50536,50545,50554,50565,50576,50587,50598,50607,
50618,50629,50640,50651,50662,50673,50684,50695,50706,50717,50728,50737,50746,50757,50768,50777,50788,50797,50806,
50815,50826,50837,50848,50859,50870,50879,50890,50901,50912,50923,50934,50945,50954,50965,50976,50987,50998,51009,
51020,51031,51040,51051,51062,51071,51082,51093,51104,51113,51124,51135,51146,51157,51168,51179,51188,51197,51208,
51219,51230,51241,51252,51263,51274,51285,51296,51307,51318,51329,51340,51351,51362,51373,51384,51395,51406,51417,
51428,51439,51450,51461,51472,51483,51494,51505,51516,51527,51538,51549,51560,51571,51582,51593,51604,51615,51626,
51637,51648,51659,51670,51681,51692,51703,51714,51725,51736,51747,51758,51769,51780,51791,51802,51813,51824,51833,
51844,51855,51866,51877,51888,51899,51910,51921,51932,51941,51952,51961,51970,51981,51992,52003,52014,52025,52034,
52045,52054,52065,52076,52087,52098,52109,52120,52131,52142,52153,52164,52175,52186,52197,52208,52219,52230,52241,
52252,52263,52274,52285,52296,52307,52318,52329,52340,52351,52362,52373,52384,52395,52406,52417,52428,52439,52450,
52461,52472,52483,52494,52505,52516,52527,52538,52546,52554,52562,52570,52578,52586,52594,52604,52612,52620,52628,
52636,52644,52652,52660,52670,52678,52686,52694,52702,52712,52722,52730,52738,52746,52754,52762,52770,52778,52786,
52794,52802,52810,52818,52826,52834,52842,52850,52858,52866,52874,52882,52890,52898,52906,52914,52922,52930,52938,
52946,52954,52962,52970,52978,52986,52994,53002,53010,53018,53026,53034,53042,53050,53058,53066,53074,53082,53090,
53098,53106,53114,53122,53130,53140,53148,53156,53164,53174,53182,53190,53198,53206,53214,53224,53232,53240,53248,
53256,53264,53272,53280,53288,53296,53304,53312,53320,53328,53336,53344,53354,53362,53370,53378,53386,53394,53402,
};

static const TSParseActionEntry ts_parse_actions[] = {
E(0,0),E(1,0),RECOVER(),E(1,0),SHIFT_EXTRA(),E(1,1),SHIFT_EXTRA(),E(1,1),R(133,0,0,0),E(1,0),S(456),E(1,1),S(13),
E(1,0),S(299),E(1,1),S(3),E(1,0),S(1031),E(1,0),S(1579),E(1,0),S(1095),E(1,0),S(352),E(1,0),S(1098),E(1,0),S(1545),
E(1,0),S(1457),E(1,0),S(1358),E(1,1),S(93),E(1,1),S(339),E(1,0),S(227),E(1,0),S(1474),E(1,0),S(47),E(1,0),S(1385),
E(1,0),S(1302),E(1,0),S(1329),E(1,0),S(1476),E(1,0),S(109),E(1,0),S(141),E(1,0),S(57),E(1,1),S(79),E(1,1),S(1148),
E(1,1),S(1245),E(1,1),S(1239),E(1,0),S(1156),E(1,0),S(322),E(1,0),S(1262),E(1,0),S(143),E(1,0),S(179),E(1,0),S(1698),
E(1,1),S(179),E(1,1),S(181),E(1,1),S(1115),E(1,1),S(677),E(1,1),S(1648),E(1,0),S(677),E(1,0),S(643),E(1,1),S(1339),
E(1,0),S(478),E(1,0),S(432),E(1,0),S(132),E(1,1),S(1026),E(1,1),S(866),E(1,1),S(505),E(1,0),S(315),E(1,1),S(77),
E(1,0),S(298),E(1,1),S(197),E(1,1),S(743),E(1,1),S(1357),E(1,0),S(306),E(1,1),S(988),E(1,0),S(308),E(1,0),S(434),
E(1,0),S(134),E(1,1),S(62),E(1,0),S(313),E(1,0),S(301),E(1,0),S(307),E(1,0),S(303),E(1,1),S(605),E(1,1),S(604),E(1,0),
S(437),E(1,0),S(138),E(1,0),S(314),E(1,0),S(300),E(1,0),S(305),E(1,0),S(304),E(1,1),R(239,2,0,0),E(2,0),R(239,2,0,0),
T(456),E(2,0),R(239,2,0,0),T(299),E(1,0),R(239,2,0,0),E(2,1),R(239,2,0,0),T(3),E(2,0),R(239,2,0,0),T(1031),E(2,0),
R(239,2,0,0),T(1579),E(2,0),R(239,2,0,0),T(1095),E(2,0),R(239,2,0,0),T(352),E(2,0),R(239,2,0,0),T(1098),E(2,0),
R(239,2,0,0),T(1545),E(2,0),R(239,2,0,0),T(1457),E(2,0),R(239,2,0,0),T(1358),E(2,1),R(239,2,0,0),T(93),E(2,1),
R(239,2,0,0),T(339),E(2,0),R(239,2,0,0),T(227),E(2,0),R(239,2,0,0),T(1474),E(2,0),R(239,2,0,0),T(47),E(2,0),
R(239,2,0,0),T(1385),E(2,0),R(239,2,0,0),T(1302),E(2,0),R(239,2,0,0),T(1329),E(2,0),R(239,2,0,0),T(1476),E(2,0),
R(239,2,0,0),T(109),E(2,0),R(239,2,0,0),T(141),E(2,0),R(239,2,0,0),T(57),E(2,1),R(239,2,0,0),T(79),E(2,1),
R(239,2,0,0),T(1148),E(2,1),R(239,2,0,0),T(1245),E(2,1),R(239,2,0,0),T(1239),E(2,0),R(239,2,0,0),T(1156),E(2,0),
R(239,2,0,0),T(322),E(2,0),R(239,2,0,0),T(1262),E(2,0),R(239,2,0,0),T(143),E(2,0),R(239,2,0,0),T(179),E(2,0),
R(239,2,0,0),T(1698),E(2,1),R(239,2,0,0),T(179),E(2,1),R(239,2,0,0),T(181),E(2,1),R(239,2,0,0),T(1115),E(2,1),
R(239,2,0,0),T(677),E(2,1),R(239,2,0,0),T(1648),E(2,0),R(239,2,0,0),T(677),E(2,0),R(239,2,0,0),T(643),E(2,1),
R(239,2,0,0),T(1339),E(2,0),R(239,2,0,0),T(478),E(1,0),R(173,2,0,0),E(1,1),R(173,2,0,0),E(1,0),R(172,4,0,98),E(1,1),
R(172,4,0,98),E(1,0),R(172,3,0,57),E(1,1),R(172,3,0,57),E(1,0),R(173,3,0,36),E(1,1),R(173,3,0,36),E(1,1),S(506),
E(1,1),R(133,1,0,0),E(1,1),S(311),E(1,1),S(312),E(1,1),S(63),E(1,1),S(64),E(1,1),S(508),E(1,1),R(133,2,0,0),E(1,1),
S(948),E(1,1),S(953),E(1,1),S(335),E(1,1),S(336),E(1,0),S(452),E(1,0),S(302),E(1,1),S(4),E(1,0),S(1426),E(1,0),S(343),
E(1,0),S(1428),E(1,0),S(1315),E(1,0),S(1431),E(1,0),S(1170),E(1,0),S(317),E(1,0),S(1254),E(1,0),S(453),E(1,0),S(441),
E(1,0),S(439),E(1,0),S(202),E(1,1),S(826),E(1,1),R(179,1,0,0),E(1,0),S(1337),E(1,1),S(94),E(1,0),S(222),E(1,0),
R(179,1,0,0),E(1,0),S(56),E(1,1),S(78),E(1,0),S(1164),E(1,1),S(1226),E(1,1),S(1227),E(1,0),S(1141),E(1,0),S(309),
E(1,0),S(1212),E(1,0),S(136),E(1,0),S(199),E(1,0),S(1635),E(1,1),S(199),E(1,1),S(200),E(1,1),S(1132),E(1,1),S(523),
E(1,1),S(1637),E(1,0),S(523),E(1,0),S(577),E(1,0),S(449),E(1,0),S(447),E(1,0),S(175),E(1,1),S(824),E(1,0),S(1340),
E(1,0),S(1148),E(1,0),S(1158),E(1,0),S(320),E(1,0),S(1201),E(1,0),S(458),E(1,0),S(460),E(1,0),S(252),E(1,0),S(273),
E(1,0),S(58),E(1,0),S(318),E(1,0),S(162),E(1,0),S(274),E(1,0),S(1688),E(1,1),S(274),E(1,1),S(250),E(1,1),S(1700),
E(1,0),S(725),E(1,0),S(490),E(1,0),S(491),E(1,0),S(297),E(1,1),S(823),E(1,0),S(247),E(1,0),S(59),E(1,1),S(76),E(1,0),
S(331),E(1,0),S(131),E(1,0),S(229),E(1,1),S(229),E(1,1),S(230),E(1,1),S(1641),E(1,0),S(511),E(1,0),S(500),E(1,0),
S(496),E(1,0),S(279),E(1,0),S(295),E(1,0),S(60),E(1,0),S(356),E(1,0),S(172),E(1,0),S(276),E(1,0),S(1692),E(1,1),
S(276),E(1,1),S(277),E(1,1),S(1699),E(1,0),S(820),E(1,1),R(153,3,0,0),E(1,0),R(153,3,0,0),E(1,1),R(153,2,0,0),E(1,0),
R(153,2,0,0),E(1,0),R(180,2,0,0),E(1,1),R(180,2,0,0),E(1,0),R(181,2,0,0),E(1,1),S(326),E(1,1),S(65),E(1,1),S(61),
E(1,1),R(153,4,0,0),E(1,0),R(153,4,0,0),E(1,1),R(228,2,0,0),E(1,0),R(228,2,0,0),E(1,1),R(228,3,0,67),E(1,0),
R(228,3,0,67),E(1,1),R(201,6,0,96),E(1,0),R(201,6,0,96),E(1,0),R(200,6,0,96),E(1,1),R(200,6,0,96),E(1,1),S(365),
E(1,1),R(196,3,0,35),E(1,0),R(196,3,0,35),E(1,0),R(195,3,0,35),E(1,1),R(195,3,0,35),E(1,1),S(413),E(1,1),
R(199,4,0,74),E(1,0),R(199,4,0,74),E(1,0),R(198,4,0,74),E(1,1),R(198,4,0,74),E(1,1),S(402),E(1,1),R(196,4,0,78),
E(1,0),R(196,4,0,78),E(1,0),R(195,4,0,78),E(1,1),R(195,4,0,78),E(1,1),S(409),E(1,1),R(196,4,0,69),E(1,0),
R(196,4,0,69),E(1,0),R(195,4,0,69),E(1,1),R(195,4,0,69),E(1,1),S(388),E(1,1),R(199,5,0,86),E(1,0),R(199,5,0,86),
E(1,0),R(198,5,0,86),E(1,1),R(198,5,0,86),E(1,1),S(408),E(1,1),R(201,5,0,86),E(1,0),R(201,5,0,86),E(1,0),
R(200,5,0,86),E(1,1),R(200,5,0,86),E(1,1),S(423),E(1,1),R(196,5,0,90),E(1,0),R(196,5,0,90),E(1,0),R(195,5,0,90),
E(1,1),R(195,5,0,90),E(1,1),S(424),E(1,0),S(464),E(1,0),S(455),E(1,1),S(90),E(1,1),S(525),E(1,1),S(1164),E(1,0),
S(316),E(1,0),S(671),E(1,1),S(606),E(1,1),S(597),E(1,1),S(667),E(1,1),S(740),E(1,1),S(759),E(1,0),S(426),E(1,0),
S(332),E(1,0),S(334),E(1,0),S(480),E(1,0),S(484),E(1,1),S(828),E(1,0),S(1080),E(1,0),S(410),E(1,0),S(1081),E(1,1),
S(81),E(1,0),S(328),E(1,0),S(744),E(1,0),S(468),E(1,0),S(466),E(1,1),S(827),E(1,1),S(95),E(1,1),S(80),E(1,1),S(1216),
E(1,0),S(319),E(1,1),S(248),E(1,0),S(632),E(2,1),R(247,1,0,0),R(248,1,0,0),E(1,0),S(492),E(1,0),S(488),E(1,1),S(829),
E(1,1),S(82),E(1,0),S(330),E(1,0),S(816),E(1,1),S(1126),E(1,1),S(1490),E(1,1),R(248,1,0,0),E(1,1),S(102),E(1,1),
S(688),E(1,1),S(249),E(1,1),S(1379),E(1,1),S(544),E(1,1),S(1423),E(1,1),S(976),E(1,1),R(247,1,0,0),E(1,1),S(1163),
E(1,1),S(1136),E(1,1),S(421),E(1,1),S(29),E(1,0),S(494),E(1,0),S(497),E(1,0),S(1113),E(1,0),S(442),E(1,0),S(1103),
E(1,0),S(344),E(1,0),S(830),E(1,1),S(55),E(1,1),S(48),E(1,1),S(41),E(1,1),S(54),E(1,1),S(44),E(1,1),S(38),E(1,1),
S(49),E(1,1),S(5),E(1,1),S(2),E(1,1),S(6),E(1,0),S(1712),E(1,0),S(1363),E(1,1),S(85),E(1,1),S(1076),E(1,1),
R(178,1,0,1),E(1,1),S(533),E(1,1),S(1095),E(1,1),S(1098),E(2,1),R(178,1,0,1),R(237,1,0,4),E(1,0),R(178,1,0,1),E(2,1),
R(237,1,0,4),S(31),E(1,0),S(218),E(1,1),S(1674),E(1,1),S(1680),E(1,1),S(1608),E(1,1),S(144),E(1,1),R(209,1,0,1),
E(1,1),S(610),E(1,0),S(440),E(1,0),S(438),E(1,0),S(310),E(1,1),S(599),E(1,0),S(471),E(1,0),S(470),E(1,0),S(1677),
E(1,0),S(323),E(1,0),S(612),E(1,0),S(454),E(1,0),S(451),E(1,0),S(321),E(1,0),S(495),E(1,0),S(499),E(1,0),S(357),
E(1,0),S(479),E(1,0),S(482),E(1,0),S(329),E(1,0),S(735),E(1,0),S(469),E(1,0),S(467),E(1,0),S(325),E(1,0),S(645),
E(1,0),S(1443),E(1,0),S(1440),E(2,0),R(178,1,0,1),S(1008),E(3,1),R(178,1,0,1),R(237,1,0,4),S(97),E(2,1),R(178,1,0,1),
S(220),E(1,1),S(1247),E(1,1),S(1224),E(1,0),S(1234),E(1,1),S(1412),E(1,0),S(959),E(1,1),S(31),E(1,0),S(275),E(1,1),
S(84),E(1,1),S(30),E(1,0),S(1631),E(1,0),S(961),E(1,0),S(982),E(1,0),S(1705),E(1,0),S(1696),E(2,1),R(178,1,0,1),S(97),
E(1,0),S(201),E(1,0),S(1230),E(1,1),S(159),E(1,0),S(231),E(1,1),S(327),E(1,0),S(1191),E(1,1),S(878),E(1,1),S(92),
E(2,1),R(178,1,0,1),R(232,1,-1,1),E(2,0),R(232,1,-1,1),S(201),E(1,0),S(1632),E(1,0),S(1682),E(1,0),S(1267),E(1,0),
S(1718),E(1,0),S(1716),E(1,0),S(251),E(1,0),S(1259),E(1,1),S(174),E(1,0),S(1710),E(1,0),S(1689),E(1,1),R(232,1,-1,1),
E(2,0),R(232,1,-1,1),S(231),E(1,1),S(123),E(1,1),R(162,2,0,6),E(1,0),R(162,2,0,6),E(1,0),S(1278),E(1,0),S(1393),
E(1,1),R(233,2,0,19),E(2,0),R(178,1,0,1),S(130),E(1,0),S(130),E(2,1),R(178,1,0,1),R(233,2,0,19),E(1,1),R(162,3,0,28),
E(1,0),R(162,3,0,28),E(1,1),S(337),E(1,1),S(340),E(1,1),R(169,1,0,0),E(1,0),R(169,1,0,0),E(1,1),R(174,2,0,6),E(1,0),
R(174,2,0,6),E(1,1),R(155,3,0,24),E(1,0),R(155,3,0,24),E(1,0),S(40),E(1,1),R(174,5,0,103),E(1,0),R(174,5,0,103),
E(1,0),S(1703),E(1,0),S(1702),E(1,0),S(278),E(1,1),S(166),E(1,1),R(161,4,0,60),E(1,0),R(161,4,0,60),E(1,1),S(386),
E(1,1),R(176,3,0,0),E(1,0),R(176,3,0,0),E(1,1),R(175,2,0,6),E(1,0),R(175,2,0,6),E(1,1),R(160,3,0,27),E(1,0),
R(160,3,0,27),E(1,1),R(157,7,0,100),E(1,0),R(157,7,0,100),E(1,1),R(157,7,0,102),E(1,0),R(157,7,0,102),E(1,1),
R(141,5,0,52),E(1,0),R(141,5,0,52),E(1,1),R(201,7,0,96),E(1,0),R(201,7,0,96),E(1,1),R(157,8,0,107),E(1,0),
R(157,8,0,107),E(1,1),R(162,3,0,29),E(1,0),R(162,3,0,29),E(1,1),R(164,3,0,30),E(1,0),R(164,3,0,30),E(1,1),
R(165,3,0,30),E(1,0),R(165,3,0,30),E(1,1),R(157,8,0,108),E(1,0),R(157,8,0,108),E(1,1),R(167,3,0,0),E(1,0),
R(167,3,0,0),E(1,1),R(157,8,0,109),E(1,0),R(157,8,0,109),E(1,1),R(168,3,0,0),E(1,0),R(168,3,0,0),E(1,1),R(154,2,0,0),
E(1,0),R(154,2,0,0),E(1,1),R(162,4,0,61),E(1,0),R(162,4,0,61),E(1,1),R(171,3,0,0),E(1,0),R(171,3,0,0),E(1,1),
R(157,9,0,110),E(1,0),R(157,9,0,110),E(1,1),R(134,3,0,50),E(1,0),R(134,3,0,50),E(1,1),R(141,3,0,20),E(1,0),
R(141,3,0,20),E(1,1),R(134,4,0,52),E(1,0),R(134,4,0,52),E(1,1),R(149,2,0,0),E(1,0),R(149,2,0,0),E(1,1),R(134,4,0,53),
E(1,0),R(134,4,0,53),E(1,1),R(163,3,0,21),E(1,0),R(163,3,0,21),E(1,1),R(148,1,0,0),E(1,0),R(148,1,0,0),E(1,1),
R(161,5,0,60),E(1,0),R(161,5,0,60),E(1,1),R(196,5,0,69),E(1,0),R(196,5,0,69),E(1,1),R(150,3,0,0),E(1,0),R(150,3,0,0),
E(1,1),R(134,4,0,77),E(1,0),R(134,4,0,77),E(1,1),R(151,3,0,23),E(1,0),R(151,3,0,23),E(1,1),R(141,4,0,52),E(1,0),
R(141,4,0,52),E(1,1),R(134,2,0,3),E(1,0),R(134,2,0,3),E(1,1),R(141,4,0,20),E(1,0),R(141,4,0,20),E(1,1),R(150,4,0,0),
E(1,0),R(150,4,0,0),E(1,1),R(156,3,0,25),E(1,0),R(156,3,0,25),E(1,1),R(134,3,0,13),E(1,0),R(134,3,0,13),E(1,1),
R(199,5,0,74),E(1,0),R(199,5,0,74),E(1,1),R(151,4,0,23),E(1,0),R(151,4,0,23),E(1,1),R(155,4,0,58),E(1,0),
R(155,4,0,58),E(1,1),R(171,2,0,0),E(1,0),R(171,2,0,0),E(1,1),R(134,5,0,89),E(1,0),R(134,5,0,89),E(1,1),R(199,6,0,86),
E(1,0),R(199,6,0,86),E(1,1),R(196,5,0,78),E(1,0),R(196,5,0,78),E(1,0),S(1099),E(1,1),R(164,2,0,0),E(1,0),R(164,2,0,0),
E(1,1),R(139,1,0,0),E(1,0),R(139,1,0,0),E(1,1),R(196,4,0,35),E(1,0),R(196,4,0,35),E(1,1),R(170,3,-1,14),E(1,0),
R(170,3,-1,14),E(1,1),R(134,3,0,0),E(1,0),R(134,3,0,0),E(1,1),R(158,3,0,26),E(1,0),R(158,3,0,26),E(1,1),R(165,2,0,0),
E(1,0),R(165,2,0,0),E(1,1),R(166,2,0,0),E(1,0),R(166,2,0,0),E(1,1),R(158,4,0,59),E(1,0),R(158,4,0,59),E(1,1),
R(167,2,0,0),E(1,0),R(167,2,0,0),E(1,1),R(157,6,0,94),E(1,0),R(157,6,0,94),E(1,1),R(201,6,0,86),E(1,0),R(201,6,0,86),
E(1,1),R(196,6,0,90),E(1,0),R(196,6,0,90),E(1,1),R(157,7,0,101),E(1,0),R(157,7,0,101),E(1,0),R(207,4,0,76),E(1,1),
R(207,4,0,76),E(1,0),R(206,3,0,44),E(1,1),R(206,3,0,44),E(1,0),R(206,3,0,45),E(1,1),R(206,3,0,45),E(1,0),R(178,1,0,0),
E(1,1),R(178,1,0,0),E(1,0),S(232),E(1,1),R(209,1,0,0),E(1,0),R(206,3,0,43),E(1,1),R(206,3,0,43),E(2,1),R(178,1,0,0),
R(237,1,0,4),E(1,0),S(223),E(1,1),S(164),E(1,0),R(207,5,0,88),E(1,1),R(207,5,0,88),E(1,0),R(206,3,0,46),E(1,1),
R(206,3,0,46),E(1,1),S(160),E(1,0),S(203),E(1,0),S(1313),E(2,1),R(178,1,0,1),S(92),E(1,0),R(159,7,0,105),E(1,1),
R(159,7,0,105),E(1,0),R(159,7,0,106),E(1,1),R(159,7,0,106),E(1,0),S(182),E(1,1),S(149),E(1,0),S(253),E(1,0),
R(159,6,0,99),E(1,1),R(159,6,0,99),E(2,1),R(178,1,0,0),R(232,1,-1,0),E(2,0),R(232,1,-1,0),S(203),E(1,0),R(159,5,0,92),
E(1,1),R(159,5,0,92),E(1,1),R(232,1,-1,0),E(2,0),R(232,1,-1,0),S(232),E(1,1),S(124),E(1,1),R(233,2,0,0),E(1,0),
R(159,5,0,93),E(1,1),R(159,5,0,93),E(2,1),R(178,1,0,0),R(233,2,0,0),E(2,0),R(178,1,0,0),S(133),E(1,1),S(133),E(1,1),
S(130),E(1,1),S(167),E(1,0),S(280),E(1,0),R(204,2,0,7),E(1,1),R(204,2,0,7),E(1,1),S(99),E(1,1),S(150),E(1,1),S(1541),
E(1,1),S(1174),E(1,1),S(570),E(1,1),S(572),E(1,0),R(217,2,0,8),E(1,1),R(217,2,0,8),E(1,1),S(1349),E(1,0),R(177,1,0,0),
E(1,1),R(177,1,0,0),E(1,0),R(216,2,0,8),E(1,1),R(216,2,0,8),E(1,1),S(529),E(1,0),R(205,2,0,0),E(1,1),R(205,2,0,0),
E(1,0),R(222,3,0,39),E(1,1),R(222,3,0,39),E(1,0),S(563),E(1,0),R(184,2,0,0),E(1,1),R(184,2,0,0),E(2,1),R(184,2,0,0),
R(185,2,0,0),E(1,0),R(185,2,0,0),E(1,0),R(195,2,0,6),E(1,1),R(195,2,0,6),E(1,0),R(220,2,0,0),E(1,1),R(220,2,0,0),
E(1,0),R(203,2,0,9),E(1,1),R(203,2,0,9),E(1,0),R(217,2,0,10),E(1,1),R(217,2,0,10),E(1,0),R(186,2,0,11),E(1,1),
R(186,2,0,11),E(1,0),R(202,3,0,16),E(1,1),R(202,3,0,16),E(1,0),R(180,3,0,17),E(1,1),R(180,3,0,17),E(2,1),
R(180,3,0,17),R(181,3,0,18),E(1,0),R(181,3,0,18),E(1,0),R(180,3,0,0),E(1,1),R(180,3,0,0),E(1,0),R(223,3,0,0),E(1,1),
R(223,3,0,0),E(1,0),R(184,3,0,0),E(1,1),R(184,3,0,0),E(1,0),R(192,3,0,31),E(1,1),R(192,3,0,31),E(1,0),R(195,3,0,36),
E(1,1),R(195,3,0,36),E(1,0),R(198,3,0,37),E(1,1),R(198,3,0,37),E(1,0),R(204,3,1,38),E(1,1),R(204,3,1,38),E(2,1),
R(180,2,0,0),R(181,2,0,0),E(1,0),R(202,3,0,41),E(1,1),R(202,3,0,41),E(1,0),R(224,2,0,0),E(1,1),R(224,2,0,0),E(1,0),
R(203,3,0,47),E(1,1),R(203,3,0,47),E(1,0),R(191,2,0,0),E(1,1),R(191,2,0,0),E(1,0),R(186,3,0,48),E(1,1),R(186,3,0,48),
E(1,0),R(202,3,0,49),E(1,1),R(202,3,0,49),E(1,0),R(195,3,0,51),E(1,1),R(195,3,0,51),E(1,0),R(180,4,0,17),E(1,1),
R(180,4,0,17),E(1,0),R(180,4,0,0),E(1,1),R(180,4,0,0),E(1,0),R(184,4,0,0),E(1,1),R(184,4,0,0),E(1,0),R(192,4,0,62),
E(1,1),R(192,4,0,62),E(1,0),R(202,4,0,70),E(1,1),R(202,4,0,70),E(1,0),R(198,4,0,71),E(1,1),R(198,4,0,71),E(1,0),
R(202,4,0,72),E(1,1),R(202,4,0,72),E(1,0),R(202,4,0,73),E(1,1),R(202,4,0,73),E(1,0),R(200,4,0,71),E(1,1),
R(200,4,0,71),E(1,0),R(222,4,0,75),E(1,1),R(222,4,0,75),E(1,0),R(224,3,0,0),E(1,1),R(224,3,0,0),E(1,0),R(191,3,0,31),
E(1,1),R(191,3,0,31),E(1,0),R(195,4,0,79),E(1,1),R(195,4,0,79),E(1,0),R(200,5,0,85),E(1,1),R(200,5,0,85),E(1,0),
R(224,4,0,0),E(1,1),R(224,4,0,0),E(1,0),R(219,2,0,0),E(1,1),R(219,2,0,0),E(1,0),R(219,3,0,0),E(1,1),R(219,3,0,0),
E(1,0),R(220,3,0,0),E(1,1),R(220,3,0,0),E(1,0),S(205),E(1,1),R(215,3,0,42),E(1,0),S(204),E(1,0),S(209),E(1,1),S(209),
E(1,0),R(215,3,0,42),E(1,0),S(213),E(1,1),S(205),E(1,1),S(214),E(1,1),S(204),E(1,0),S(215),E(1,1),S(215),E(1,1),
R(179,3,0,0),E(1,1),S(207),E(1,1),S(208),E(1,0),S(210),E(1,1),S(211),E(1,0),S(212),E(1,1),S(216),E(1,1),S(255),E(1,1),
R(210,3,0,42),E(1,1),S(96),E(1,1),S(140),E(1,1),S(1395),E(1,1),S(1197),E(1,1),R(208,3,0,15),E(1,1),R(179,2,0,0),
E(1,1),R(208,3,0,40),E(1,1),R(214,5,0,87),E(1,1),R(253,2,0,0),E(1,1),S(1322),E(1,1),S(670),E(1,0),S(185),E(1,0),
S(183),E(1,1),S(187),E(1,1),S(188),E(1,0),S(189),E(1,1),S(189),E(1,0),S(190),E(1,1),S(191),E(1,0),S(192),E(1,0),
S(193),E(1,1),S(185),E(1,1),S(194),E(1,1),S(183),E(1,0),S(195),E(1,1),S(195),E(1,1),S(196),E(1,1),S(184),E(1,0),
S(635),E(1,1),R(185,2,0,0),E(1,1),R(181,3,0,18),E(1,1),R(181,2,0,0),E(1,0),S(256),E(1,0),S(254),E(1,1),S(257),E(1,1),
S(258),E(1,0),S(259),E(1,1),S(259),E(1,0),S(260),E(1,1),S(261),E(1,0),S(262),E(1,0),S(263),E(1,1),S(256),E(1,1),
S(264),E(1,1),S(254),E(1,0),S(265),E(1,1),S(265),E(1,1),S(266),E(1,1),S(176),E(2,1),R(183,3,0,54),R(208,3,0,40),
E(1,1),R(183,3,0,54),E(1,1),R(211,2,0,57),E(2,0),R(211,2,0,57),S(254),E(1,1),R(213,2,0,0),E(2,1),R(183,3,0,40),
R(208,3,0,40),E(1,1),R(183,3,0,40),E(1,1),R(182,3,0,40),E(2,0),R(184,2,0,0),R(185,2,0,0),E(2,0),R(180,3,0,17),
R(181,3,0,18),E(2,0),R(180,2,0,0),R(181,2,0,0),E(2,1),R(178,1,0,0),R(237,1,0,0),E(1,1),R(237,1,0,0),E(1,1),S(186),
E(1,1),S(381),E(1,1),S(371),E(1,1),S(373),E(2,1),R(183,3,0,54),R(208,3,0,15),E(2,1),R(184,3,0,0),R(238,3,0,0),E(1,1),
R(238,3,0,0),E(1,1),S(749),E(1,1),S(206),E(1,1),S(46),E(1,1),S(459),E(1,1),S(433),E(1,1),S(636),E(1,1),S(1000),E(1,1),
S(359),E(1,0),S(234),E(1,0),S(233),E(1,1),S(235),E(1,1),S(236),E(1,0),S(237),E(1,1),S(237),E(1,0),S(238),E(1,1),
S(239),E(1,0),S(240),E(1,0),S(241),E(1,1),S(234),E(1,1),S(242),E(1,1),S(233),E(1,0),S(243),E(1,1),S(243),E(1,1),
S(244),E(1,1),S(272),E(1,1),S(450),E(1,1),S(465),E(1,1),S(474),E(1,1),S(108),E(1,1),S(536),E(1,1),S(457),E(1,1),
S(564),E(1,1),S(427),E(1,1),S(1198),E(1,1),S(463),E(1,1),S(435),E(1,1),S(462),E(1,1),S(10),E(1,1),S(476),E(1,1),S(53),
E(1,1),S(116),E(1,1),R(247,2,0,0),E(1,1),S(448),E(1,1),S(118),E(1,1),S(39),E(1,1),S(42),E(1,1),S(43),E(1,1),S(45),
E(1,1),S(1186),E(1,1),S(115),E(1,1),S(119),E(1,1),S(26),E(1,1),S(1265),E(1,1),S(51),E(1,1),S(675),E(1,1),S(473),
E(1,1),S(112),E(1,0),S(282),E(1,0),S(281),E(1,1),S(283),E(1,1),S(284),E(1,0),S(285),E(1,1),S(285),E(1,0),S(286),
E(1,1),S(287),E(1,0),S(288),E(1,0),S(289),E(1,1),S(282),E(1,1),S(290),E(1,1),S(281),E(1,0),S(291),E(1,1),S(291),
E(1,1),S(292),E(1,1),S(296),E(1,1),R(235,3,0,55),E(1,0),S(1084),E(1,1),S(877),E(1,1),S(542),E(1,1),S(91),E(1,0),
S(892),E(1,1),S(1290),E(1,0),S(890),E(1,0),S(898),E(1,0),S(1090),E(1,1),S(613),E(1,0),S(885),E(1,0),S(887),E(1,0),
S(897),E(1,1),S(383),E(1,0),S(1085),E(1,1),S(601),E(1,0),S(889),E(1,0),S(888),E(1,0),S(899),E(1,0),S(1101),E(1,1),
S(669),E(1,0),S(891),E(1,0),S(882),E(1,0),S(893),E(1,0),S(1082),E(1,1),S(742),E(1,0),S(883),E(1,0),S(884),E(1,0),
S(894),E(1,0),S(1083),E(1,1),S(762),E(1,0),S(881),E(1,0),S(886),E(1,0),S(896),E(1,1),S(407),E(1,1),S(406),E(1,1),
S(246),E(1,1),R(197,2,0,0),E(1,1),S(178),E(1,1),S(221),E(1,1),S(1270),E(1,1),S(271),E(2,0),R(211,2,0,57),S(281),
E(1,1),S(294),E(1,1),S(1559),E(1,0),S(1160),E(2,1),R(245,1,0,0),R(246,1,0,0),E(1,0),S(904),E(1,0),S(900),E(1,0),
S(912),E(1,0),S(1176),E(1,1),S(875),E(1,1),S(1549),E(1,1),S(220),E(1,0),S(901),E(1,1),S(1301),E(1,0),S(902),E(1,0),
S(914),E(1,0),S(1240),E(1,1),S(1020),E(1,1),S(355),E(1,1),S(876),E(1,1),S(268),E(1,1),S(1266),E(1,1),S(1200),E(1,0),
S(908),E(1,1),S(1130),E(1,0),S(895),E(1,1),S(980),E(1,0),S(921),E(1,1),S(66),E(1,1),S(872),E(1,1),S(67),E(1,1),S(557),
E(1,1),S(538),E(1,1),S(873),E(1,0),S(1238),E(1,1),R(245,1,0,0),E(1,0),S(905),E(1,0),S(909),E(1,0),S(922),E(2,0),
R(257,2,0,68),T(1240),E(2,1),R(257,2,0,68),T(1020),E(1,1),R(257,2,0,68),E(2,1),R(257,2,0,68),T(876),E(2,1),
R(257,2,0,68),T(268),E(2,1),R(257,2,0,68),T(1266),E(2,1),R(257,2,0,68),T(1200),E(2,0),R(257,2,0,68),T(908),E(2,1),
R(257,2,0,68),T(1130),E(2,1),R(257,2,0,68),T(1339),E(2,0),R(257,2,0,68),T(895),E(2,1),R(257,2,0,68),T(980),E(2,0),
R(257,2,0,68),T(921),E(1,0),S(1190),E(1,1),S(880),E(1,1),S(1215),E(1,1),S(1620),E(1,0),S(1151),E(1,1),S(1110),E(1,1),
S(348),E(1,1),S(870),E(1,0),S(1202),E(1,1),R(246,1,0,0),E(1,1),S(1008),E(1,1),S(761),E(1,1),R(237,1,0,4),E(1,1),
S(269),E(1,1),S(668),E(1,1),S(741),E(1,1),S(1027),E(1,1),S(22),E(1,0),S(906),E(1,1),S(1111),E(1,0),S(916),E(2,1),
R(237,1,0,4),S(1477),E(2,1),R(245,2,0,17),R(246,2,0,18),E(1,1),S(1561),E(1,0),S(964),E(1,1),S(1025),E(1,0),S(1185),
E(1,0),S(965),E(1,1),S(1588),E(1,0),S(966),E(1,1),S(978),E(1,0),S(979),E(1,0),S(997),E(1,1),R(245,2,0,17),E(1,1),
S(1014),E(1,1),S(1484),E(1,0),S(985),E(1,1),S(1017),E(1,1),S(1486),E(1,0),S(986),E(1,0),S(1007),E(1,1),S(1458),E(1,0),
S(972),E(1,1),S(1010),E(1,0),S(907),E(1,1),S(1114),E(1,0),S(913),E(1,1),S(984),E(1,0),S(919),E(1,0),S(918),E(1,1),
S(1009),E(1,1),S(1504),E(1,0),S(993),E(1,0),S(994),E(1,1),S(1021),E(1,0),S(911),E(1,1),S(1109),E(1,0),S(920),E(1,0),
S(923),E(1,0),R(225,2,0,0),E(1,1),R(225,2,0,0),E(1,1),S(101),E(1,0),S(1616),E(1,1),S(1489),E(1,1),S(1488),E(1,1),
S(1505),E(1,1),S(1506),E(1,0),R(234,4,0,81),E(1,1),R(234,4,0,81),E(1,0),R(234,6,0,97),E(1,1),R(234,6,0,97),E(1,0),
R(234,5,0,91),E(1,1),R(234,5,0,91),E(1,0),R(226,3,0,43),E(1,1),R(226,3,0,43),E(1,0),R(234,6,0,96),E(1,1),
R(234,6,0,96),E(1,0),R(234,3,0,56),E(1,1),R(234,3,0,56),E(1,0),R(234,7,0,104),E(1,1),R(234,7,0,104),E(1,0),
R(240,2,0,12),E(1,1),R(240,2,0,12),E(2,1),R(240,2,0,12),T(1339),E(1,1),S(957),E(1,0),R(234,4,0,74),E(1,1),
R(234,4,0,74),E(1,1),S(956),E(1,0),R(234,5,0,86),E(1,1),R(234,5,0,86),E(1,0),R(257,1,0,33),E(1,1),R(257,1,0,33),
E(2,1),R(257,1,0,33),T(963),E(1,1),S(145),E(1,1),S(1610),E(1,1),S(1016),E(1,1),S(1462),E(1,0),S(998),E(1,0),S(999),
E(1,1),S(1030),E(1,0),S(983),E(1,0),R(231,2,0,6),E(1,1),R(231,2,0,6),E(1,0),R(257,2,0,33),E(1,1),R(257,2,0,33),E(1,1),
S(83),E(1,1),S(1028),E(1,1),S(1578),E(1,0),S(975),E(1,0),S(973),E(1,1),S(1011),E(1,0),S(970),E(1,1),S(1558),E(1,0),
S(977),E(1,0),S(974),E(1,1),S(1012),E(1,1),S(1508),E(1,0),S(995),E(1,0),S(996),E(1,0),R(231,3,0,36),E(1,1),
R(231,3,0,36),E(1,1),S(1013),E(1,1),S(1405),E(1,0),S(991),E(1,0),S(992),E(1,1),S(1605),E(1,1),S(1409),E(1,1),S(1585),
E(1,1),S(1408),E(1,1),S(1024),E(1,0),S(960),E(1,1),S(1410),E(1,0),S(1005),E(1,0),S(987),E(1,1),S(1414),E(1,0),S(967),
E(1,1),S(86),E(1,1),S(1571),E(1,1),S(1022),E(1,0),S(968),E(1,1),S(1487),E(1,0),S(989),E(1,0),S(990),E(1,1),S(1499),
E(1,1),S(1501),E(1,1),S(1467),E(1,1),S(1509),E(1,1),S(1614),E(1,1),S(1531),E(1,1),S(1532),E(1,1),S(1516),E(1,1),
S(1517),E(1,1),S(1519),E(1,1),S(1520),E(1,1),S(1422),E(1,1),S(1553),E(1,1),S(1554),E(1,0),R(227,2,0,9),E(1,1),
R(227,2,0,9),E(1,1),S(1465),E(1,0),R(240,1,0,2),E(1,1),R(240,1,0,2),E(1,1),S(1502),E(1,1),S(1515),E(1,1),S(1485),
E(1,1),S(1463),E(1,1),S(1518),E(1,1),S(1530),E(1,1),S(245),E(1,1),S(1552),E(1,1),S(1500),E(1,1),S(267),E(1,1),S(217),
E(1,1),S(1503),E(1,1),S(1507),E(1,1),S(198),E(1,1),S(1416),E(1,1),S(1380),E(1,1),S(1583),E(1,1),S(293),E(1,1),S(1445),
E(1,1),S(1676),E(1,1),S(1077),E(1,1),R(140,1,0,0),E(1,1),S(1686),E(1,1),S(105),E(1,1),S(1045),E(1,0),S(1137),E(1,1),
S(1187),E(1,1),S(1035),E(1,1),S(1188),E(1,0),S(1094),E(1,1),S(104),E(1,1),S(1540),E(1,1),S(1165),E(1,1),S(1094),
E(1,1),S(1662),E(1,1),S(676),E(1,1),S(537),E(1,1),S(1032),E(1,1),S(1145),E(1,1),S(1041),E(1,1),S(1144),E(1,1),S(1173),
E(1,1),S(1179),E(1,1),S(1038),E(2,1),R(249,2,0,0),T(105),E(2,1),R(249,2,0,0),T(1045),E(2,0),R(249,2,0,0),T(1137),
E(1,1),R(249,2,0,0),E(1,1),S(1139),E(1,1),S(1205),E(1,1),S(1209),E(1,1),S(1152),E(1,1),S(662),E(1,1),S(1147),E(1,1),
S(1189),E(1,1),S(1146),E(1,1),S(660),E(1,1),S(1154),E(1,1),S(1149),E(1,1),S(1157),E(1,1),S(1150),E(1,1),S(621),E(1,1),
S(620),E(1,1),S(554),E(1,1),S(555),E(1,1),S(1182),E(1,1),S(553),E(2,0),R(250,2,0,63),T(1094),E(2,1),R(250,2,0,63),
T(104),E(1,1),R(250,2,0,63),E(2,1),R(250,2,0,63),T(1094),E(1,1),S(1180),E(1,1),S(1181),E(1,1),S(1183),E(1,1),S(556),
E(1,1),S(1300),E(1,1),S(1711),E(1,1),S(1293),E(1,1),S(1294),E(1,1),S(1646),E(1,1),S(1659),E(2,1),R(253,2,0,0),T(206),
E(1,1),S(1191),E(1,1),S(1092),E(1,1),S(1099),E(1,1),R(218,2,0,0),E(1,1),S(1697),E(1,1),R(181,3,0,0),E(1,1),
R(185,4,0,0),E(1,1),S(1331),E(1,1),R(152,1,0,5),E(1,1),S(154),E(1,1),S(226),E(1,1),R(185,3,0,0),E(1,0),R(193,1,0,4),
E(1,1),R(193,1,0,4),E(1,1),S(1053),E(1,1),S(1327),E(1,1),S(1640),E(1,1),S(225),E(2,1),R(152,1,0,5),S(1383),E(1,1),
R(181,4,0,0),E(1,1),R(181,4,0,18),E(1,1),S(1313),E(1,1),S(1685),E(1,1),S(405),E(1,1),S(165),E(1,0),R(189,3,0,43),
E(1,1),R(189,3,0,43),E(1,1),S(1123),E(1,1),S(683),E(1,1),S(163),E(1,1),S(376),E(1,1),S(97),E(1,1),R(229,3,0,83),
E(1,1),R(229,2,0,64),E(1,1),S(1251),E(1,1),S(89),E(1,1),R(229,2,0,66),E(1,1),S(1106),E(1,1),S(641),E(1,1),S(1634),
E(1,0),R(193,1,0,0),E(1,1),R(193,1,0,0),E(1,1),S(1056),E(1,1),S(573),E(2,1),R(256,2,0,0),T(1123),E(1,1),R(256,2,0,0),
E(2,1),R(256,2,0,0),T(163),E(1,0),R(190,3,0,0),E(1,1),R(190,3,0,0),E(1,1),R(229,1,0,34),E(2,1),R(244,2,0,0),T(1685),
E(1,1),R(244,2,0,0),E(2,1),R(244,2,0,0),T(165),E(1,1),S(1122),E(1,1),S(527),E(1,1),S(1654),E(2,1),R(232,1,-1,0),
S(203),E(1,1),R(187,2,0,0),E(1,0),R(187,2,0,0),E(1,0),S(1042),E(1,1),S(1199),E(1,1),S(1047),E(1,0),S(1040),E(1,1),
S(1050),E(1,0),R(194,2,0,0),E(1,1),R(194,2,0,0),E(1,0),S(1229),E(1,1),S(874),E(1,0),S(177),E(1,1),S(981),E(1,1),
S(1153),E(1,0),R(194,3,0,0),E(1,1),R(194,3,0,0),E(1,0),S(1314),E(1,1),S(1177),E(1,1),S(1415),E(1,0),S(1347),E(1,1),
S(724),E(1,1),S(1534),E(1,0),S(1034),E(1,1),S(1048),E(1,1),S(1118),E(1,1),R(188,4,-1,62),E(1,0),R(188,4,-1,62),E(1,0),
S(1210),E(1,1),S(871),E(1,0),S(1208),E(1,0),S(1241),E(1,1),S(232),E(1,0),S(1217),E(1,0),S(1036),E(1,1),S(1052),E(1,1),
R(188,3,-1,31),E(1,0),R(188,3,-1,31),E(1,1),S(1003),E(1,1),S(1185),E(1,0),R(250,1,0,32),E(1,1),R(250,1,0,32),E(1,0),
S(1233),E(1,0),S(1246),E(1,1),S(1479),E(1,1),S(429),E(1,1),S(155),E(1,1),S(436),E(2,1),R(232,1,-1,0),S(232),E(1,0),
S(1228),E(1,1),R(187,3,0,0),E(1,0),R(187,3,0,0),E(1,0),S(1365),E(1,1),S(546),E(1,1),S(1581),E(1,0),S(1305),E(1,1),
S(1195),E(1,1),S(1390),E(1,1),S(1256),E(1,0),R(193,3,0,4),E(1,1),R(193,3,0,4),E(1,0),R(193,3,0,0),E(1,1),R(193,3,0,0),
E(1,1),R(152,2,0,22),E(1,1),S(135),E(1,1),S(137),E(1,1),S(445),E(1,1),S(157),E(1,1),S(446),E(1,1),R(188,2,-1,0),
E(1,0),R(188,2,-1,0),E(1,0),S(1167),E(1,1),S(1236),E(1,1),S(1466),E(1,1),S(1370),E(1,1),R(246,2,0,18),E(1,1),S(228),
E(1,1),S(1129),E(1,1),S(1161),E(1,0),S(1213),E(1,0),S(1140),E(1,1),S(1213),E(1,1),S(879),E(1,1),S(177),E(1,1),S(1093),
E(1,0),S(1218),E(1,1),S(1218),E(1,1),S(1377),E(1,1),S(1275),E(1,0),S(1263),E(1,0),S(1143),E(1,1),S(1263),E(1,0),
S(1120),E(1,1),S(1244),E(1,0),S(1264),E(1,1),S(1264),E(1,1),S(203),E(1,1),S(1684),E(2,1),R(247,2,0,0),T(102),E(1,1),
S(1252),E(1,1),S(1400),E(1,1),S(379),E(1,0),S(1112),E(1,1),S(1222),E(1,0),S(616),E(1,0),S(569),E(1,1),S(1249),E(1,1),
S(1250),E(1,1),S(1548),E(1,1),S(1285),E(2,1),R(243,2,0,0),T(1079),E(1,1),R(243,2,0,0),E(1,1),S(1403),E(1,1),S(1433),
E(1,1),S(1316),E(1,0),S(1196),E(1,0),S(608),E(1,1),S(1225),E(2,1),R(253,2,0,0),T(186),E(1,1),S(98),E(1,1),S(1382),
E(1,0),R(254,2,0,0),E(2,1),R(254,2,0,0),T(1244),E(1,1),S(1269),E(1,1),S(1214),E(1,1),S(1079),E(1,1),S(403),E(1,0),
S(571),E(1,1),S(219),E(1,0),R(255,2,0,0),E(2,1),R(255,2,0,0),T(1252),E(1,1),S(1169),E(1,1),S(1444),E(1,1),S(1348),
E(1,1),S(390),E(1,1),S(1492),E(1,1),S(1338),E(1,1),S(393),E(1,1),S(396),E(1,1),S(395),E(1,1),S(1494),E(1,1),S(1274),
E(2,0),R(251,2,0,0),T(1263),E(1,0),R(251,2,0,0),E(2,1),R(251,2,0,0),T(1263),E(2,0),R(252,2,0,0),T(1264),E(1,0),
R(252,2,0,0),E(2,1),R(252,2,0,0),T(1264),E(1,1),R(221,3,0,0),E(1,1),S(1235),E(1,1),S(1469),E(1,1),S(1351),E(1,1),
S(399),E(1,1),S(1287),E(1,1),S(415),E(1,1),S(1542),E(1,1),S(1436),E(1,1),S(1595),E(1,1),S(100),E(1,1),S(15),E(1,1),
S(1117),E(1,1),R(248,2,0,0),E(1,1),S(1088),E(1,1),R(236,3,0,55),E(1,1),S(659),E(1,1),S(1089),E(1,1),S(1418),E(2,1),
R(242,2,0,0),T(1107),E(1,1),R(242,2,0,0),E(2,1),R(248,2,0,0),T(95),E(1,1),S(644),E(1,1),S(103),E(1,1),S(1397),E(1,1),
R(136,2,0,0),E(1,1),R(138,1,0,0),E(1,1),R(146,1,0,5),E(1,1),S(1096),E(1,1),S(1360),E(1,1),S(1406),E(1,1),S(1407),
E(1,1),R(258,2,0,0),E(1,1),S(1087),E(1,1),S(1715),E(1,1),S(1171),E(1,1),R(137,1,0,5),E(1,1),S(180),E(1,1),S(1453),
E(1,1),S(411),E(1,1),S(1155),E(1,1),S(1001),E(2,1),R(258,2,0,0),T(107),E(1,1),S(619),E(1,1),S(1102),E(1,1),S(1383),
E(1,1),S(1184),E(1,1),S(88),E(1,1),S(1438),E(1,1),S(1374),E(1,1),S(664),E(1,1),S(1097),E(1,1),S(37),E(1,1),S(1100),
E(1,1),R(136,4,0,0),E(1,1),S(1461),E(1,1),S(418),E(2,1),R(241,2,0,0),T(1125),E(1,1),R(241,2,0,0),E(1,1),R(136,5,0,0),
E(1,1),S(1121),E(1,1),S(534),E(1,1),S(626),E(1,1),S(1691),E(1,1),S(1513),E(1,1),S(917),E(1,1),S(639),E(1,1),S(1470),
E(1,1),S(550),E(1,1),S(1495),E(1,1),S(1127),E(1,1),S(1128),E(1,1),S(551),E(1,1),S(552),E(1,1),S(1116),E(1,1),S(87),
E(1,1),S(1473),E(1,1),R(143,2,0,20),E(1,1),R(136,3,0,0),E(1,1),S(1091),E(1,1),S(1133),E(1,1),S(565),E(2,1),
R(245,2,0,0),T(875),E(1,1),R(245,2,0,0),E(1,1),S(568),E(2,1),R(246,2,0,0),T(880),E(1,1),R(246,2,0,0),E(1,1),S(1493),
E(1,1),S(19),E(1,1),S(17),E(1,1),R(230,4,0,0),E(1,1),R(230,3,0,0),E(1,1),S(139),E(1,1),S(148),E(1,1),S(1574),E(1,1),
S(1665),E(1,1),S(475),E(1,1),S(477),E(1,1),S(389),E(1,1),S(387),E(1,1),S(963),E(1,1),S(869),E(1,1),S(398),E(1,1),
S(394),E(1,1),S(392),E(1,1),R(230,5,0,0),E(1,1),S(158),E(1,1),S(114),E(1,1),S(147),E(1,1),S(1257),E(1,1),R(142,1,0,0),
E(1,1),R(229,3,0,82),E(1,1),R(229,3,0,84),E(1,1),R(229,4,0,95),E(1,1),S(368),E(1,1),R(229,2,0,65),E(1,1),S(369),
E(1,1),S(1104),E(1,1),S(419),E(1,1),R(137,3,0,80),E(1,1),S(23),E(1,1),R(146,3,0,80),E(1,1),R(230,2,0,0),E(1,1),S(364),
E(1,1),S(417),E(1,0),S(1124),E(1,1),S(1124),E(1,1),S(431),E(1,1),S(428),E(1,1),S(382),E(1,1),S(380),E(1,1),
R(147,2,0,0),E(1,1),S(1394),E(1,1),S(1629),E(1,1),S(929),E(1,1),S(1483),E(1,1),S(128),E(1,1),S(106),E(1,1),S(822),
E(1,1),S(142),E(1,1),S(444),E(1,1),ACCEPT_INPUT(),E(1,1),S(472),E(1,1),S(1618),E(1,1),S(1575),E(1,1),S(665),E(1,1),
S(156),E(1,1),S(1411),E(1,0),S(1714),E(1,1),S(682),E(1,1),R(145,5,0,0),E(1,1),R(142,3,0,0),E(1,1),S(182),E(1,1),
S(1387),E(1,1),R(135,3,0,0),E(1,1),S(125),E(1,1),R(145,2,0,0),E(1,1),S(224),E(1,1),S(1105),E(1,1),S(1498),E(1,1),
S(161),E(1,1),S(1683),E(1,1),S(122),E(1,1),S(1206),E(1,1),S(1667),E(1,1),S(658),E(1,1),S(1389),E(1,1),R(144,3,0,0),
E(1,1),S(1258),E(1,1),S(8),E(1,0),S(1630),E(1,1),S(126),E(1,1),S(535),E(1,0),S(1622),E(1,1),S(270),E(1,1),S(173),
E(1,1),R(145,4,0,0),E(1,0),S(1636),E(1,1),S(168),E(1,1),S(169),E(1,1),S(170),E(1,1),S(171),E(1,1),S(146),E(1,1),
S(129),E(1,1),S(253),E(1,1),S(151),E(1,1),S(127),E(1,1),S(514),E(1,1),R(145,3,0,0),E(1,1),S(152),E(1,1),S(153),E(1,1),
S(280),
};

enum ts_external_scanner_symbol_identifiers {
ts_external_token__automatic_semicolon = 0,
ts_external_token__template_chars = 1,
ts_external_token__ternary_qmark = 2,
ts_external_token_html_comment = 3,
ts_external_token_PIPE_PIPE = 4,
ts_external_token_escape_sequence = 5,
ts_external_token_regex_pattern = 6,
ts_external_token_jsx_text = 7,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
[ts_external_token__automatic_semicolon] = sym__automatic_semicolon,
[ts_external_token__template_chars] = sym__template_chars,
[ts_external_token__ternary_qmark] = sym__ternary_qmark,
[ts_external_token_html_comment] = sym_html_comment,
[ts_external_token_PIPE_PIPE] = anon_sym_PIPE_PIPE,
[ts_external_token_escape_sequence] = sym_escape_sequence,
[ts_external_token_regex_pattern] = sym_regex_pattern,
[ts_external_token_jsx_text] = sym_jsx_text,
};

static const bool ts_external_scanner_states[10][EXTERNAL_TOKEN_COUNT] = {
[1]={true,true,true,true,true,true,[7]=true},{[3]=true},{[2]=true,true,true},{true,[2]=true,true,true},
{true,[3]=true},{[3]=true,[7]=true},{[1]=true,[3]=true,[5]=true},{[3]=true,[5]=true},{[3]=true,[6]=true},
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_javascript_external_scanner_create(void);
void tree_sitter_javascript_external_scanner_destroy(void *);
bool tree_sitter_javascript_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_javascript_external_scanner_serialize(void *, char *);
void tree_sitter_javascript_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_javascript(void) {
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
tree_sitter_javascript_external_scanner_create,
tree_sitter_javascript_external_scanner_destroy,
tree_sitter_javascript_external_scanner_scan,
tree_sitter_javascript_external_scanner_serialize,
tree_sitter_javascript_external_scanner_deserialize,
},
.primary_state_ids = ts_primary_state_ids,
};
return &language;
}
#ifdef __cplusplus
}
#endif
