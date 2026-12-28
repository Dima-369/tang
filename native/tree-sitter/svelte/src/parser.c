#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define E(n, r) {.entry = {.count = n, .reusable = r}}
#define S SHIFT
#define T SHIFT_REPEAT
#define R REDUCE
#define STATE_COUNT 345
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 118
#define ALIAS_COUNT 0
#define TOKEN_COUNT 52
#define EXTERNAL_TOKEN_COUNT 16
#define FIELD_COUNT 4
#define MAX_ALIAS_SEQUENCE_LENGTH 7
#define PRODUCTION_ID_COUNT 8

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
anon_sym_DQUOTE = 13,
sym_text = 14,
aux_sym__single_quoted_attribute_value_token1 = 15,
aux_sym__double_quoted_attribute_value_token1 = 16,
anon_sym_POUND = 17,
anon_sym_if = 18,
anon_sym_LBRACE = 19,
anon_sym_RBRACE = 20,
anon_sym_COLON = 21,
anon_sym_elseif = 22,
anon_sym_else = 23,
anon_sym_SLASH = 24,
anon_sym_each = 25,
anon_sym_as = 26,
anon_sym_await = 27,
anon_sym_then = 28,
anon_sym_catch = 29,
anon_sym_key = 30,
anon_sym_snippet = 31,
aux_sym_snippet_start_token1 = 32,
anon_sym_LPAREN = 33,
anon_sym_RPAREN = 34,
aux_sym__tag_value_token1 = 35,
anon_sym_AT = 36,
anon_sym_html = 37,
anon_sym_const = 38,
anon_sym_debug = 39,
anon_sym_render = 40,
sym__start_tag_name = 41,
sym__script_start_tag_name = 42,
sym__style_start_tag_name = 43,
sym__end_tag_name = 44,
sym_erroneous_end_tag_name = 45,
sym__implicit_end_tag = 46,
sym_raw_text = 47,
sym_comment = 48,
sym_svelte_raw_text = 49,
sym_svelte_raw_text_each = 50,
sym_svelte_raw_text_snippet_arguments = 51,
sym_document = 52,
sym_doctype = 53,
sym__node = 54,
sym_element = 55,
sym_script_element = 56,
sym_style_element = 57,
sym_start_tag = 58,
sym_script_start_tag = 59,
sym_style_start_tag = 60,
sym_self_closing_tag = 61,
sym_end_tag = 62,
sym_erroneous_end_tag = 63,
sym_attribute = 64,
sym_quoted_attribute_value = 65,
aux_sym__single_quoted_attribute_value = 66,
aux_sym__double_quoted_attribute_value = 67,
sym_if_statement = 68,
sym__if_start_tag = 69,
sym_if_start = 70,
sym__else_if_tag = 71,
sym_else_if_start = 72,
sym_else_if_block = 73,
sym__else_tag = 74,
sym_else_start = 75,
sym_else_block = 76,
sym__if_end_tag = 77,
sym_if_end = 78,
sym_each_statement = 79,
sym__each_start_tag = 80,
sym_each_start = 81,
sym__each_end_tag = 82,
sym_each_end = 83,
sym_await_statement = 84,
sym__await_start_tag = 85,
sym_await_start = 86,
sym__then_tag = 87,
sym_then_start = 88,
sym_then_block = 89,
sym__catch_tag = 90,
sym_catch_start = 91,
sym_catch_block = 92,
sym__await_end_tag = 93,
sym_await_end = 94,
sym_key_statement = 95,
sym__key_start_tag = 96,
sym_key_start = 97,
sym__key_end_tag = 98,
sym_key_end = 99,
sym_snippet_statement = 100,
sym__snippet_start_tag = 101,
sym_snippet_start = 102,
sym__snippet_end_tag = 103,
sym_snippet_end = 104,
sym_expression = 105,
sym__tag_value = 106,
sym__html_tag = 107,
sym_html_tag = 108,
sym__const_tag = 109,
sym_const_tag = 110,
sym__debug_tag = 111,
sym_debug_tag = 112,
sym__render_tag = 113,
sym_render_tag = 114,
aux_sym_document_repeat1 = 115,
aux_sym_start_tag_repeat1 = 116,
aux_sym_if_statement_repeat1 = 117,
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
[anon_sym_DQUOTE] = "\"",
[sym_text] = "text",
[aux_sym__single_quoted_attribute_value_token1] = "_single_quoted_attribute_value_token1",
[aux_sym__double_quoted_attribute_value_token1] = "_double_quoted_attribute_value_token1",
[anon_sym_POUND] = "#",
[anon_sym_if] = "if",
[anon_sym_LBRACE] = "{",
[anon_sym_RBRACE] = "}",
[anon_sym_COLON] = ":",
[anon_sym_elseif] = "else if",
[anon_sym_else] = "else",
[anon_sym_SLASH] = "/",
[anon_sym_each] = "each",
[anon_sym_as] = "as",
[anon_sym_await] = "await",
[anon_sym_then] = "then",
[anon_sym_catch] = "catch",
[anon_sym_key] = "key",
[anon_sym_snippet] = "snippet",
[aux_sym_snippet_start_token1] = "snippet_name",
[anon_sym_LPAREN] = "(",
[anon_sym_RPAREN] = ")",
[aux_sym__tag_value_token1] = "_tag_value_token1",
[anon_sym_AT] = "@",
[anon_sym_html] = "html",
[anon_sym_const] = "const",
[anon_sym_debug] = "debug",
[anon_sym_render] = "render",
[sym__start_tag_name] = "tag_name",
[sym__script_start_tag_name] = "tag_name",
[sym__style_start_tag_name] = "tag_name",
[sym__end_tag_name] = "tag_name",
[sym_erroneous_end_tag_name] = "erroneous_end_tag_name",
[sym__implicit_end_tag] = "_implicit_end_tag",
[sym_raw_text] = "raw_text",
[sym_comment] = "comment",
[sym_svelte_raw_text] = "svelte_raw_text",
[sym_svelte_raw_text_each] = "svelte_raw_text",
[sym_svelte_raw_text_snippet_arguments] = "svelte_raw_text",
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
[aux_sym__single_quoted_attribute_value] = "_single_quoted_attribute_value",
[aux_sym__double_quoted_attribute_value] = "_double_quoted_attribute_value",
[sym_if_statement] = "if_statement",
[sym__if_start_tag] = "block_start_tag",
[sym_if_start] = "if_start",
[sym__else_if_tag] = "block_tag",
[sym_else_if_start] = "else_if_start",
[sym_else_if_block] = "else_if_block",
[sym__else_tag] = "block_tag",
[sym_else_start] = "else_start",
[sym_else_block] = "else_block",
[sym__if_end_tag] = "block_end_tag",
[sym_if_end] = "if_end",
[sym_each_statement] = "each_statement",
[sym__each_start_tag] = "block_start_tag",
[sym_each_start] = "each_start",
[sym__each_end_tag] = "block_end_tag",
[sym_each_end] = "each_end",
[sym_await_statement] = "await_statement",
[sym__await_start_tag] = "block_start_tag",
[sym_await_start] = "await_start",
[sym__then_tag] = "block_tag",
[sym_then_start] = "then_start",
[sym_then_block] = "then_block",
[sym__catch_tag] = "block_tag",
[sym_catch_start] = "catch_start",
[sym_catch_block] = "catch_block",
[sym__await_end_tag] = "block_end_tag",
[sym_await_end] = "await_end",
[sym_key_statement] = "key_statement",
[sym__key_start_tag] = "block_start_tag",
[sym_key_start] = "key_start",
[sym__key_end_tag] = "block_end_tag",
[sym_key_end] = "key_end",
[sym_snippet_statement] = "snippet_statement",
[sym__snippet_start_tag] = "block_start_tag",
[sym_snippet_start] = "snippet_start",
[sym__snippet_end_tag] = "block_end_tag",
[sym_snippet_end] = "snippet_end",
[sym_expression] = "expression",
[sym__tag_value] = "_tag_value",
[sym__html_tag] = "expression_tag",
[sym_html_tag] = "html_tag",
[sym__const_tag] = "expression_tag",
[sym_const_tag] = "const_tag",
[sym__debug_tag] = "expression_tag",
[sym_debug_tag] = "debug_tag",
[sym__render_tag] = "expression_tag",
[sym_render_tag] = "render_tag",
[aux_sym_document_repeat1] = "document_repeat1",
[aux_sym_start_tag_repeat1] = "start_tag_repeat1",
[aux_sym_if_statement_repeat1] = "if_statement_repeat1",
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
[anon_sym_DQUOTE] = anon_sym_DQUOTE,
[sym_text] = sym_text,
[aux_sym__single_quoted_attribute_value_token1] = aux_sym__single_quoted_attribute_value_token1,
[aux_sym__double_quoted_attribute_value_token1] = aux_sym__double_quoted_attribute_value_token1,
[anon_sym_POUND] = anon_sym_POUND,
[anon_sym_if] = anon_sym_if,
[anon_sym_LBRACE] = anon_sym_LBRACE,
[anon_sym_RBRACE] = anon_sym_RBRACE,
[anon_sym_COLON] = anon_sym_COLON,
[anon_sym_elseif] = anon_sym_elseif,
[anon_sym_else] = anon_sym_else,
[anon_sym_SLASH] = anon_sym_SLASH,
[anon_sym_each] = anon_sym_each,
[anon_sym_as] = anon_sym_as,
[anon_sym_await] = anon_sym_await,
[anon_sym_then] = anon_sym_then,
[anon_sym_catch] = anon_sym_catch,
[anon_sym_key] = anon_sym_key,
[anon_sym_snippet] = anon_sym_snippet,
[aux_sym_snippet_start_token1] = aux_sym_snippet_start_token1,
[anon_sym_LPAREN] = anon_sym_LPAREN,
[anon_sym_RPAREN] = anon_sym_RPAREN,
[aux_sym__tag_value_token1] = aux_sym__tag_value_token1,
[anon_sym_AT] = anon_sym_AT,
[anon_sym_html] = anon_sym_html,
[anon_sym_const] = anon_sym_const,
[anon_sym_debug] = anon_sym_debug,
[anon_sym_render] = anon_sym_render,
[sym__start_tag_name] = sym__start_tag_name,
[sym__script_start_tag_name] = sym__start_tag_name,
[sym__style_start_tag_name] = sym__start_tag_name,
[sym__end_tag_name] = sym__start_tag_name,
[sym_erroneous_end_tag_name] = sym_erroneous_end_tag_name,
[sym__implicit_end_tag] = sym__implicit_end_tag,
[sym_raw_text] = sym_raw_text,
[sym_comment] = sym_comment,
[sym_svelte_raw_text] = sym_svelte_raw_text,
[sym_svelte_raw_text_each] = sym_svelte_raw_text,
[sym_svelte_raw_text_snippet_arguments] = sym_svelte_raw_text,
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
[aux_sym__single_quoted_attribute_value] = aux_sym__single_quoted_attribute_value,
[aux_sym__double_quoted_attribute_value] = aux_sym__double_quoted_attribute_value,
[sym_if_statement] = sym_if_statement,
[sym__if_start_tag] = sym__if_start_tag,
[sym_if_start] = sym_if_start,
[sym__else_if_tag] = sym__else_if_tag,
[sym_else_if_start] = sym_else_if_start,
[sym_else_if_block] = sym_else_if_block,
[sym__else_tag] = sym__else_if_tag,
[sym_else_start] = sym_else_start,
[sym_else_block] = sym_else_block,
[sym__if_end_tag] = sym__if_end_tag,
[sym_if_end] = sym_if_end,
[sym_each_statement] = sym_each_statement,
[sym__each_start_tag] = sym__if_start_tag,
[sym_each_start] = sym_each_start,
[sym__each_end_tag] = sym__if_end_tag,
[sym_each_end] = sym_each_end,
[sym_await_statement] = sym_await_statement,
[sym__await_start_tag] = sym__if_start_tag,
[sym_await_start] = sym_await_start,
[sym__then_tag] = sym__else_if_tag,
[sym_then_start] = sym_then_start,
[sym_then_block] = sym_then_block,
[sym__catch_tag] = sym__else_if_tag,
[sym_catch_start] = sym_catch_start,
[sym_catch_block] = sym_catch_block,
[sym__await_end_tag] = sym__if_end_tag,
[sym_await_end] = sym_await_end,
[sym_key_statement] = sym_key_statement,
[sym__key_start_tag] = sym__if_start_tag,
[sym_key_start] = sym_key_start,
[sym__key_end_tag] = sym__if_end_tag,
[sym_key_end] = sym_key_end,
[sym_snippet_statement] = sym_snippet_statement,
[sym__snippet_start_tag] = sym__if_start_tag,
[sym_snippet_start] = sym_snippet_start,
[sym__snippet_end_tag] = sym__if_end_tag,
[sym_snippet_end] = sym_snippet_end,
[sym_expression] = sym_expression,
[sym__tag_value] = sym__tag_value,
[sym__html_tag] = sym__html_tag,
[sym_html_tag] = sym_html_tag,
[sym__const_tag] = sym__html_tag,
[sym_const_tag] = sym_const_tag,
[sym__debug_tag] = sym__html_tag,
[sym_debug_tag] = sym_debug_tag,
[sym__render_tag] = sym__html_tag,
[sym_render_tag] = sym_render_tag,
[aux_sym_document_repeat1] = aux_sym_document_repeat1,
[aux_sym_start_tag_repeat1] = aux_sym_start_tag_repeat1,
[aux_sym_if_statement_repeat1] = aux_sym_if_statement_repeat1,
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
[anon_sym_DQUOTE] = {
.visible = true,
.named = false,
},
[sym_text] = {
.visible = true,
.named = true,
},
[aux_sym__single_quoted_attribute_value_token1] = {
.visible = false,
.named = false,
},
[aux_sym__double_quoted_attribute_value_token1] = {
.visible = false,
.named = false,
},
[anon_sym_POUND] = {
.visible = true,
.named = false,
},
[anon_sym_if] = {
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
[anon_sym_COLON] = {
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
[anon_sym_SLASH] = {
.visible = true,
.named = false,
},
[anon_sym_each] = {
.visible = true,
.named = false,
},
[anon_sym_as] = {
.visible = true,
.named = false,
},
[anon_sym_await] = {
.visible = true,
.named = false,
},
[anon_sym_then] = {
.visible = true,
.named = false,
},
[anon_sym_catch] = {
.visible = true,
.named = false,
},
[anon_sym_key] = {
.visible = true,
.named = false,
},
[anon_sym_snippet] = {
.visible = true,
.named = false,
},
[aux_sym_snippet_start_token1] = {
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
[aux_sym__tag_value_token1] = {
.visible = false,
.named = false,
},
[anon_sym_AT] = {
.visible = true,
.named = false,
},
[anon_sym_html] = {
.visible = true,
.named = false,
},
[anon_sym_const] = {
.visible = true,
.named = false,
},
[anon_sym_debug] = {
.visible = true,
.named = false,
},
[anon_sym_render] = {
.visible = true,
.named = false,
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
[sym_svelte_raw_text] = {
.visible = true,
.named = true,
},
[sym_svelte_raw_text_each] = {
.visible = true,
.named = true,
},
[sym_svelte_raw_text_snippet_arguments] = {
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
.supertype = true,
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
[aux_sym__single_quoted_attribute_value] = {
.visible = false,
.named = false,
},
[aux_sym__double_quoted_attribute_value] = {
.visible = false,
.named = false,
},
[sym_if_statement] = {
.visible = true,
.named = true,
},
[sym__if_start_tag] = {
.visible = true,
.named = true,
},
[sym_if_start] = {
.visible = true,
.named = true,
},
[sym__else_if_tag] = {
.visible = true,
.named = true,
},
[sym_else_if_start] = {
.visible = true,
.named = true,
},
[sym_else_if_block] = {
.visible = true,
.named = true,
},
[sym__else_tag] = {
.visible = true,
.named = true,
},
[sym_else_start] = {
.visible = true,
.named = true,
},
[sym_else_block] = {
.visible = true,
.named = true,
},
[sym__if_end_tag] = {
.visible = true,
.named = true,
},
[sym_if_end] = {
.visible = true,
.named = true,
},
[sym_each_statement] = {
.visible = true,
.named = true,
},
[sym__each_start_tag] = {
.visible = true,
.named = true,
},
[sym_each_start] = {
.visible = true,
.named = true,
},
[sym__each_end_tag] = {
.visible = true,
.named = true,
},
[sym_each_end] = {
.visible = true,
.named = true,
},
[sym_await_statement] = {
.visible = true,
.named = true,
},
[sym__await_start_tag] = {
.visible = true,
.named = true,
},
[sym_await_start] = {
.visible = true,
.named = true,
},
[sym__then_tag] = {
.visible = true,
.named = true,
},
[sym_then_start] = {
.visible = true,
.named = true,
},
[sym_then_block] = {
.visible = true,
.named = true,
},
[sym__catch_tag] = {
.visible = true,
.named = true,
},
[sym_catch_start] = {
.visible = true,
.named = true,
},
[sym_catch_block] = {
.visible = true,
.named = true,
},
[sym__await_end_tag] = {
.visible = true,
.named = true,
},
[sym_await_end] = {
.visible = true,
.named = true,
},
[sym_key_statement] = {
.visible = true,
.named = true,
},
[sym__key_start_tag] = {
.visible = true,
.named = true,
},
[sym_key_start] = {
.visible = true,
.named = true,
},
[sym__key_end_tag] = {
.visible = true,
.named = true,
},
[sym_key_end] = {
.visible = true,
.named = true,
},
[sym_snippet_statement] = {
.visible = true,
.named = true,
},
[sym__snippet_start_tag] = {
.visible = true,
.named = true,
},
[sym_snippet_start] = {
.visible = true,
.named = true,
},
[sym__snippet_end_tag] = {
.visible = true,
.named = true,
},
[sym_snippet_end] = {
.visible = true,
.named = true,
},
[sym_expression] = {
.visible = true,
.named = true,
},
[sym__tag_value] = {
.visible = false,
.named = true,
},
[sym__html_tag] = {
.visible = true,
.named = true,
},
[sym_html_tag] = {
.visible = true,
.named = true,
},
[sym__const_tag] = {
.visible = true,
.named = true,
},
[sym_const_tag] = {
.visible = true,
.named = true,
},
[sym__debug_tag] = {
.visible = true,
.named = true,
},
[sym_debug_tag] = {
.visible = true,
.named = true,
},
[sym__render_tag] = {
.visible = true,
.named = true,
},
[sym_render_tag] = {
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
[aux_sym_if_statement_repeat1] = {
.visible = false,
.named = false,
},
};

enum ts_field_identifiers {
field_condition = 1,
field_identifier = 2,
field_parameter = 3,
field_tag = 4,
};

static const char * const ts_field_names[] = {
[0] = NULL,
[field_condition] = "condition",
[field_identifier] = "identifier",
[field_parameter] = "parameter",
[field_tag] = "tag",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
[2] = {.index = 0, .length = 1},
[3] = {.index = 1, .length = 2},
[4] = {.index = 3, .length = 2},
[5] = {.index = 5, .length = 1},
[6] = {.index = 6, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
[0] =
{field_tag, 1},
[1] =
{field_condition, 2},
{field_tag, 1, .inherited = true},
[3] =
{field_identifier, 2},
{field_tag, 1, .inherited = true},
[5] =
{field_tag, 1, .inherited = true},
[6] =
{field_identifier, 2},
{field_parameter, 4},
{field_tag, 1, .inherited = true},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
[0] = {0},
[1] = {
[0] = sym_attribute_name,
},
[7] = {
[1] = sym_attribute_value,
},
};

static const uint16_t ts_non_terminal_alias_map[] = {
aux_sym__single_quoted_attribute_value, 2,
aux_sym__single_quoted_attribute_value,
sym_attribute_value,
aux_sym__double_quoted_attribute_value, 2,
aux_sym__double_quoted_attribute_value,
sym_attribute_value,
sym_expression, 2,
sym_expression,
sym_attribute_name,
0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
0,1,2,3,3,2,6,7,6,7,10,11,11,10,14,15,14,15,18,19,20,18,22,23,24,25,19,23,28,29,20,31,31,29,22,24,25,37,38,39,40,41,
42,43,40,45,45,47,48,48,47,51,51,53,54,55,53,55,54,59,59,61,62,63,64,65,66,67,68,69,70,71,72,73,74,75,76,77,78,79,80,
81,82,83,84,85,86,87,88,89,90,91,92,93,94,95,96,97,98,99,61,101,102,103,104,105,66,62,99,105,67,68,69,70,71,72,74,75,
76,77,78,80,82,83,84,85,86,87,88,89,90,91,92,93,94,95,96,97,101,102,98,141,142,103,142,65,73,104,141,64,150,151,152,
153,154,155,156,157,158,159,160,161,162,81,164,165,164,167,168,169,170,171,172,173,174,175,176,177,176,179,177,179,
171,172,68,185,186,187,188,189,190,191,190,189,175,185,196,197,196,188,197,186,202,68,68,68,206,207,208,209,206,207,
209,213,214,215,216,216,218,219,214,221,222,223,219,225,226,227,228,229,225,231,218,233,234,235,236,223,238,239,240,
241,242,231,240,245,213,215,235,249,250,251,252,253,254,255,256,257,258,259,260,261,262,263,264,265,266,267,268,269,
270,271,272,249,274,275,276,277,278,279,280,281,282,283,284,285,286,259,288,289,290,252,270,275,294,295,296,297,298,
299,300,301,302,303,304,305,306,258,268,309,310,311,299,313,314,315,316,249,249,249,249,321,269,289,301,315,321,327,
253,329,263,331,290,303,272,327,277,277,277,274,286,341,342,343,344,
};

static TSCharacterRange sym_attribute_name_character_set_1[] = {
{0, 0x08}, {0x0e, 0x1f}, {'!', '!'}, {'#', '&'}, {'(', '.'}, {'0', ';'}, {'?', 'z'}, {'|', '|'},
{'~', 0x10ffff},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
START_LEXER();
eof = lexer->eof(lexer);
switch (state) {
case 0:
if (eof) ADVANCE(65);
ADVANCE_MAP(
'"', 118,
'#', 124,
'&', 4,
'\'', 117,
'(', 142,
')', 143,
'/', 133,
':', 128,
'<', 71,
'=', 74,
'>', 69,
'@', 145,
'D', 56,
'a', 43,
'c', 9,
'd', 15,
'e', 8,
'h', 47,
'i', 24,
'k', 16,
'r', 21,
's', 36,
't', 29,
'{', 126,
'}', 127,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(144);
END_STATE();
case 1:
if (lookahead == '"') ADVANCE(118);
if (lookahead == '\'') ADVANCE(117);
if (lookahead == '{') ADVANCE(126);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(144);
if (lookahead != 0 &&
(lookahead < '<' || '>' < lookahead) &&
lookahead != '}') ADVANCE(76);
END_STATE();
case 2:
if (lookahead == '"') ADVANCE(118);
if (lookahead == '{') ADVANCE(126);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(122);
if (lookahead != 0) ADVANCE(123);
END_STATE();
case 3:
if (lookahead == '#') ADVANCE(124);
if (lookahead == '/') ADVANCE(132);
if (lookahead == ':') ADVANCE(128);
if (lookahead == '@') ADVANCE(145);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(144);
if (lookahead == '$' ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(141);
END_STATE();
case 4:
if (lookahead == '#') ADVANCE(59);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(116);
END_STATE();
case 5:
if (lookahead == '\'') ADVANCE(117);
if (lookahead == '{') ADVANCE(126);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(120);
if (lookahead != 0) ADVANCE(121);
END_STATE();
case 6:
if (lookahead == '/') ADVANCE(7);
if (lookahead == '=') ADVANCE(74);
if (lookahead == '>') ADVANCE(69);
if (lookahead == '{') ADVANCE(126);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(144);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '\'' &&
(lookahead < '<' || '>' < lookahead) &&
lookahead != '}') ADVANCE(75);
END_STATE();
case 7:
if (lookahead == '>') ADVANCE(72);
END_STATE();
case 8:
if (lookahead == 'a') ADVANCE(12);
if (lookahead == 'l') ADVANCE(44);
END_STATE();
case 9:
if (lookahead == 'a') ADVANCE(51);
if (lookahead == 'o') ADVANCE(39);
END_STATE();
case 10:
if (lookahead == 'a') ADVANCE(32);
END_STATE();
case 11:
if (lookahead == 'b') ADVANCE(52);
END_STATE();
case 12:
if (lookahead == 'c') ADVANCE(27);
END_STATE();
case 13:
if (lookahead == 'c') ADVANCE(28);
END_STATE();
case 14:
if (lookahead == 'd') ADVANCE(18);
END_STATE();
case 15:
if (lookahead == 'e') ADVANCE(11);
if (lookahead == 'O' ||
lookahead == 'o') ADVANCE(54);
END_STATE();
case 16:
if (lookahead == 'e') ADVANCE(53);
END_STATE();
case 17:
if (lookahead == 'e') ADVANCE(131);
END_STATE();
case 18:
if (lookahead == 'e') ADVANCE(42);
END_STATE();
case 19:
if (lookahead == 'e') ADVANCE(130);
END_STATE();
case 20:
if (lookahead == 'e') ADVANCE(34);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(144);
END_STATE();
case 21:
if (lookahead == 'e') ADVANCE(37);
END_STATE();
case 22:
if (lookahead == 'e') ADVANCE(38);
END_STATE();
case 23:
if (lookahead == 'e') ADVANCE(50);
END_STATE();
case 24:
if (lookahead == 'f') ADVANCE(125);
END_STATE();
case 25:
if (lookahead == 'f') ADVANCE(129);
END_STATE();
case 26:
if (lookahead == 'g') ADVANCE(148);
END_STATE();
case 27:
if (lookahead == 'h') ADVANCE(134);
END_STATE();
case 28:
if (lookahead == 'h') ADVANCE(138);
END_STATE();
case 29:
if (lookahead == 'h') ADVANCE(22);
END_STATE();
case 30:
if (lookahead == 'i') ADVANCE(40);
END_STATE();
case 31:
if (lookahead == 'i') ADVANCE(25);
END_STATE();
case 32:
if (lookahead == 'i') ADVANCE(48);
END_STATE();
case 33:
if (lookahead == 'l') ADVANCE(146);
END_STATE();
case 34:
if (lookahead == 'l') ADVANCE(46);
END_STATE();
case 35:
if (lookahead == 'm') ADVANCE(33);
END_STATE();
case 36:
if (lookahead == 'n') ADVANCE(30);
END_STATE();
case 37:
if (lookahead == 'n') ADVANCE(14);
END_STATE();
case 38:
if (lookahead == 'n') ADVANCE(137);
END_STATE();
case 39:
if (lookahead == 'n') ADVANCE(45);
END_STATE();
case 40:
if (lookahead == 'p') ADVANCE(41);
END_STATE();
case 41:
if (lookahead == 'p') ADVANCE(23);
END_STATE();
case 42:
if (lookahead == 'r') ADVANCE(149);
END_STATE();
case 43:
if (lookahead == 's') ADVANCE(135);
if (lookahead == 'w') ADVANCE(10);
END_STATE();
case 44:
if (lookahead == 's') ADVANCE(17);
END_STATE();
case 45:
if (lookahead == 's') ADVANCE(49);
END_STATE();
case 46:
if (lookahead == 's') ADVANCE(19);
END_STATE();
case 47:
if (lookahead == 't') ADVANCE(35);
END_STATE();
case 48:
if (lookahead == 't') ADVANCE(136);
END_STATE();
case 49:
if (lookahead == 't') ADVANCE(147);
END_STATE();
case 50:
if (lookahead == 't') ADVANCE(140);
END_STATE();
case 51:
if (lookahead == 't') ADVANCE(13);
END_STATE();
case 52:
if (lookahead == 'u') ADVANCE(26);
END_STATE();
case 53:
if (lookahead == 'y') ADVANCE(139);
END_STATE();
case 54:
if (lookahead == 'C' ||
lookahead == 'c') ADVANCE(58);
END_STATE();
case 55:
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(70);
END_STATE();
case 56:
if (lookahead == 'O' ||
lookahead == 'o') ADVANCE(54);
END_STATE();
case 57:
if (lookahead == 'P' ||
lookahead == 'p') ADVANCE(55);
END_STATE();
case 58:
if (lookahead == 'T' ||
lookahead == 't') ADVANCE(60);
END_STATE();
case 59:
if (lookahead == 'X' ||
lookahead == 'x') ADVANCE(63);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(82);
END_STATE();
case 60:
if (lookahead == 'Y' ||
lookahead == 'y') ADVANCE(57);
END_STATE();
case 61:
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(61);
if (lookahead != 0 &&
lookahead != '&' &&
lookahead != '<' &&
lookahead != '>' &&
lookahead != '{' &&
lookahead != '}') ADVANCE(119);
END_STATE();
case 62:
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(67);
if (lookahead != 0 &&
lookahead != '>') ADVANCE(68);
END_STATE();
case 63:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(87);
END_STATE();
case 64:
if (eof) ADVANCE(65);
if (lookahead == '&') ADVANCE(4);
if (lookahead == '<') ADVANCE(71);
if (lookahead == '{') ADVANCE(126);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(144);
if (lookahead != 0 &&
lookahead != '>' &&
lookahead != '}') ADVANCE(119);
END_STATE();
case 65:
ACCEPT_TOKEN(ts_builtin_sym_end);
END_STATE();
case 66:
ACCEPT_TOKEN(anon_sym_LT_BANG);
END_STATE();
case 67:
ACCEPT_TOKEN(aux_sym_doctype_token1);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(67);
if (lookahead != 0 &&
lookahead != '>') ADVANCE(68);
END_STATE();
case 68:
ACCEPT_TOKEN(aux_sym_doctype_token1);
if (lookahead != 0 &&
lookahead != '>') ADVANCE(68);
END_STATE();
case 69:
ACCEPT_TOKEN(anon_sym_GT);
END_STATE();
case 70:
ACCEPT_TOKEN(sym__doctype);
END_STATE();
case 71:
ACCEPT_TOKEN(anon_sym_LT);
if (lookahead == '!') ADVANCE(66);
if (lookahead == '/') ADVANCE(73);
END_STATE();
case 72:
ACCEPT_TOKEN(anon_sym_SLASH_GT);
END_STATE();
case 73:
ACCEPT_TOKEN(anon_sym_LT_SLASH);
END_STATE();
case 74:
ACCEPT_TOKEN(anon_sym_EQ);
END_STATE();
case 75:
ACCEPT_TOKEN(sym_attribute_name);
if ((!eof && set_contains(sym_attribute_name_character_set_1, 9, lookahead))) ADVANCE(75);
END_STATE();
case 76:
ACCEPT_TOKEN(sym_attribute_value);
if ((!eof && set_contains(sym_attribute_name_character_set_1, 9, lookahead)) ||
lookahead == '/') ADVANCE(76);
END_STATE();
case 77:
ACCEPT_TOKEN(sym_entity);
END_STATE();
case 78:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
END_STATE();
case 79:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(78);
END_STATE();
case 80:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(79);
END_STATE();
case 81:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(80);
END_STATE();
case 82:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(81);
END_STATE();
case 83:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(78);
END_STATE();
case 84:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(83);
END_STATE();
case 85:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(84);
END_STATE();
case 86:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(85);
END_STATE();
case 87:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(86);
END_STATE();
case 88:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(78);
END_STATE();
case 89:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(88);
END_STATE();
case 90:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
END_STATE();
case 91:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(90);
END_STATE();
case 92:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(91);
END_STATE();
case 93:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(92);
END_STATE();
case 94:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(93);
END_STATE();
case 95:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
END_STATE();
case 96:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(95);
END_STATE();
case 97:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(96);
END_STATE();
case 98:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(97);
END_STATE();
case 99:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(98);
END_STATE();
case 100:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(99);
END_STATE();
case 101:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(100);
END_STATE();
case 102:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(101);
END_STATE();
case 103:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(102);
END_STATE();
case 104:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(103);
END_STATE();
case 105:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(104);
END_STATE();
case 106:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(105);
END_STATE();
case 107:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(106);
END_STATE();
case 108:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(107);
END_STATE();
case 109:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(108);
END_STATE();
case 110:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(109);
END_STATE();
case 111:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(110);
END_STATE();
case 112:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(111);
END_STATE();
case 113:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(112);
END_STATE();
case 114:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(113);
END_STATE();
case 115:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(114);
END_STATE();
case 116:
ACCEPT_TOKEN(sym_entity);
if (lookahead == ';') ADVANCE(77);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(115);
END_STATE();
case 117:
ACCEPT_TOKEN(anon_sym_SQUOTE);
END_STATE();
case 118:
ACCEPT_TOKEN(anon_sym_DQUOTE);
END_STATE();
case 119:
ACCEPT_TOKEN(sym_text);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(61);
if (lookahead != 0 &&
lookahead != '&' &&
lookahead != '<' &&
lookahead != '>' &&
lookahead != '{' &&
lookahead != '}') ADVANCE(119);
END_STATE();
case 120:
ACCEPT_TOKEN(aux_sym__single_quoted_attribute_value_token1);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(120);
if (lookahead != 0 &&
lookahead != '\'' &&
lookahead != '{') ADVANCE(121);
END_STATE();
case 121:
ACCEPT_TOKEN(aux_sym__single_quoted_attribute_value_token1);
if (lookahead != 0 &&
lookahead != '\'' &&
lookahead != '{') ADVANCE(121);
END_STATE();
case 122:
ACCEPT_TOKEN(aux_sym__double_quoted_attribute_value_token1);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(122);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '{') ADVANCE(123);
END_STATE();
case 123:
ACCEPT_TOKEN(aux_sym__double_quoted_attribute_value_token1);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '{') ADVANCE(123);
END_STATE();
case 124:
ACCEPT_TOKEN(anon_sym_POUND);
END_STATE();
case 125:
ACCEPT_TOKEN(anon_sym_if);
END_STATE();
case 126:
ACCEPT_TOKEN(anon_sym_LBRACE);
END_STATE();
case 127:
ACCEPT_TOKEN(anon_sym_RBRACE);
END_STATE();
case 128:
ACCEPT_TOKEN(anon_sym_COLON);
END_STATE();
case 129:
ACCEPT_TOKEN(anon_sym_elseif);
END_STATE();
case 130:
ACCEPT_TOKEN(anon_sym_else);
END_STATE();
case 131:
ACCEPT_TOKEN(anon_sym_else);
if (lookahead == ' ') ADVANCE(31);
END_STATE();
case 132:
ACCEPT_TOKEN(anon_sym_SLASH);
END_STATE();
case 133:
ACCEPT_TOKEN(anon_sym_SLASH);
if (lookahead == '>') ADVANCE(72);
END_STATE();
case 134:
ACCEPT_TOKEN(anon_sym_each);
END_STATE();
case 135:
ACCEPT_TOKEN(anon_sym_as);
END_STATE();
case 136:
ACCEPT_TOKEN(anon_sym_await);
END_STATE();
case 137:
ACCEPT_TOKEN(anon_sym_then);
END_STATE();
case 138:
ACCEPT_TOKEN(anon_sym_catch);
END_STATE();
case 139:
ACCEPT_TOKEN(anon_sym_key);
END_STATE();
case 140:
ACCEPT_TOKEN(anon_sym_snippet);
END_STATE();
case 141:
ACCEPT_TOKEN(aux_sym_snippet_start_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(141);
END_STATE();
case 142:
ACCEPT_TOKEN(anon_sym_LPAREN);
END_STATE();
case 143:
ACCEPT_TOKEN(anon_sym_RPAREN);
END_STATE();
case 144:
ACCEPT_TOKEN(aux_sym__tag_value_token1);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(144);
END_STATE();
case 145:
ACCEPT_TOKEN(anon_sym_AT);
END_STATE();
case 146:
ACCEPT_TOKEN(anon_sym_html);
END_STATE();
case 147:
ACCEPT_TOKEN(anon_sym_const);
END_STATE();
case 148:
ACCEPT_TOKEN(anon_sym_debug);
END_STATE();
case 149:
ACCEPT_TOKEN(anon_sym_render);
END_STATE();
default:
return false;
}
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
{0,1},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,3},{64,3},{64,3},
{64,3},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,3},{64,2},{64,2},{64,2},{64,2},{64,2},
{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{3,4},{3,4},{3,4},
{3,4},{3,4},{3,4},{3,5},{3,5},{3,5},{3,5},{3,5},{3,5},{0,6},{0,6},{64,2},{64,2},{64,3},{64,2},{6,7},{64,2},{64,2},
{64,2},{64,2},{64,2},{64,2},{64,2},{0,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,3},{64,2},{6,7},{64,2},{64,2},{64,2},
{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,3},{64,3},{64,3},
{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,2},{64,2},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},
{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},{64,3},
{64,3},{64,3},{64,3},{64,3},{64,3},{64,2},{64,2},{64,2},{6,7},{0,2},{64,2},{0,2},{6,7},{0,2},{64,2},{6,7},{64,3},
{6,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{64,2},{6,2},{6,2},{1,2},{64,2},{1,2},
{6,2},{6,2},{64,2},{0,2},{5,2},{2,2},{5,2},{2,2},{6,7},{3,8},{5,2},{3,8},{2,2},{5,2},{2,2},{5,2},{2,2},{6,7},{3,8},
{6,7},{0,2},{6,7},{0,2},{0,2},{0,2},{0,2},{0,2},{6,2},{3,8},{6,7},{6,7},{6,2},{6,2},{6,2},{6,2},{5,2},{6,2},{5,2},
{2,2},{0,9},{0,10},{2,2},{0,9},{0,9},{0,10},{0,9},{0,2},{0,2},{0,2},{0,2},{0,2},{3,11},{3,11},{0,2},{0,12},{0,12},
{0,2},{3,11},{0,2},{0,9},{0,13},{0,9},{0,9},{0,2},{0,2},{3,11},{0,2},{0,14},{0,2},{0,13},{0,2},{0,15},{0,13},{0,16},
{0,2},{0,9},{0,2},{0,16},{0,13},{0,2},{0,2},{0,2},{0,2},{0,13},{3,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},
{0,2},{0,2},{0,2},{0,17},{0,13},{0,2},{0,2},{0,2},{0,2},{0,18},{0,2},{0,13},{0,2},{0,2},{0,2},{0,2},{0,2},{0,13},
{0,2},{0,2},{0,13},{0,2},{0,2},{0,2},{0,13},{0,2},{0,2},{0,2},{0,13},{0,2},{0,2},{0,2},{0,2},{0,2},{0,13},{0,13},
{0,13},{0,2},{0,2},{0,2},{0,2},{62,2},{0,13},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{20,2},{0,2},{0,2},{3,2},{0,2},
{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,18},{0,2},{62,2},{0,2},{0,2},{0,2},{0,2},{0,2},{0,17},{0,2},{0,2},{0,2},
{0,2},{0,2},{0,13},{0,13},{0,13},{0,2},{0,2},{0,2},{0,2},{0,2},{0,2},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
{1,1,[3]=1,1,1,1,1,1,[11]=1,1,1,[17]=1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,[33]=1,1,3,1,1,1,1,1,1,1,1,1,1,1,1,3,1,1,1},
{
[52]=281,140,28,140,140,140,15,210,209,108,[63]=140,[68]=140,[70]=3,[79]=140,[81]=10,[84]=140,[86]=6,[95]=140,[97]=33,
[100]=140,[102]=20,[105]=140,[108]=140,[110]=140,[112]=140,[114]=140,28,[0]=5,7,[5]=9,[7]=11,[11]=13,[14]=13,[19]=15,
[35]=3,[48]=3,
},
};

static const uint16_t ts_small_parse_table[] = {
22,7,1,1,9,1,5,11,1,7,17,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,37,1,72,40,1,75,72,1,78,108,1,61,209,1,
60,210,1,59,230,1,76,3,2,48,35,13,2,11,14,23,2,54,115,73,2,73,117,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,
112,114,22,7,1,1,9,1,5,11,1,7,17,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,37,1,72,40,1,75,108,1,61,143,1,
78,209,1,60,210,1,59,217,1,76,3,2,48,35,13,2,11,14,2,2,54,115,144,2,73,117,140,15,53,55,56,57,63,68,79,84,95,100,105,
108,110,112,114,22,7,1,1,9,1,5,11,1,7,19,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,37,1,72,40,1,75,103,1,78,
108,1,61,209,1,60,210,1,59,216,1,76,3,2,48,35,13,2,11,14,5,2,54,115,142,2,73,117,140,15,53,55,56,57,63,68,79,84,95,
100,105,108,110,112,114,22,7,1,1,9,1,5,11,1,7,19,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,37,1,72,40,1,75,
108,1,61,115,1,78,209,1,60,210,1,59,225,1,76,3,2,48,35,13,2,11,14,23,2,54,115,146,2,73,117,140,15,53,55,56,57,63,68,
79,84,95,100,105,108,110,112,114,22,7,1,1,9,1,5,11,1,7,21,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,38,1,91,
43,1,88,108,1,61,109,1,94,190,1,89,209,1,60,210,1,59,246,1,92,3,2,48,35,13,2,11,14,7,2,54,115,140,15,53,55,56,57,63,
68,79,84,95,100,105,108,110,112,114,22,7,1,1,9,1,5,11,1,7,21,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,38,1,
91,43,1,88,75,1,94,108,1,61,189,1,89,209,1,60,210,1,59,243,1,92,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,
63,68,79,84,95,100,105,108,110,112,114,22,7,1,1,9,1,5,11,1,7,23,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,
38,1,91,43,1,88,105,1,94,108,1,61,192,1,89,209,1,60,210,1,59,213,1,92,3,2,48,35,13,2,11,14,9,2,54,115,140,15,53,55,56,
57,63,68,79,84,95,100,105,108,110,112,114,22,7,1,1,9,1,5,11,1,7,23,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,
97,38,1,91,43,1,88,108,1,61,117,1,94,193,1,89,209,1,60,210,1,59,231,1,92,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,
55,56,57,63,68,79,84,95,100,105,108,110,112,114,20,7,1,1,9,1,5,11,1,7,25,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,
31,1,76,33,1,97,44,1,75,108,1,61,147,1,83,209,1,60,210,1,59,3,2,48,35,13,2,11,14,11,2,54,115,140,15,53,55,56,57,63,68,
79,84,95,100,105,108,110,112,114,20,7,1,1,9,1,5,11,1,7,25,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,25,1,76,33,1,97,
44,1,75,74,1,83,108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,
108,110,112,114,20,7,1,1,9,1,5,11,1,7,27,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,36,1,76,44,1,75,108,1,61,
116,1,83,209,1,60,210,1,59,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,
20,7,1,1,9,1,5,11,1,7,27,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,32,1,76,33,1,97,44,1,75,104,1,83,108,1,61,209,1,
60,210,1,59,3,2,48,35,13,2,11,14,12,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,19,29,1,1,31,1,
5,33,1,7,37,1,19,39,1,46,4,1,70,8,1,86,13,1,81,17,1,58,29,1,97,30,1,102,69,1,62,99,1,61,206,1,59,212,1,60,3,2,48,35,
35,2,11,14,27,2,54,115,98,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,19,29,1,1,31,1,5,33,1,7,37,1,19,41,1,
46,4,1,70,8,1,86,13,1,81,17,1,58,29,1,97,30,1,102,61,1,62,99,1,61,206,1,59,212,1,60,3,2,48,35,35,2,11,14,14,2,54,115,
98,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,19,29,1,1,31,1,5,37,1,19,43,1,7,45,1,46,4,1,70,8,1,86,13,1,
81,17,1,58,29,1,97,30,1,102,99,1,61,112,1,62,206,1,59,212,1,60,3,2,48,35,35,2,11,14,27,2,54,115,98,15,53,55,56,57,63,
68,79,84,95,100,105,108,110,112,114,19,29,1,1,31,1,5,37,1,19,43,1,7,47,1,46,4,1,70,8,1,86,13,1,81,17,1,58,29,1,97,30,
1,102,99,1,61,100,1,62,206,1,59,212,1,60,3,2,48,35,35,2,11,14,16,2,54,115,98,15,53,55,56,57,63,68,79,84,95,100,105,
108,110,112,114,18,7,1,1,9,1,5,11,1,7,49,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,118,1,99,209,1,
60,210,1,59,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,18,7,1,1,9,1,5,
11,1,7,51,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,136,1,83,209,1,60,210,1,59,3,2,48,35,13,2,11,
14,23,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,18,7,1,1,9,1,5,11,1,7,53,1,19,3,1,70,6,1,86,
10,1,81,15,1,58,20,1,102,33,1,97,62,1,104,108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,22,2,54,115,140,15,53,55,56,
57,63,68,79,84,95,100,105,108,110,112,114,18,7,1,1,9,1,5,11,1,7,55,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,
97,76,1,99,108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,
110,112,114,18,7,1,1,9,1,5,11,1,7,53,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,77,1,104,108,1,61,209,1,60,
210,1,59,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,18,57,1,0,59,1,1,
62,1,5,65,1,7,71,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,209,1,60,210,1,59,3,2,48,35,68,2,11,14,
23,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,18,7,1,1,9,1,5,11,1,7,74,1,19,3,1,70,6,1,86,10,
1,81,15,1,58,20,1,102,33,1,97,90,1,83,108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,
63,68,79,84,95,100,105,108,110,112,114,18,7,1,1,9,1,5,11,1,7,74,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,
90,1,83,108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,26,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,
112,114,18,7,1,1,9,1,5,11,1,7,74,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,96,1,83,108,1,61,209,1,60,210,1,
59,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,18,57,1,46,76,1,1,79,1,
5,82,1,7,88,1,19,4,1,70,8,1,86,13,1,81,17,1,58,29,1,97,30,1,102,99,1,61,206,1,59,212,1,60,3,2,48,35,85,2,11,14,27,2,
54,115,98,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,18,7,1,1,9,1,5,11,1,7,15,1,19,91,1,0,3,1,70,6,1,86,10,
1,81,15,1,58,20,1,102,33,1,97,108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,63,68,79,
84,95,100,105,108,110,112,114,18,7,1,1,9,1,5,11,1,7,49,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,106,1,99,
108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,18,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,
18,7,1,1,9,1,5,11,1,7,93,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,107,1,104,108,1,61,209,1,60,210,1,59,3,2,
48,35,13,2,11,14,34,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,18,7,1,1,9,1,5,11,1,7,74,1,19,
3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,74,1,83,108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,24,2,54,115,
140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,18,7,1,1,9,1,5,11,1,7,51,1,19,3,1,70,6,1,86,10,1,81,15,1,58,
20,1,102,33,1,97,108,1,61,116,1,83,209,1,60,210,1,59,3,2,48,35,13,2,11,14,35,2,54,115,140,15,53,55,56,57,63,68,79,84,
95,100,105,108,110,112,114,18,7,1,1,9,1,5,11,1,7,55,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,66,1,99,108,1,
61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,21,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,18,7,
1,1,9,1,5,11,1,7,93,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,119,1,104,209,1,60,210,1,59,3,2,48,
35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,18,7,1,1,9,1,5,11,1,7,51,1,19,3,1,
70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,130,1,83,209,1,60,210,1,59,3,2,48,35,13,2,11,14,23,2,54,115,140,
15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,18,7,1,1,9,1,5,11,1,7,51,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,
1,102,33,1,97,108,1,61,130,1,83,209,1,60,210,1,59,3,2,48,35,13,2,11,14,19,2,54,115,140,15,53,55,56,57,63,68,79,84,95,
100,105,108,110,112,114,17,7,1,1,9,1,5,11,1,7,95,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,209,1,
60,210,1,59,3,2,48,35,13,2,11,14,42,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,17,7,1,1,9,1,5,
11,1,7,98,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,41,2,54,
115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,17,7,1,1,9,1,5,11,1,7,101,1,19,3,1,70,6,1,86,10,1,81,15,
1,58,20,1,102,33,1,97,108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,63,68,79,84,95,
100,105,108,110,112,114,17,7,1,1,9,1,5,11,1,7,104,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,209,1,
60,210,1,59,3,2,48,35,13,2,11,14,46,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,17,7,1,1,9,1,5,
11,1,7,107,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,23,2,
54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,17,7,1,1,9,1,5,11,1,7,110,1,19,3,1,70,6,1,86,10,1,81,
15,1,58,20,1,102,33,1,97,108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,63,68,79,84,
95,100,105,108,110,112,114,17,7,1,1,9,1,5,11,1,7,113,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,209,
1,60,210,1,59,3,2,48,35,13,2,11,14,39,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,17,104,1,19,
116,1,1,119,1,5,122,1,7,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,209,1,60,210,1,59,3,2,48,35,125,2,11,
14,45,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,17,128,1,1,131,1,5,134,1,7,140,1,19,3,1,70,6,
1,86,10,1,81,15,1,58,20,1,102,33,1,97,108,1,61,209,1,60,210,1,59,3,2,48,35,137,2,11,14,23,2,54,115,140,15,53,55,56,57,
63,68,79,84,95,100,105,108,110,112,114,17,7,1,1,9,1,5,11,1,7,140,1,19,3,1,70,6,1,86,10,1,81,15,1,58,20,1,102,33,1,97,
108,1,61,209,1,60,210,1,59,3,2,48,35,13,2,11,14,23,2,54,115,140,15,53,55,56,57,63,68,79,84,95,100,105,108,110,112,114,
18,143,1,17,145,1,21,147,1,24,149,1,36,151,1,49,222,1,80,236,1,87,239,1,90,253,1,113,271,1,69,295,1,85,296,1,96,313,1,
101,315,1,107,321,1,109,333,1,93,335,1,111,3,2,48,35,18,143,1,17,149,1,36,151,1,49,153,1,21,155,1,24,222,1,80,253,1,
113,271,1,69,284,1,71,285,1,74,286,1,77,295,1,85,296,1,96,313,1,101,315,1,107,321,1,109,335,1,111,3,2,48,35,18,143,1,
17,149,1,36,151,1,49,153,1,21,155,1,24,222,1,80,253,1,113,271,1,69,284,1,71,285,1,74,295,1,85,296,1,96,313,1,101,315,
1,107,321,1,109,335,1,111,340,1,77,3,2,48,35,18,143,1,17,145,1,21,147,1,24,149,1,36,151,1,49,222,1,80,236,1,87,239,1,
90,253,1,113,271,1,69,295,1,85,296,1,96,303,1,93,313,1,101,315,1,107,321,1,109,335,1,111,3,2,48,35,17,143,1,17,149,1,
36,151,1,49,157,1,21,159,1,24,222,1,80,253,1,113,271,1,69,285,1,74,295,1,85,296,1,96,312,1,82,313,1,101,315,1,107,321,
1,109,335,1,111,3,2,48,35,17,143,1,17,149,1,36,151,1,49,157,1,21,159,1,24,222,1,80,253,1,113,271,1,69,285,1,74,295,1,
85,296,1,96,299,1,82,313,1,101,315,1,107,321,1,109,335,1,111,3,2,48,35,15,143,1,17,149,1,36,151,1,49,159,1,24,222,1,
80,253,1,113,271,1,69,295,1,85,296,1,96,312,1,82,313,1,101,315,1,107,321,1,109,335,1,111,3,2,48,35,15,143,1,17,149,1,
36,151,1,49,161,1,24,222,1,80,253,1,113,268,1,103,271,1,69,295,1,85,296,1,96,313,1,101,315,1,107,321,1,109,335,1,111,
3,2,48,35,15,143,1,17,149,1,36,151,1,49,163,1,24,222,1,80,253,1,113,258,1,98,271,1,69,295,1,85,296,1,96,313,1,101,315,
1,107,321,1,109,335,1,111,3,2,48,35,15,143,1,17,149,1,36,151,1,49,159,1,24,222,1,80,253,1,113,271,1,69,295,1,85,296,1,
96,299,1,82,313,1,101,315,1,107,321,1,109,335,1,111,3,2,48,35,15,143,1,17,149,1,36,151,1,49,163,1,24,222,1,80,253,1,
113,271,1,69,295,1,85,296,1,96,307,1,98,313,1,101,315,1,107,321,1,109,335,1,111,3,2,48,35,15,143,1,17,149,1,36,151,1,
49,161,1,24,222,1,80,253,1,113,271,1,69,295,1,85,296,1,96,308,1,103,313,1,101,315,1,107,321,1,109,335,1,111,3,2,48,35,
13,143,1,17,149,1,36,151,1,49,222,1,80,253,1,113,271,1,69,295,1,85,296,1,96,313,1,101,315,1,107,321,1,109,335,1,111,3,
2,48,35,13,143,1,17,149,1,36,165,1,49,222,1,80,271,1,69,295,1,85,296,1,96,313,1,101,325,1,107,326,1,109,327,1,111,328,
1,113,3,2,48,35,3,169,1,5,3,2,48,35,167,6,0,1,7,11,14,19,3,173,1,5,3,2,48,35,171,6,0,1,7,11,14,19,3,177,1,5,3,2,48,35,
175,6,46,1,7,11,14,19,3,181,1,5,3,2,48,35,179,6,0,1,7,11,14,19,7,183,1,3,185,1,6,187,1,9,189,1,19,196,1,105,3,2,48,35,
81,2,64,116,3,193,1,5,3,2,48,35,191,6,0,1,7,11,14,19,3,197,1,5,3,2,48,35,195,6,0,1,7,11,14,19,3,201,1,5,3,2,48,35,199,
6,0,1,7,11,14,19,3,205,1,5,3,2,48,35,203,6,0,1,7,11,14,19,3,209,1,5,3,2,48,35,207,6,0,1,7,11,14,19,3,213,1,5,3,2,48,
35,211,6,0,1,7,11,14,19,3,217,1,5,3,2,48,35,215,6,0,1,7,11,14,19,7,219,1,19,37,1,72,40,1,75,88,1,78,248,1,76,3,2,48,
35,187,2,73,117,3,223,1,5,3,2,48,35,221,6,0,1,7,11,14,19,3,227,1,5,3,2,48,35,225,6,0,1,7,11,14,19,3,231,1,5,3,2,48,35,
229,6,0,1,7,11,14,19,3,235,1,5,3,2,48,35,233,6,0,1,7,11,14,19,3,239,1,5,3,2,48,35,237,6,0,1,7,11,14,19,3,243,1,5,3,2,
48,35,241,6,46,1,7,11,14,19,3,247,1,5,3,2,48,35,245,6,0,1,7,11,14,19,6,251,1,9,254,1,19,196,1,105,3,2,48,35,249,2,3,6,
81,2,64,116,3,259,1,5,3,2,48,35,257,6,0,1,7,11,14,19,3,263,1,5,3,2,48,35,261,6,0,1,7,11,14,19,3,267,1,5,3,2,48,35,265,
6,0,1,7,11,14,19,3,271,1,5,3,2,48,35,269,6,0,1,7,11,14,19,3,275,1,5,3,2,48,35,273,6,0,1,7,11,14,19,3,279,1,5,3,2,48,
35,277,6,0,1,7,11,14,19,3,283,1,5,3,2,48,35,281,6,0,1,7,11,14,19,3,287,1,5,3,2,48,35,285,6,0,1,7,11,14,19,3,291,1,5,3,
2,48,35,289,6,0,1,7,11,14,19,3,295,1,5,3,2,48,35,293,6,0,1,7,11,14,19,3,299,1,5,3,2,48,35,297,6,0,1,7,11,14,19,3,303,
1,5,3,2,48,35,301,6,0,1,7,11,14,19,3,307,1,5,3,2,48,35,305,6,0,1,7,11,14,19,3,311,1,5,3,2,48,35,309,6,0,1,7,11,14,19,
3,315,1,5,3,2,48,35,313,6,0,1,7,11,14,19,3,319,1,5,3,2,48,35,317,6,0,1,7,11,14,19,3,323,1,5,3,2,48,35,321,6,46,1,7,11,
14,19,3,327,1,5,3,2,48,35,325,6,46,1,7,11,14,19,3,169,1,5,3,2,48,35,167,6,46,1,7,11,14,19,3,331,1,5,3,2,48,35,329,6,
46,1,7,11,14,19,3,335,1,5,3,2,48,35,333,6,46,1,7,11,14,19,3,339,1,5,3,2,48,35,337,6,46,1,7,11,14,19,3,343,1,5,3,2,48,
35,341,6,46,1,7,11,14,19,3,347,1,5,3,2,48,35,345,6,46,1,7,11,14,19,3,193,1,5,3,2,48,35,191,6,46,1,7,11,14,19,3,173,1,
5,3,2,48,35,171,6,46,1,7,11,14,19,3,327,1,5,3,2,48,35,325,6,0,1,7,11,14,19,3,347,1,5,3,2,48,35,345,6,0,1,7,11,14,19,3,
197,1,5,3,2,48,35,195,6,46,1,7,11,14,19,3,201,1,5,3,2,48,35,199,6,46,1,7,11,14,19,3,205,1,5,3,2,48,35,203,6,46,1,7,11,
14,19,3,209,1,5,3,2,48,35,207,6,46,1,7,11,14,19,3,213,1,5,3,2,48,35,211,6,46,1,7,11,14,19,3,217,1,5,3,2,48,35,215,6,
46,1,7,11,14,19,3,223,1,5,3,2,48,35,221,6,46,1,7,11,14,19,3,227,1,5,3,2,48,35,225,6,46,1,7,11,14,19,3,231,1,5,3,2,48,
35,229,6,46,1,7,11,14,19,3,235,1,5,3,2,48,35,233,6,46,1,7,11,14,19,3,239,1,5,3,2,48,35,237,6,46,1,7,11,14,19,3,247,1,
5,3,2,48,35,245,6,46,1,7,11,14,19,3,259,1,5,3,2,48,35,257,6,46,1,7,11,14,19,3,263,1,5,3,2,48,35,261,6,46,1,7,11,14,19,
3,267,1,5,3,2,48,35,265,6,46,1,7,11,14,19,3,271,1,5,3,2,48,35,269,6,46,1,7,11,14,19,3,275,1,5,3,2,48,35,273,6,46,1,7,
11,14,19,3,279,1,5,3,2,48,35,277,6,46,1,7,11,14,19,3,283,1,5,3,2,48,35,281,6,46,1,7,11,14,19,3,287,1,5,3,2,48,35,285,
6,46,1,7,11,14,19,3,291,1,5,3,2,48,35,289,6,46,1,7,11,14,19,3,295,1,5,3,2,48,35,293,6,46,1,7,11,14,19,3,299,1,5,3,2,
48,35,297,6,46,1,7,11,14,19,3,303,1,5,3,2,48,35,301,6,46,1,7,11,14,19,3,307,1,5,3,2,48,35,305,6,46,1,7,11,14,19,3,311,
1,5,3,2,48,35,309,6,46,1,7,11,14,19,3,315,1,5,3,2,48,35,313,6,46,1,7,11,14,19,3,319,1,5,3,2,48,35,317,6,46,1,7,11,14,
19,3,331,1,5,3,2,48,35,329,6,0,1,7,11,14,19,3,335,1,5,3,2,48,35,333,6,0,1,7,11,14,19,3,323,1,5,3,2,48,35,321,6,0,1,7,
11,14,19,7,187,1,9,189,1,19,349,1,3,351,1,6,196,1,105,3,2,48,35,145,2,64,116,7,353,1,19,37,1,72,40,1,75,115,1,78,225,
1,76,3,2,48,35,187,2,73,117,3,339,1,5,3,2,48,35,337,6,0,1,7,11,14,19,7,219,1,19,37,1,72,40,1,75,72,1,78,230,1,76,3,2,
48,35,187,2,73,117,7,183,1,3,187,1,9,189,1,19,355,1,6,196,1,105,3,2,48,35,81,2,64,116,7,353,1,19,37,1,72,40,1,75,128,
1,78,235,1,76,3,2,48,35,187,2,73,117,3,343,1,5,3,2,48,35,341,6,0,1,7,11,14,19,7,187,1,9,189,1,19,349,1,3,357,1,6,196,
1,105,3,2,48,35,65,2,64,116,3,181,1,5,3,2,48,35,179,6,46,1,7,11,14,19,6,359,1,3,361,1,9,363,1,19,198,1,105,3,2,48,35,
163,2,64,116,3,367,1,5,3,2,48,35,365,5,1,7,11,14,19,3,371,1,5,3,2,48,35,369,5,1,7,11,14,19,3,375,1,5,3,2,48,35,373,5,
1,7,11,14,19,3,379,1,5,3,2,48,35,377,5,1,7,11,14,19,3,383,1,5,3,2,48,35,381,5,1,7,11,14,19,3,387,1,5,3,2,48,35,385,5,
1,7,11,14,19,3,391,1,5,3,2,48,35,389,5,1,7,11,14,19,3,395,1,5,3,2,48,35,393,5,1,7,11,14,19,3,399,1,5,3,2,48,35,397,5,
1,7,11,14,19,3,403,1,5,3,2,48,35,401,5,1,7,11,14,19,3,407,1,5,3,2,48,35,405,5,1,7,11,14,19,6,361,1,9,363,1,19,409,1,3,
198,1,105,3,2,48,35,163,2,64,116,6,249,1,3,411,1,9,414,1,19,198,1,105,3,2,48,35,163,2,64,116,6,189,1,19,417,1,10,419,
1,12,421,1,13,3,2,48,35,188,2,65,105,3,425,1,5,3,2,48,35,423,5,1,7,11,14,19,6,363,1,19,427,1,10,429,1,12,431,1,13,3,2,
48,35,199,2,65,105,6,361,1,9,363,1,19,433,1,3,198,1,105,3,2,48,35,162,2,64,116,6,361,1,9,363,1,19,435,1,3,198,1,105,3,
2,48,35,150,2,64,116,3,439,1,5,3,2,48,35,437,5,1,7,11,14,19,6,441,1,18,443,1,25,445,1,27,447,1,30,449,1,31,3,2,48,35,
7,3,1,48,451,1,12,453,1,15,455,1,19,457,1,35,173,1,66,202,1,105,7,3,1,48,451,1,13,457,1,35,459,1,16,461,1,19,174,1,67,
208,1,105,7,3,1,48,457,1,35,463,1,12,465,1,15,468,1,19,173,1,66,202,1,105,7,3,1,48,457,1,35,471,1,13,473,1,16,476,1,
19,174,1,67,208,1,105,3,481,1,8,3,2,48,35,479,4,3,6,9,19,6,153,1,21,155,1,24,284,1,71,285,1,74,286,1,77,3,2,48,35,7,3,
1,48,453,1,15,455,1,19,457,1,35,483,1,12,171,1,66,202,1,105,6,153,1,21,155,1,24,284,1,71,285,1,74,340,1,77,3,2,48,35,
7,3,1,48,457,1,35,459,1,16,461,1,19,483,1,13,172,1,67,208,1,105,7,3,1,48,453,1,15,455,1,19,457,1,35,485,1,12,182,1,66,
202,1,105,7,3,1,48,457,1,35,459,1,16,461,1,19,485,1,13,183,1,67,208,1,105,7,3,1,48,453,1,15,455,1,19,457,1,35,487,1,
12,173,1,66,202,1,105,7,3,1,48,457,1,35,459,1,16,461,1,19,487,1,13,174,1,67,208,1,105,2,3,2,48,35,199,4,3,6,9,19,5,
147,1,24,489,1,21,239,1,90,333,1,93,3,2,48,35,2,3,2,48,35,491,4,3,6,9,19,4,493,1,19,37,1,72,3,2,48,35,187,2,73,117,2,
3,2,48,35,496,4,3,6,9,19,5,498,1,19,38,1,91,92,1,94,223,1,92,3,2,48,35,5,498,1,19,38,1,91,75,1,94,243,1,92,3,2,48,35,
5,500,1,37,502,1,38,504,1,39,506,1,40,3,2,48,35,5,508,1,19,38,1,91,117,1,94,231,1,92,3,2,48,35,5,508,1,19,38,1,91,132,
1,94,237,1,92,3,2,48,35,3,510,1,8,3,2,48,35,479,3,3,9,19,5,147,1,24,489,1,21,239,1,90,303,1,93,3,2,48,35,2,3,2,48,35,
512,4,3,6,9,19,2,3,2,48,35,514,4,3,6,9,19,2,3,2,48,35,512,3,3,9,19,2,3,2,48,35,496,3,3,9,19,2,3,2,48,35,514,3,3,9,19,
2,3,2,48,35,491,3,3,9,19,3,3,1,48,457,1,35,516,3,12,15,19,2,3,2,48,35,199,3,3,9,19,3,3,1,48,457,1,35,199,3,12,15,19,3,
3,1,48,457,1,35,199,3,13,16,19,4,518,1,7,520,1,47,101,1,62,3,2,48,35,4,522,1,41,524,1,42,526,1,43,3,2,48,35,3,3,1,48,
457,1,35,528,3,13,16,19,4,530,1,7,532,1,47,139,1,62,3,2,48,35,4,530,1,7,534,1,47,138,1,62,3,2,48,35,4,524,1,42,526,1,
43,536,1,41,3,2,48,35,4,518,1,7,538,1,47,102,1,62,3,2,48,35,3,540,1,19,117,1,94,3,2,48,35,3,518,1,7,113,1,62,3,2,48,
35,3,518,1,7,114,1,62,3,2,48,35,3,542,1,19,115,1,78,3,2,48,35,3,544,1,19,72,1,78,3,2,48,35,3,147,1,24,333,1,93,3,2,48,
35,3,155,1,24,286,1,77,3,2,48,35,3,530,1,7,70,1,62,3,2,48,35,2,3,2,48,35,546,2,49,50,3,548,1,49,550,1,50,3,2,48,35,3,
552,1,19,97,1,94,3,2,48,35,3,155,1,24,340,1,77,3,2,48,35,3,542,1,19,128,1,78,3,2,48,35,2,3,2,48,35,554,2,47,7,2,3,2,
48,35,556,2,49,20,2,3,2,48,35,558,2,47,7,2,3,2,48,35,560,2,47,7,3,544,1,19,88,1,78,3,2,48,35,3,540,1,19,132,1,94,3,2,
48,35,3,147,1,24,303,1,93,3,2,48,35,3,562,1,28,564,1,29,3,2,48,35,3,566,1,21,284,1,71,3,2,48,35,3,542,1,19,135,1,78,3,
2,48,35,3,568,1,20,570,1,49,3,2,48,35,3,540,1,19,137,1,94,3,2,48,35,3,572,1,34,574,1,51,3,2,48,35,3,576,1,20,578,1,49,
3,2,48,35,3,580,1,44,582,1,45,3,2,48,35,3,584,1,22,586,1,23,3,2,48,35,2,3,2,48,35,588,2,47,7,3,552,1,19,92,1,94,3,2,
48,35,3,582,1,45,590,1,44,3,2,48,35,2,3,2,48,35,592,2,49,20,3,552,1,19,75,1,94,3,2,48,35,3,530,1,7,71,1,62,3,2,48,35,
3,544,1,19,95,1,78,3,2,48,35,2,594,1,20,3,2,48,35,2,596,1,49,3,2,48,35,2,598,1,32,3,2,48,35,2,600,1,20,3,2,48,35,3,3,
1,48,602,1,35,270,1,106,2,604,1,20,3,2,48,35,2,606,1,20,3,2,48,35,2,608,1,26,3,2,48,35,2,610,1,30,3,2,48,35,2,612,1,
20,3,2,48,35,2,614,1,3,3,2,48,35,2,616,1,20,3,2,48,35,2,618,1,20,3,2,48,35,2,620,1,20,3,2,48,35,2,580,1,44,3,2,48,35,
2,622,1,49,3,2,48,35,2,624,1,20,3,2,48,35,2,626,1,31,3,2,48,35,2,628,1,20,3,2,48,35,2,630,1,20,3,2,48,35,2,632,1,45,3,
2,48,35,2,634,1,20,3,2,48,35,2,636,1,49,3,2,48,35,2,638,1,3,3,2,48,35,2,640,1,20,3,2,48,35,2,642,1,4,3,2,48,35,2,644,
1,3,3,2,48,35,2,646,1,20,3,2,48,35,2,648,1,49,3,2,48,35,2,564,1,29,3,2,48,35,2,650,1,20,3,2,48,35,2,652,1,49,3,2,48,
35,2,654,1,0,3,2,48,35,2,656,1,20,3,2,48,35,2,658,1,18,3,2,48,35,2,660,1,49,3,2,48,35,2,662,1,20,3,2,48,35,2,664,1,20,
3,2,48,35,2,666,1,3,3,2,48,35,2,668,1,49,3,2,48,35,2,670,1,20,3,2,48,35,2,672,1,20,3,2,48,35,2,674,1,20,3,2,48,35,2,
676,1,20,3,2,48,35,2,678,1,3,3,2,48,35,2,680,1,49,3,2,48,35,2,682,1,49,3,2,48,35,2,684,1,49,3,2,48,35,2,686,1,20,3,2,
48,35,2,688,1,33,3,2,48,35,2,690,1,20,3,2,48,35,2,692,1,20,3,2,48,35,3,3,1,48,457,1,35,694,1,2,2,696,1,49,3,2,48,35,2,
698,1,20,3,2,48,35,2,700,1,20,3,2,48,35,2,702,1,20,3,2,48,35,2,704,1,20,3,2,48,35,2,706,1,20,3,2,48,35,2,708,1,20,3,2,
48,35,2,710,1,34,3,2,48,35,2,712,1,23,3,2,48,35,2,714,1,25,3,2,48,35,2,716,1,20,3,2,48,35,2,718,1,32,3,2,48,35,2,720,
1,20,3,2,48,35,3,3,1,48,602,1,35,323,1,106,2,722,1,20,3,2,48,35,2,724,1,20,3,2,48,35,2,726,1,20,3,2,48,35,2,728,1,20,
3,2,48,35,2,730,1,20,3,2,48,35,3,3,1,48,602,1,35,332,1,106,2,582,1,45,3,2,48,35,2,732,1,20,3,2,48,35,3,3,1,48,457,1,
35,734,1,2,3,3,1,48,602,1,35,289,1,106,3,3,1,48,602,1,35,290,1,106,3,3,1,48,602,1,35,291,1,106,3,3,1,48,602,1,35,292,
1,106,2,736,1,27,3,2,48,35,2,590,1,44,3,2,48,35,2,584,1,22,3,2,48,35,2,738,1,20,3,2,48,35,2,740,1,20,3,2,48,35,2,742,
1,3,3,2,48,35,3,3,1,48,602,1,35,252,1,106,2,744,1,49,3,2,48,35,2,746,1,49,3,2,48,35,2,748,1,49,3,2,48,35,2,750,1,4,3,
2,48,35,2,752,1,20,3,2,48,35,2,3,1,48,754,1,35,2,3,1,48,756,1,35,2,3,1,48,758,1,35,2,3,1,48,760,1,35,
};

static const uint32_t ts_small_parse_table_map[] = {
0,85,170,255,340,424,508,592,676,754,832,910,988,1063,1138,1213,1288,1360,1432,1504,1576,1648,1720,1792,1864,1936,
2008,2080,2152,2224,2296,2368,2440,2512,2584,2656,2725,2794,2863,2932,3001,3070,3139,3208,3277,3346,3402,3458,3514,
3570,3623,3676,3723,3770,3817,3864,3911,3958,3999,4040,4056,4072,4088,4104,4128,4144,4160,4176,4192,4208,4224,4240,
4264,4280,4296,4312,4328,4344,4360,4376,4398,4414,4430,4446,4462,4478,4494,4510,4526,4542,4558,4574,4590,4606,4622,
4638,4654,4670,4686,4702,4718,4734,4750,4766,4782,4798,4814,4830,4846,4862,4878,4894,4910,4926,4942,4958,4974,4990,
5006,5022,5038,5054,5070,5086,5102,5118,5134,5150,5166,5182,5198,5214,5230,5246,5262,5278,5294,5310,5326,5342,5366,
5390,5406,5430,5454,5478,5494,5518,5534,5555,5570,5585,5600,5615,5630,5645,5660,5675,5690,5705,5720,5741,5762,5783,
5798,5819,5840,5861,5876,5896,5918,5940,5962,5984,5998,6018,6040,6060,6082,6104,6126,6148,6170,6181,6198,6209,6224,
6235,6252,6269,6286,6303,6320,6333,6350,6361,6372,6382,6392,6402,6412,6424,6434,6446,6458,6472,6486,6498,6512,6526,
6540,6554,6565,6576,6587,6598,6609,6620,6631,6642,6651,6662,6673,6684,6695,6704,6713,6722,6731,6742,6753,6764,6775,
6786,6797,6808,6819,6830,6841,6852,6863,6872,6883,6894,6903,6914,6925,6936,6944,6952,6960,6968,6978,6986,6994,7002,
7010,7018,7026,7034,7042,7050,7058,7066,7074,7082,7090,7098,7106,7114,7122,7130,7138,7146,7154,7162,7170,7178,7186,
7194,7202,7210,7218,7226,7234,7242,7250,7258,7266,7274,7282,7290,7298,7306,7314,7322,7330,7338,7346,7354,7364,7372,
7380,7388,7396,7404,7412,7420,7428,7436,7444,7452,7460,7468,7478,7486,7494,7502,7510,7518,7528,7536,7544,7554,7564,
7574,7584,7594,7602,7610,7618,7626,7634,7642,7652,7660,7668,7676,7684,7692,7699,7706,7713,
};

static const TSParseActionEntry ts_parse_actions[] = {
E(0,0),E(1,0),RECOVER(),E(1,1),SHIFT_EXTRA(),E(1,1),R(52,0,0,0),E(1,1),S(274),E(1,0),S(207),E(1,1),S(269),E(1,1),
S(140),E(1,1),S(59),E(1,1),S(48),E(1,1),S(49),E(1,1),S(47),E(1,1),S(50),E(1,1),S(51),E(1,1),S(52),E(1,1),S(339),
E(1,0),S(211),E(1,1),S(240),E(1,1),S(98),E(1,1),S(60),E(1,1),S(69),E(1,1),S(61),E(1,1),S(244),E(1,1),S(112),E(1,1),
S(100),E(1,1),S(57),E(1,1),S(56),E(1,1),S(54),E(1,1),S(55),E(1,1),R(115,2,0,0),E(2,1),R(115,2,0,0),T(274),E(2,0),
R(115,2,0,0),T(207),E(2,1),R(115,2,0,0),T(269),E(2,1),R(115,2,0,0),T(140),E(2,1),R(115,2,0,0),T(59),E(1,1),S(53),
E(2,1),R(115,2,0,0),T(339),E(2,0),R(115,2,0,0),T(211),E(2,1),R(115,2,0,0),T(322),E(2,1),R(115,2,0,0),T(98),E(2,1),
R(115,2,0,0),T(60),E(1,1),R(52,1,0,0),E(1,1),S(58),E(2,1),R(73,1,0,0),S(59),E(2,1),R(92,1,0,0),S(59),E(2,1),
R(89,2,0,0),S(59),E(2,1),R(76,1,0,0),S(59),E(2,1),R(92,2,0,0),S(59),E(2,1),R(73,2,0,0),S(59),E(2,1),R(89,1,0,0),S(59),
E(2,1),R(76,1,0,0),S(274),E(2,0),R(76,1,0,0),S(207),E(2,1),R(76,1,0,0),S(269),E(2,1),R(76,1,0,0),S(140),E(2,1),
R(76,2,0,0),S(274),E(2,0),R(76,2,0,0),S(207),E(2,1),R(76,2,0,0),S(269),E(2,1),R(76,2,0,0),S(140),E(2,1),R(76,2,0,0),
S(59),E(1,1),S(170),E(1,1),S(233),E(1,1),S(329),E(1,1),S(191),E(1,1),S(249),E(1,1),S(241),E(1,1),S(283),E(1,1),S(310),
E(1,1),S(311),E(1,1),S(266),E(1,1),S(257),E(1,1),S(273),E(1,1),R(55,2,0,0),E(1,0),R(55,2,0,0),E(1,1),R(100,2,0,0),
E(1,0),R(100,2,0,0),E(1,1),R(58,3,0,0),E(1,0),R(58,3,0,0),E(1,1),R(61,3,0,0),E(1,0),R(61,3,0,0),E(1,1),S(79),E(1,1),
S(80),E(1,1),S(175),E(1,1),S(277),E(1,1),R(95,2,0,0),E(1,0),R(95,2,0,0),E(1,1),R(63,3,0,0),E(1,0),R(63,3,0,0),E(1,1),
R(105,3,0,0),E(1,0),R(105,3,0,0),E(1,1),R(55,3,0,0),E(1,0),R(55,3,0,0),E(1,1),R(56,3,0,0),E(1,0),R(56,3,0,0),E(1,1),
R(57,3,0,0),E(1,0),R(57,3,0,0),E(1,1),R(68,3,0,0),E(1,0),R(68,3,0,0),E(1,1),S(176),E(1,1),R(79,3,0,0),E(1,0),
R(79,3,0,0),E(1,1),R(84,3,0,0),E(1,0),R(84,3,0,0),E(1,1),R(95,3,0,0),E(1,0),R(95,3,0,0),E(1,1),R(100,3,0,0),E(1,0),
R(100,3,0,0),E(1,1),R(53,4,0,0),E(1,0),R(53,4,0,0),E(1,1),R(58,4,0,0),E(1,0),R(58,4,0,0),E(1,1),R(61,4,0,0),E(1,0),
R(61,4,0,0),E(1,1),R(116,2,0,0),E(2,1),R(116,2,0,0),T(175),E(2,1),R(116,2,0,0),T(277),E(1,1),R(108,4,0,5),E(1,0),
R(108,4,0,5),E(1,1),R(110,4,0,5),E(1,0),R(110,4,0,5),E(1,1),R(112,4,0,5),E(1,0),R(112,4,0,5),E(1,1),R(114,4,0,5),
E(1,0),R(114,4,0,5),E(1,1),R(62,3,0,0),E(1,0),R(62,3,0,0),E(1,1),R(78,3,0,5),E(1,0),R(78,3,0,5),E(1,1),R(68,4,0,0),
E(1,0),R(68,4,0,0),E(1,1),R(83,3,0,5),E(1,0),R(83,3,0,5),E(1,1),R(79,4,0,0),E(1,0),R(79,4,0,0),E(1,1),R(94,3,0,5),
E(1,0),R(94,3,0,5),E(1,1),R(84,4,0,0),E(1,0),R(84,4,0,0),E(1,1),R(99,3,0,5),E(1,0),R(99,3,0,5),E(1,1),R(104,3,0,5),
E(1,0),R(104,3,0,5),E(1,1),R(68,5,0,0),E(1,0),R(68,5,0,0),E(1,1),R(79,5,0,0),E(1,0),R(79,5,0,0),E(1,1),R(84,5,0,0),
E(1,0),R(84,5,0,0),E(1,1),R(54,1,0,0),E(1,0),R(54,1,0,0),E(1,1),R(55,1,0,0),E(1,0),R(55,1,0,0),E(1,1),R(56,2,0,0),
E(1,0),R(56,2,0,0),E(1,1),R(57,2,0,0),E(1,0),R(57,2,0,0),E(1,1),R(68,2,0,0),E(1,0),R(68,2,0,0),E(1,1),R(79,2,0,0),
E(1,0),R(79,2,0,0),E(1,1),R(84,2,0,0),E(1,0),R(84,2,0,0),E(1,1),S(63),E(1,1),S(149),E(1,1),S(178),E(1,1),S(121),
E(1,1),S(64),E(1,1),S(228),E(1,1),S(194),E(1,1),S(336),E(1,1),R(86,4,0,5),E(1,0),R(86,4,0,5),E(1,1),R(97,4,0,5),
E(1,0),R(97,4,0,5),E(1,1),R(75,3,0,5),E(1,0),R(75,3,0,5),E(1,1),R(88,3,0,5),E(1,0),R(88,3,0,5),E(1,1),R(91,3,0,5),
E(1,0),R(91,3,0,5),E(1,1),R(72,4,0,3),E(1,0),R(72,4,0,3),E(1,1),R(88,4,0,5),E(1,0),R(88,4,0,5),E(1,1),R(91,4,0,5),
E(1,0),R(91,4,0,5),E(1,1),R(81,6,0,6),E(1,0),R(81,6,0,6),E(1,1),R(102,6,0,5),E(1,0),R(102,6,0,5),E(1,1),R(102,7,0,5),
E(1,0),R(102,7,0,5),E(1,1),S(226),E(2,1),R(116,2,0,0),T(194),E(2,1),R(116,2,0,0),T(336),E(1,1),S(188),E(1,1),S(177),
E(1,1),S(179),E(1,1),R(70,4,0,3),E(1,0),R(70,4,0,3),E(1,1),S(199),E(1,1),S(180),E(1,1),S(181),E(1,1),S(242),E(1,1),
S(229),E(1,1),R(81,4,0,4),E(1,0),R(81,4,0,4),E(1,1),S(280),E(1,1),S(221),E(1,1),S(288),E(1,1),S(250),E(1,1),S(251),
E(1,1),S(186),E(1,1),S(202),E(1,1),S(337),E(1,0),SHIFT_EXTRA(),E(1,1),S(208),E(1,1),S(338),E(1,1),R(66,2,0,0),E(2,1),
R(66,2,0,0),T(202),E(2,1),R(66,2,0,0),T(337),E(1,1),R(67,2,0,0),E(2,1),R(67,2,0,0),T(208),E(2,1),R(67,2,0,0),T(338),
E(1,1),R(64,1,0,0),E(1,1),S(164),E(1,1),S(197),E(1,1),S(200),E(1,1),S(201),E(1,1),S(278),E(1,1),R(65,3,0,7),E(2,1),
R(117,2,0,0),T(234),E(1,1),R(64,3,0,0),E(1,1),S(185),E(1,1),S(341),E(1,1),S(343),E(1,1),S(344),E(1,1),S(342),E(1,1),
S(195),E(1,1),S(166),E(1,1),R(64,1,0,1),E(1,1),R(65,2,0,0),E(1,1),R(66,1,0,0),E(1,1),S(330),E(1,1),S(214),E(1,1),
S(148),E(1,1),S(167),E(1,1),S(168),E(1,1),R(67,1,0,0),E(1,1),S(263),E(1,1),S(247),E(1,1),S(220),E(1,1),S(141),E(1,1),
S(215),E(1,1),S(232),E(1,1),S(224),E(1,1),S(219),E(1,1),R(80,2,0,2),E(1,1),S(255),E(1,1),S(256),E(1,1),S(218),E(1,1),
R(59,4,0,0),E(1,1),R(90,2,0,2),E(1,1),R(60,4,0,0),E(1,1),R(60,3,0,0),E(1,1),S(245),E(1,1),S(227),E(1,1),S(331),E(1,1),
S(154),E(1,1),S(262),E(1,1),S(314),E(1,1),S(309),E(1,1),S(155),E(1,1),S(265),E(1,1),S(275),E(1,1),S(272),E(1,1),
S(264),E(1,0),S(267),E(1,1),R(59,3,0,0),E(1,1),S(293),E(1,1),R(87,2,0,2),E(1,1),S(68),E(1,1),R(96,2,0,2),E(1,1),
R(101,2,0,2),E(1,1),S(84),E(1,1),S(302),E(1,1),R(82,2,0,2),E(1,1),S(169),E(1,1),S(294),E(1,1),S(297),E(1,1),S(93),
E(1,1),S(78),E(1,1),S(161),E(1,1),R(93,2,0,2),E(1,1),S(157),E(1,1),R(71,2,0,2),E(1,1),S(158),E(1,1),S(300),E(1,1),
R(74,2,0,2),E(1,1),S(94),E(1,1),S(334),E(1,1),S(85),E(1,1),S(316),E(1,1),S(110),E(1,1),S(111),E(1,1),S(301),E(1,1),
S(86),E(1,1),S(151),E(1,1),S(317),E(1,1),S(152),E(1,1),R(69,2,0,2),E(1,1),ACCEPT_INPUT(),E(1,1),R(77,2,0,2),E(1,1),
S(282),E(1,1),S(304),E(1,1),S(153),E(1,1),S(87),E(1,1),S(120),E(1,1),R(85,2,0,2),E(1,1),S(122),E(1,1),S(123),E(1,1),
S(124),E(1,1),S(125),E(1,1),S(126),E(1,1),S(306),E(1,1),S(276),E(1,1),S(279),E(1,1),R(98,2,0,2),E(1,1),S(238),E(1,1),
S(129),E(1,1),R(103,2,0,2),E(1,1),S(259),E(1,1),S(305),E(1,1),S(131),E(1,1),S(156),E(1,1),R(106,2,0,0),E(1,1),S(159),
E(1,1),S(133),E(1,1),S(134),E(1,1),S(260),E(1,1),S(267),E(1,1),S(254),E(1,1),S(89),E(1,1),S(298),E(1,1),S(160),E(1,1),
S(165),E(1,1),S(184),E(1,1),S(203),E(1,1),S(204),E(1,1),S(205),E(1,1),S(82),E(1,1),S(287),E(1,1),S(261),E(1,1),S(83),
E(1,1),S(91),E(1,1),S(67),E(1,1),S(318),E(1,1),S(319),E(1,1),S(320),E(1,1),S(324),E(1,1),S(127),E(1,1),R(107,2,0,2),
E(1,1),R(113,2,0,2),E(1,1),R(109,2,0,2),E(1,1),R(111,2,0,2),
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
ts_external_token_svelte_raw_text = 9,
ts_external_token_svelte_raw_text_each = 10,
ts_external_token_svelte_raw_text_snippet_arguments = 11,
ts_external_token_AT = 12,
ts_external_token_POUND = 13,
ts_external_token_SLASH = 14,
ts_external_token_COLON = 15,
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
[ts_external_token_svelte_raw_text] = sym_svelte_raw_text,
[ts_external_token_svelte_raw_text_each] = sym_svelte_raw_text_each,
[ts_external_token_svelte_raw_text_snippet_arguments] = sym_svelte_raw_text_snippet_arguments,
[ts_external_token_AT] = anon_sym_AT,
[ts_external_token_POUND] = anon_sym_POUND,
[ts_external_token_SLASH] = anon_sym_SLASH,
[ts_external_token_COLON] = anon_sym_COLON,
};

static const bool ts_external_scanner_states[19][EXTERNAL_TOKEN_COUNT] = {
[1]={true,true,true,true,true,true,true,true,true,true,true,true,true,true,true,true},{[8]=true},{[6]=true,[8]=true},
{[8]=true,true,[12]=true,true,true,true},{[8]=true,true,[12]=true,true,true},{[8]=true,true,[12]=true,true},
{[5]=true,[8]=true},{[8]=true,[14]=true,true},{[7]=true,true},{true,true,true,[8]=true},{[8]=true,[14]=true},
{[8]=true,true,true},{[8]=true,true},{[8]=true,[15]=true},{[8]=true,[11]=true},{[3]=true,true,[8]=true},
{[3]=true,[8]=true},{[4]=true,[8]=true},
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_svelte_external_scanner_create(void);
void tree_sitter_svelte_external_scanner_destroy(void *);
bool tree_sitter_svelte_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_svelte_external_scanner_serialize(void *, char *);
void tree_sitter_svelte_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_svelte(void) {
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
.external_scanner = {
&ts_external_scanner_states[0][0],
ts_external_scanner_symbol_map,
tree_sitter_svelte_external_scanner_create,
tree_sitter_svelte_external_scanner_destroy,
tree_sitter_svelte_external_scanner_scan,
tree_sitter_svelte_external_scanner_serialize,
tree_sitter_svelte_external_scanner_deserialize,
},
.primary_state_ids = ts_primary_state_ids,
};
return &language;
}
#ifdef __cplusplus
}
#endif
