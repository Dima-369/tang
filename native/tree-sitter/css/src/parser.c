#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#ifdef _MSC_VER
#pragma optimize("", off)
#elif defined(__clang__)
#pragma clang optimize off
#elif defined(__GNUC__)
#pragma GCC optimize ("O0")
#endif

#define LANGUAGE_VERSION 14
#define E(n, r) {.entry = {.count = n, .reusable = r}}
#define S SHIFT
#define T SHIFT_REPEAT
#define R REDUCE
#define STATE_COUNT 381
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 135
#define ALIAS_COUNT 9
#define TOKEN_COUNT 72
#define EXTERNAL_TOKEN_COUNT 3
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 6
#define PRODUCTION_ID_COUNT 17

enum ts_symbol_identifiers {
anon_sym_ATimport = 1,
anon_sym_COMMA = 2,
anon_sym_SEMI = 3,
anon_sym_ATmedia = 4,
anon_sym_ATcharset = 5,
anon_sym_ATnamespace = 6,
anon_sym_ATkeyframes = 7,
aux_sym_keyframes_statement_token1 = 8,
anon_sym_LBRACE = 9,
anon_sym_RBRACE = 10,
sym_from = 11,
sym_to = 12,
anon_sym_ATsupports = 13,
sym_nesting_selector = 14,
anon_sym_STAR = 15,
anon_sym_DOT = 16,
anon_sym_has = 17,
anon_sym_not = 18,
anon_sym_is = 19,
anon_sym_where = 20,
anon_sym_host = 21,
anon_sym_host_DASHcontext = 22,
anon_sym_nth_DASHchild = 23,
anon_sym_nth_DASHlast_DASHchild = 24,
anon_sym_COLON_COLON = 25,
anon_sym_POUND = 26,
anon_sym_LBRACK = 27,
anon_sym_EQ = 28,
anon_sym_TILDE_EQ = 29,
anon_sym_CARET_EQ = 30,
anon_sym_PIPE_EQ = 31,
anon_sym_STAR_EQ = 32,
anon_sym_DOLLAR_EQ = 33,
anon_sym_RBRACK = 34,
anon_sym_GT = 35,
anon_sym_TILDE = 36,
anon_sym_PLUS = 37,
anon_sym_PIPE = 38,
anon_sym_LPAREN = 39,
anon_sym_RPAREN = 40,
anon_sym_even = 41,
anon_sym_odd = 42,
anon_sym_of = 43,
sym__nth_functional_notation = 44,
anon_sym_COLON = 45,
sym_important = 46,
anon_sym_LPAREN2 = 47,
anon_sym_and = 48,
anon_sym_or = 49,
anon_sym_only = 50,
anon_sym_selector = 51,
aux_sym_color_value_token1 = 52,
anon_sym_SQUOTE = 53,
aux_sym_string_value_token1 = 54,
anon_sym_DQUOTE = 55,
aux_sym_string_value_token2 = 56,
sym_escape_sequence = 57,
aux_sym_integer_value_token1 = 58,
aux_sym_float_value_token1 = 59,
sym_unit = 60,
anon_sym_LBRACK2 = 61,
anon_sym_DASH = 62,
anon_sym_SLASH = 63,
sym_identifier = 64,
sym_at_keyword = 65,
sym_js_comment = 66,
sym_comment = 67,
sym_plain_value = 68,
sym__descendant_operator = 69,
sym__pseudo_class_selector_colon = 70,
sym___error_recovery = 71,
sym_stylesheet = 72,
sym_import_statement = 73,
sym_media_statement = 74,
sym_charset_statement = 75,
sym_namespace_statement = 76,
sym_keyframes_statement = 77,
sym_keyframe_block_list = 78,
sym_keyframe_block = 79,
sym_supports_statement = 80,
sym_postcss_statement = 81,
sym_at_rule = 82,
sym_rule_set = 83,
sym_selectors = 84,
sym_block = 85,
sym__selector = 86,
sym_universal_selector = 87,
sym_class_selector = 88,
sym_pseudo_class_selector = 89,
sym__nth_child_pseudo_class_selector = 90,
sym_pseudo_element_selector = 91,
sym_id_selector = 92,
sym_attribute_selector = 93,
sym_child_selector = 94,
sym_descendant_selector = 95,
sym_sibling_selector = 96,
sym_adjacent_sibling_selector = 97,
sym_namespace_selector = 98,
sym_pseudo_class_arguments = 99,
sym_pseudo_class_with_selector_arguments = 100,
sym_pseudo_class_nth_child_arguments = 101,
sym_pseudo_element_arguments = 102,
sym_declaration = 103,
sym_last_declaration = 104,
sym__query = 105,
sym_feature_query = 106,
sym_parenthesized_query = 107,
sym_binary_query = 108,
sym_unary_query = 109,
sym_selector_query = 110,
sym__value = 111,
sym_parenthesized_value = 112,
sym_color_value = 113,
sym_string_value = 114,
sym_integer_value = 115,
sym_float_value = 116,
sym_grid_value = 117,
sym_call_expression = 118,
sym_binary_expression = 119,
sym_arguments = 120,
sym_class_name = 121,
aux_sym_stylesheet_repeat1 = 122,
aux_sym_import_statement_repeat1 = 123,
aux_sym_keyframe_block_list_repeat1 = 124,
aux_sym_postcss_statement_repeat1 = 125,
aux_sym_selectors_repeat1 = 126,
aux_sym_block_repeat1 = 127,
aux_sym_pseudo_class_arguments_repeat1 = 128,
aux_sym_declaration_repeat1 = 129,
aux_sym_string_value_repeat1 = 130,
aux_sym_string_value_repeat2 = 131,
aux_sym_grid_value_repeat1 = 132,
aux_sym_arguments_repeat1 = 133,
aux_sym_class_name_repeat1 = 134,
alias_sym_attribute_name = 135,
alias_sym_feature_name = 136,
alias_sym_function_name = 137,
alias_sym_id_name = 138,
alias_sym_keyframes_name = 139,
alias_sym_keyword_query = 140,
alias_sym_namespace_name = 141,
alias_sym_property_name = 142,
alias_sym_tag_name = 143,
};

static const char * const ts_symbol_names[] = {
[ts_builtin_sym_end] = "end",
[anon_sym_ATimport] = "@import",
[anon_sym_COMMA] = ",",
[anon_sym_SEMI] = ";",
[anon_sym_ATmedia] = "@media",
[anon_sym_ATcharset] = "@charset",
[anon_sym_ATnamespace] = "@namespace",
[anon_sym_ATkeyframes] = "@keyframes",
[aux_sym_keyframes_statement_token1] = "at_keyword",
[anon_sym_LBRACE] = "{",
[anon_sym_RBRACE] = "}",
[sym_from] = "from",
[sym_to] = "to",
[anon_sym_ATsupports] = "@supports",
[sym_nesting_selector] = "nesting_selector",
[anon_sym_STAR] = "*",
[anon_sym_DOT] = ".",
[anon_sym_has] = "class_name",
[anon_sym_not] = "not",
[anon_sym_is] = "class_name",
[anon_sym_where] = "class_name",
[anon_sym_host] = "class_name",
[anon_sym_host_DASHcontext] = "class_name",
[anon_sym_nth_DASHchild] = "class_name",
[anon_sym_nth_DASHlast_DASHchild] = "class_name",
[anon_sym_COLON_COLON] = "::",
[anon_sym_POUND] = "#",
[anon_sym_LBRACK] = "[",
[anon_sym_EQ] = "=",
[anon_sym_TILDE_EQ] = "~=",
[anon_sym_CARET_EQ] = "^=",
[anon_sym_PIPE_EQ] = "|=",
[anon_sym_STAR_EQ] = "*=",
[anon_sym_DOLLAR_EQ] = "$=",
[anon_sym_RBRACK] = "]",
[anon_sym_GT] = ">",
[anon_sym_TILDE] = "~",
[anon_sym_PLUS] = "+",
[anon_sym_PIPE] = "|",
[anon_sym_LPAREN] = "(",
[anon_sym_RPAREN] = ")",
[anon_sym_even] = "plain_value",
[anon_sym_odd] = "plain_value",
[anon_sym_of] = "of",
[sym__nth_functional_notation] = "plain_value",
[anon_sym_COLON] = ":",
[sym_important] = "important",
[anon_sym_LPAREN2] = "(",
[anon_sym_and] = "and",
[anon_sym_or] = "or",
[anon_sym_only] = "only",
[anon_sym_selector] = "selector",
[aux_sym_color_value_token1] = "color_value_token1",
[anon_sym_SQUOTE] = "'",
[aux_sym_string_value_token1] = "string_content",
[anon_sym_DQUOTE] = "\"",
[aux_sym_string_value_token2] = "string_content",
[sym_escape_sequence] = "escape_sequence",
[aux_sym_integer_value_token1] = "integer_value_token1",
[aux_sym_float_value_token1] = "float_value_token1",
[sym_unit] = "unit",
[anon_sym_LBRACK2] = "[",
[anon_sym_DASH] = "-",
[anon_sym_SLASH] = "/",
[sym_identifier] = "identifier",
[sym_at_keyword] = "at_keyword",
[sym_js_comment] = "js_comment",
[sym_comment] = "comment",
[sym_plain_value] = "plain_value",
[sym__descendant_operator] = "_descendant_operator",
[sym__pseudo_class_selector_colon] = ":",
[sym___error_recovery] = "__error_recovery",
[sym_stylesheet] = "stylesheet",
[sym_import_statement] = "import_statement",
[sym_media_statement] = "media_statement",
[sym_charset_statement] = "charset_statement",
[sym_namespace_statement] = "namespace_statement",
[sym_keyframes_statement] = "keyframes_statement",
[sym_keyframe_block_list] = "keyframe_block_list",
[sym_keyframe_block] = "keyframe_block",
[sym_supports_statement] = "supports_statement",
[sym_postcss_statement] = "postcss_statement",
[sym_at_rule] = "at_rule",
[sym_rule_set] = "rule_set",
[sym_selectors] = "selectors",
[sym_block] = "block",
[sym__selector] = "_selector",
[sym_universal_selector] = "universal_selector",
[sym_class_selector] = "class_selector",
[sym_pseudo_class_selector] = "pseudo_class_selector",
[sym__nth_child_pseudo_class_selector] = "_nth_child_pseudo_class_selector",
[sym_pseudo_element_selector] = "pseudo_element_selector",
[sym_id_selector] = "id_selector",
[sym_attribute_selector] = "attribute_selector",
[sym_child_selector] = "child_selector",
[sym_descendant_selector] = "descendant_selector",
[sym_sibling_selector] = "sibling_selector",
[sym_adjacent_sibling_selector] = "adjacent_sibling_selector",
[sym_namespace_selector] = "namespace_selector",
[sym_pseudo_class_arguments] = "arguments",
[sym_pseudo_class_with_selector_arguments] = "arguments",
[sym_pseudo_class_nth_child_arguments] = "arguments",
[sym_pseudo_element_arguments] = "arguments",
[sym_declaration] = "declaration",
[sym_last_declaration] = "declaration",
[sym__query] = "_query",
[sym_feature_query] = "feature_query",
[sym_parenthesized_query] = "parenthesized_query",
[sym_binary_query] = "binary_query",
[sym_unary_query] = "unary_query",
[sym_selector_query] = "selector_query",
[sym__value] = "_value",
[sym_parenthesized_value] = "parenthesized_value",
[sym_color_value] = "color_value",
[sym_string_value] = "string_value",
[sym_integer_value] = "integer_value",
[sym_float_value] = "float_value",
[sym_grid_value] = "grid_value",
[sym_call_expression] = "call_expression",
[sym_binary_expression] = "binary_expression",
[sym_arguments] = "arguments",
[sym_class_name] = "class_name",
[aux_sym_stylesheet_repeat1] = "stylesheet_repeat1",
[aux_sym_import_statement_repeat1] = "import_statement_repeat1",
[aux_sym_keyframe_block_list_repeat1] = "keyframe_block_list_repeat1",
[aux_sym_postcss_statement_repeat1] = "postcss_statement_repeat1",
[aux_sym_selectors_repeat1] = "selectors_repeat1",
[aux_sym_block_repeat1] = "block_repeat1",
[aux_sym_pseudo_class_arguments_repeat1] = "pseudo_class_arguments_repeat1",
[aux_sym_declaration_repeat1] = "declaration_repeat1",
[aux_sym_string_value_repeat1] = "string_value_repeat1",
[aux_sym_string_value_repeat2] = "string_value_repeat2",
[aux_sym_grid_value_repeat1] = "grid_value_repeat1",
[aux_sym_arguments_repeat1] = "arguments_repeat1",
[aux_sym_class_name_repeat1] = "class_name_repeat1",
[alias_sym_attribute_name] = "attribute_name",
[alias_sym_feature_name] = "feature_name",
[alias_sym_function_name] = "function_name",
[alias_sym_id_name] = "id_name",
[alias_sym_keyframes_name] = "keyframes_name",
[alias_sym_keyword_query] = "keyword_query",
[alias_sym_namespace_name] = "namespace_name",
[alias_sym_property_name] = "property_name",
[alias_sym_tag_name] = "tag_name",
};

static const TSSymbol ts_symbol_map[] = {
[ts_builtin_sym_end] = ts_builtin_sym_end,
[anon_sym_ATimport] = anon_sym_ATimport,
[anon_sym_COMMA] = anon_sym_COMMA,
[anon_sym_SEMI] = anon_sym_SEMI,
[anon_sym_ATmedia] = anon_sym_ATmedia,
[anon_sym_ATcharset] = anon_sym_ATcharset,
[anon_sym_ATnamespace] = anon_sym_ATnamespace,
[anon_sym_ATkeyframes] = anon_sym_ATkeyframes,
[aux_sym_keyframes_statement_token1] = sym_at_keyword,
[anon_sym_LBRACE] = anon_sym_LBRACE,
[anon_sym_RBRACE] = anon_sym_RBRACE,
[sym_from] = sym_from,
[sym_to] = sym_to,
[anon_sym_ATsupports] = anon_sym_ATsupports,
[sym_nesting_selector] = sym_nesting_selector,
[anon_sym_STAR] = anon_sym_STAR,
[anon_sym_DOT] = anon_sym_DOT,
[anon_sym_has] = sym_class_name,
[anon_sym_not] = anon_sym_not,
[anon_sym_is] = sym_class_name,
[anon_sym_where] = sym_class_name,
[anon_sym_host] = sym_class_name,
[anon_sym_host_DASHcontext] = sym_class_name,
[anon_sym_nth_DASHchild] = sym_class_name,
[anon_sym_nth_DASHlast_DASHchild] = sym_class_name,
[anon_sym_COLON_COLON] = anon_sym_COLON_COLON,
[anon_sym_POUND] = anon_sym_POUND,
[anon_sym_LBRACK] = anon_sym_LBRACK,
[anon_sym_EQ] = anon_sym_EQ,
[anon_sym_TILDE_EQ] = anon_sym_TILDE_EQ,
[anon_sym_CARET_EQ] = anon_sym_CARET_EQ,
[anon_sym_PIPE_EQ] = anon_sym_PIPE_EQ,
[anon_sym_STAR_EQ] = anon_sym_STAR_EQ,
[anon_sym_DOLLAR_EQ] = anon_sym_DOLLAR_EQ,
[anon_sym_RBRACK] = anon_sym_RBRACK,
[anon_sym_GT] = anon_sym_GT,
[anon_sym_TILDE] = anon_sym_TILDE,
[anon_sym_PLUS] = anon_sym_PLUS,
[anon_sym_PIPE] = anon_sym_PIPE,
[anon_sym_LPAREN] = anon_sym_LPAREN,
[anon_sym_RPAREN] = anon_sym_RPAREN,
[anon_sym_even] = sym_plain_value,
[anon_sym_odd] = sym_plain_value,
[anon_sym_of] = anon_sym_of,
[sym__nth_functional_notation] = sym_plain_value,
[anon_sym_COLON] = anon_sym_COLON,
[sym_important] = sym_important,
[anon_sym_LPAREN2] = anon_sym_LPAREN,
[anon_sym_and] = anon_sym_and,
[anon_sym_or] = anon_sym_or,
[anon_sym_only] = anon_sym_only,
[anon_sym_selector] = anon_sym_selector,
[aux_sym_color_value_token1] = aux_sym_color_value_token1,
[anon_sym_SQUOTE] = anon_sym_SQUOTE,
[aux_sym_string_value_token1] = aux_sym_string_value_token1,
[anon_sym_DQUOTE] = anon_sym_DQUOTE,
[aux_sym_string_value_token2] = aux_sym_string_value_token1,
[sym_escape_sequence] = sym_escape_sequence,
[aux_sym_integer_value_token1] = aux_sym_integer_value_token1,
[aux_sym_float_value_token1] = aux_sym_float_value_token1,
[sym_unit] = sym_unit,
[anon_sym_LBRACK2] = anon_sym_LBRACK,
[anon_sym_DASH] = anon_sym_DASH,
[anon_sym_SLASH] = anon_sym_SLASH,
[sym_identifier] = sym_identifier,
[sym_at_keyword] = sym_at_keyword,
[sym_js_comment] = sym_js_comment,
[sym_comment] = sym_comment,
[sym_plain_value] = sym_plain_value,
[sym__descendant_operator] = sym__descendant_operator,
[sym__pseudo_class_selector_colon] = anon_sym_COLON,
[sym___error_recovery] = sym___error_recovery,
[sym_stylesheet] = sym_stylesheet,
[sym_import_statement] = sym_import_statement,
[sym_media_statement] = sym_media_statement,
[sym_charset_statement] = sym_charset_statement,
[sym_namespace_statement] = sym_namespace_statement,
[sym_keyframes_statement] = sym_keyframes_statement,
[sym_keyframe_block_list] = sym_keyframe_block_list,
[sym_keyframe_block] = sym_keyframe_block,
[sym_supports_statement] = sym_supports_statement,
[sym_postcss_statement] = sym_postcss_statement,
[sym_at_rule] = sym_at_rule,
[sym_rule_set] = sym_rule_set,
[sym_selectors] = sym_selectors,
[sym_block] = sym_block,
[sym__selector] = sym__selector,
[sym_universal_selector] = sym_universal_selector,
[sym_class_selector] = sym_class_selector,
[sym_pseudo_class_selector] = sym_pseudo_class_selector,
[sym__nth_child_pseudo_class_selector] = sym__nth_child_pseudo_class_selector,
[sym_pseudo_element_selector] = sym_pseudo_element_selector,
[sym_id_selector] = sym_id_selector,
[sym_attribute_selector] = sym_attribute_selector,
[sym_child_selector] = sym_child_selector,
[sym_descendant_selector] = sym_descendant_selector,
[sym_sibling_selector] = sym_sibling_selector,
[sym_adjacent_sibling_selector] = sym_adjacent_sibling_selector,
[sym_namespace_selector] = sym_namespace_selector,
[sym_pseudo_class_arguments] = sym_arguments,
[sym_pseudo_class_with_selector_arguments] = sym_arguments,
[sym_pseudo_class_nth_child_arguments] = sym_arguments,
[sym_pseudo_element_arguments] = sym_arguments,
[sym_declaration] = sym_declaration,
[sym_last_declaration] = sym_declaration,
[sym__query] = sym__query,
[sym_feature_query] = sym_feature_query,
[sym_parenthesized_query] = sym_parenthesized_query,
[sym_binary_query] = sym_binary_query,
[sym_unary_query] = sym_unary_query,
[sym_selector_query] = sym_selector_query,
[sym__value] = sym__value,
[sym_parenthesized_value] = sym_parenthesized_value,
[sym_color_value] = sym_color_value,
[sym_string_value] = sym_string_value,
[sym_integer_value] = sym_integer_value,
[sym_float_value] = sym_float_value,
[sym_grid_value] = sym_grid_value,
[sym_call_expression] = sym_call_expression,
[sym_binary_expression] = sym_binary_expression,
[sym_arguments] = sym_arguments,
[sym_class_name] = sym_class_name,
[aux_sym_stylesheet_repeat1] = aux_sym_stylesheet_repeat1,
[aux_sym_import_statement_repeat1] = aux_sym_import_statement_repeat1,
[aux_sym_keyframe_block_list_repeat1] = aux_sym_keyframe_block_list_repeat1,
[aux_sym_postcss_statement_repeat1] = aux_sym_postcss_statement_repeat1,
[aux_sym_selectors_repeat1] = aux_sym_selectors_repeat1,
[aux_sym_block_repeat1] = aux_sym_block_repeat1,
[aux_sym_pseudo_class_arguments_repeat1] = aux_sym_pseudo_class_arguments_repeat1,
[aux_sym_declaration_repeat1] = aux_sym_declaration_repeat1,
[aux_sym_string_value_repeat1] = aux_sym_string_value_repeat1,
[aux_sym_string_value_repeat2] = aux_sym_string_value_repeat2,
[aux_sym_grid_value_repeat1] = aux_sym_grid_value_repeat1,
[aux_sym_arguments_repeat1] = aux_sym_arguments_repeat1,
[aux_sym_class_name_repeat1] = aux_sym_class_name_repeat1,
[alias_sym_attribute_name] = alias_sym_attribute_name,
[alias_sym_feature_name] = alias_sym_feature_name,
[alias_sym_function_name] = alias_sym_function_name,
[alias_sym_id_name] = alias_sym_id_name,
[alias_sym_keyframes_name] = alias_sym_keyframes_name,
[alias_sym_keyword_query] = alias_sym_keyword_query,
[alias_sym_namespace_name] = alias_sym_namespace_name,
[alias_sym_property_name] = alias_sym_property_name,
[alias_sym_tag_name] = alias_sym_tag_name,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
[ts_builtin_sym_end] = {
.visible = false,
.named = true,
},
[anon_sym_ATimport] = {
.visible = true,
.named = false,
},
[anon_sym_COMMA] = {
.visible = true,
.named = false,
},
[anon_sym_SEMI] = {
.visible = true,
.named = false,
},
[anon_sym_ATmedia] = {
.visible = true,
.named = false,
},
[anon_sym_ATcharset] = {
.visible = true,
.named = false,
},
[anon_sym_ATnamespace] = {
.visible = true,
.named = false,
},
[anon_sym_ATkeyframes] = {
.visible = true,
.named = false,
},
[aux_sym_keyframes_statement_token1] = {
.visible = true,
.named = true,
},
[anon_sym_LBRACE] = {
.visible = true,
.named = false,
},
[anon_sym_RBRACE] = {
.visible = true,
.named = false,
},
[sym_from] = {
.visible = true,
.named = true,
},
[sym_to] = {
.visible = true,
.named = true,
},
[anon_sym_ATsupports] = {
.visible = true,
.named = false,
},
[sym_nesting_selector] = {
.visible = true,
.named = true,
},
[anon_sym_STAR] = {
.visible = true,
.named = false,
},
[anon_sym_DOT] = {
.visible = true,
.named = false,
},
[anon_sym_has] = {
.visible = true,
.named = true,
},
[anon_sym_not] = {
.visible = true,
.named = false,
},
[anon_sym_is] = {
.visible = true,
.named = true,
},
[anon_sym_where] = {
.visible = true,
.named = true,
},
[anon_sym_host] = {
.visible = true,
.named = true,
},
[anon_sym_host_DASHcontext] = {
.visible = true,
.named = true,
},
[anon_sym_nth_DASHchild] = {
.visible = true,
.named = true,
},
[anon_sym_nth_DASHlast_DASHchild] = {
.visible = true,
.named = true,
},
[anon_sym_COLON_COLON] = {
.visible = true,
.named = false,
},
[anon_sym_POUND] = {
.visible = true,
.named = false,
},
[anon_sym_LBRACK] = {
.visible = true,
.named = false,
},
[anon_sym_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_TILDE_EQ] = {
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
[anon_sym_STAR_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_DOLLAR_EQ] = {
.visible = true,
.named = false,
},
[anon_sym_RBRACK] = {
.visible = true,
.named = false,
},
[anon_sym_GT] = {
.visible = true,
.named = false,
},
[anon_sym_TILDE] = {
.visible = true,
.named = false,
},
[anon_sym_PLUS] = {
.visible = true,
.named = false,
},
[anon_sym_PIPE] = {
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
[anon_sym_even] = {
.visible = true,
.named = true,
},
[anon_sym_odd] = {
.visible = true,
.named = true,
},
[anon_sym_of] = {
.visible = true,
.named = false,
},
[sym__nth_functional_notation] = {
.visible = true,
.named = true,
},
[anon_sym_COLON] = {
.visible = true,
.named = false,
},
[sym_important] = {
.visible = true,
.named = true,
},
[anon_sym_LPAREN2] = {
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
[anon_sym_only] = {
.visible = true,
.named = false,
},
[anon_sym_selector] = {
.visible = true,
.named = false,
},
[aux_sym_color_value_token1] = {
.visible = false,
.named = false,
},
[anon_sym_SQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym_string_value_token1] = {
.visible = true,
.named = true,
},
[anon_sym_DQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym_string_value_token2] = {
.visible = true,
.named = true,
},
[sym_escape_sequence] = {
.visible = true,
.named = true,
},
[aux_sym_integer_value_token1] = {
.visible = false,
.named = false,
},
[aux_sym_float_value_token1] = {
.visible = false,
.named = false,
},
[sym_unit] = {
.visible = true,
.named = true,
},
[anon_sym_LBRACK2] = {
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
[sym_identifier] = {
.visible = true,
.named = true,
},
[sym_at_keyword] = {
.visible = true,
.named = true,
},
[sym_js_comment] = {
.visible = true,
.named = true,
},
[sym_comment] = {
.visible = true,
.named = true,
},
[sym_plain_value] = {
.visible = true,
.named = true,
},
[sym__descendant_operator] = {
.visible = false,
.named = true,
},
[sym__pseudo_class_selector_colon] = {
.visible = true,
.named = false,
},
[sym___error_recovery] = {
.visible = false,
.named = true,
},
[sym_stylesheet] = {
.visible = true,
.named = true,
},
[sym_import_statement] = {
.visible = true,
.named = true,
},
[sym_media_statement] = {
.visible = true,
.named = true,
},
[sym_charset_statement] = {
.visible = true,
.named = true,
},
[sym_namespace_statement] = {
.visible = true,
.named = true,
},
[sym_keyframes_statement] = {
.visible = true,
.named = true,
},
[sym_keyframe_block_list] = {
.visible = true,
.named = true,
},
[sym_keyframe_block] = {
.visible = true,
.named = true,
},
[sym_supports_statement] = {
.visible = true,
.named = true,
},
[sym_postcss_statement] = {
.visible = true,
.named = true,
},
[sym_at_rule] = {
.visible = true,
.named = true,
},
[sym_rule_set] = {
.visible = true,
.named = true,
},
[sym_selectors] = {
.visible = true,
.named = true,
},
[sym_block] = {
.visible = true,
.named = true,
},
[sym__selector] = {
.visible = false,
.named = true,
},
[sym_universal_selector] = {
.visible = true,
.named = true,
},
[sym_class_selector] = {
.visible = true,
.named = true,
},
[sym_pseudo_class_selector] = {
.visible = true,
.named = true,
},
[sym__nth_child_pseudo_class_selector] = {
.visible = false,
.named = true,
},
[sym_pseudo_element_selector] = {
.visible = true,
.named = true,
},
[sym_id_selector] = {
.visible = true,
.named = true,
},
[sym_attribute_selector] = {
.visible = true,
.named = true,
},
[sym_child_selector] = {
.visible = true,
.named = true,
},
[sym_descendant_selector] = {
.visible = true,
.named = true,
},
[sym_sibling_selector] = {
.visible = true,
.named = true,
},
[sym_adjacent_sibling_selector] = {
.visible = true,
.named = true,
},
[sym_namespace_selector] = {
.visible = true,
.named = true,
},
[sym_pseudo_class_arguments] = {
.visible = true,
.named = true,
},
[sym_pseudo_class_with_selector_arguments] = {
.visible = true,
.named = true,
},
[sym_pseudo_class_nth_child_arguments] = {
.visible = true,
.named = true,
},
[sym_pseudo_element_arguments] = {
.visible = true,
.named = true,
},
[sym_declaration] = {
.visible = true,
.named = true,
},
[sym_last_declaration] = {
.visible = true,
.named = true,
},
[sym__query] = {
.visible = false,
.named = true,
},
[sym_feature_query] = {
.visible = true,
.named = true,
},
[sym_parenthesized_query] = {
.visible = true,
.named = true,
},
[sym_binary_query] = {
.visible = true,
.named = true,
},
[sym_unary_query] = {
.visible = true,
.named = true,
},
[sym_selector_query] = {
.visible = true,
.named = true,
},
[sym__value] = {
.visible = false,
.named = true,
},
[sym_parenthesized_value] = {
.visible = true,
.named = true,
},
[sym_color_value] = {
.visible = true,
.named = true,
},
[sym_string_value] = {
.visible = true,
.named = true,
},
[sym_integer_value] = {
.visible = true,
.named = true,
},
[sym_float_value] = {
.visible = true,
.named = true,
},
[sym_grid_value] = {
.visible = true,
.named = true,
},
[sym_call_expression] = {
.visible = true,
.named = true,
},
[sym_binary_expression] = {
.visible = true,
.named = true,
},
[sym_arguments] = {
.visible = true,
.named = true,
},
[sym_class_name] = {
.visible = true,
.named = true,
},
[aux_sym_stylesheet_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_import_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_keyframe_block_list_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_postcss_statement_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_selectors_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_block_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_pseudo_class_arguments_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_declaration_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_string_value_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_string_value_repeat2] = {
.visible = false,
.named = false,
},
[aux_sym_grid_value_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_arguments_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_class_name_repeat1] = {
.visible = false,
.named = false,
},
[alias_sym_attribute_name] = {
.visible = true,
.named = true,
},
[alias_sym_feature_name] = {
.visible = true,
.named = true,
},
[alias_sym_function_name] = {
.visible = true,
.named = true,
},
[alias_sym_id_name] = {
.visible = true,
.named = true,
},
[alias_sym_keyframes_name] = {
.visible = true,
.named = true,
},
[alias_sym_keyword_query] = {
.visible = true,
.named = true,
},
[alias_sym_namespace_name] = {
.visible = true,
.named = true,
},
[alias_sym_property_name] = {
.visible = true,
.named = true,
},
[alias_sym_tag_name] = {
.visible = true,
.named = true,
},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
[0] = {0},
[1] = {
[0] = alias_sym_tag_name,
},
[2] = {
[1] = sym_class_name,
},
[3] = {
[0] = sym_plain_value,
},
[4] = {
[0] = alias_sym_keyword_query,
},
[5] = {
[1] = alias_sym_tag_name,
},
[6] = {
[1] = alias_sym_id_name,
},
[7] = {
[0] = alias_sym_function_name,
},
[8] = {
[1] = alias_sym_keyframes_name,
},
[9] = {
[1] = alias_sym_attribute_name,
},
[10] = {
[2] = sym_class_name,
},
[11] = {
[2] = alias_sym_tag_name,
},
[12] = {
[2] = alias_sym_id_name,
},
[13] = {
[1] = alias_sym_namespace_name,
},
[14] = {
[0] = alias_sym_property_name,
},
[15] = {
[2] = alias_sym_attribute_name,
},
[16] = {
[1] = alias_sym_feature_name,
},
};

static const uint16_t ts_non_terminal_alias_map[] = {
sym_namespace_selector, 2,
sym_namespace_selector,
alias_sym_attribute_name,
0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
0,1,2,2,4,4,4,2,8,9,10,11,12,13,14,15,16,16,18,19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,34,36,37,38,37,40,41,
37,43,44,45,46,47,48,49,50,51,52,53,54,55,56,57,58,59,60,61,62,63,64,65,66,50,68,52,54,56,61,73,74,75,76,77,68,45,46,
48,51,53,57,58,59,63,65,73,74,44,75,93,77,76,96,97,98,99,100,97,102,103,104,105,105,107,108,105,110,111,112,113,114,
115,116,117,118,119,120,121,122,123,124,125,126,127,128,129,130,131,132,133,134,36,136,137,138,139,41,141,142,143,144,
145,146,147,148,149,150,151,152,153,154,155,156,157,158,158,160,161,162,163,158,165,166,167,168,166,165,156,168,160,
156,168,176,36,178,179,180,181,182,183,184,185,186,187,41,189,190,191,192,193,194,195,196,197,198,199,200,199,198,200,
204,205,206,207,208,209,210,211,212,213,210,149,216,217,179,219,220,221,217,161,224,225,226,220,228,162,186,187,184,
233,36,149,41,183,178,182,185,180,181,243,176,161,162,179,185,183,41,176,182,187,184,36,186,178,180,181,260,261,262,
263,261,265,266,265,265,266,260,263,272,273,274,275,276,277,274,279,280,281,282,283,282,281,286,287,288,288,290,282,
286,283,294,295,296,297,298,299,300,301,302,303,304,63,306,297,299,303,298,311,304,311,311,75,316,297,303,298,311,316,
303,298,311,316,316,327,298,329,51,331,332,303,316,335,336,337,338,336,340,341,341,343,344,345,161,341,348,349,350,
351,161,353,354,355,354,357,353,359,360,361,362,363,364,362,361,367,368,369,367,371,372,373,360,364,362,360,364,379,
372,
};

static TSCharacterRange sym_plain_value_character_set_1[] = {
{0, 0x08}, {0x0e, 0x1f}, {'"', '\''}, {'+', '+'}, {'-', ':'}, {'<', 'Z'}, {'\\', '\\'}, {'^', 'z'},
{'|', '|'}, {'~', 0x10ffff},
};

static TSCharacterRange sym_plain_value_character_set_2[] = {
{0, 0x08}, {0x0e, 0x1f}, {'"', '\''}, {'*', '+'}, {'-', ':'}, {'<', 'Z'}, {'\\', '\\'}, {'^', 'z'},
{'|', '|'}, {'~', 0x10ffff},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
START_LEXER();
eof = lexer->eof(lexer);
switch (state) {
case 0:
if (eof) ADVANCE(134);
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'$', 50,
'&', 148,
'\'', 241,
'(', 187,
')', 188,
'*', 149,
'+', 184,
',', 136,
'-', 290,
'.', 151,
'/', 292,
':', 196,
';', 137,
'=', 173,
'>', 180,
'@', 56,
'E', 38,
'[', 172,
'\\', 125,
']', 179,
'^', 51,
'a', 89,
'e', 36,
'f', 103,
'h', 53,
'i', 106,
'n', 94,
'o', 66,
's', 70,
't', 95,
'w', 77,
'{', 143,
'|', 186,
'}', 144,
'~', 182,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(131);
if (('A' <= lookahead && lookahead <= 'F') ||
('b' <= lookahead && lookahead <= 'd')) ADVANCE(127);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(262);
END_STATE();
case 1:
if (lookahead == '\n') SKIP(1);
if (lookahead == '"') ADVANCE(247);
if (lookahead == '/') ADVANCE(248);
if (lookahead == '\\') ADVANCE(125);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(251);
if (lookahead != 0) ADVANCE(252);
END_STATE();
case 2:
if (lookahead == '\n') SKIP(2);
if (lookahead == '\'') ADVANCE(241);
if (lookahead == '/') ADVANCE(242);
if (lookahead == '\\') ADVANCE(125);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(245);
if (lookahead != 0) ADVANCE(246);
END_STATE();
case 3:
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'%', 286,
'\'', 241,
'(', 198,
')', 188,
'*', 149,
'+', 184,
',', 136,
'-', 289,
'.', 122,
'/', 293,
';', 137,
'[', 287,
'_', 297,
'}', 144,
'E', 282,
'e', 282,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(9);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(283);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 4:
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'&', 148,
'\'', 241,
'(', 198,
')', 188,
'*', 149,
'+', 184,
'-', 42,
'.', 151,
'/', 28,
':', 49,
'>', 180,
'[', 172,
'_', 297,
'|', 185,
'~', 181,
'E', 294,
'e', 294,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(4);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 5:
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'\'', 241,
'(', 187,
')', 188,
'*', 149,
'+', 184,
',', 136,
'-', 289,
'.', 151,
'/', 293,
':', 49,
'>', 180,
'[', 172,
'_', 297,
'|', 185,
'~', 181,
'E', 294,
'e', 294,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(8);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 6:
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'\'', 241,
'(', 187,
')', 188,
'*', 149,
'+', 184,
',', 136,
'-', 289,
'.', 122,
'/', 293,
';', 137,
'[', 287,
'_', 297,
'}', 144,
'E', 294,
'e', 294,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(9);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 7:
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'\'', 241,
'(', 187,
'*', 149,
'+', 184,
',', 136,
'-', 289,
'.', 122,
'/', 293,
';', 137,
'[', 287,
'_', 297,
'a', 305,
'o', 309,
'{', 143,
'E', 294,
'e', 294,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(11);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('b' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 8:
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'\'', 241,
'(', 198,
')', 188,
'*', 149,
'+', 184,
',', 136,
'-', 289,
'.', 151,
'/', 293,
':', 49,
'>', 180,
'[', 172,
'_', 297,
'|', 185,
'~', 181,
'E', 294,
'e', 294,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(8);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 9:
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'\'', 241,
'(', 198,
')', 188,
'*', 149,
'+', 184,
',', 136,
'-', 289,
'.', 122,
'/', 293,
';', 137,
'[', 287,
'_', 297,
'}', 144,
'E', 294,
'e', 294,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(9);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 10:
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'\'', 241,
'(', 198,
')', 188,
'+', 43,
',', 136,
'-', 42,
'.', 122,
'/', 28,
';', 137,
'[', 287,
'_', 297,
'}', 144,
'E', 294,
'e', 294,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(10);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 11:
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'\'', 241,
'(', 198,
'*', 149,
'+', 184,
',', 136,
'-', 289,
'.', 122,
'/', 293,
';', 137,
'[', 287,
'_', 297,
'a', 305,
'o', 309,
'{', 143,
'E', 294,
'e', 294,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(11);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('b' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 12:
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'\'', 241,
'(', 198,
'+', 43,
'-', 42,
'.', 122,
'/', 28,
';', 137,
'[', 287,
'_', 297,
'n', 306,
'o', 304,
's', 301,
'{', 143,
'E', 294,
'e', 294,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(12);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 13:
ADVANCE_MAP(
'#', 171,
'$', 50,
'(', 187,
')', 188,
'*', 52,
'+', 183,
',', 136,
'-', 128,
'.', 150,
'/', 27,
':', 49,
'=', 173,
'>', 180,
'[', 172,
'\\', 125,
']', 179,
'^', 51,
'{', 143,
'|', 186,
'~', 182,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(14);
if (('A' <= lookahead && lookahead <= '_') ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 14:
ADVANCE_MAP(
'#', 171,
'$', 50,
')', 188,
'*', 52,
'+', 183,
',', 136,
'-', 128,
'.', 150,
'/', 27,
':', 49,
'=', 173,
'>', 180,
'[', 172,
'\\', 125,
']', 179,
'^', 51,
'{', 143,
'|', 186,
'~', 182,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(14);
if (('A' <= lookahead && lookahead <= '_') ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 15:
ADVANCE_MAP(
'%', 286,
'(', 198,
'*', 149,
'+', 183,
'-', 291,
'/', 292,
';', 137,
'n', 275,
'o', 274,
's', 271,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(19);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 16:
ADVANCE_MAP(
'(', 187,
')', 188,
'*', 149,
'+', 183,
',', 136,
'-', 288,
'/', 292,
':', 195,
';', 137,
']', 179,
'a', 88,
'o', 74,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(21);
END_STATE();
case 17:
ADVANCE_MAP(
'(', 187,
'*', 149,
'+', 183,
'-', 291,
'/', 292,
';', 137,
'n', 341,
'o', 338,
's', 326,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(19);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 18:
ADVANCE_MAP(
'(', 198,
'*', 149,
'+', 183,
'-', 291,
'/', 292,
';', 137,
'n', 341,
'o', 338,
's', 326,
'{', 143,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(18);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 19:
ADVANCE_MAP(
'(', 198,
'*', 149,
'+', 183,
'-', 291,
'/', 292,
';', 137,
'n', 341,
'o', 338,
's', 326,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(19);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 20:
ADVANCE_MAP(
'(', 198,
'-', 128,
'/', 27,
';', 137,
'n', 341,
'o', 338,
's', 326,
'{', 143,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(20);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 21:
ADVANCE_MAP(
')', 188,
'*', 149,
'+', 183,
',', 136,
'-', 288,
'/', 292,
':', 195,
';', 137,
']', 179,
'a', 88,
'o', 74,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(21);
END_STATE();
case 22:
ADVANCE_MAP(
')', 188,
'*', 149,
'+', 183,
',', 136,
'-', 288,
'/', 292,
';', 137,
']', 179,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(22);
END_STATE();
case 23:
ADVANCE_MAP(
')', 188,
'*', 149,
'+', 183,
',', 136,
'-', 288,
'/', 292,
';', 137,
']', 179,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(22);
if (lookahead == '%' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(286);
END_STATE();
case 24:
ADVANCE_MAP(
')', 188,
',', 136,
'/', 27,
':', 195,
';', 137,
'a', 88,
'f', 102,
'o', 74,
't', 95,
'{', 143,
'}', 144,
'+', 124,
'-', 124,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(24);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(264);
END_STATE();
case 25:
if (lookahead == ')') ADVANCE(188);
if (lookahead == '/') ADVANCE(27);
if (lookahead == 'o') ADVANCE(285);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(26);
if (lookahead == '%' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(286);
END_STATE();
case 26:
if (lookahead == ')') ADVANCE(188);
if (lookahead == '/') ADVANCE(27);
if (lookahead == 'o') ADVANCE(73);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(26);
END_STATE();
case 27:
if (lookahead == '*') ADVANCE(30);
if (lookahead == '/') ADVANCE(412);
END_STATE();
case 28:
if (lookahead == '*') ADVANCE(30);
if (lookahead == '/') ADVANCE(409);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(48);
END_STATE();
case 29:
if (lookahead == '*') ADVANCE(29);
if (lookahead == '/') ADVANCE(413);
if (lookahead != 0) ADVANCE(30);
END_STATE();
case 30:
if (lookahead == '*') ADVANCE(29);
if (lookahead != 0) ADVANCE(30);
END_STATE();
case 31:
if (lookahead == '+') ADVANCE(124);
if (lookahead == '-') ADVANCE(91);
if (lookahead == '/') ADVANCE(27);
if (lookahead == 'e') ADVANCE(118);
if (lookahead == 'n') ADVANCE(193);
if (lookahead == 'o') ADVANCE(65);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(31);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(263);
END_STATE();
case 32:
if (lookahead == '-') ADVANCE(57);
END_STATE();
case 33:
if (lookahead == '-') ADVANCE(128);
if (lookahead == '/') ADVANCE(27);
if (lookahead == '\\') ADVANCE(125);
if (lookahead == 'h') ADVANCE(315);
if (lookahead == 'i') ADVANCE(346);
if (lookahead == 'n') ADVANCE(340);
if (lookahead == 'w') ADVANCE(330);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(33);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 34:
if (lookahead == '-') ADVANCE(128);
if (lookahead == '/') ADVANCE(27);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(35);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(127);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(359);
if (('G' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('g' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 35:
if (lookahead == '-') ADVANCE(128);
if (lookahead == '/') ADVANCE(27);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(35);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 36:
if (lookahead == '-') ADVANCE(123);
if (lookahead == 'v') ADVANCE(71);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(268);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(126);
END_STATE();
case 37:
if (lookahead == '-') ADVANCE(123);
if (lookahead == 'v') ADVANCE(71);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(267);
END_STATE();
case 38:
if (lookahead == '-') ADVANCE(123);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(268);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(126);
END_STATE();
case 39:
if (lookahead == '-') ADVANCE(123);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(267);
END_STATE();
case 40:
if (lookahead == '-') ADVANCE(123);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(229);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(238);
END_STATE();
case 41:
if (lookahead == '-') ADVANCE(60);
END_STATE();
case 42:
if (lookahead == '.') ADVANCE(122);
if (lookahead == '/') ADVANCE(129);
if (lookahead == '-' ||
lookahead == '_') ADVANCE(297);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(294);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 43:
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(39);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
END_STATE();
case 44:
if (lookahead == '/') ADVANCE(27);
if (lookahead == '{') ADVANCE(143);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(44);
END_STATE();
case 45:
if (lookahead == '/') ADVANCE(27);
if (lookahead == '{') ADVANCE(143);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(44);
if (lookahead == '%' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(286);
END_STATE();
case 46:
if (lookahead == '/') ADVANCE(27);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(46);
END_STATE();
case 47:
if (lookahead == '/') ADVANCE(27);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(46);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(127);
END_STATE();
case 48:
if (lookahead == '/') ADVANCE(129);
if (lookahead == '-' ||
lookahead == '_') ADVANCE(48);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(414);
END_STATE();
case 49:
if (lookahead == ':') ADVANCE(170);
END_STATE();
case 50:
if (lookahead == '=') ADVANCE(178);
END_STATE();
case 51:
if (lookahead == '=') ADVANCE(175);
END_STATE();
case 52:
if (lookahead == '=') ADVANCE(177);
END_STATE();
case 53:
if (lookahead == 'a') ADVANCE(107);
if (lookahead == 'o') ADVANCE(108);
END_STATE();
case 54:
if (lookahead == 'a') ADVANCE(109);
END_STATE();
case 55:
if (lookahead == 'a') ADVANCE(93);
END_STATE();
case 56:
if (lookahead == 'c') ADVANCE(379);
if (lookahead == 'i') ADVANCE(381);
if (lookahead == 'k') ADVANCE(369);
if (lookahead == 'm') ADVANCE(370);
if (lookahead == 'n') ADVANCE(364);
if (lookahead == 's') ADVANCE(404);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 57:
if (lookahead == 'c') ADVANCE(76);
if (lookahead == 'l') ADVANCE(54);
END_STATE();
case 58:
if (lookahead == 'c') ADVANCE(117);
END_STATE();
case 59:
if (lookahead == 'c') ADVANCE(97);
END_STATE();
case 60:
if (lookahead == 'c') ADVANCE(78);
END_STATE();
case 61:
if (lookahead == 'd') ADVANCE(199);
END_STATE();
case 62:
if (lookahead == 'd') ADVANCE(190);
END_STATE();
case 63:
if (lookahead == 'd') ADVANCE(166);
END_STATE();
case 64:
if (lookahead == 'd') ADVANCE(168);
END_STATE();
case 65:
if (lookahead == 'd') ADVANCE(62);
END_STATE();
case 66:
if (lookahead == 'd') ADVANCE(62);
if (lookahead == 'f') ADVANCE(191);
if (lookahead == 'n') ADVANCE(82);
if (lookahead == 'r') ADVANCE(201);
END_STATE();
case 67:
if (lookahead == 'e') ADVANCE(58);
END_STATE();
case 68:
if (lookahead == 'e') ADVANCE(160);
END_STATE();
case 69:
if (lookahead == 'e') ADVANCE(119);
END_STATE();
case 70:
if (lookahead == 'e') ADVANCE(84);
END_STATE();
case 71:
if (lookahead == 'e') ADVANCE(90);
END_STATE();
case 72:
if (lookahead == 'e') ADVANCE(105);
END_STATE();
case 73:
if (lookahead == 'f') ADVANCE(191);
END_STATE();
case 74:
if (lookahead == 'f') ADVANCE(191);
if (lookahead == 'r') ADVANCE(201);
END_STATE();
case 75:
if (lookahead == 'h') ADVANCE(32);
END_STATE();
case 76:
if (lookahead == 'h') ADVANCE(80);
END_STATE();
case 77:
if (lookahead == 'h') ADVANCE(72);
END_STATE();
case 78:
if (lookahead == 'h') ADVANCE(81);
END_STATE();
case 79:
if (lookahead == 'i') ADVANCE(86);
END_STATE();
case 80:
if (lookahead == 'i') ADVANCE(83);
END_STATE();
case 81:
if (lookahead == 'i') ADVANCE(85);
END_STATE();
case 82:
if (lookahead == 'l') ADVANCE(120);
END_STATE();
case 83:
if (lookahead == 'l') ADVANCE(63);
END_STATE();
case 84:
if (lookahead == 'l') ADVANCE(67);
END_STATE();
case 85:
if (lookahead == 'l') ADVANCE(64);
END_STATE();
case 86:
if (lookahead == 'm') ADVANCE(100);
END_STATE();
case 87:
if (lookahead == 'm') ADVANCE(145);
END_STATE();
case 88:
if (lookahead == 'n') ADVANCE(61);
END_STATE();
case 89:
if (lookahead == 'n') ADVANCE(61);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(126);
END_STATE();
case 90:
if (lookahead == 'n') ADVANCE(189);
END_STATE();
case 91:
if (lookahead == 'n') ADVANCE(193);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(263);
END_STATE();
case 92:
if (lookahead == 'n') ADVANCE(116);
END_STATE();
case 93:
if (lookahead == 'n') ADVANCE(112);
END_STATE();
case 94:
if (lookahead == 'o') ADVANCE(110);
if (lookahead == 't') ADVANCE(75);
END_STATE();
case 95:
if (lookahead == 'o') ADVANCE(146);
END_STATE();
case 96:
if (lookahead == 'o') ADVANCE(87);
END_STATE();
case 97:
if (lookahead == 'o') ADVANCE(92);
END_STATE();
case 98:
if (lookahead == 'o') ADVANCE(104);
END_STATE();
case 99:
if (lookahead == 'o') ADVANCE(101);
END_STATE();
case 100:
if (lookahead == 'p') ADVANCE(98);
END_STATE();
case 101:
if (lookahead == 'r') ADVANCE(207);
END_STATE();
case 102:
if (lookahead == 'r') ADVANCE(96);
END_STATE();
case 103:
if (lookahead == 'r') ADVANCE(96);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(126);
END_STATE();
case 104:
if (lookahead == 'r') ADVANCE(115);
END_STATE();
case 105:
if (lookahead == 'r') ADVANCE(68);
END_STATE();
case 106:
if (lookahead == 's') ADVANCE(158);
END_STATE();
case 107:
if (lookahead == 's') ADVANCE(152);
END_STATE();
case 108:
if (lookahead == 's') ADVANCE(111);
END_STATE();
case 109:
if (lookahead == 's') ADVANCE(114);
END_STATE();
case 110:
if (lookahead == 't') ADVANCE(154);
END_STATE();
case 111:
if (lookahead == 't') ADVANCE(162);
END_STATE();
case 112:
if (lookahead == 't') ADVANCE(197);
END_STATE();
case 113:
if (lookahead == 't') ADVANCE(164);
END_STATE();
case 114:
if (lookahead == 't') ADVANCE(41);
END_STATE();
case 115:
if (lookahead == 't') ADVANCE(55);
END_STATE();
case 116:
if (lookahead == 't') ADVANCE(69);
END_STATE();
case 117:
if (lookahead == 't') ADVANCE(99);
END_STATE();
case 118:
if (lookahead == 'v') ADVANCE(71);
END_STATE();
case 119:
if (lookahead == 'x') ADVANCE(113);
END_STATE();
case 120:
if (lookahead == 'y') ADVANCE(203);
END_STATE();
case 121:
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(121);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(194);
END_STATE();
case 122:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(266);
END_STATE();
case 123:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(267);
END_STATE();
case 124:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(264);
END_STATE();
case 125:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(259);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\r') ADVANCE(253);
END_STATE();
case 126:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(238);
END_STATE();
case 127:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(126);
END_STATE();
case 128:
if (lookahead == '-' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 129:
if ((!eof && set_contains(sym_plain_value_character_set_1, 10, lookahead))) ADVANCE(48);
END_STATE();
case 130:
if ((!eof && set_contains(sym_plain_value_character_set_1, 10, lookahead))) ADVANCE(414);
END_STATE();
case 131:
if (eof) ADVANCE(134);
ADVANCE_MAP(
'!', 79,
'"', 247,
'#', 171,
'$', 50,
'&', 148,
'\'', 241,
'(', 198,
')', 188,
'*', 149,
'+', 184,
',', 136,
'-', 290,
'.', 151,
'/', 292,
':', 196,
';', 137,
'=', 173,
'>', 180,
'@', 56,
'E', 39,
'[', 172,
'\\', 125,
']', 179,
'^', 51,
'a', 88,
'e', 37,
'f', 102,
'h', 53,
'i', 106,
'n', 94,
'o', 66,
's', 70,
't', 95,
'w', 77,
'{', 143,
'|', 186,
'}', 144,
'~', 182,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(131);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
END_STATE();
case 132:
if (eof) ADVANCE(134);
ADVANCE_MAP(
'"', 247,
'#', 171,
'&', 148,
'\'', 241,
'(', 187,
')', 188,
'*', 149,
'+', 183,
',', 136,
'-', 128,
'.', 150,
'/', 27,
':', 196,
';', 137,
'>', 180,
'@', 56,
'[', 172,
'\\', 125,
']', 179,
'{', 143,
'|', 185,
'}', 144,
'~', 181,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(133);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 133:
if (eof) ADVANCE(134);
ADVANCE_MAP(
'"', 247,
'#', 171,
'&', 148,
'\'', 241,
')', 188,
'*', 149,
'+', 183,
',', 136,
'-', 128,
'.', 150,
'/', 27,
':', 196,
';', 137,
'>', 180,
'@', 56,
'[', 172,
'\\', 125,
']', 179,
'{', 143,
'|', 185,
'}', 144,
'~', 181,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(133);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 134:
ACCEPT_TOKEN(ts_builtin_sym_end);
END_STATE();
case 135:
ACCEPT_TOKEN(anon_sym_ATimport);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 136:
ACCEPT_TOKEN(anon_sym_COMMA);
END_STATE();
case 137:
ACCEPT_TOKEN(anon_sym_SEMI);
END_STATE();
case 138:
ACCEPT_TOKEN(anon_sym_ATmedia);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 139:
ACCEPT_TOKEN(anon_sym_ATcharset);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 140:
ACCEPT_TOKEN(anon_sym_ATnamespace);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 141:
ACCEPT_TOKEN(anon_sym_ATkeyframes);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 142:
ACCEPT_TOKEN(aux_sym_keyframes_statement_token1);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 143:
ACCEPT_TOKEN(anon_sym_LBRACE);
END_STATE();
case 144:
ACCEPT_TOKEN(anon_sym_RBRACE);
END_STATE();
case 145:
ACCEPT_TOKEN(sym_from);
END_STATE();
case 146:
ACCEPT_TOKEN(sym_to);
END_STATE();
case 147:
ACCEPT_TOKEN(anon_sym_ATsupports);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 148:
ACCEPT_TOKEN(sym_nesting_selector);
END_STATE();
case 149:
ACCEPT_TOKEN(anon_sym_STAR);
END_STATE();
case 150:
ACCEPT_TOKEN(anon_sym_DOT);
END_STATE();
case 151:
ACCEPT_TOKEN(anon_sym_DOT);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(266);
END_STATE();
case 152:
ACCEPT_TOKEN(anon_sym_has);
END_STATE();
case 153:
ACCEPT_TOKEN(anon_sym_has);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 154:
ACCEPT_TOKEN(anon_sym_not);
END_STATE();
case 155:
ACCEPT_TOKEN(anon_sym_not);
if (lookahead == '%') ADVANCE(286);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 156:
ACCEPT_TOKEN(anon_sym_not);
if (lookahead == '/') ADVANCE(130);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 157:
ACCEPT_TOKEN(anon_sym_not);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 158:
ACCEPT_TOKEN(anon_sym_is);
END_STATE();
case 159:
ACCEPT_TOKEN(anon_sym_is);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 160:
ACCEPT_TOKEN(anon_sym_where);
END_STATE();
case 161:
ACCEPT_TOKEN(anon_sym_where);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 162:
ACCEPT_TOKEN(anon_sym_host);
if (lookahead == '-') ADVANCE(59);
END_STATE();
case 163:
ACCEPT_TOKEN(anon_sym_host);
if (lookahead == '-') ADVANCE(318);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 164:
ACCEPT_TOKEN(anon_sym_host_DASHcontext);
END_STATE();
case 165:
ACCEPT_TOKEN(anon_sym_host_DASHcontext);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 166:
ACCEPT_TOKEN(anon_sym_nth_DASHchild);
END_STATE();
case 167:
ACCEPT_TOKEN(anon_sym_nth_DASHchild);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 168:
ACCEPT_TOKEN(anon_sym_nth_DASHlast_DASHchild);
END_STATE();
case 169:
ACCEPT_TOKEN(anon_sym_nth_DASHlast_DASHchild);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 170:
ACCEPT_TOKEN(anon_sym_COLON_COLON);
END_STATE();
case 171:
ACCEPT_TOKEN(anon_sym_POUND);
END_STATE();
case 172:
ACCEPT_TOKEN(anon_sym_LBRACK);
END_STATE();
case 173:
ACCEPT_TOKEN(anon_sym_EQ);
END_STATE();
case 174:
ACCEPT_TOKEN(anon_sym_TILDE_EQ);
END_STATE();
case 175:
ACCEPT_TOKEN(anon_sym_CARET_EQ);
END_STATE();
case 176:
ACCEPT_TOKEN(anon_sym_PIPE_EQ);
END_STATE();
case 177:
ACCEPT_TOKEN(anon_sym_STAR_EQ);
END_STATE();
case 178:
ACCEPT_TOKEN(anon_sym_DOLLAR_EQ);
END_STATE();
case 179:
ACCEPT_TOKEN(anon_sym_RBRACK);
END_STATE();
case 180:
ACCEPT_TOKEN(anon_sym_GT);
END_STATE();
case 181:
ACCEPT_TOKEN(anon_sym_TILDE);
END_STATE();
case 182:
ACCEPT_TOKEN(anon_sym_TILDE);
if (lookahead == '=') ADVANCE(174);
END_STATE();
case 183:
ACCEPT_TOKEN(anon_sym_PLUS);
END_STATE();
case 184:
ACCEPT_TOKEN(anon_sym_PLUS);
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(39);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
END_STATE();
case 185:
ACCEPT_TOKEN(anon_sym_PIPE);
END_STATE();
case 186:
ACCEPT_TOKEN(anon_sym_PIPE);
if (lookahead == '=') ADVANCE(176);
END_STATE();
case 187:
ACCEPT_TOKEN(anon_sym_LPAREN);
END_STATE();
case 188:
ACCEPT_TOKEN(anon_sym_RPAREN);
END_STATE();
case 189:
ACCEPT_TOKEN(anon_sym_even);
END_STATE();
case 190:
ACCEPT_TOKEN(anon_sym_odd);
END_STATE();
case 191:
ACCEPT_TOKEN(anon_sym_of);
END_STATE();
case 192:
ACCEPT_TOKEN(anon_sym_of);
if (lookahead == '%' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(286);
END_STATE();
case 193:
ACCEPT_TOKEN(sym__nth_functional_notation);
if (lookahead == '+') ADVANCE(121);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(193);
END_STATE();
case 194:
ACCEPT_TOKEN(sym__nth_functional_notation);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(194);
END_STATE();
case 195:
ACCEPT_TOKEN(anon_sym_COLON);
END_STATE();
case 196:
ACCEPT_TOKEN(anon_sym_COLON);
if (lookahead == ':') ADVANCE(170);
END_STATE();
case 197:
ACCEPT_TOKEN(sym_important);
END_STATE();
case 198:
ACCEPT_TOKEN(anon_sym_LPAREN2);
END_STATE();
case 199:
ACCEPT_TOKEN(anon_sym_and);
END_STATE();
case 200:
ACCEPT_TOKEN(anon_sym_and);
if (lookahead == '/') ADVANCE(130);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 201:
ACCEPT_TOKEN(anon_sym_or);
END_STATE();
case 202:
ACCEPT_TOKEN(anon_sym_or);
if (lookahead == '/') ADVANCE(130);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 203:
ACCEPT_TOKEN(anon_sym_only);
END_STATE();
case 204:
ACCEPT_TOKEN(anon_sym_only);
if (lookahead == '%') ADVANCE(286);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 205:
ACCEPT_TOKEN(anon_sym_only);
if (lookahead == '/') ADVANCE(130);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 206:
ACCEPT_TOKEN(anon_sym_only);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 207:
ACCEPT_TOKEN(anon_sym_selector);
END_STATE();
case 208:
ACCEPT_TOKEN(anon_sym_selector);
if (lookahead == '%') ADVANCE(286);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 209:
ACCEPT_TOKEN(anon_sym_selector);
if (lookahead == '/') ADVANCE(130);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 210:
ACCEPT_TOKEN(anon_sym_selector);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 211:
ACCEPT_TOKEN(aux_sym_color_value_token1);
END_STATE();
case 212:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '-') ADVANCE(123);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(267);
END_STATE();
case 213:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '-') ADVANCE(123);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(224);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(211);
END_STATE();
case 214:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '-') ADVANCE(123);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(225);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(230);
END_STATE();
case 215:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '-') ADVANCE(123);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(226);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(232);
END_STATE();
case 216:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '-') ADVANCE(123);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(227);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(234);
END_STATE();
case 217:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '-') ADVANCE(123);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(228);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(236);
END_STATE();
case 218:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(39);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
END_STATE();
case 219:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(212);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(211);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(218);
END_STATE();
case 220:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(214);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(232);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(221);
END_STATE();
case 221:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(213);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(230);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(219);
END_STATE();
case 222:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(215);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(234);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(220);
END_STATE();
case 223:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(216);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(236);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(222);
END_STATE();
case 224:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(267);
END_STATE();
case 225:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(224);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(211);
END_STATE();
case 226:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(225);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(230);
END_STATE();
case 227:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(226);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(232);
END_STATE();
case 228:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(227);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(234);
END_STATE();
case 229:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(228);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(236);
END_STATE();
case 230:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(211);
END_STATE();
case 231:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(240);
if (lookahead == '-' ||
('G' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('g' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 232:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(230);
END_STATE();
case 233:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(231);
if (lookahead == '-' ||
('G' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('g' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 234:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(232);
END_STATE();
case 235:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(233);
if (lookahead == '-' ||
('G' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('g' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 236:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(234);
END_STATE();
case 237:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(235);
if (lookahead == '-' ||
('G' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('g' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 238:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(236);
END_STATE();
case 239:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(237);
if (lookahead == '-' ||
('G' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('g' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 240:
ACCEPT_TOKEN(aux_sym_color_value_token1);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 241:
ACCEPT_TOKEN(anon_sym_SQUOTE);
END_STATE();
case 242:
ACCEPT_TOKEN(aux_sym_string_value_token1);
if (lookahead == '*') ADVANCE(244);
if (lookahead == '/') ADVANCE(246);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(246);
END_STATE();
case 243:
ACCEPT_TOKEN(aux_sym_string_value_token1);
if (lookahead == '*') ADVANCE(243);
if (lookahead == '/') ADVANCE(246);
if (lookahead == '\n' ||
lookahead == '\'' ||
lookahead == '\\') ADVANCE(30);
if (lookahead != 0) ADVANCE(244);
END_STATE();
case 244:
ACCEPT_TOKEN(aux_sym_string_value_token1);
if (lookahead == '*') ADVANCE(243);
if (lookahead == '\n' ||
lookahead == '\'' ||
lookahead == '\\') ADVANCE(30);
if (lookahead != 0) ADVANCE(244);
END_STATE();
case 245:
ACCEPT_TOKEN(aux_sym_string_value_token1);
if (lookahead == '/') ADVANCE(242);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(245);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(246);
END_STATE();
case 246:
ACCEPT_TOKEN(aux_sym_string_value_token1);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(246);
END_STATE();
case 247:
ACCEPT_TOKEN(anon_sym_DQUOTE);
END_STATE();
case 248:
ACCEPT_TOKEN(aux_sym_string_value_token2);
if (lookahead == '*') ADVANCE(250);
if (lookahead == '/') ADVANCE(252);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(252);
END_STATE();
case 249:
ACCEPT_TOKEN(aux_sym_string_value_token2);
if (lookahead == '*') ADVANCE(249);
if (lookahead == '/') ADVANCE(252);
if (lookahead == '\n' ||
lookahead == '"' ||
lookahead == '\\') ADVANCE(30);
if (lookahead != 0) ADVANCE(250);
END_STATE();
case 250:
ACCEPT_TOKEN(aux_sym_string_value_token2);
if (lookahead == '*') ADVANCE(249);
if (lookahead == '\n' ||
lookahead == '"' ||
lookahead == '\\') ADVANCE(30);
if (lookahead != 0) ADVANCE(250);
END_STATE();
case 251:
ACCEPT_TOKEN(aux_sym_string_value_token2);
if (lookahead == '/') ADVANCE(248);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(251);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(252);
END_STATE();
case 252:
ACCEPT_TOKEN(aux_sym_string_value_token2);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(252);
END_STATE();
case 253:
ACCEPT_TOKEN(sym_escape_sequence);
END_STATE();
case 254:
ACCEPT_TOKEN(sym_escape_sequence);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(253);
END_STATE();
case 255:
ACCEPT_TOKEN(sym_escape_sequence);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(253);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(254);
END_STATE();
case 256:
ACCEPT_TOKEN(sym_escape_sequence);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(253);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(255);
END_STATE();
case 257:
ACCEPT_TOKEN(sym_escape_sequence);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(253);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(256);
END_STATE();
case 258:
ACCEPT_TOKEN(sym_escape_sequence);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(253);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(257);
END_STATE();
case 259:
ACCEPT_TOKEN(sym_escape_sequence);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(253);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(258);
END_STATE();
case 260:
ACCEPT_TOKEN(aux_sym_integer_value_token1);
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(39);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
END_STATE();
case 261:
ACCEPT_TOKEN(aux_sym_integer_value_token1);
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(217);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(238);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(223);
END_STATE();
case 262:
ACCEPT_TOKEN(aux_sym_integer_value_token1);
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(40);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(126);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(261);
END_STATE();
case 263:
ACCEPT_TOKEN(aux_sym_integer_value_token1);
if (lookahead == 'n') ADVANCE(193);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(263);
END_STATE();
case 264:
ACCEPT_TOKEN(aux_sym_integer_value_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(264);
END_STATE();
case 265:
ACCEPT_TOKEN(aux_sym_float_value_token1);
if (lookahead == '/') ADVANCE(130);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(265);
if (lookahead == '-' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 266:
ACCEPT_TOKEN(aux_sym_float_value_token1);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(39);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(266);
END_STATE();
case 267:
ACCEPT_TOKEN(aux_sym_float_value_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(267);
END_STATE();
case 268:
ACCEPT_TOKEN(aux_sym_float_value_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(229);
if (('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(238);
END_STATE();
case 269:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 'c') ADVANCE(279);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 270:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 'e') ADVANCE(269);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 271:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 'e') ADVANCE(273);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 272:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 'l') ADVANCE(280);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 273:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 'l') ADVANCE(270);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 274:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 'n') ADVANCE(272);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 275:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 'o') ADVANCE(278);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 276:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 'o') ADVANCE(277);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 277:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 'r') ADVANCE(208);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 278:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 't') ADVANCE(155);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 279:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 't') ADVANCE(276);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 280:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (lookahead == 'y') ADVANCE(204);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 281:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(286);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(281);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 282:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(284);
if (lookahead == '-') ADVANCE(313);
if (lookahead == '/') ADVANCE(130);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(265);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(283);
if (lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 283:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%') ADVANCE(284);
if (lookahead == '/') ADVANCE(130);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(283);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
lookahead == '_' ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 284:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '/') ADVANCE(130);
if (lookahead == '%' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(284);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 285:
ACCEPT_TOKEN(sym_unit);
if (lookahead == 'f') ADVANCE(192);
if (lookahead == '%' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(286);
END_STATE();
case 286:
ACCEPT_TOKEN(sym_unit);
if (lookahead == '%' ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(286);
END_STATE();
case 287:
ACCEPT_TOKEN(anon_sym_LBRACK2);
END_STATE();
case 288:
ACCEPT_TOKEN(anon_sym_DASH);
END_STATE();
case 289:
ACCEPT_TOKEN(anon_sym_DASH);
if (lookahead == '.') ADVANCE(122);
if (lookahead == '/') ADVANCE(129);
if (lookahead == '-' ||
lookahead == '_') ADVANCE(297);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(294);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if ((0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 290:
ACCEPT_TOKEN(anon_sym_DASH);
if (lookahead == '.') ADVANCE(122);
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(39);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(260);
END_STATE();
case 291:
ACCEPT_TOKEN(anon_sym_DASH);
if (lookahead == '-' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 292:
ACCEPT_TOKEN(anon_sym_SLASH);
if (lookahead == '*') ADVANCE(30);
END_STATE();
case 293:
ACCEPT_TOKEN(anon_sym_SLASH);
if (lookahead == '*') ADVANCE(30);
if (lookahead == '/') ADVANCE(409);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(48);
END_STATE();
case 294:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '-') ADVANCE(313);
if (lookahead == '/') ADVANCE(130);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(265);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 295:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '-') ADVANCE(319);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 296:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '-') ADVANCE(320);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 297:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(129);
if (lookahead == '-' ||
lookahead == '_') ADVANCE(297);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(314);
if (('0' <= lookahead && lookahead <= '9') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 298:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'c') ADVANCE(311);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 299:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'd') ADVANCE(200);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 300:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'e') ADVANCE(298);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 301:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'e') ADVANCE(303);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 302:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'l') ADVANCE(312);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 303:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'l') ADVANCE(300);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 304:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'n') ADVANCE(302);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 305:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'n') ADVANCE(299);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 306:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'o') ADVANCE(310);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 307:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'o') ADVANCE(308);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 308:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'r') ADVANCE(209);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 309:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'r') ADVANCE(202);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 310:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 't') ADVANCE(156);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 311:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 't') ADVANCE(307);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 312:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == 'y') ADVANCE(205);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 313:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(265);
if (lookahead == '-' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 314:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '/') ADVANCE(130);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(314);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 315:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'a') ADVANCE(347);
if (lookahead == 'o') ADVANCE(348);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('b' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 316:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'a') ADVANCE(349);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('b' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 317:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'c') ADVANCE(353);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 318:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'c') ADVANCE(343);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 319:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'c') ADVANCE(329);
if (lookahead == 'l') ADVANCE(316);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 320:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'c') ADVANCE(331);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 321:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'd') ADVANCE(167);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 322:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'd') ADVANCE(169);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 323:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'e') ADVANCE(317);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 324:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'e') ADVANCE(161);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 325:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'e') ADVANCE(356);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 326:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'e') ADVANCE(336);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 327:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'e') ADVANCE(345);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 328:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'h') ADVANCE(295);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 329:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'h') ADVANCE(332);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 330:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'h') ADVANCE(327);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 331:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'h') ADVANCE(333);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 332:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'i') ADVANCE(335);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 333:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'i') ADVANCE(337);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 334:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'l') ADVANCE(357);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 335:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'l') ADVANCE(321);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 336:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'l') ADVANCE(323);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 337:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'l') ADVANCE(322);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 338:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'n') ADVANCE(334);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 339:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'n') ADVANCE(355);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 340:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'o') ADVANCE(350);
if (lookahead == 't') ADVANCE(328);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 341:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'o') ADVANCE(350);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 342:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'o') ADVANCE(344);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 343:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'o') ADVANCE(339);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 344:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'r') ADVANCE(210);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 345:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'r') ADVANCE(324);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 346:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 's') ADVANCE(159);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 347:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 's') ADVANCE(153);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 348:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 's') ADVANCE(351);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 349:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 's') ADVANCE(354);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 350:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 't') ADVANCE(157);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 351:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 't') ADVANCE(163);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 352:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 't') ADVANCE(165);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 353:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 't') ADVANCE(342);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 354:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 't') ADVANCE(296);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 355:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 't') ADVANCE(325);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 356:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'x') ADVANCE(352);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 357:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == 'y') ADVANCE(206);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 358:
ACCEPT_TOKEN(sym_identifier);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(239);
if (lookahead == '-' ||
('G' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('g' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 359:
ACCEPT_TOKEN(sym_identifier);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(358);
if (lookahead == '-' ||
('G' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('g' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 360:
ACCEPT_TOKEN(sym_identifier);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z') ||
(0xa0 <= lookahead && lookahead <= 0xff)) ADVANCE(360);
END_STATE();
case 361:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'a') ADVANCE(391);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('b' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 362:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'a') ADVANCE(138);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('b' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 363:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'a') ADVANCE(367);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('b' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 364:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'a') ADVANCE(382);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('b' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 365:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'a') ADVANCE(383);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('b' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 366:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'a') ADVANCE(384);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('b' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 367:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'c') ADVANCE(371);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 368:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'd') ADVANCE(380);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 369:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'e') ADVANCE(405);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 370:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'e') ADVANCE(368);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 371:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'e') ADVANCE(140);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 372:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'e') ADVANCE(399);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 373:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'e') ADVANCE(402);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 374:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'e') ADVANCE(397);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 375:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'e') ADVANCE(398);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 376:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'e') ADVANCE(406);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 377:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'f') ADVANCE(394);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 378:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'f') ADVANCE(395);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 379:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'h') ADVANCE(361);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 380:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'i') ADVANCE(362);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 381:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'm') ADVANCE(387);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 382:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'm') ADVANCE(372);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 383:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'm') ADVANCE(374);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 384:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'm') ADVANCE(375);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 385:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'o') ADVANCE(392);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 386:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'o') ADVANCE(393);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 387:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'p') ADVANCE(385);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 388:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'p') ADVANCE(363);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 389:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'p') ADVANCE(386);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 390:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'p') ADVANCE(389);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 391:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'r') ADVANCE(400);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 392:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'r') ADVANCE(401);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 393:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'r') ADVANCE(403);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 394:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'r') ADVANCE(365);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 395:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'r') ADVANCE(366);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 396:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 's') ADVANCE(147);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 397:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 's') ADVANCE(141);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 398:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 's') ADVANCE(142);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 399:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 's') ADVANCE(388);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 400:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 's') ADVANCE(373);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 401:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 't') ADVANCE(135);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 402:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 't') ADVANCE(139);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 403:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 't') ADVANCE(396);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 404:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'u') ADVANCE(390);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 405:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'y') ADVANCE(377);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 406:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == 'y') ADVANCE(378);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 407:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == 'k') ADVANCE(376);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(407);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_') ADVANCE(408);
END_STATE();
case 408:
ACCEPT_TOKEN(sym_at_keyword);
if (lookahead == '-' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(408);
END_STATE();
case 409:
ACCEPT_TOKEN(sym_js_comment);
if (lookahead == '/') ADVANCE(410);
if (lookahead == '-' ||
lookahead == '_') ADVANCE(409);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(415);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(412);
END_STATE();
case 410:
ACCEPT_TOKEN(sym_js_comment);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ' ||
lookahead == '!' ||
('(' <= lookahead && lookahead <= '*') ||
lookahead == ',' ||
lookahead == ';' ||
lookahead == '[' ||
lookahead == ']' ||
lookahead == '{' ||
lookahead == '}') ADVANCE(412);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead)) ADVANCE(409);
END_STATE();
case 411:
ACCEPT_TOKEN(sym_js_comment);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ' ||
lookahead == '!' ||
('(' <= lookahead && lookahead <= '*') ||
lookahead == ',' ||
lookahead == ';' ||
lookahead == '[' ||
lookahead == ']' ||
lookahead == '{' ||
lookahead == '}') ADVANCE(412);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead)) ADVANCE(415);
END_STATE();
case 412:
ACCEPT_TOKEN(sym_js_comment);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(412);
END_STATE();
case 413:
ACCEPT_TOKEN(sym_comment);
END_STATE();
case 414:
ACCEPT_TOKEN(sym_plain_value);
if (lookahead == '/') ADVANCE(130);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(414);
END_STATE();
case 415:
ACCEPT_TOKEN(sym_plain_value);
if (lookahead == '/') ADVANCE(411);
if ((!eof && set_contains(sym_plain_value_character_set_2, 10, lookahead))) ADVANCE(415);
END_STATE();
default:
return false;
}
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
{0,1},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{4,2},{4,2},{4,2},{12},{132,2},
{12},{12},{9},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},
{132,2},{5,3},{9},{9},{8,3},{10},{8,3},{10},{13,3},{8,3},{10},{13,3},{132,2},{132,2},{132,2},{10},{132,2},{132,2},
{132,2},{132,2},{132,2},{132,2},{132,2},{10},{132,2},{132,2},{132,2},{132,2},{10},{132,2},{132,2},{132,2},{10},
{132,2},{10},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},
{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{132,2},{10},{132,2},
{132,2},{13,3},{10},{13,3},{13,3},{13,3},{10},{13,3},{13,3},{10},{10},{10},{7},{10},{10},{10},{13,3},{13,3},{13,3},
{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{10},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{10},{13,3},
{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},{13,3},
{13,3},{13,3},{6},{13,3},{13,3},{13,3},{13,3},{10},{10},{10},{10},{10},{10},{10},{3},{3},{10},{10},{10},{10},{10},
{10},{10},{10},{10},{10},{10},{10},{10},{9},{9},{9},{9},{9},{9},{9},{9},{9},{9},{9},{9},{9},{9},{13,3},{13,3},{9},
{13,3},{9},{9},{9},{13,3},{9},{9},{18},{9},{9},{18},{20},{132,3},{132,3},{132,3},{132,3},{132,3},{132,3},{33},{33},
{132,3},{132,3},{17},{132,3},{20},{18},{132,3},{20},{20},{20},{15},{20},{20},{132,3},{20},{20},{15},{18},{18},{18},
{132,3},{18},{16},{18},{18},{18},{18},{18},{18},{18},{16},{18},{23},{23},{16},{16},{16},{16},{16},{16},{16},{16},{16},
{16},{16},{16},{16},{132},{24},{24},{24},{24},{16},{24},{16},{16},{24},{132},{24},{24},{24},{24},{24},{16},{24},{24},
{24},{24},{16},{16},{132},{16},{16},{24},{24},{132},{132},{31},{16},{24},{132},{16},{16},{24},{132},{1},{132},{132},
{132},{132},{2},{24},{24},{132},{132},{132},{2},{1},{2},{24},{2},{2},{24},{1},{132},{2},{1},{2},{1},{2},{1},{2},{1},
{1},{132},{1},{24},{24},{2},{1},{2},{1},{132},{132},{132},{132},{132},{132},{132},{132},{132},{132},{24},{25},{132},
{24},{132},{132},{132},{45},{132},{132},{132},{132},{34},{132},{132},{132},{132},{132},{132},{47},{132},{132},{132},
{132},{132},{132},{132},{132},{132},{132},{47},{132},{132},{47},{20},{132},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
{
1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,[33]=1,1,1,1,1,1,1,1,1,1,1,[45]=1,1,1,1,1,1,1,1,1,
[55]=1,[57]=1,1,1,[61]=1,1,1,[65]=1,3,5,[69]=1,1,1,
},
{
[72]=363,10,10,10,10,10,[80]=10,[82]=10,10,354,[86]=207,207,207,207,[91]=207,207,207,207,207,207,207,207,[103]=10,
[114]=207,[122]=10,[0]=7,9,[4]=11,13,15,17,17,[13]=19,21,23,25,[25]=27,29,31,[35]=33,35,37,39,[53]=41,[55]=43,[64]=45,
47,5,5,[70]=49,
},
};

static const uint16_t ts_small_parse_table[] = {
27,21,1,14,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,51,1,1,53,
1,4,55,1,5,57,1,6,61,1,10,63,1,13,65,1,64,67,1,65,356,1,84,365,1,104,5,2,66,67,59,2,7,8,8,11,73,74,75,76,77,80,81,82,
83,103,127,207,13,86,87,88,89,91,92,93,94,95,96,97,98,114,27,21,1,14,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,
35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,51,1,1,53,1,4,55,1,5,57,1,6,63,1,13,65,1,64,67,1,65,69,1,10,356,1,84,
376,1,104,5,2,66,67,59,2,7,8,8,11,73,74,75,76,77,80,81,82,83,103,127,207,13,86,87,88,89,91,92,93,94,95,96,97,98,114,
27,21,1,14,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,51,1,1,53,
1,4,55,1,5,57,1,6,63,1,13,65,1,64,67,1,65,71,1,10,356,1,84,377,1,104,5,2,66,67,59,2,7,8,3,11,73,74,75,76,77,80,81,82,
83,103,127,207,13,86,87,88,89,91,92,93,94,95,96,97,98,114,27,21,1,14,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,
35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,51,1,1,53,1,4,55,1,5,57,1,6,63,1,13,65,1,64,67,1,65,73,1,10,356,1,84,
374,1,104,5,2,66,67,59,2,7,8,7,11,73,74,75,76,77,80,81,82,83,103,127,207,13,86,87,88,89,91,92,93,94,95,96,97,98,114,
27,21,1,14,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,51,1,1,53,
1,4,55,1,5,57,1,6,63,1,13,65,1,64,67,1,65,75,1,10,356,1,84,360,1,104,5,2,66,67,59,2,7,8,2,11,73,74,75,76,77,80,81,82,
83,103,127,207,13,86,87,88,89,91,92,93,94,95,96,97,98,114,27,21,1,14,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,
35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,51,1,1,53,1,4,55,1,5,57,1,6,63,1,13,65,1,64,67,1,65,77,1,10,356,1,84,
362,1,104,5,2,66,67,59,2,7,8,8,11,73,74,75,76,77,80,81,82,83,103,127,207,13,86,87,88,89,91,92,93,94,95,96,97,98,114,
26,79,1,1,82,1,4,85,1,5,88,1,6,94,1,10,96,1,13,99,1,14,102,1,15,105,1,16,108,1,25,111,1,26,114,1,27,117,1,35,120,1,36,
123,1,37,126,1,38,129,1,53,132,1,55,135,1,64,138,1,65,141,1,70,356,1,84,5,2,66,67,91,2,7,8,8,11,73,74,75,76,77,80,81,
82,83,103,127,207,13,86,87,88,89,91,92,93,94,95,96,97,98,114,26,144,1,0,146,1,1,149,1,4,152,1,5,155,1,6,161,1,13,164,
1,14,167,1,15,170,1,16,173,1,25,176,1,26,179,1,27,182,1,35,185,1,36,188,1,37,191,1,38,194,1,53,197,1,55,200,1,64,203,
1,65,206,1,70,354,1,84,5,2,66,67,158,2,7,8,9,10,73,74,75,76,77,80,82,83,103,122,207,13,86,87,88,89,91,92,93,94,95,96,
97,98,114,26,9,1,1,11,1,4,13,1,5,15,1,6,19,1,13,21,1,14,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,
37,39,1,38,41,1,53,43,1,55,45,1,64,47,1,65,49,1,70,209,1,0,354,1,84,5,2,66,67,17,2,7,8,9,10,73,74,75,76,77,80,82,83,
103,122,207,13,86,87,88,89,91,92,93,94,95,96,97,98,114,27,3,1,66,5,1,67,23,1,15,27,1,25,31,1,27,33,1,35,35,1,36,39,1,
38,49,1,70,211,1,14,213,1,16,215,1,26,217,1,37,219,1,40,221,1,46,223,1,47,225,1,53,227,1,55,229,1,58,231,1,59,233,1,
61,235,1,64,237,1,68,38,1,114,93,1,125,196,8,111,112,113,115,116,117,118,119,208,12,86,87,88,89,91,92,93,94,95,96,97,
98,27,3,1,66,5,1,67,23,1,15,27,1,25,31,1,27,33,1,35,35,1,36,39,1,38,49,1,70,213,1,16,215,1,26,217,1,37,221,1,46,223,1,
47,225,1,53,227,1,55,229,1,58,231,1,59,233,1,61,235,1,64,237,1,68,239,1,14,241,1,40,38,1,114,47,1,125,196,8,111,112,
113,115,116,117,118,119,205,12,86,87,88,89,91,92,93,94,95,96,97,98,26,3,1,66,5,1,67,23,1,15,27,1,25,31,1,27,33,1,35,
35,1,36,39,1,38,49,1,70,213,1,16,215,1,26,217,1,37,221,1,46,223,1,47,225,1,53,227,1,55,229,1,58,231,1,59,233,1,61,235,
1,64,237,1,68,243,1,14,38,1,114,104,1,125,196,8,111,112,113,115,116,117,118,119,216,12,86,87,88,89,91,92,93,94,95,96,
97,98,20,3,1,66,5,1,67,221,1,46,229,1,58,231,1,59,237,1,68,245,1,3,247,1,9,251,1,26,253,1,47,255,1,51,257,1,53,259,1,
55,261,1,61,263,1,64,67,1,85,108,1,125,249,2,18,50,264,6,105,106,107,108,109,110,196,9,111,112,113,114,115,116,117,
118,119,17,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,265,1,14,
267,1,40,269,1,64,5,2,66,67,206,13,86,87,88,89,91,92,93,94,95,96,97,98,114,16,3,1,66,5,1,67,255,1,51,271,1,26,273,1,
46,275,1,47,277,1,53,279,1,55,281,1,58,283,1,59,285,1,61,287,1,64,289,1,68,249,2,18,50,345,6,105,106,107,108,109,110,
291,9,111,112,113,114,115,116,117,118,119,16,3,1,66,5,1,67,255,1,51,271,1,26,275,1,47,277,1,53,279,1,55,281,1,58,283,
1,59,285,1,61,287,1,64,291,1,46,293,1,68,249,2,18,50,345,6,105,106,107,108,109,110,284,9,111,112,113,114,115,116,117,
118,119,19,3,1,66,5,1,67,223,1,47,229,1,58,231,1,59,251,1,26,257,1,53,259,1,55,261,1,61,295,1,2,297,1,3,299,1,10,301,
1,15,305,1,46,307,1,64,309,1,68,66,1,129,303,3,37,62,63,195,9,111,112,113,114,115,116,117,118,119,16,23,1,15,25,1,16,
27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,269,1,64,311,1,14,5,2,66,67,136,13,86,
87,88,89,91,92,93,94,95,96,97,98,114,16,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,
53,43,1,55,49,1,70,269,1,64,313,1,14,5,2,66,67,213,13,86,87,88,89,91,92,93,94,95,96,97,98,114,17,23,1,15,25,1,16,27,1,
25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,315,1,14,317,1,64,191,1,98,5,2,66,67,233,
12,86,87,88,89,91,92,93,94,95,96,97,114,16,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,
1,53,43,1,55,49,1,70,269,1,64,319,1,14,5,2,66,67,146,13,86,87,88,89,91,92,93,94,95,96,97,98,114,16,23,1,15,25,1,16,27,
1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,269,1,64,321,1,14,5,2,66,67,144,13,86,87,
88,89,91,92,93,94,95,96,97,98,114,16,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,
43,1,55,49,1,70,269,1,64,323,1,14,5,2,66,67,145,13,86,87,88,89,91,92,93,94,95,96,97,98,114,16,23,1,15,25,1,16,27,1,25,
29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,269,1,64,325,1,14,5,2,66,67,219,13,86,87,88,
89,91,92,93,94,95,96,97,98,114,17,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,
1,55,49,1,70,315,1,14,327,1,64,197,1,98,5,2,66,67,233,12,86,87,88,89,91,92,93,94,95,96,97,114,16,23,1,15,25,1,16,27,1,
25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,269,1,64,329,1,14,5,2,66,67,147,13,86,87,
88,89,91,92,93,94,95,96,97,98,114,16,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,
43,1,55,49,1,70,269,1,64,331,1,14,5,2,66,67,139,13,86,87,88,89,91,92,93,94,95,96,97,98,114,16,23,1,15,25,1,16,27,1,25,
29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,269,1,64,333,1,14,5,2,66,67,138,13,86,87,88,
89,91,92,93,94,95,96,97,98,114,16,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,
1,55,49,1,70,269,1,64,335,1,14,5,2,66,67,137,13,86,87,88,89,91,92,93,94,95,96,97,98,114,16,23,1,15,25,1,16,27,1,25,29,
1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,55,49,1,70,269,1,64,337,1,14,5,2,66,67,226,13,86,87,88,89,
91,92,93,94,95,96,97,98,114,16,23,1,15,25,1,16,27,1,25,29,1,26,31,1,27,33,1,35,35,1,36,37,1,37,39,1,38,41,1,53,43,1,
55,49,1,70,269,1,64,339,1,14,5,2,66,67,141,13,86,87,88,89,91,92,93,94,95,96,97,98,114,8,3,1,66,5,1,67,347,1,39,181,1,
120,345,2,16,37,343,4,15,46,53,55,349,8,47,58,59,61,62,63,64,68,341,10,69,70,2,25,26,27,35,36,38,40,18,3,1,66,5,1,67,
223,1,47,229,1,58,231,1,59,251,1,26,257,1,53,259,1,55,261,1,61,295,1,2,297,1,3,301,1,15,307,1,64,309,1,68,351,1,46,
101,1,129,303,3,37,62,63,195,9,111,112,113,114,115,116,117,118,119,18,3,1,66,5,1,67,223,1,47,229,1,58,231,1,59,251,1,
26,257,1,53,259,1,55,261,1,61,295,1,2,301,1,15,307,1,64,309,1,68,353,1,3,355,1,46,97,1,129,303,3,37,62,63,195,9,111,
112,113,114,115,116,117,118,119,4,3,1,66,5,1,67,359,9,16,37,58,59,61,62,63,64,68,357,15,69,70,2,15,25,26,27,35,36,38,
40,46,47,53,55,17,3,1,66,5,1,67,221,1,46,223,1,47,229,1,58,231,1,59,237,1,68,251,1,26,257,1,53,259,1,55,261,1,61,307,
1,64,363,1,40,55,1,125,317,1,133,361,2,2,3,196,9,111,112,113,114,115,116,117,118,119,6,3,1,66,5,1,67,369,2,16,37,367,
5,15,46,47,53,55,371,7,58,59,61,62,63,64,68,365,10,69,70,2,25,26,27,35,36,38,40,17,3,1,66,5,1,67,221,1,46,223,1,47,
229,1,58,231,1,59,237,1,68,251,1,26,257,1,53,259,1,55,261,1,61,307,1,64,373,1,40,55,1,125,297,1,133,361,2,2,3,196,9,
111,112,113,114,115,116,117,118,119,5,40,1,134,5,2,66,67,377,2,36,38,379,2,57,64,375,19,69,70,2,9,16,25,26,27,28,29,
30,31,32,33,34,35,37,39,40,4,3,1,66,5,1,67,384,9,16,37,58,59,61,62,63,64,68,382,15,69,70,2,15,25,26,27,35,36,38,40,46,
47,53,55,17,3,1,66,5,1,67,221,1,46,223,1,47,229,1,58,231,1,59,237,1,68,251,1,26,257,1,53,259,1,55,261,1,61,307,1,64,
386,1,40,55,1,125,307,1,133,361,2,2,3,196,9,111,112,113,114,115,116,117,118,119,5,40,1,134,5,2,66,67,390,2,36,38,392,
2,57,64,388,19,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,39,40,3,5,2,66,67,394,8,1,4,5,6,7,8,13,65,396,15,70,
10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,400,8,1,4,5,6,7,8,13,65,398,15,70,0,14,15,16,25,26,27,35,36,37,
38,53,55,64,3,5,2,66,67,404,8,1,4,5,6,7,8,13,65,402,15,70,0,14,15,16,25,26,27,35,36,37,38,53,55,64,17,3,1,66,5,1,67,
221,1,46,223,1,47,229,1,58,231,1,59,237,1,68,251,1,26,257,1,53,259,1,55,261,1,61,307,1,64,406,1,2,408,1,40,55,1,125,
340,1,128,196,9,111,112,113,114,115,116,117,118,119,3,5,2,66,67,412,8,1,4,5,6,7,8,13,65,410,15,70,0,14,15,16,25,26,27,
35,36,37,38,53,55,64,3,5,2,66,67,414,8,1,4,5,6,7,8,13,65,416,15,70,10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,
67,414,8,1,4,5,6,7,8,13,65,416,15,70,0,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,420,8,1,4,5,6,7,8,13,65,418,
15,70,0,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,424,8,1,4,5,6,7,8,13,65,422,15,70,0,14,15,16,25,26,27,35,
36,37,38,53,55,64,3,5,2,66,67,428,8,1,4,5,6,7,8,13,65,426,15,70,0,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,
432,8,1,4,5,6,7,8,13,65,430,15,70,0,14,15,16,25,26,27,35,36,37,38,53,55,64,15,3,1,66,5,1,67,436,1,26,439,1,46,442,1,
47,445,1,53,448,1,55,451,1,58,454,1,59,457,1,61,460,1,64,463,1,68,55,1,125,434,3,2,3,40,196,9,111,112,113,114,115,116,
117,118,119,3,5,2,66,67,468,8,1,4,5,6,7,8,13,65,466,15,70,0,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,472,8,
1,4,5,6,7,8,13,65,470,15,70,0,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,476,8,1,4,5,6,7,8,13,65,474,15,70,0,
14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,480,8,1,4,5,6,7,8,13,65,478,15,70,0,14,15,16,25,26,27,35,36,37,38,
53,55,64,16,3,1,66,5,1,67,482,1,2,487,1,26,490,1,46,493,1,47,496,1,53,499,1,55,502,1,58,505,1,59,508,1,61,511,1,64,
514,1,68,60,1,129,485,2,3,10,195,9,111,112,113,114,115,116,117,118,119,3,5,2,66,67,519,8,1,4,5,6,7,8,13,65,517,15,70,
0,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,521,8,1,4,5,6,7,8,13,65,523,15,70,10,14,15,16,25,26,27,35,36,37,
38,53,55,64,3,5,2,66,67,527,8,1,4,5,6,7,8,13,65,525,15,70,0,14,15,16,25,26,27,35,36,37,38,53,55,64,15,3,1,66,5,1,67,
221,1,46,223,1,47,229,1,58,231,1,59,237,1,68,251,1,26,257,1,53,259,1,55,261,1,61,307,1,64,55,1,125,529,3,2,3,40,196,9,
111,112,113,114,115,116,117,118,119,3,5,2,66,67,533,8,1,4,5,6,7,8,13,65,531,15,70,0,14,15,16,25,26,27,35,36,37,38,53,
55,64,17,3,1,66,5,1,67,223,1,47,229,1,58,231,1,59,251,1,26,257,1,53,259,1,55,261,1,61,295,1,2,307,1,64,309,1,68,535,1,
3,537,1,10,539,1,46,60,1,129,195,9,111,112,113,114,115,116,117,118,119,3,5,2,66,67,414,8,1,4,5,6,7,8,13,65,416,15,70,
10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,543,8,1,4,5,6,7,8,13,65,541,15,70,0,14,15,16,25,26,27,35,36,37,
38,53,55,64,3,5,2,66,67,424,8,1,4,5,6,7,8,13,65,422,15,70,10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,432,8,
1,4,5,6,7,8,13,65,430,15,70,10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,468,8,1,4,5,6,7,8,13,65,466,15,70,
10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,519,8,1,4,5,6,7,8,13,65,517,15,70,10,14,15,16,25,26,27,35,36,37,
38,53,55,64,3,5,2,66,67,545,8,1,4,5,6,7,8,13,65,547,15,70,10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,549,8,
1,4,5,6,7,8,13,65,551,15,70,10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,553,8,1,4,5,6,7,8,13,65,555,15,70,
10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,557,8,1,4,5,6,7,8,13,65,559,15,70,10,14,15,16,25,26,27,35,36,37,
38,53,55,64,3,5,2,66,67,561,8,1,4,5,6,7,8,13,65,563,15,70,10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,543,8,
1,4,5,6,7,8,13,65,541,15,70,10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,400,8,1,4,5,6,7,8,13,65,398,15,70,
10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,404,8,1,4,5,6,7,8,13,65,402,15,70,10,14,15,16,25,26,27,35,36,37,
38,53,55,64,3,5,2,66,67,412,8,1,4,5,6,7,8,13,65,410,15,70,10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,420,8,
1,4,5,6,7,8,13,65,418,15,70,10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,428,8,1,4,5,6,7,8,13,65,426,15,70,
10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,472,8,1,4,5,6,7,8,13,65,470,15,70,10,14,15,16,25,26,27,35,36,37,
38,53,55,64,3,5,2,66,67,476,8,1,4,5,6,7,8,13,65,474,15,70,10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,480,8,
1,4,5,6,7,8,13,65,478,15,70,10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,527,8,1,4,5,6,7,8,13,65,525,15,70,
10,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,533,8,1,4,5,6,7,8,13,65,531,15,70,10,14,15,16,25,26,27,35,36,37,
38,53,55,64,3,5,2,66,67,545,8,1,4,5,6,7,8,13,65,547,15,70,0,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,549,8,
1,4,5,6,7,8,13,65,551,15,70,0,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,394,8,1,4,5,6,7,8,13,65,396,15,70,0,
14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,553,8,1,4,5,6,7,8,13,65,555,15,70,0,14,15,16,25,26,27,35,36,37,38,
53,55,64,17,3,1,66,5,1,67,221,1,46,223,1,47,229,1,58,231,1,59,237,1,68,251,1,26,257,1,53,259,1,55,261,1,61,307,1,64,
406,1,2,565,1,40,55,1,125,335,1,128,196,9,111,112,113,114,115,116,117,118,119,3,5,2,66,67,561,8,1,4,5,6,7,8,13,65,563,
15,70,0,14,15,16,25,26,27,35,36,37,38,53,55,64,3,5,2,66,67,557,8,1,4,5,6,7,8,13,65,559,15,70,0,14,15,16,25,26,27,35,
36,37,38,53,55,64,5,571,1,39,113,1,99,5,2,66,67,569,2,36,38,567,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,
40,16,3,1,66,5,1,67,223,1,47,229,1,58,231,1,59,251,1,26,257,1,53,259,1,55,261,1,61,295,1,2,307,1,64,309,1,68,573,1,3,
575,1,46,60,1,129,195,9,111,112,113,114,115,116,117,118,119,5,571,1,39,151,1,99,5,2,66,67,579,2,36,38,577,18,69,70,2,
9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,5,585,1,39,112,1,100,5,2,66,67,583,2,36,38,581,18,69,70,2,9,16,25,26,27,
28,29,30,31,32,33,34,35,37,40,5,585,1,39,118,1,100,5,2,66,67,589,2,36,38,587,18,69,70,2,9,16,25,26,27,28,29,30,31,32,
33,34,35,37,40,16,3,1,66,5,1,67,223,1,47,229,1,58,231,1,59,251,1,26,257,1,53,259,1,55,261,1,61,295,1,2,307,1,64,309,1,
68,535,1,3,591,1,46,60,1,129,195,9,111,112,113,114,115,116,117,118,119,5,597,1,39,114,1,102,5,2,66,67,595,2,36,38,593,
18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,5,597,1,39,153,1,102,5,2,66,67,601,2,36,38,599,18,69,70,2,9,16,
25,26,27,28,29,30,31,32,33,34,35,37,40,15,3,1,66,5,1,67,221,1,46,223,1,47,229,1,58,231,1,59,237,1,68,251,1,26,257,1,
53,259,1,55,261,1,61,307,1,64,55,1,125,603,2,2,40,196,9,111,112,113,114,115,116,117,118,119,15,3,1,66,5,1,67,221,1,46,
223,1,47,229,1,58,231,1,59,237,1,68,251,1,26,257,1,53,259,1,55,261,1,61,307,1,64,605,1,40,42,1,125,196,9,111,112,113,
114,115,116,117,118,119,15,3,1,66,5,1,67,221,1,46,223,1,47,229,1,58,231,1,59,237,1,68,251,1,26,257,1,53,259,1,55,261,
1,61,307,1,64,607,1,40,37,1,125,196,9,111,112,113,114,115,116,117,118,119,8,3,1,66,5,1,67,347,1,39,181,1,120,611,2,48,
49,609,3,2,3,9,343,6,15,26,46,53,55,61,349,8,37,47,58,59,62,63,64,68,15,3,1,66,5,1,67,221,1,46,223,1,47,229,1,58,231,
1,59,237,1,68,251,1,26,257,1,53,259,1,55,261,1,61,307,1,64,613,1,3,55,1,125,196,9,111,112,113,114,115,116,117,118,119,
15,3,1,66,5,1,67,221,1,46,223,1,47,229,1,58,231,1,59,237,1,68,251,1,26,257,1,53,259,1,55,261,1,61,307,1,64,615,1,40,
39,1,125,196,9,111,112,113,114,115,116,117,118,119,15,3,1,66,5,1,67,221,1,46,223,1,47,229,1,58,231,1,59,237,1,68,251,
1,26,257,1,53,259,1,55,261,1,61,307,1,64,617,1,40,55,1,125,196,9,111,112,113,114,115,116,117,118,119,3,5,2,66,67,345,
2,36,38,341,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,621,2,36,38,619,18,69,70,2,9,16,25,26,
27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,625,2,36,38,623,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,
5,2,66,67,629,2,36,38,627,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,633,2,36,38,631,18,69,70,
2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,637,2,36,38,635,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,
34,35,37,40,3,5,2,66,67,641,2,36,38,639,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,645,2,36,
38,643,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,649,2,36,38,647,18,69,70,2,9,16,25,26,27,28,
29,30,31,32,33,34,35,37,40,14,3,1,66,5,1,67,221,1,46,223,1,47,229,1,58,231,1,59,237,1,68,251,1,26,257,1,53,259,1,55,
261,1,61,307,1,64,64,1,125,196,9,111,112,113,114,115,116,117,118,119,3,5,2,66,67,653,2,36,38,651,18,69,70,2,9,16,25,
26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,657,2,36,38,655,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,
40,3,5,2,66,67,661,2,36,38,659,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,665,2,36,38,663,18,
69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,669,2,36,38,667,18,69,70,2,9,16,25,26,27,28,29,30,31,
32,33,34,35,37,40,3,5,2,66,67,673,2,36,38,671,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,677,
2,36,38,675,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,681,2,36,38,679,18,69,70,2,9,16,25,26,
27,28,29,30,31,32,33,34,35,37,40,14,3,1,66,5,1,67,221,1,46,223,1,47,229,1,58,231,1,59,237,1,68,251,1,26,257,1,53,259,
1,55,261,1,61,307,1,64,110,1,125,196,9,111,112,113,114,115,116,117,118,119,3,5,2,66,67,685,2,36,38,683,18,69,70,2,9,
16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,689,2,36,38,687,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,
35,37,40,3,5,2,66,67,693,2,36,38,691,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,697,2,36,38,
695,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,701,2,36,38,699,18,69,70,2,9,16,25,26,27,28,29,
30,31,32,33,34,35,37,40,3,5,2,66,67,359,2,36,38,357,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,4,705,1,16,
5,2,66,67,707,2,36,38,703,17,69,70,2,9,25,26,27,28,29,30,31,32,33,34,35,37,40,4,705,1,16,5,2,66,67,711,2,36,38,709,17,
69,70,2,9,25,26,27,28,29,30,31,32,33,34,35,37,40,4,705,1,16,5,2,66,67,715,2,36,38,713,17,69,70,2,9,25,26,27,28,29,30,
31,32,33,34,35,37,40,4,705,1,16,5,2,66,67,719,2,36,38,717,17,69,70,2,9,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,
66,67,384,2,36,38,382,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,4,705,1,16,5,2,66,67,723,2,36,38,721,17,
69,70,2,9,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,727,2,36,38,725,18,69,70,2,9,16,25,26,27,28,29,30,31,32,
33,34,35,37,40,3,5,2,66,67,731,2,36,38,729,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,4,705,1,16,5,2,66,
67,735,2,36,38,733,17,69,70,2,9,25,26,27,28,29,30,31,32,33,34,35,37,40,4,705,1,16,5,2,66,67,739,2,36,38,737,17,69,70,
2,9,25,26,27,28,29,30,31,32,33,34,35,37,40,4,705,1,16,5,2,66,67,743,2,36,38,741,17,69,70,2,9,25,26,27,28,29,30,31,32,
33,34,35,37,40,4,705,1,16,5,2,66,67,747,2,36,38,745,17,69,70,2,9,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,
751,2,36,38,749,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,6,3,1,66,5,1,67,347,1,39,181,1,120,349,8,37,47,
58,59,62,63,64,68,343,10,2,3,10,15,26,40,46,53,55,61,3,5,2,66,67,755,2,36,38,753,18,69,70,2,9,16,25,26,27,28,29,30,31,
32,33,34,35,37,40,3,5,2,66,67,569,2,36,38,567,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,579,
2,36,38,577,18,69,70,2,9,16,25,26,27,28,29,30,31,32,33,34,35,37,40,3,5,2,66,67,759,2,36,38,757,18,69,70,2,9,16,25,26,
27,28,29,30,31,32,33,34,35,37,40,13,3,1,66,5,1,67,223,1,47,229,1,58,231,1,59,251,1,26,257,1,53,259,1,55,261,1,61,307,
1,64,761,1,46,763,1,68,189,9,111,112,113,114,115,116,117,118,119,13,3,1,66,5,1,67,223,1,47,229,1,58,231,1,59,251,1,26,
257,1,53,259,1,55,261,1,61,307,1,64,765,1,46,767,1,68,18,9,111,112,113,114,115,116,117,118,119,13,3,1,66,5,1,67,271,1,
26,277,1,53,279,1,55,281,1,58,283,1,59,285,1,61,769,1,46,771,1,47,773,1,64,775,1,68,282,9,111,112,113,114,115,116,117,
118,119,13,3,1,66,5,1,67,271,1,26,277,1,53,279,1,55,281,1,58,283,1,59,285,1,61,771,1,47,773,1,64,777,1,46,779,1,68,
294,9,111,112,113,114,115,116,117,118,119,13,3,1,66,5,1,67,781,1,26,783,1,46,785,1,47,787,1,53,789,1,55,791,1,58,793,
1,59,795,1,61,797,1,64,799,1,68,232,9,111,112,113,114,115,116,117,118,119,13,3,1,66,5,1,67,271,1,26,277,1,53,279,1,55,
281,1,58,283,1,59,285,1,61,771,1,47,773,1,64,801,1,46,803,1,68,254,9,111,112,113,114,115,116,117,118,119,13,3,1,66,5,
1,67,223,1,47,229,1,58,231,1,59,251,1,26,257,1,53,259,1,55,261,1,61,307,1,64,805,1,46,807,1,68,35,9,111,112,113,114,
115,116,117,118,119,5,3,1,66,5,1,67,813,1,60,811,7,37,58,59,62,63,64,68,809,11,2,3,10,15,26,40,46,47,53,55,61,5,3,1,
66,5,1,67,819,1,60,817,7,37,58,59,62,63,64,68,815,11,2,3,10,15,26,40,46,47,53,55,61,13,3,1,66,5,1,67,271,1,26,277,1,
53,279,1,55,281,1,58,283,1,59,285,1,61,771,1,47,773,1,64,821,1,46,823,1,68,295,9,111,112,113,114,115,116,117,118,119,
13,3,1,66,5,1,67,223,1,47,229,1,58,231,1,59,251,1,26,257,1,53,259,1,55,261,1,61,307,1,64,825,1,46,827,1,68,184,9,111,
112,113,114,115,116,117,118,119,13,3,1,66,5,1,67,271,1,26,277,1,53,279,1,55,281,1,58,283,1,59,285,1,61,771,1,47,773,1,
64,829,1,46,831,1,68,285,9,111,112,113,114,115,116,117,118,119,13,3,1,66,5,1,67,781,1,26,785,1,47,787,1,53,789,1,55,
791,1,58,793,1,59,795,1,61,797,1,64,833,1,46,835,1,68,203,9,111,112,113,114,115,116,117,118,119,13,3,1,66,5,1,67,271,
1,26,277,1,53,279,1,55,281,1,58,283,1,59,285,1,61,771,1,47,773,1,64,837,1,46,839,1,68,276,9,111,112,113,114,115,116,
117,118,119,13,3,1,66,5,1,67,271,1,26,277,1,53,279,1,55,281,1,58,283,1,59,285,1,61,771,1,47,773,1,64,841,1,46,843,1,
68,267,9,111,112,113,114,115,116,117,118,119,13,3,1,66,5,1,67,781,1,26,785,1,47,787,1,53,789,1,55,791,1,58,793,1,59,
795,1,61,797,1,64,845,1,46,847,1,68,200,9,111,112,113,114,115,116,117,118,119,13,3,1,66,5,1,67,271,1,26,277,1,53,279,
1,55,281,1,58,283,1,59,285,1,61,771,1,47,773,1,64,849,1,46,851,1,68,281,9,111,112,113,114,115,116,117,118,119,13,3,1,
66,5,1,67,271,1,26,277,1,53,279,1,55,281,1,58,283,1,59,285,1,61,291,1,46,293,1,68,771,1,47,773,1,64,284,9,111,112,113,
114,115,116,117,118,119,13,3,1,66,5,1,67,271,1,26,277,1,53,279,1,55,281,1,58,283,1,59,285,1,61,771,1,47,773,1,64,853,
1,46,855,1,68,265,9,111,112,113,114,115,116,117,118,119,13,3,1,66,5,1,67,223,1,47,229,1,58,231,1,59,251,1,26,257,1,53,
259,1,55,261,1,61,307,1,64,857,1,46,859,1,68,34,9,111,112,113,114,115,116,117,118,119,13,3,1,66,5,1,67,271,1,26,273,1,
46,277,1,53,279,1,55,281,1,58,283,1,59,285,1,61,289,1,68,771,1,47,773,1,64,291,9,111,112,113,114,115,116,117,118,119,
13,3,1,66,5,1,67,271,1,26,277,1,53,279,1,55,281,1,58,283,1,59,285,1,61,771,1,47,773,1,64,861,1,46,863,1,68,268,9,111,
112,113,114,115,116,117,118,119,4,3,1,66,5,1,67,867,7,37,58,59,62,63,64,68,865,11,2,3,10,15,26,40,46,47,53,55,61,4,3,
1,66,5,1,67,359,7,37,58,59,62,63,64,68,357,11,2,3,10,15,26,40,46,47,53,55,61,4,3,1,66,5,1,67,871,7,37,58,59,62,63,64,
68,869,11,2,3,10,15,26,40,46,47,53,55,61,4,3,1,66,5,1,67,875,7,37,58,59,62,63,64,68,873,11,2,3,10,15,26,40,46,47,53,
55,61,4,3,1,66,5,1,67,879,7,37,58,59,62,63,64,68,877,11,2,3,10,15,26,40,46,47,53,55,61,4,3,1,66,5,1,67,883,7,37,58,59,
62,63,64,68,881,11,2,3,10,15,26,40,46,47,53,55,61,4,3,1,66,5,1,67,887,7,37,58,59,62,63,64,68,885,11,2,3,10,15,26,40,
46,47,53,55,61,4,3,1,66,5,1,67,891,7,37,58,59,62,63,64,68,889,11,2,3,10,15,26,40,46,47,53,55,61,4,3,1,66,5,1,67,895,7,
37,58,59,62,63,64,68,893,11,2,3,10,15,26,40,46,47,53,55,61,4,3,1,66,5,1,67,899,7,37,58,59,62,63,64,68,897,11,2,3,10,
15,26,40,46,47,53,55,61,4,3,1,66,5,1,67,903,7,37,58,59,62,63,64,68,901,11,2,3,10,15,26,40,46,47,53,55,61,4,3,1,66,5,1,
67,907,7,37,58,59,62,63,64,68,905,11,2,3,10,15,26,40,46,47,53,55,61,4,3,1,66,5,1,67,384,7,37,58,59,62,63,64,68,382,11,
2,3,10,15,26,40,46,47,53,55,61,6,3,1,66,5,1,67,301,1,15,303,3,37,62,63,909,4,58,59,64,68,485,9,2,3,10,26,46,47,53,55,
61,5,913,1,34,5,2,66,67,345,2,36,38,911,6,28,29,30,31,32,33,341,8,69,70,16,25,26,27,35,37,5,913,1,34,5,2,66,67,369,2,
36,38,911,6,28,29,30,31,32,33,365,8,69,70,16,25,26,27,35,37,6,3,1,66,5,1,67,535,1,3,537,1,10,371,7,37,58,59,62,63,64,
68,367,8,2,15,26,46,47,53,55,61,5,917,1,34,5,2,66,67,345,2,36,38,915,6,28,29,30,31,32,33,341,8,69,70,16,25,26,27,35,
37,6,3,1,66,5,1,67,919,1,3,921,1,10,371,7,37,58,59,62,63,64,68,367,8,2,15,26,46,47,53,55,61,6,3,1,66,5,1,67,301,1,15,
303,3,37,62,63,925,4,58,59,64,68,923,9,2,3,10,26,46,47,53,55,61,6,3,1,66,5,1,67,301,1,15,303,3,37,62,63,929,4,58,59,
64,68,927,9,2,3,26,40,46,47,53,55,61,5,917,1,34,5,2,66,67,369,2,36,38,915,6,28,29,30,31,32,33,365,8,69,70,16,25,26,27,
35,37,5,3,1,66,5,1,67,931,1,3,371,7,37,58,59,62,63,64,68,367,8,2,15,26,46,47,53,55,61,5,3,1,66,5,1,67,573,1,3,371,7,
37,58,59,62,63,64,68,367,8,2,15,26,46,47,53,55,61,10,3,1,66,5,1,67,255,1,51,933,1,3,937,1,47,941,1,64,249,2,18,50,935,
2,15,37,939,2,62,63,286,6,105,106,107,108,109,110,5,3,1,66,5,1,67,535,1,3,371,7,37,58,59,62,63,64,68,367,8,2,15,26,46,
47,53,55,61,5,3,1,66,5,1,67,919,1,3,371,7,37,58,59,62,63,64,68,367,8,2,15,26,46,47,53,55,61,10,3,1,66,5,1,67,255,1,51,
937,1,47,941,1,64,943,1,3,249,2,18,50,935,2,15,37,939,2,62,63,292,6,105,106,107,108,109,110,9,255,1,51,937,1,47,941,1,
64,945,1,3,947,1,9,50,1,85,5,2,66,67,249,2,18,50,261,6,105,106,107,108,109,110,14,406,1,2,408,1,40,705,1,16,949,1,25,
951,1,26,953,1,27,955,1,35,957,1,36,959,1,37,961,1,38,963,1,69,965,1,70,340,1,128,5,2,66,67,14,705,1,16,949,1,25,951,
1,26,953,1,27,955,1,35,957,1,36,959,1,37,961,1,38,963,1,69,965,1,70,967,1,2,969,1,40,343,1,126,5,2,66,67,14,705,1,16,
949,1,25,951,1,26,953,1,27,955,1,35,957,1,36,959,1,37,961,1,38,963,1,69,965,1,70,967,1,2,971,1,9,344,1,126,5,2,66,67,
14,406,1,2,565,1,40,705,1,16,949,1,25,951,1,26,953,1,27,955,1,35,957,1,36,959,1,37,961,1,38,963,1,69,965,1,70,335,1,
128,5,2,66,67,3,973,1,45,5,2,66,67,341,12,69,70,2,9,16,25,26,27,35,36,37,38,3,975,1,45,5,2,66,67,341,12,69,70,2,9,16,
25,26,27,35,36,37,38,9,979,1,21,983,1,57,985,1,64,43,1,134,98,1,121,152,1,90,5,2,66,67,981,2,23,24,977,5,17,18,19,20,
22,9,983,1,57,985,1,64,989,1,21,43,1,134,96,1,121,151,1,90,5,2,66,67,981,2,23,24,987,5,17,18,19,20,22,12,705,1,16,949,
1,25,951,1,26,953,1,27,955,1,35,957,1,36,959,1,37,961,1,38,963,1,69,965,1,70,5,2,66,67,991,3,2,9,40,3,993,1,45,5,2,66,
67,341,12,69,70,2,9,16,25,26,27,35,36,37,38,6,3,1,66,5,1,67,995,1,39,242,1,120,343,3,3,15,37,349,7,18,47,50,51,62,63,
64,12,705,1,16,949,1,25,951,1,26,953,1,27,955,1,35,957,1,36,959,1,37,961,1,38,963,1,69,965,1,70,5,2,66,67,603,2,2,40,
6,255,1,51,937,1,47,941,1,64,5,2,66,67,249,2,18,50,312,6,105,106,107,108,109,110,4,3,1,66,5,1,67,873,5,3,9,15,37,47,
875,6,18,50,51,62,63,64,12,705,1,16,949,1,25,951,1,26,953,1,27,955,1,35,957,1,36,959,1,37,961,1,38,963,1,69,965,1,70,
997,1,40,5,2,66,67,6,255,1,51,937,1,47,941,1,64,5,2,66,67,249,2,18,50,278,6,105,106,107,108,109,110,6,255,1,51,937,1,
47,941,1,64,5,2,66,67,249,2,18,50,287,6,105,106,107,108,109,110,6,255,1,51,937,1,47,941,1,64,5,2,66,67,249,2,18,50,
304,6,105,106,107,108,109,110,5,3,1,66,5,1,67,999,1,60,809,4,3,15,37,47,811,6,18,50,51,62,63,64,6,255,1,51,937,1,47,
1001,1,64,5,2,66,67,249,2,18,50,345,6,105,106,107,108,109,110,6,255,1,51,937,1,47,941,1,64,5,2,66,67,249,2,18,50,280,
6,105,106,107,108,109,110,12,705,1,16,949,1,25,951,1,26,953,1,27,955,1,35,957,1,36,959,1,37,961,1,38,963,1,69,965,1,
70,1003,1,40,5,2,66,67,6,255,1,51,937,1,47,941,1,64,5,2,66,67,249,2,18,50,274,6,105,106,107,108,109,110,6,255,1,51,
937,1,47,941,1,64,5,2,66,67,249,2,18,50,275,6,105,106,107,108,109,110,5,3,1,66,5,1,67,1005,1,60,815,4,3,15,37,47,817,
6,18,50,51,62,63,64,4,3,1,66,5,1,67,901,4,3,15,37,47,903,6,18,50,51,62,63,64,4,3,1,66,5,1,67,905,4,3,15,37,47,907,6,
18,50,51,62,63,64,4,3,1,66,5,1,67,893,4,3,15,37,47,895,6,18,50,51,62,63,64,11,705,1,16,949,1,25,951,1,26,953,1,27,955,
1,35,957,1,36,959,1,37,961,1,38,963,1,69,965,1,70,5,2,66,67,4,3,1,66,5,1,67,357,4,3,15,37,47,359,6,18,50,51,62,63,64,
6,3,1,66,5,1,67,349,1,63,1007,1,39,259,1,120,343,7,2,3,15,34,37,40,62,4,3,1,66,5,1,67,382,4,3,15,37,47,384,6,18,50,51,
62,63,64,4,3,1,66,5,1,67,889,4,3,15,37,47,891,6,18,50,51,62,63,64,4,3,1,66,5,1,67,869,4,3,15,37,47,871,6,18,50,51,62,
63,64,4,3,1,66,5,1,67,885,4,3,15,37,47,887,6,18,50,51,62,63,64,4,3,1,66,5,1,67,897,4,3,15,37,47,899,6,18,50,51,62,63,
64,4,3,1,66,5,1,67,877,4,3,15,37,47,879,6,18,50,51,62,63,64,4,3,1,66,5,1,67,881,4,3,15,37,47,883,6,18,50,51,62,63,64,
8,3,1,66,5,1,67,349,1,63,1007,1,39,1009,1,45,259,1,120,343,3,15,37,62,609,3,40,48,49,4,3,1,66,5,1,67,865,4,3,15,37,47,
867,6,18,50,51,62,63,64,5,3,1,66,5,1,67,811,1,63,1011,1,60,809,7,2,3,15,34,37,40,62,5,3,1,66,5,1,67,817,1,63,1013,1,
60,815,7,2,3,15,34,37,40,62,4,3,1,66,5,1,67,875,1,63,873,8,2,3,15,34,37,40,43,62,4,3,1,66,5,1,67,899,1,63,897,7,2,3,
15,34,37,40,62,4,3,1,66,5,1,67,891,1,63,889,7,2,3,15,34,37,40,62,4,3,1,66,5,1,67,384,1,63,382,7,2,3,15,34,37,40,62,4,
3,1,66,5,1,67,867,1,63,865,7,2,3,15,34,37,40,62,4,3,1,66,5,1,67,887,1,63,885,7,2,3,15,34,37,40,62,4,3,1,66,5,1,67,907,
1,63,905,7,2,3,15,34,37,40,62,4,3,1,66,5,1,67,895,1,63,893,7,2,3,15,34,37,40,62,4,3,1,66,5,1,67,359,1,63,357,7,2,3,15,
34,37,40,62,4,3,1,66,5,1,67,903,1,63,901,7,2,3,15,34,37,40,62,4,3,1,66,5,1,67,871,1,63,869,7,2,3,15,34,37,40,62,4,3,1,
66,5,1,67,879,1,63,877,7,2,3,15,34,37,40,62,4,3,1,66,5,1,67,883,1,63,881,7,2,3,15,34,37,40,62,7,787,1,53,789,1,55,995,
1,39,1015,1,64,242,1,120,5,2,66,67,367,2,114,118,7,947,1,9,1017,1,2,1019,1,3,95,1,85,289,1,123,5,2,66,67,1021,2,48,49,
6,1023,1,10,1028,1,58,351,1,115,5,2,66,67,1025,2,11,12,262,2,79,124,6,1031,1,10,1035,1,58,351,1,115,5,2,66,67,1033,2,
11,12,262,2,79,124,7,247,1,9,1017,1,2,1037,1,3,76,1,85,288,1,123,5,2,66,67,1021,2,48,49,7,3,1,66,5,1,67,1039,1,2,1043,
1,34,1045,1,63,347,1,132,1041,3,15,37,62,6,1035,1,58,1047,1,10,351,1,115,5,2,66,67,1033,2,11,12,263,2,79,124,7,3,1,66,
5,1,67,1039,1,2,1045,1,63,1049,1,34,342,1,132,1041,3,15,37,62,7,3,1,66,5,1,67,1039,1,2,1045,1,63,1051,1,34,341,1,132,
1041,3,15,37,62,6,1035,1,58,1053,1,10,351,1,115,5,2,66,67,1033,2,11,12,271,2,79,124,7,787,1,53,789,1,55,995,1,39,1015,
1,64,242,1,120,5,2,66,67,370,2,114,118,6,1035,1,58,1055,1,10,351,1,115,5,2,66,67,1033,2,11,12,262,2,79,124,2,5,2,66,
67,1057,6,2,3,9,40,48,49,2,5,2,66,67,1059,6,2,3,9,40,48,49,6,947,1,9,1017,1,2,54,1,85,308,1,123,5,2,66,67,1021,2,48,
49,2,5,2,66,67,1061,6,2,3,9,40,48,49,5,3,1,66,5,1,67,1045,1,63,1063,2,2,34,1041,3,15,37,62,2,5,2,66,67,609,6,2,3,9,40,
48,49,6,247,1,9,1017,1,2,70,1,85,299,1,123,5,2,66,67,1021,2,48,49,2,5,2,66,67,1065,6,2,3,9,40,48,49,2,5,2,66,67,1067,
6,2,3,9,40,48,49,5,3,1,66,5,1,67,1045,1,63,1069,1,3,1041,3,15,37,62,5,3,1,66,5,1,67,1045,1,63,1071,1,40,1041,3,15,37,
62,5,787,1,53,789,1,55,1073,1,64,5,2,66,67,366,2,114,118,5,3,1,66,5,1,67,1045,1,63,1075,1,40,1041,3,15,37,62,5,3,1,66,
5,1,67,1045,1,63,1077,1,3,1041,3,15,37,62,5,1017,1,2,1079,1,3,336,1,123,5,2,66,67,1021,2,48,49,3,5,2,66,67,1021,2,48,
49,1081,3,2,3,9,6,247,1,9,1017,1,2,1083,1,3,83,1,85,300,1,123,5,2,66,67,6,947,1,9,1017,1,2,1085,1,3,53,1,85,300,1,123,
5,2,66,67,4,1089,1,58,348,1,115,5,2,66,67,1087,3,41,42,44,5,3,1,66,5,1,67,1045,1,63,1091,1,40,1041,3,15,37,62,5,1017,
1,2,1093,1,3,339,1,123,5,2,66,67,1021,2,48,49,5,787,1,53,789,1,55,1095,1,64,5,2,66,67,361,2,114,118,5,3,1,66,5,1,67,
1045,1,63,1097,1,34,1041,3,15,37,62,5,3,1,66,5,1,67,1045,1,63,1099,1,34,1041,3,15,37,62,2,5,2,66,67,1101,4,10,11,12,
58,4,1103,1,40,301,1,133,5,2,66,67,361,2,2,3,4,1105,1,55,326,1,131,3,2,66,67,1107,2,56,57,5,247,1,9,1017,1,2,78,1,85,
300,1,123,5,2,66,67,4,1109,1,2,300,1,123,5,2,66,67,1081,2,3,9,4,529,1,40,301,1,133,5,2,66,67,1112,2,2,3,4,43,1,134,
142,1,121,5,2,66,67,983,2,57,64,4,1115,1,53,313,1,130,3,2,66,67,1117,2,54,57,4,247,1,9,74,1,85,5,2,66,67,1021,2,48,49,
2,5,2,66,67,525,4,10,11,12,58,4,1119,1,2,306,1,126,5,2,66,67,991,2,9,40,4,1122,1,40,301,1,133,5,2,66,67,361,2,2,3,5,
947,1,9,1017,1,2,68,1,85,300,1,123,5,2,66,67,4,1124,1,53,311,1,130,3,2,66,67,1126,2,54,57,4,1124,1,55,334,1,131,3,2,
66,67,1128,2,56,57,4,1130,1,53,331,1,130,3,2,66,67,1132,2,54,57,4,947,1,9,90,1,85,5,2,66,67,1021,2,48,49,4,1134,1,53,
331,1,130,3,2,66,67,1132,2,54,57,4,1136,1,53,331,1,130,3,2,66,67,1132,2,54,57,2,5,2,66,67,555,4,10,11,12,58,4,1134,1,
55,332,1,131,3,2,66,67,1138,2,56,57,4,1140,1,40,301,1,133,5,2,66,67,361,2,2,3,4,1142,1,53,320,1,130,3,2,66,67,1144,2,
54,57,4,1142,1,55,321,1,131,3,2,66,67,1146,2,56,57,4,1148,1,53,331,1,130,3,2,66,67,1132,2,54,57,4,1148,1,55,332,1,131,
3,2,66,67,1138,2,56,57,4,1150,1,53,324,1,130,3,2,66,67,1152,2,54,57,4,1150,1,55,325,1,131,3,2,66,67,1154,2,56,57,4,
1156,1,53,331,1,130,3,2,66,67,1132,2,54,57,4,1156,1,55,332,1,131,3,2,66,67,1138,2,56,57,4,1136,1,55,332,1,131,3,2,66,
67,1138,2,56,57,4,43,1,134,124,1,121,5,2,66,67,983,2,57,64,4,1115,1,55,316,1,131,3,2,66,67,1158,2,56,57,3,1009,1,45,5,
2,66,67,609,3,40,48,49,2,5,2,66,67,418,4,10,11,12,58,4,1160,1,53,331,1,130,3,2,66,67,1162,2,54,57,4,1165,1,55,332,1,
131,3,2,66,67,1167,2,56,57,4,1105,1,53,314,1,130,3,2,66,67,1170,2,54,57,4,1130,1,55,332,1,131,3,2,66,67,1138,2,56,57,
4,406,1,2,1172,1,40,337,1,128,5,2,66,67,4,1017,1,2,1174,1,3,300,1,123,5,2,66,67,4,603,1,40,1176,1,2,337,1,128,5,2,66,
67,4,1063,1,34,1179,1,2,338,1,132,5,2,66,67,4,1017,1,2,1182,1,3,300,1,123,5,2,66,67,4,406,1,2,1184,1,40,337,1,128,5,2,
66,67,4,1039,1,2,1186,1,34,338,1,132,5,2,66,67,4,1039,1,2,1188,1,34,338,1,132,5,2,66,67,4,967,1,2,1190,1,40,306,1,126,
5,2,66,67,4,967,1,2,1192,1,9,306,1,126,5,2,66,67,3,1194,1,40,5,2,66,67,1021,2,48,49,4,809,1,40,811,1,43,1196,1,60,5,2,
66,67,4,1039,1,2,1198,1,34,338,1,132,5,2,66,67,3,1200,1,40,1202,1,43,5,2,66,67,3,585,1,39,112,1,100,5,2,66,67,3,995,1,
39,242,1,120,5,2,66,67,3,1204,1,9,296,1,85,5,2,66,67,3,809,1,9,1206,1,60,5,2,66,67,3,1208,1,9,73,1,78,5,2,66,67,3,947,
1,9,91,1,85,5,2,66,67,3,1210,1,39,121,1,101,5,2,66,67,3,247,1,9,44,1,85,5,2,66,67,3,1212,1,52,1214,1,64,5,2,66,67,3,
1216,1,9,89,1,78,5,2,66,67,3,585,1,39,118,1,100,5,2,66,67,2,61,1,10,5,2,66,67,2,1218,1,3,5,2,66,67,2,1220,1,10,5,2,66,
67,2,1222,1,0,5,2,66,67,2,1224,1,52,5,2,66,67,2,1226,1,10,5,2,66,67,2,1228,1,3,5,2,66,67,2,1230,1,3,5,2,66,67,2,1232,
1,64,5,2,66,67,2,1234,1,64,5,2,66,67,2,1236,1,3,5,2,66,67,2,1238,1,64,5,2,66,67,2,1240,1,64,5,2,66,67,2,1242,1,64,5,2,
66,67,2,77,1,10,5,2,66,67,2,1244,1,52,5,2,66,67,2,1246,1,10,5,2,66,67,2,69,1,10,5,2,66,67,2,1248,1,52,5,2,66,67,2,
1250,1,47,5,2,66,67,2,1252,1,64,5,2,66,67,
};

static const uint32_t ts_small_parse_table_map[] = {
0,106,212,318,424,530,636,739,841,943,1043,1143,1240,1315,1380,1443,1506,1574,1636,1698,1762,1824,1886,1948,2010,2074,
2136,2198,2260,2322,2384,2446,2491,2556,2621,2656,2717,2756,2817,2854,2889,2950,2987,3019,3051,3083,3143,3175,3207,
3239,3271,3303,3335,3367,3423,3455,3487,3519,3551,3609,3641,3673,3705,3761,3793,3853,3885,3917,3949,3981,4013,4045,
4077,4109,4141,4173,4205,4237,4269,4301,4333,4365,4397,4429,4461,4493,4525,4557,4589,4621,4653,4685,4745,4777,4809,
4844,4901,4936,4971,5006,5063,5098,5133,5188,5242,5296,5336,5390,5444,5498,5527,5556,5585,5614,5643,5672,5701,5730,
5759,5810,5839,5868,5897,5926,5955,5984,6013,6042,6093,6122,6151,6180,6209,6238,6267,6298,6329,6360,6391,6420,6451,
6480,6509,6540,6571,6602,6633,6662,6697,6726,6755,6784,6813,6861,6909,6957,7005,7053,7101,7149,7181,7213,7261,7309,
7357,7405,7453,7501,7549,7597,7645,7693,7741,7789,7837,7866,7895,7924,7953,7982,8011,8040,8069,8098,8127,8156,8185,
8214,8246,8276,8306,8338,8368,8400,8432,8464,8494,8523,8552,8591,8620,8649,8688,8723,8767,8811,8855,8899,8921,8943,
8977,9011,9051,9073,9100,9139,9165,9187,9225,9251,9277,9303,9327,9353,9379,9417,9443,9469,9493,9514,9535,9556,9591,
9612,9637,9658,9679,9700,9721,9742,9763,9784,9813,9834,9856,9878,9898,9917,9936,9955,9974,9993,10012,10031,10050,
10069,10088,10107,10126,10150,10174,10196,10218,10242,10266,10288,10312,10336,10358,10382,10404,10417,10430,10451,
10464,10483,10496,10517,10530,10543,10561,10579,10597,10615,10633,10651,10665,10685,10705,10721,10739,10757,10775,
10793,10811,10822,10837,10852,10869,10884,10899,10914,10929,10944,10955,10970,10985,11002,11017,11032,11047,11062,
11077,11092,11103,11118,11133,11148,11163,11178,11193,11208,11223,11238,11253,11268,11283,11298,11311,11322,11337,
11352,11367,11382,11396,11410,11424,11438,11452,11466,11480,11494,11508,11522,11534,11548,11562,11573,11584,11595,
11606,11617,11628,11639,11650,11661,11672,11683,11694,11702,11710,11718,11726,11734,11742,11750,11758,11766,11774,
11782,11790,11798,11806,11814,11822,11830,11838,11846,11854,
};

static const TSParseActionEntry ts_parse_actions[] = {
E(0,0),E(1,0),RECOVER(),E(1,0),SHIFT_EXTRA(),E(1,1),SHIFT_EXTRA(),E(1,1),R(72,0,0,0),E(1,0),S(166),E(1,0),S(227),
E(1,0),S(165),E(1,0),S(283),E(1,0),S(380),E(1,0),S(217),E(1,1),S(207),E(1,1),S(125),E(1,1),S(327),E(1,1),S(369),
E(1,1),S(373),E(1,1),S(26),E(1,1),S(19),E(1,1),S(30),E(1,1),S(29),E(1,1),S(28),E(1,1),S(303),E(1,1),S(328),E(1,1),
S(210),E(1,0),S(204),E(1,1),S(211),E(1,0),S(169),E(1,0),S(220),E(1,0),S(170),E(1,0),S(293),E(1,0),S(372),E(1,1),
S(330),E(1,0),S(222),E(1,1),S(209),E(1,0),S(14),E(1,1),S(51),E(1,1),S(92),E(1,1),S(75),E(1,1),S(315),E(1,1),S(82),
E(2,0),R(127,2,0,0),T(169),E(2,0),R(127,2,0,0),T(220),E(2,0),R(127,2,0,0),T(170),E(2,0),R(127,2,0,0),T(293),E(2,0),
R(127,2,0,0),T(372),E(1,1),R(127,2,0,0),E(2,0),R(127,2,0,0),T(222),E(2,1),R(127,2,0,0),T(207),E(2,1),R(127,2,0,0),
T(125),E(2,1),R(127,2,0,0),T(327),E(2,1),R(127,2,0,0),T(369),E(2,1),R(127,2,0,0),T(373),E(2,1),R(127,2,0,0),T(26),
E(2,1),R(127,2,0,0),T(19),E(2,1),R(127,2,0,0),T(30),E(2,1),R(127,2,0,0),T(29),E(2,1),R(127,2,0,0),T(28),E(2,1),
R(127,2,0,0),T(303),E(2,1),R(127,2,0,0),T(328),E(2,1),R(127,2,0,0),T(214),E(2,0),R(127,2,0,0),T(14),E(2,1),
R(127,2,0,0),T(211),E(1,1),R(122,2,0,0),E(2,0),R(122,2,0,0),T(166),E(2,0),R(122,2,0,0),T(227),E(2,0),R(122,2,0,0),
T(165),E(2,0),R(122,2,0,0),T(283),E(2,0),R(122,2,0,0),T(380),E(2,0),R(122,2,0,0),T(217),E(2,1),R(122,2,0,0),T(207),
E(2,1),R(122,2,0,0),T(125),E(2,1),R(122,2,0,0),T(327),E(2,1),R(122,2,0,0),T(369),E(2,1),R(122,2,0,0),T(373),E(2,1),
R(122,2,0,0),T(26),E(2,1),R(122,2,0,0),T(19),E(2,1),R(122,2,0,0),T(30),E(2,1),R(122,2,0,0),T(29),E(2,1),R(122,2,0,0),
T(28),E(2,1),R(122,2,0,0),T(303),E(2,1),R(122,2,0,0),T(328),E(2,1),R(122,2,0,0),T(210),E(2,0),R(122,2,0,0),T(204),
E(2,1),R(122,2,0,0),T(211),E(1,1),R(72,1,0,0),E(1,1),S(208),E(1,0),S(327),E(1,1),S(357),E(1,0),S(29),E(1,1),S(150),
E(1,1),S(196),E(1,1),S(174),E(1,1),S(322),E(1,1),S(323),E(1,0),S(161),E(1,0),S(162),E(1,0),S(175),E(1,0),S(33),E(1,0),
S(196),E(1,1),S(205),E(1,1),S(131),E(1,1),S(216),E(1,1),S(49),E(1,1),S(5),E(1,0),S(225),E(1,1),S(375),E(1,1),S(16),
E(1,0),S(379),E(1,1),S(318),E(1,1),S(319),E(1,1),S(175),E(1,0),S(107),E(1,1),S(206),E(1,1),S(148),E(1,1),S(111),
E(1,1),S(378),E(1,1),S(291),E(1,1),S(17),E(1,1),S(309),E(1,1),S(310),E(1,0),S(245),E(1,0),S(246),E(1,1),S(172),E(1,0),
S(243),E(1,0),S(291),E(1,1),S(284),E(1,0),S(284),E(1,1),S(154),E(1,1),S(81),E(1,1),R(104,3,0,14),E(1,1),S(164),E(1,0),
S(164),E(1,1),S(192),E(1,0),S(149),E(1,0),S(195),E(1,1),S(136),E(1,1),S(213),E(1,1),S(233),E(1,1),S(190),E(1,1),
S(146),E(1,1),S(144),E(1,1),S(145),E(1,1),S(219),E(1,1),S(193),E(1,1),S(147),E(1,1),S(139),E(1,1),S(138),E(1,1),
S(137),E(1,1),S(226),E(1,1),S(141),E(1,1),R(86,1,0,1),E(1,1),R(111,1,0,3),E(1,0),R(86,1,0,1),E(1,1),S(106),E(1,0),
R(111,1,0,3),E(1,1),S(201),E(1,1),S(48),E(1,1),S(199),E(1,1),R(114,3,0,0),E(1,0),R(114,3,0,0),E(1,1),S(120),E(1,1),
S(186),E(1,1),R(86,1,0,0),E(1,1),R(111,1,0,0),E(1,0),R(86,1,0,0),E(1,0),R(111,1,0,0),E(1,1),S(230),E(1,1),
R(134,2,0,0),E(1,0),R(134,2,0,0),E(2,1),R(134,2,0,0),T(40),E(1,1),R(114,2,0,0),E(1,0),R(114,2,0,0),E(1,1),S(256),
E(1,1),R(121,1,0,0),E(1,0),R(121,1,0,0),E(1,1),S(40),E(1,0),R(83,2,0,0),E(1,1),R(83,2,0,0),E(1,1),R(76,4,0,13),E(1,0),
R(76,4,0,13),E(1,1),R(78,2,0,0),E(1,0),R(78,2,0,0),E(1,1),S(13),E(1,1),S(122),E(1,1),R(103,4,0,14),E(1,0),
R(103,4,0,14),E(1,0),R(82,2,0,0),E(1,1),R(82,2,0,0),E(1,1),R(85,3,0,0),E(1,0),R(85,3,0,0),E(1,1),R(73,3,0,0),E(1,0),
R(73,3,0,0),E(1,1),R(82,4,0,0),E(1,0),R(82,4,0,0),E(1,1),R(74,3,0,0),E(1,0),R(74,3,0,0),E(1,1),R(125,2,0,0),E(2,1),
R(125,2,0,0),T(375),E(2,1),R(125,2,0,0),T(196),E(2,1),R(125,2,0,0),T(174),E(2,1),R(125,2,0,0),T(318),E(2,1),
R(125,2,0,0),T(319),E(2,0),R(125,2,0,0),T(161),E(2,0),R(125,2,0,0),T(162),E(2,1),R(125,2,0,0),T(175),E(2,0),
R(125,2,0,0),T(149),E(2,0),R(125,2,0,0),T(196),E(1,1),R(75,3,0,0),E(1,0),R(75,3,0,0),E(1,1),R(73,5,0,0),E(1,0),
R(73,5,0,0),E(1,1),R(78,3,0,0),E(1,0),R(78,3,0,0),E(1,1),R(103,5,0,14),E(1,0),R(103,5,0,14),E(2,1),R(129,2,0,0),
T(154),E(1,1),R(129,2,0,0),E(2,1),R(129,2,0,0),T(375),E(2,1),R(129,2,0,0),T(195),E(2,1),R(129,2,0,0),T(174),E(2,1),
R(129,2,0,0),T(318),E(2,1),R(129,2,0,0),T(319),E(2,0),R(129,2,0,0),T(161),E(2,0),R(129,2,0,0),T(162),E(2,1),
R(129,2,0,0),T(175),E(2,0),R(129,2,0,0),T(149),E(2,0),R(129,2,0,0),T(195),E(1,1),R(76,3,0,0),E(1,0),R(76,3,0,0),
E(1,0),R(81,3,0,0),E(1,1),R(81,3,0,0),E(1,1),R(85,4,0,0),E(1,0),R(85,4,0,0),E(1,1),R(133,2,0,0),E(1,1),R(103,6,0,14),
E(1,0),R(103,6,0,14),E(1,1),S(86),E(1,1),R(104,4,0,14),E(1,1),S(194),E(1,1),R(74,4,0,0),E(1,0),R(74,4,0,0),E(1,0),
R(77,3,0,8),E(1,1),R(77,3,0,8),E(1,0),R(80,3,0,0),E(1,1),R(80,3,0,0),E(1,0),R(85,2,0,0),E(1,1),R(85,2,0,0),E(1,0),
R(82,3,0,0),E(1,1),R(82,3,0,0),E(1,0),R(73,4,0,0),E(1,1),R(73,4,0,0),E(1,1),S(119),E(1,1),R(89,3,0,0),E(1,0),
R(89,3,0,0),E(1,1),S(11),E(1,1),S(59),E(1,1),S(198),E(1,1),R(89,2,0,0),E(1,0),R(89,2,0,0),E(1,1),R(89,3,0,10),E(1,0),
R(89,3,0,10),E(1,1),S(15),E(1,1),R(89,2,0,2),E(1,0),R(89,2,0,2),E(1,1),S(202),E(1,1),R(91,3,0,11),E(1,0),R(91,3,0,11),
E(1,1),S(12),E(1,1),R(91,2,0,5),E(1,0),R(91,2,0,5),E(1,1),R(128,2,0,0),E(1,1),S(249),E(1,1),S(183),E(1,1),
R(105,1,0,4),E(1,0),R(105,1,0,4),E(1,1),S(62),E(1,1),S(237),E(1,1),S(273),E(1,1),R(89,4,0,10),E(1,0),R(89,4,0,10),
E(1,1),R(89,4,0,0),E(1,0),R(89,4,0,0),E(1,1),R(91,4,0,11),E(1,0),R(91,4,0,11),E(1,1),R(93,4,0,15),E(1,0),R(93,4,0,15),
E(1,1),R(100,3,0,0),E(1,0),R(100,3,0,0),E(1,1),R(101,3,0,0),E(1,0),R(101,3,0,0),E(1,1),R(89,3,0,2),E(1,0),R(89,3,0,2),
E(1,1),R(99,3,0,0),E(1,0),R(99,3,0,0),E(1,1),R(90,2,0,0),E(1,0),R(90,2,0,0),E(1,1),R(102,3,0,0),E(1,0),R(102,3,0,0),
E(1,1),R(93,5,0,9),E(1,0),R(93,5,0,9),E(1,1),R(88,2,0,0),E(1,0),R(88,2,0,0),E(1,1),R(87,1,0,0),E(1,0),R(87,1,0,0),
E(1,1),R(92,2,0,6),E(1,0),R(92,2,0,6),E(1,1),R(100,4,0,0),E(1,0),R(100,4,0,0),E(1,1),R(99,4,0,0),E(1,0),R(99,4,0,0),
E(1,1),R(102,4,0,0),E(1,0),R(102,4,0,0),E(1,1),R(102,2,0,0),E(1,0),R(102,2,0,0),E(1,1),R(93,6,0,15),E(1,0),
R(93,6,0,15),E(1,1),R(101,5,0,0),E(1,0),R(101,5,0,0),E(1,1),R(93,3,0,9),E(1,0),R(93,3,0,9),E(1,1),R(94,2,0,0),E(1,1),
S(302),E(1,0),R(94,2,0,0),E(1,1),R(96,2,0,0),E(1,0),R(96,2,0,0),E(1,1),R(97,2,0,0),E(1,0),R(97,2,0,0),E(1,1),
R(98,2,0,0),E(1,0),R(98,2,0,0),E(1,1),R(95,3,0,0),E(1,0),R(95,3,0,0),E(1,1),R(88,3,0,0),E(1,0),R(88,3,0,0),E(1,1),
R(92,3,0,12),E(1,0),R(92,3,0,12),E(1,1),R(94,3,0,0),E(1,0),R(94,3,0,0),E(1,1),R(96,3,0,0),E(1,0),R(96,3,0,0),E(1,1),
R(97,3,0,0),E(1,0),R(97,3,0,0),E(1,1),R(98,3,0,0),E(1,0),R(98,3,0,0),E(1,1),R(100,2,0,0),E(1,0),R(100,2,0,0),E(1,1),
R(99,2,0,0),E(1,0),R(99,2,0,0),E(1,1),R(91,3,0,5),E(1,0),R(91,3,0,5),E(1,1),S(189),E(1,0),S(189),E(1,1),S(18),E(1,0),
S(18),E(1,1),S(282),E(1,1),S(171),E(1,0),S(235),E(1,0),S(282),E(1,1),S(294),E(1,0),S(294),E(1,1),S(364),E(1,1),S(232),
E(1,1),S(156),E(1,1),S(333),E(1,1),S(298),E(1,0),S(223),E(1,0),S(229),E(1,1),S(168),E(1,0),S(215),E(1,0),S(232),
E(1,1),S(254),E(1,0),S(254),E(1,1),S(35),E(1,0),S(35),E(1,1),R(115,1,0,0),E(1,0),R(115,1,0,0),E(1,0),S(179),E(1,1),
R(116,1,0,0),E(1,0),R(116,1,0,0),E(1,0),S(180),E(1,1),S(295),E(1,0),S(295),E(1,1),S(184),E(1,0),S(184),E(1,1),S(285),
E(1,0),S(285),E(1,1),S(203),E(1,0),S(203),E(1,1),S(276),E(1,0),S(276),E(1,1),S(267),E(1,0),S(267),E(1,1),S(200),
E(1,0),S(200),E(1,1),S(281),E(1,0),S(281),E(1,1),S(265),E(1,0),S(265),E(1,1),S(34),E(1,0),S(34),E(1,1),S(268),E(1,0),
S(268),E(1,1),R(112,3,0,0),E(1,0),R(112,3,0,0),E(1,1),R(113,2,0,0),E(1,0),R(113,2,0,0),E(1,1),R(115,2,0,0),E(1,0),
R(115,2,0,0),E(1,1),R(116,2,0,0),E(1,0),R(116,2,0,0),E(1,1),R(118,2,0,7),E(1,0),R(118,2,0,7),E(1,1),R(117,3,0,0),
E(1,0),R(117,3,0,0),E(1,1),R(120,2,0,0),E(1,0),R(120,2,0,0),E(1,1),R(119,3,0,0),E(1,0),R(119,3,0,0),E(1,1),
R(117,4,0,0),E(1,0),R(117,4,0,0),E(1,1),R(120,3,0,0),E(1,0),R(120,3,0,0),E(1,1),R(120,4,0,0),E(1,0),R(120,4,0,0),
E(1,0),R(129,2,0,0),E(1,1),S(163),E(1,1),S(115),E(1,1),S(157),E(1,1),S(134),E(1,1),S(88),E(1,1),R(104,5,0,14),E(1,1),
R(129,1,0,0),E(1,0),R(129,1,0,0),E(1,1),R(125,1,0,0),E(1,0),R(125,1,0,0),E(1,1),S(65),E(1,1),S(69),E(1,1),S(158),
E(1,1),S(224),E(1,0),S(158),E(1,0),S(277),E(1,1),S(52),E(1,1),S(50),E(1,1),S(4),E(1,1),S(368),E(1,1),S(371),E(1,1),
S(21),E(1,1),S(23),E(1,1),S(24),E(1,1),S(22),E(1,1),S(27),E(1,1),S(32),E(1,1),S(212),E(1,1),S(20),E(1,1),S(116),
E(1,1),R(84,1,0,0),E(1,0),S(155),E(1,0),S(160),E(1,0),S(359),E(1,0),S(100),E(1,0),S(355),E(1,1),S(43),E(1,0),S(43),
E(1,0),S(349),E(1,0),S(99),E(1,1),R(126,2,0,0),E(1,0),S(173),E(1,1),S(109),E(1,1),S(133),E(1,0),S(218),E(1,0),S(329),
E(1,1),S(279),E(1,0),S(241),E(1,1),S(105),E(1,1),S(129),E(1,1),S(247),E(1,1),S(258),E(1,1),S(350),E(1,1),S(221),
E(1,1),S(95),E(1,1),S(228),E(1,1),R(124,2,0,0),E(2,1),R(124,2,0,0),T(351),E(2,1),R(124,2,0,0),T(352),E(1,1),S(85),
E(1,1),S(351),E(1,1),S(352),E(1,1),S(76),E(1,1),S(167),E(1,1),S(159),E(1,1),S(252),E(1,0),S(159),E(1,1),S(80),E(1,1),
S(239),E(1,1),S(182),E(1,1),S(46),E(1,1),S(58),E(1,1),R(107,3,0,0),E(1,1),R(106,5,0,16),E(1,1),R(108,3,0,0),E(1,1),
R(132,2,0,0),E(1,1),R(110,4,0,0),E(1,1),R(109,2,0,0),E(1,1),S(71),E(1,1),S(244),E(1,1),S(260),E(1,1),S(251),E(1,1),
S(56),E(1,1),S(77),E(1,1),R(123,2,0,0),E(1,1),S(83),E(1,1),S(53),E(1,1),S(348),E(1,0),S(346),E(1,1),S(176),E(1,1),
S(94),E(1,1),S(270),E(1,1),S(123),E(1,1),S(132),E(1,1),R(79,2,0,0),E(1,1),S(231),E(1,0),S(236),E(1,0),S(326),E(2,1),
R(123,2,0,0),T(221),E(2,1),R(133,2,0,0),T(120),E(1,0),S(140),E(1,0),S(313),E(2,1),R(126,2,0,0),T(20),E(1,1),S(253),
E(1,0),S(250),E(1,0),S(311),E(1,0),S(334),E(1,0),S(255),E(1,0),S(331),E(1,0),S(135),E(1,0),S(234),E(1,0),S(332),
E(1,1),S(187),E(1,0),S(188),E(1,0),S(320),E(1,0),S(321),E(1,0),S(177),E(1,0),S(41),E(1,0),S(324),E(1,0),S(325),E(1,0),
S(36),E(1,0),S(316),E(1,0),R(130,2,0,0),E(2,0),R(130,2,0,0),T(331),E(1,0),R(131,2,0,0),E(2,0),R(131,2,0,0),T(332),
E(1,0),S(314),E(1,1),S(128),E(1,1),S(84),E(2,1),R(128,2,0,0),T(13),E(2,1),R(132,2,0,0),T(167),E(1,1),S(57),E(1,1),
S(130),E(1,1),S(185),E(1,1),S(240),E(1,1),S(127),E(1,1),R(84,2,0,0),E(1,1),S(272),E(1,0),S(247),E(1,1),S(248),E(1,1),
S(117),E(1,1),S(25),E(1,1),S(6),E(1,1),S(218),E(1,1),S(266),E(1,1),S(290),E(1,0),S(178),E(1,0),S(126),E(1,1),S(269),
E(1,1),S(72),E(1,1),S(87),E(1,1),ACCEPT_INPUT(),E(1,1),S(238),E(1,1),S(305),E(1,1),S(61),E(1,1),S(45),E(1,1),S(102),
E(1,1),S(103),E(1,1),S(79),E(1,1),S(143),E(1,1),S(353),E(1,1),S(126),E(1,1),S(178),E(1,1),S(63),E(1,1),S(257),E(1,1),
S(31),E(1,1),S(358),
};

enum ts_external_scanner_symbol_identifiers {
ts_external_token__descendant_operator = 0,
ts_external_token__pseudo_class_selector_colon = 1,
ts_external_token___error_recovery = 2,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
[ts_external_token__descendant_operator] = sym__descendant_operator,
[ts_external_token__pseudo_class_selector_colon] = sym__pseudo_class_selector_colon,
[ts_external_token___error_recovery] = sym___error_recovery,
};

static const bool ts_external_scanner_states[4][EXTERNAL_TOKEN_COUNT] = {
[1]={true,true,true},{[1]=true},{true,true},
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_css_external_scanner_create(void);
void tree_sitter_css_external_scanner_destroy(void *);
bool tree_sitter_css_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_css_external_scanner_serialize(void *, char *);
void tree_sitter_css_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_css(void) {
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
tree_sitter_css_external_scanner_create,
tree_sitter_css_external_scanner_destroy,
tree_sitter_css_external_scanner_scan,
tree_sitter_css_external_scanner_serialize,
tree_sitter_css_external_scanner_deserialize,
},
.primary_state_ids = ts_primary_state_ids,
};
return &language;
}
#ifdef __cplusplus
}
#endif
