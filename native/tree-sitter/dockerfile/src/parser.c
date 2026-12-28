#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define E(n, r) {.entry = {.count = n, .reusable = r}}
#define S SHIFT
#define T SHIFT_REPEAT
#define R REDUCE
#define STATE_COUNT 325
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 164
#define ALIAS_COUNT 0
#define TOKEN_COUNT 87
#define EXTERNAL_TOKEN_COUNT 5
#define FIELD_COUNT 9
#define MAX_ALIAS_SEQUENCE_LENGTH 5
#define PRODUCTION_ID_COUNT 16

enum ts_symbol_identifiers {
anon_sym_LF = 1,
aux_sym_from_instruction_token1 = 2,
aux_sym_from_instruction_token2 = 3,
aux_sym_run_instruction_token1 = 4,
aux_sym_cmd_instruction_token1 = 5,
aux_sym_label_instruction_token1 = 6,
aux_sym_expose_instruction_token1 = 7,
aux_sym_env_instruction_token1 = 8,
aux_sym_add_instruction_token1 = 9,
aux_sym_copy_instruction_token1 = 10,
aux_sym_entrypoint_instruction_token1 = 11,
aux_sym_volume_instruction_token1 = 12,
aux_sym_user_instruction_token1 = 13,
anon_sym_COLON = 14,
aux_sym__user_name_or_group_token1 = 15,
aux_sym__immediate_user_name_or_group_fragment_token1 = 16,
aux_sym_workdir_instruction_token1 = 17,
aux_sym_arg_instruction_token1 = 18,
aux_sym_arg_instruction_token2 = 19,
anon_sym_EQ = 20,
aux_sym_onbuild_instruction_token1 = 21,
aux_sym_stopsignal_instruction_token1 = 22,
aux_sym__stopsignal_value_token1 = 23,
aux_sym__stopsignal_value_token2 = 24,
aux_sym_healthcheck_instruction_token1 = 25,
anon_sym_NONE = 26,
aux_sym_shell_instruction_token1 = 27,
aux_sym_maintainer_instruction_token1 = 28,
aux_sym_maintainer_instruction_token2 = 29,
aux_sym_cross_build_instruction_token1 = 30,
aux_sym_path_token1 = 31,
aux_sym_path_token2 = 32,
aux_sym_path_token3 = 33,
aux_sym_path_with_heredoc_token1 = 34,
anon_sym_DOLLAR = 35,
anon_sym_DOLLAR2 = 36,
anon_sym_LBRACE = 37,
aux_sym__expansion_body_token1 = 38,
anon_sym_RBRACE = 39,
sym_variable = 40,
aux_sym__spaced_env_pair_token1 = 41,
aux_sym__env_key_token1 = 42,
aux_sym_expose_port_token1 = 43,
anon_sym_SLASHtcp = 44,
anon_sym_SLASHudp = 45,
aux_sym_label_pair_token1 = 46,
aux_sym_image_name_token1 = 47,
aux_sym_image_name_token2 = 48,
aux_sym_image_tag_token1 = 49,
anon_sym_AT = 50,
aux_sym_image_digest_token1 = 51,
anon_sym_DASH_DASH = 52,
aux_sym_param_token1 = 53,
aux_sym_param_token2 = 54,
anon_sym_mount = 55,
anon_sym_COMMA = 56,
aux_sym_mount_param_param_token1 = 57,
aux_sym_image_alias_token1 = 58,
aux_sym_image_alias_token2 = 59,
aux_sym_shell_fragment_token1 = 60,
aux_sym_shell_fragment_token2 = 61,
aux_sym_shell_fragment_token3 = 62,
aux_sym_shell_fragment_token4 = 63,
sym_line_continuation = 64,
sym_required_line_continuation = 65,
anon_sym_LBRACK = 66,
anon_sym_COMMA2 = 67,
anon_sym_RBRACK = 68,
anon_sym_DQUOTE = 69,
aux_sym_json_string_token1 = 70,
sym_json_escape_sequence = 71,
aux_sym_double_quoted_string_token1 = 72,
anon_sym_BSLASH = 73,
anon_sym_SQUOTE = 74,
aux_sym_single_quoted_string_token1 = 75,
aux_sym_unquoted_string_token1 = 76,
anon_sym_BSLASH2 = 77,
sym_double_quoted_escape_sequence = 78,
sym_single_quoted_escape_sequence = 79,
sym__non_newline_whitespace = 80,
sym_comment = 81,
sym_heredoc_marker = 82,
sym_heredoc_line = 83,
sym_heredoc_end = 84,
sym_heredoc_nl = 85,
sym_error_sentinel = 86,
sym_source_file = 87,
sym__instruction = 88,
sym_from_instruction = 89,
sym_run_instruction = 90,
sym_cmd_instruction = 91,
sym_label_instruction = 92,
sym_expose_instruction = 93,
sym_env_instruction = 94,
sym_add_instruction = 95,
sym_copy_instruction = 96,
sym_entrypoint_instruction = 97,
sym_volume_instruction = 98,
sym_user_instruction = 99,
sym__user_name_or_group = 100,
aux_sym__immediate_user_name_or_group = 101,
sym__immediate_user_name_or_group_fragment = 102,
sym_workdir_instruction = 103,
sym_arg_instruction = 104,
sym_onbuild_instruction = 105,
sym_stopsignal_instruction = 106,
sym__stopsignal_value = 107,
sym_healthcheck_instruction = 108,
sym_shell_instruction = 109,
sym_maintainer_instruction = 110,
sym_cross_build_instruction = 111,
sym_heredoc_block = 112,
sym_path = 113,
sym_path_with_heredoc = 114,
sym_expansion = 115,
sym__immediate_expansion = 116,
sym__imm_expansion = 117,
sym__expansion_body = 118,
sym_env_pair = 119,
sym__spaced_env_pair = 120,
sym__env_key = 121,
sym_expose_port = 122,
sym_label_pair = 123,
sym_image_spec = 124,
sym_image_name = 125,
sym_image_tag = 126,
sym_image_digest = 127,
sym_param = 128,
sym_mount_param = 129,
sym_mount_param_param = 130,
sym_image_alias = 131,
sym_shell_command = 132,
sym_shell_fragment = 133,
sym_json_string_array = 134,
sym_json_string = 135,
sym_double_quoted_string = 136,
sym_single_quoted_string = 137,
sym_unquoted_string = 138,
aux_sym_source_file_repeat1 = 139,
aux_sym_run_instruction_repeat1 = 140,
aux_sym_run_instruction_repeat2 = 141,
aux_sym_label_instruction_repeat1 = 142,
aux_sym_expose_instruction_repeat1 = 143,
aux_sym_env_instruction_repeat1 = 144,
aux_sym_add_instruction_repeat1 = 145,
aux_sym_add_instruction_repeat2 = 146,
aux_sym_volume_instruction_repeat1 = 147,
aux_sym__user_name_or_group_repeat1 = 148,
aux_sym__stopsignal_value_repeat1 = 149,
aux_sym_heredoc_block_repeat1 = 150,
aux_sym_path_repeat1 = 151,
aux_sym_image_name_repeat1 = 152,
aux_sym_image_tag_repeat1 = 153,
aux_sym_image_digest_repeat1 = 154,
aux_sym_mount_param_repeat1 = 155,
aux_sym_image_alias_repeat1 = 156,
aux_sym_shell_command_repeat1 = 157,
aux_sym_shell_fragment_repeat1 = 158,
aux_sym_json_string_array_repeat1 = 159,
aux_sym_json_string_repeat1 = 160,
aux_sym_double_quoted_string_repeat1 = 161,
aux_sym_single_quoted_string_repeat1 = 162,
aux_sym_unquoted_string_repeat1 = 163,
};

static const char * const ts_symbol_names[] = {
[ts_builtin_sym_end] = "end",
[anon_sym_LF] = "\n",
[aux_sym_from_instruction_token1] = "FROM",
[aux_sym_from_instruction_token2] = "AS",
[aux_sym_run_instruction_token1] = "RUN",
[aux_sym_cmd_instruction_token1] = "CMD",
[aux_sym_label_instruction_token1] = "LABEL",
[aux_sym_expose_instruction_token1] = "EXPOSE",
[aux_sym_env_instruction_token1] = "ENV",
[aux_sym_add_instruction_token1] = "ADD",
[aux_sym_copy_instruction_token1] = "COPY",
[aux_sym_entrypoint_instruction_token1] = "ENTRYPOINT",
[aux_sym_volume_instruction_token1] = "VOLUME",
[aux_sym_user_instruction_token1] = "USER",
[anon_sym_COLON] = ":",
[aux_sym__user_name_or_group_token1] = "_user_name_or_group_token1",
[aux_sym__immediate_user_name_or_group_fragment_token1] = "_immediate_user_name_or_group_fragment_token1",
[aux_sym_workdir_instruction_token1] = "WORKDIR",
[aux_sym_arg_instruction_token1] = "ARG",
[aux_sym_arg_instruction_token2] = "unquoted_string",
[anon_sym_EQ] = "=",
[aux_sym_onbuild_instruction_token1] = "ONBUILD",
[aux_sym_stopsignal_instruction_token1] = "STOPSIGNAL",
[aux_sym__stopsignal_value_token1] = "_stopsignal_value_token1",
[aux_sym__stopsignal_value_token2] = "_stopsignal_value_token2",
[aux_sym_healthcheck_instruction_token1] = "HEALTHCHECK",
[anon_sym_NONE] = "NONE",
[aux_sym_shell_instruction_token1] = "SHELL",
[aux_sym_maintainer_instruction_token1] = "MAINTAINER",
[aux_sym_maintainer_instruction_token2] = "maintainer_instruction_token2",
[aux_sym_cross_build_instruction_token1] = "CROSS_BUILD",
[aux_sym_path_token1] = "path_token1",
[aux_sym_path_token2] = "path_token2",
[aux_sym_path_token3] = "path_token3",
[aux_sym_path_with_heredoc_token1] = "path_with_heredoc_token1",
[anon_sym_DOLLAR] = "$",
[anon_sym_DOLLAR2] = "$",
[anon_sym_LBRACE] = "{",
[aux_sym__expansion_body_token1] = "variable",
[anon_sym_RBRACE] = "}",
[sym_variable] = "variable",
[aux_sym__spaced_env_pair_token1] = "_spaced_env_pair_token1",
[aux_sym__env_key_token1] = "unquoted_string",
[aux_sym_expose_port_token1] = "expose_port_token1",
[anon_sym_SLASHtcp] = "/tcp",
[anon_sym_SLASHudp] = "/udp",
[aux_sym_label_pair_token1] = "unquoted_string",
[aux_sym_image_name_token1] = "image_name_token1",
[aux_sym_image_name_token2] = "image_name_token2",
[aux_sym_image_tag_token1] = "image_tag_token1",
[anon_sym_AT] = "@",
[aux_sym_image_digest_token1] = "image_digest_token1",
[anon_sym_DASH_DASH] = "--",
[aux_sym_param_token1] = "param_token1",
[aux_sym_param_token2] = "param_token2",
[anon_sym_mount] = "mount",
[anon_sym_COMMA] = ",",
[aux_sym_mount_param_param_token1] = "mount_param_param_token1",
[aux_sym_image_alias_token1] = "image_alias_token1",
[aux_sym_image_alias_token2] = "image_alias_token2",
[aux_sym_shell_fragment_token1] = "shell_fragment_token1",
[aux_sym_shell_fragment_token2] = "shell_fragment_token2",
[aux_sym_shell_fragment_token3] = "shell_fragment_token3",
[aux_sym_shell_fragment_token4] = "shell_fragment_token4",
[sym_line_continuation] = "line_continuation",
[sym_required_line_continuation] = "line_continuation",
[anon_sym_LBRACK] = "[",
[anon_sym_COMMA2] = ",",
[anon_sym_RBRACK] = "]",
[anon_sym_DQUOTE] = "\"",
[aux_sym_json_string_token1] = "json_string_token1",
[sym_json_escape_sequence] = "escape_sequence",
[aux_sym_double_quoted_string_token1] = "double_quoted_string_token1",
[anon_sym_BSLASH] = "\\",
[anon_sym_SQUOTE] = "'",
[aux_sym_single_quoted_string_token1] = "single_quoted_string_token1",
[aux_sym_unquoted_string_token1] = "unquoted_string_token1",
[anon_sym_BSLASH2] = "\\ ",
[sym_double_quoted_escape_sequence] = "escape_sequence",
[sym_single_quoted_escape_sequence] = "escape_sequence",
[sym__non_newline_whitespace] = "_non_newline_whitespace",
[sym_comment] = "comment",
[sym_heredoc_marker] = "heredoc_marker",
[sym_heredoc_line] = "heredoc_line",
[sym_heredoc_end] = "heredoc_end",
[sym_heredoc_nl] = "_heredoc_nl",
[sym_error_sentinel] = "error_sentinel",
[sym_source_file] = "source_file",
[sym__instruction] = "_instruction",
[sym_from_instruction] = "from_instruction",
[sym_run_instruction] = "run_instruction",
[sym_cmd_instruction] = "cmd_instruction",
[sym_label_instruction] = "label_instruction",
[sym_expose_instruction] = "expose_instruction",
[sym_env_instruction] = "env_instruction",
[sym_add_instruction] = "add_instruction",
[sym_copy_instruction] = "copy_instruction",
[sym_entrypoint_instruction] = "entrypoint_instruction",
[sym_volume_instruction] = "volume_instruction",
[sym_user_instruction] = "user_instruction",
[sym__user_name_or_group] = "unquoted_string",
[aux_sym__immediate_user_name_or_group] = "_immediate_user_name_or_group",
[sym__immediate_user_name_or_group_fragment] = "_immediate_user_name_or_group_fragment",
[sym_workdir_instruction] = "workdir_instruction",
[sym_arg_instruction] = "arg_instruction",
[sym_onbuild_instruction] = "onbuild_instruction",
[sym_stopsignal_instruction] = "stopsignal_instruction",
[sym__stopsignal_value] = "_stopsignal_value",
[sym_healthcheck_instruction] = "healthcheck_instruction",
[sym_shell_instruction] = "shell_instruction",
[sym_maintainer_instruction] = "maintainer_instruction",
[sym_cross_build_instruction] = "cross_build_instruction",
[sym_heredoc_block] = "heredoc_block",
[sym_path] = "path",
[sym_path_with_heredoc] = "path",
[sym_expansion] = "expansion",
[sym__immediate_expansion] = "_immediate_expansion",
[sym__imm_expansion] = "expansion",
[sym__expansion_body] = "_expansion_body",
[sym_env_pair] = "env_pair",
[sym__spaced_env_pair] = "env_pair",
[sym__env_key] = "_env_key",
[sym_expose_port] = "expose_port",
[sym_label_pair] = "label_pair",
[sym_image_spec] = "image_spec",
[sym_image_name] = "image_name",
[sym_image_tag] = "image_tag",
[sym_image_digest] = "image_digest",
[sym_param] = "param",
[sym_mount_param] = "mount_param",
[sym_mount_param_param] = "mount_param_param",
[sym_image_alias] = "image_alias",
[sym_shell_command] = "shell_command",
[sym_shell_fragment] = "shell_fragment",
[sym_json_string_array] = "json_string_array",
[sym_json_string] = "json_string",
[sym_double_quoted_string] = "double_quoted_string",
[sym_single_quoted_string] = "single_quoted_string",
[sym_unquoted_string] = "unquoted_string",
[aux_sym_source_file_repeat1] = "source_file_repeat1",
[aux_sym_run_instruction_repeat1] = "run_instruction_repeat1",
[aux_sym_run_instruction_repeat2] = "run_instruction_repeat2",
[aux_sym_label_instruction_repeat1] = "label_instruction_repeat1",
[aux_sym_expose_instruction_repeat1] = "expose_instruction_repeat1",
[aux_sym_env_instruction_repeat1] = "env_instruction_repeat1",
[aux_sym_add_instruction_repeat1] = "add_instruction_repeat1",
[aux_sym_add_instruction_repeat2] = "add_instruction_repeat2",
[aux_sym_volume_instruction_repeat1] = "volume_instruction_repeat1",
[aux_sym__user_name_or_group_repeat1] = "_user_name_or_group_repeat1",
[aux_sym__stopsignal_value_repeat1] = "_stopsignal_value_repeat1",
[aux_sym_heredoc_block_repeat1] = "heredoc_block_repeat1",
[aux_sym_path_repeat1] = "path_repeat1",
[aux_sym_image_name_repeat1] = "image_name_repeat1",
[aux_sym_image_tag_repeat1] = "image_tag_repeat1",
[aux_sym_image_digest_repeat1] = "image_digest_repeat1",
[aux_sym_mount_param_repeat1] = "mount_param_repeat1",
[aux_sym_image_alias_repeat1] = "image_alias_repeat1",
[aux_sym_shell_command_repeat1] = "shell_command_repeat1",
[aux_sym_shell_fragment_repeat1] = "shell_fragment_repeat1",
[aux_sym_json_string_array_repeat1] = "json_string_array_repeat1",
[aux_sym_json_string_repeat1] = "json_string_repeat1",
[aux_sym_double_quoted_string_repeat1] = "double_quoted_string_repeat1",
[aux_sym_single_quoted_string_repeat1] = "single_quoted_string_repeat1",
[aux_sym_unquoted_string_repeat1] = "unquoted_string_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
[ts_builtin_sym_end] = ts_builtin_sym_end,
[anon_sym_LF] = anon_sym_LF,
[aux_sym_from_instruction_token1] = aux_sym_from_instruction_token1,
[aux_sym_from_instruction_token2] = aux_sym_from_instruction_token2,
[aux_sym_run_instruction_token1] = aux_sym_run_instruction_token1,
[aux_sym_cmd_instruction_token1] = aux_sym_cmd_instruction_token1,
[aux_sym_label_instruction_token1] = aux_sym_label_instruction_token1,
[aux_sym_expose_instruction_token1] = aux_sym_expose_instruction_token1,
[aux_sym_env_instruction_token1] = aux_sym_env_instruction_token1,
[aux_sym_add_instruction_token1] = aux_sym_add_instruction_token1,
[aux_sym_copy_instruction_token1] = aux_sym_copy_instruction_token1,
[aux_sym_entrypoint_instruction_token1] = aux_sym_entrypoint_instruction_token1,
[aux_sym_volume_instruction_token1] = aux_sym_volume_instruction_token1,
[aux_sym_user_instruction_token1] = aux_sym_user_instruction_token1,
[anon_sym_COLON] = anon_sym_COLON,
[aux_sym__user_name_or_group_token1] = aux_sym__user_name_or_group_token1,
[aux_sym__immediate_user_name_or_group_fragment_token1] = aux_sym__immediate_user_name_or_group_fragment_token1,
[aux_sym_workdir_instruction_token1] = aux_sym_workdir_instruction_token1,
[aux_sym_arg_instruction_token1] = aux_sym_arg_instruction_token1,
[aux_sym_arg_instruction_token2] = sym_unquoted_string,
[anon_sym_EQ] = anon_sym_EQ,
[aux_sym_onbuild_instruction_token1] = aux_sym_onbuild_instruction_token1,
[aux_sym_stopsignal_instruction_token1] = aux_sym_stopsignal_instruction_token1,
[aux_sym__stopsignal_value_token1] = aux_sym__stopsignal_value_token1,
[aux_sym__stopsignal_value_token2] = aux_sym__stopsignal_value_token2,
[aux_sym_healthcheck_instruction_token1] = aux_sym_healthcheck_instruction_token1,
[anon_sym_NONE] = anon_sym_NONE,
[aux_sym_shell_instruction_token1] = aux_sym_shell_instruction_token1,
[aux_sym_maintainer_instruction_token1] = aux_sym_maintainer_instruction_token1,
[aux_sym_maintainer_instruction_token2] = aux_sym_maintainer_instruction_token2,
[aux_sym_cross_build_instruction_token1] = aux_sym_cross_build_instruction_token1,
[aux_sym_path_token1] = aux_sym_path_token1,
[aux_sym_path_token2] = aux_sym_path_token2,
[aux_sym_path_token3] = aux_sym_path_token3,
[aux_sym_path_with_heredoc_token1] = aux_sym_path_with_heredoc_token1,
[anon_sym_DOLLAR] = anon_sym_DOLLAR,
[anon_sym_DOLLAR2] = anon_sym_DOLLAR,
[anon_sym_LBRACE] = anon_sym_LBRACE,
[aux_sym__expansion_body_token1] = sym_variable,
[anon_sym_RBRACE] = anon_sym_RBRACE,
[sym_variable] = sym_variable,
[aux_sym__spaced_env_pair_token1] = aux_sym__spaced_env_pair_token1,
[aux_sym__env_key_token1] = sym_unquoted_string,
[aux_sym_expose_port_token1] = aux_sym_expose_port_token1,
[anon_sym_SLASHtcp] = anon_sym_SLASHtcp,
[anon_sym_SLASHudp] = anon_sym_SLASHudp,
[aux_sym_label_pair_token1] = sym_unquoted_string,
[aux_sym_image_name_token1] = aux_sym_image_name_token1,
[aux_sym_image_name_token2] = aux_sym_image_name_token2,
[aux_sym_image_tag_token1] = aux_sym_image_tag_token1,
[anon_sym_AT] = anon_sym_AT,
[aux_sym_image_digest_token1] = aux_sym_image_digest_token1,
[anon_sym_DASH_DASH] = anon_sym_DASH_DASH,
[aux_sym_param_token1] = aux_sym_param_token1,
[aux_sym_param_token2] = aux_sym_param_token2,
[anon_sym_mount] = anon_sym_mount,
[anon_sym_COMMA] = anon_sym_COMMA,
[aux_sym_mount_param_param_token1] = aux_sym_mount_param_param_token1,
[aux_sym_image_alias_token1] = aux_sym_image_alias_token1,
[aux_sym_image_alias_token2] = aux_sym_image_alias_token2,
[aux_sym_shell_fragment_token1] = aux_sym_shell_fragment_token1,
[aux_sym_shell_fragment_token2] = aux_sym_shell_fragment_token2,
[aux_sym_shell_fragment_token3] = aux_sym_shell_fragment_token3,
[aux_sym_shell_fragment_token4] = aux_sym_shell_fragment_token4,
[sym_line_continuation] = sym_line_continuation,
[sym_required_line_continuation] = sym_line_continuation,
[anon_sym_LBRACK] = anon_sym_LBRACK,
[anon_sym_COMMA2] = anon_sym_COMMA,
[anon_sym_RBRACK] = anon_sym_RBRACK,
[anon_sym_DQUOTE] = anon_sym_DQUOTE,
[aux_sym_json_string_token1] = aux_sym_json_string_token1,
[sym_json_escape_sequence] = sym_json_escape_sequence,
[aux_sym_double_quoted_string_token1] = aux_sym_double_quoted_string_token1,
[anon_sym_BSLASH] = anon_sym_BSLASH,
[anon_sym_SQUOTE] = anon_sym_SQUOTE,
[aux_sym_single_quoted_string_token1] = aux_sym_single_quoted_string_token1,
[aux_sym_unquoted_string_token1] = aux_sym_unquoted_string_token1,
[anon_sym_BSLASH2] = anon_sym_BSLASH2,
[sym_double_quoted_escape_sequence] = sym_json_escape_sequence,
[sym_single_quoted_escape_sequence] = sym_json_escape_sequence,
[sym__non_newline_whitespace] = sym__non_newline_whitespace,
[sym_comment] = sym_comment,
[sym_heredoc_marker] = sym_heredoc_marker,
[sym_heredoc_line] = sym_heredoc_line,
[sym_heredoc_end] = sym_heredoc_end,
[sym_heredoc_nl] = sym_heredoc_nl,
[sym_error_sentinel] = sym_error_sentinel,
[sym_source_file] = sym_source_file,
[sym__instruction] = sym__instruction,
[sym_from_instruction] = sym_from_instruction,
[sym_run_instruction] = sym_run_instruction,
[sym_cmd_instruction] = sym_cmd_instruction,
[sym_label_instruction] = sym_label_instruction,
[sym_expose_instruction] = sym_expose_instruction,
[sym_env_instruction] = sym_env_instruction,
[sym_add_instruction] = sym_add_instruction,
[sym_copy_instruction] = sym_copy_instruction,
[sym_entrypoint_instruction] = sym_entrypoint_instruction,
[sym_volume_instruction] = sym_volume_instruction,
[sym_user_instruction] = sym_user_instruction,
[sym__user_name_or_group] = sym_unquoted_string,
[aux_sym__immediate_user_name_or_group] = aux_sym__immediate_user_name_or_group,
[sym__immediate_user_name_or_group_fragment] = sym__immediate_user_name_or_group_fragment,
[sym_workdir_instruction] = sym_workdir_instruction,
[sym_arg_instruction] = sym_arg_instruction,
[sym_onbuild_instruction] = sym_onbuild_instruction,
[sym_stopsignal_instruction] = sym_stopsignal_instruction,
[sym__stopsignal_value] = sym__stopsignal_value,
[sym_healthcheck_instruction] = sym_healthcheck_instruction,
[sym_shell_instruction] = sym_shell_instruction,
[sym_maintainer_instruction] = sym_maintainer_instruction,
[sym_cross_build_instruction] = sym_cross_build_instruction,
[sym_heredoc_block] = sym_heredoc_block,
[sym_path] = sym_path,
[sym_path_with_heredoc] = sym_path,
[sym_expansion] = sym_expansion,
[sym__immediate_expansion] = sym__immediate_expansion,
[sym__imm_expansion] = sym_expansion,
[sym__expansion_body] = sym__expansion_body,
[sym_env_pair] = sym_env_pair,
[sym__spaced_env_pair] = sym_env_pair,
[sym__env_key] = sym__env_key,
[sym_expose_port] = sym_expose_port,
[sym_label_pair] = sym_label_pair,
[sym_image_spec] = sym_image_spec,
[sym_image_name] = sym_image_name,
[sym_image_tag] = sym_image_tag,
[sym_image_digest] = sym_image_digest,
[sym_param] = sym_param,
[sym_mount_param] = sym_mount_param,
[sym_mount_param_param] = sym_mount_param_param,
[sym_image_alias] = sym_image_alias,
[sym_shell_command] = sym_shell_command,
[sym_shell_fragment] = sym_shell_fragment,
[sym_json_string_array] = sym_json_string_array,
[sym_json_string] = sym_json_string,
[sym_double_quoted_string] = sym_double_quoted_string,
[sym_single_quoted_string] = sym_single_quoted_string,
[sym_unquoted_string] = sym_unquoted_string,
[aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
[aux_sym_run_instruction_repeat1] = aux_sym_run_instruction_repeat1,
[aux_sym_run_instruction_repeat2] = aux_sym_run_instruction_repeat2,
[aux_sym_label_instruction_repeat1] = aux_sym_label_instruction_repeat1,
[aux_sym_expose_instruction_repeat1] = aux_sym_expose_instruction_repeat1,
[aux_sym_env_instruction_repeat1] = aux_sym_env_instruction_repeat1,
[aux_sym_add_instruction_repeat1] = aux_sym_add_instruction_repeat1,
[aux_sym_add_instruction_repeat2] = aux_sym_add_instruction_repeat2,
[aux_sym_volume_instruction_repeat1] = aux_sym_volume_instruction_repeat1,
[aux_sym__user_name_or_group_repeat1] = aux_sym__user_name_or_group_repeat1,
[aux_sym__stopsignal_value_repeat1] = aux_sym__stopsignal_value_repeat1,
[aux_sym_heredoc_block_repeat1] = aux_sym_heredoc_block_repeat1,
[aux_sym_path_repeat1] = aux_sym_path_repeat1,
[aux_sym_image_name_repeat1] = aux_sym_image_name_repeat1,
[aux_sym_image_tag_repeat1] = aux_sym_image_tag_repeat1,
[aux_sym_image_digest_repeat1] = aux_sym_image_digest_repeat1,
[aux_sym_mount_param_repeat1] = aux_sym_mount_param_repeat1,
[aux_sym_image_alias_repeat1] = aux_sym_image_alias_repeat1,
[aux_sym_shell_command_repeat1] = aux_sym_shell_command_repeat1,
[aux_sym_shell_fragment_repeat1] = aux_sym_shell_fragment_repeat1,
[aux_sym_json_string_array_repeat1] = aux_sym_json_string_array_repeat1,
[aux_sym_json_string_repeat1] = aux_sym_json_string_repeat1,
[aux_sym_double_quoted_string_repeat1] = aux_sym_double_quoted_string_repeat1,
[aux_sym_single_quoted_string_repeat1] = aux_sym_single_quoted_string_repeat1,
[aux_sym_unquoted_string_repeat1] = aux_sym_unquoted_string_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
[ts_builtin_sym_end] = {
.visible = false,
.named = true,
},
[anon_sym_LF] = {
.visible = true,
.named = false,
},
[aux_sym_from_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_from_instruction_token2] = {
.visible = true,
.named = false,
},
[aux_sym_run_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_cmd_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_label_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_expose_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_env_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_add_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_copy_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_entrypoint_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_volume_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_user_instruction_token1] = {
.visible = true,
.named = false,
},
[anon_sym_COLON] = {
.visible = true,
.named = false,
},
[aux_sym__user_name_or_group_token1] = {
.visible = false,
.named = false,
},
[aux_sym__immediate_user_name_or_group_fragment_token1] = {
.visible = false,
.named = false,
},
[aux_sym_workdir_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_arg_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_arg_instruction_token2] = {
.visible = true,
.named = true,
},
[anon_sym_EQ] = {
.visible = true,
.named = false,
},
[aux_sym_onbuild_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_stopsignal_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym__stopsignal_value_token1] = {
.visible = false,
.named = false,
},
[aux_sym__stopsignal_value_token2] = {
.visible = false,
.named = false,
},
[aux_sym_healthcheck_instruction_token1] = {
.visible = true,
.named = false,
},
[anon_sym_NONE] = {
.visible = true,
.named = false,
},
[aux_sym_shell_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_maintainer_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_maintainer_instruction_token2] = {
.visible = false,
.named = false,
},
[aux_sym_cross_build_instruction_token1] = {
.visible = true,
.named = false,
},
[aux_sym_path_token1] = {
.visible = false,
.named = false,
},
[aux_sym_path_token2] = {
.visible = false,
.named = false,
},
[aux_sym_path_token3] = {
.visible = false,
.named = false,
},
[aux_sym_path_with_heredoc_token1] = {
.visible = false,
.named = false,
},
[anon_sym_DOLLAR] = {
.visible = true,
.named = false,
},
[anon_sym_DOLLAR2] = {
.visible = true,
.named = false,
},
[anon_sym_LBRACE] = {
.visible = true,
.named = false,
},
[aux_sym__expansion_body_token1] = {
.visible = true,
.named = true,
},
[anon_sym_RBRACE] = {
.visible = true,
.named = false,
},
[sym_variable] = {
.visible = true,
.named = true,
},
[aux_sym__spaced_env_pair_token1] = {
.visible = false,
.named = false,
},
[aux_sym__env_key_token1] = {
.visible = true,
.named = true,
},
[aux_sym_expose_port_token1] = {
.visible = false,
.named = false,
},
[anon_sym_SLASHtcp] = {
.visible = true,
.named = false,
},
[anon_sym_SLASHudp] = {
.visible = true,
.named = false,
},
[aux_sym_label_pair_token1] = {
.visible = true,
.named = true,
},
[aux_sym_image_name_token1] = {
.visible = false,
.named = false,
},
[aux_sym_image_name_token2] = {
.visible = false,
.named = false,
},
[aux_sym_image_tag_token1] = {
.visible = false,
.named = false,
},
[anon_sym_AT] = {
.visible = true,
.named = false,
},
[aux_sym_image_digest_token1] = {
.visible = false,
.named = false,
},
[anon_sym_DASH_DASH] = {
.visible = true,
.named = false,
},
[aux_sym_param_token1] = {
.visible = false,
.named = false,
},
[aux_sym_param_token2] = {
.visible = false,
.named = false,
},
[anon_sym_mount] = {
.visible = true,
.named = false,
},
[anon_sym_COMMA] = {
.visible = true,
.named = false,
},
[aux_sym_mount_param_param_token1] = {
.visible = false,
.named = false,
},
[aux_sym_image_alias_token1] = {
.visible = false,
.named = false,
},
[aux_sym_image_alias_token2] = {
.visible = false,
.named = false,
},
[aux_sym_shell_fragment_token1] = {
.visible = false,
.named = false,
},
[aux_sym_shell_fragment_token2] = {
.visible = false,
.named = false,
},
[aux_sym_shell_fragment_token3] = {
.visible = false,
.named = false,
},
[aux_sym_shell_fragment_token4] = {
.visible = false,
.named = false,
},
[sym_line_continuation] = {
.visible = true,
.named = true,
},
[sym_required_line_continuation] = {
.visible = true,
.named = true,
},
[anon_sym_LBRACK] = {
.visible = true,
.named = false,
},
[anon_sym_COMMA2] = {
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
[aux_sym_json_string_token1] = {
.visible = false,
.named = false,
},
[sym_json_escape_sequence] = {
.visible = true,
.named = true,
},
[aux_sym_double_quoted_string_token1] = {
.visible = false,
.named = false,
},
[anon_sym_BSLASH] = {
.visible = true,
.named = false,
},
[anon_sym_SQUOTE] = {
.visible = true,
.named = false,
},
[aux_sym_single_quoted_string_token1] = {
.visible = false,
.named = false,
},
[aux_sym_unquoted_string_token1] = {
.visible = false,
.named = false,
},
[anon_sym_BSLASH2] = {
.visible = true,
.named = false,
},
[sym_double_quoted_escape_sequence] = {
.visible = true,
.named = true,
},
[sym_single_quoted_escape_sequence] = {
.visible = true,
.named = true,
},
[sym__non_newline_whitespace] = {
.visible = false,
.named = true,
},
[sym_comment] = {
.visible = true,
.named = true,
},
[sym_heredoc_marker] = {
.visible = true,
.named = true,
},
[sym_heredoc_line] = {
.visible = true,
.named = true,
},
[sym_heredoc_end] = {
.visible = true,
.named = true,
},
[sym_heredoc_nl] = {
.visible = true,
.named = false,
},
[sym_error_sentinel] = {
.visible = true,
.named = true,
},
[sym_source_file] = {
.visible = true,
.named = true,
},
[sym__instruction] = {
.visible = false,
.named = true,
},
[sym_from_instruction] = {
.visible = true,
.named = true,
},
[sym_run_instruction] = {
.visible = true,
.named = true,
},
[sym_cmd_instruction] = {
.visible = true,
.named = true,
},
[sym_label_instruction] = {
.visible = true,
.named = true,
},
[sym_expose_instruction] = {
.visible = true,
.named = true,
},
[sym_env_instruction] = {
.visible = true,
.named = true,
},
[sym_add_instruction] = {
.visible = true,
.named = true,
},
[sym_copy_instruction] = {
.visible = true,
.named = true,
},
[sym_entrypoint_instruction] = {
.visible = true,
.named = true,
},
[sym_volume_instruction] = {
.visible = true,
.named = true,
},
[sym_user_instruction] = {
.visible = true,
.named = true,
},
[sym__user_name_or_group] = {
.visible = true,
.named = true,
},
[aux_sym__immediate_user_name_or_group] = {
.visible = false,
.named = false,
},
[sym__immediate_user_name_or_group_fragment] = {
.visible = false,
.named = true,
},
[sym_workdir_instruction] = {
.visible = true,
.named = true,
},
[sym_arg_instruction] = {
.visible = true,
.named = true,
},
[sym_onbuild_instruction] = {
.visible = true,
.named = true,
},
[sym_stopsignal_instruction] = {
.visible = true,
.named = true,
},
[sym__stopsignal_value] = {
.visible = false,
.named = true,
},
[sym_healthcheck_instruction] = {
.visible = true,
.named = true,
},
[sym_shell_instruction] = {
.visible = true,
.named = true,
},
[sym_maintainer_instruction] = {
.visible = true,
.named = true,
},
[sym_cross_build_instruction] = {
.visible = true,
.named = true,
},
[sym_heredoc_block] = {
.visible = true,
.named = true,
},
[sym_path] = {
.visible = true,
.named = true,
},
[sym_path_with_heredoc] = {
.visible = true,
.named = true,
},
[sym_expansion] = {
.visible = true,
.named = true,
},
[sym__immediate_expansion] = {
.visible = false,
.named = true,
},
[sym__imm_expansion] = {
.visible = true,
.named = true,
},
[sym__expansion_body] = {
.visible = false,
.named = true,
},
[sym_env_pair] = {
.visible = true,
.named = true,
},
[sym__spaced_env_pair] = {
.visible = true,
.named = true,
},
[sym__env_key] = {
.visible = false,
.named = true,
},
[sym_expose_port] = {
.visible = true,
.named = true,
},
[sym_label_pair] = {
.visible = true,
.named = true,
},
[sym_image_spec] = {
.visible = true,
.named = true,
},
[sym_image_name] = {
.visible = true,
.named = true,
},
[sym_image_tag] = {
.visible = true,
.named = true,
},
[sym_image_digest] = {
.visible = true,
.named = true,
},
[sym_param] = {
.visible = true,
.named = true,
},
[sym_mount_param] = {
.visible = true,
.named = true,
},
[sym_mount_param_param] = {
.visible = true,
.named = true,
},
[sym_image_alias] = {
.visible = true,
.named = true,
},
[sym_shell_command] = {
.visible = true,
.named = true,
},
[sym_shell_fragment] = {
.visible = true,
.named = true,
},
[sym_json_string_array] = {
.visible = true,
.named = true,
},
[sym_json_string] = {
.visible = true,
.named = true,
},
[sym_double_quoted_string] = {
.visible = true,
.named = true,
},
[sym_single_quoted_string] = {
.visible = true,
.named = true,
},
[sym_unquoted_string] = {
.visible = true,
.named = true,
},
[aux_sym_source_file_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_run_instruction_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_run_instruction_repeat2] = {
.visible = false,
.named = false,
},
[aux_sym_label_instruction_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_expose_instruction_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_env_instruction_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_add_instruction_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_add_instruction_repeat2] = {
.visible = false,
.named = false,
},
[aux_sym_volume_instruction_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__user_name_or_group_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym__stopsignal_value_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_heredoc_block_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_path_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_image_name_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_image_tag_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_image_digest_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_mount_param_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_image_alias_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_shell_command_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_shell_fragment_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_json_string_array_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_json_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_double_quoted_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_single_quoted_string_repeat1] = {
.visible = false,
.named = false,
},
[aux_sym_unquoted_string_repeat1] = {
.visible = false,
.named = false,
},
};

enum ts_field_identifiers {
field_as = 1,
field_default = 2,
field_digest = 3,
field_group = 4,
field_key = 5,
field_name = 6,
field_tag = 7,
field_user = 8,
field_value = 9,
};

static const char * const ts_field_names[] = {
[0] = NULL,
[field_as] = "as",
[field_default] = "default",
[field_digest] = "digest",
[field_group] = "group",
[field_key] = "key",
[field_name] = "name",
[field_tag] = "tag",
[field_user] = "user",
[field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
[1] = {.index = 0, .length = 1},
[2] = {.index = 1, .length = 2},
[3] = {.index = 3, .length = 1},
[4] = {.index = 4, .length = 1},
[5] = {.index = 5, .length = 2},
[6] = {.index = 7, .length = 2},
[7] = {.index = 9, .length = 1},
[8] = {.index = 10, .length = 3},
[9] = {.index = 13, .length = 2},
[10] = {.index = 15, .length = 2},
[11] = {.index = 17, .length = 2},
[12] = {.index = 19, .length = 2},
[13] = {.index = 21, .length = 2},
[14] = {.index = 23, .length = 1},
[15] = {.index = 24, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
[0] =
{field_name, 0},
[1] =
{field_name, 1, .inherited = true},
{field_value, 1, .inherited = true},
[3] =
{field_user, 1},
[4] =
{field_name, 1},
[5] =
{field_name, 0},
{field_tag, 1},
[7] =
{field_digest, 1},
{field_name, 0},
[9] =
{field_as, 3},
[10] =
{field_digest, 2},
{field_name, 0},
{field_tag, 1},
[13] =
{field_key, 0},
{field_value, 2},
[15] =
{field_name, 0},
{field_value, 2},
[17] =
{field_group, 3},
{field_user, 1},
[19] =
{field_default, 3},
{field_name, 1},
[21] =
{field_name, 1},
{field_value, 3},
[23] =
{field_as, 4},
[24] =
{field_name, 1},
{field_value, 3},
{field_value, 4},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
[0] = {0},
[11] = {
[3] = sym_unquoted_string,
},
};

static const uint16_t ts_non_terminal_alias_map[] = {
aux_sym__immediate_user_name_or_group, 2,
aux_sym__immediate_user_name_or_group,
sym_unquoted_string,
0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,32,30,34,35,36,37,38,39,40,41,
42,22,44,23,46,18,20,49,36,30,36,53,54,55,56,57,58,59,60,61,32,58,64,65,66,49,68,69,70,71,72,73,74,72,60,77,73,79,80,
70,49,83,44,85,49,87,88,89,90,91,92,46,94,72,96,97,98,99,100,101,102,103,104,105,106,107,108,72,110,68,112,80,73,73,
116,72,73,72,73,121,112,106,124,112,106,127,128,129,130,131,132,80,72,135,73,80,72,73,140,141,142,143,144,145,146,147,
148,73,150,151,152,64,154,155,156,157,158,159,160,72,162,163,164,165,166,150,168,169,80,171,171,152,129,73,80,72,73,
179,180,80,72,73,80,72,171,187,80,189,190,191,73,72,162,191,189,162,198,179,171,162,202,171,171,162,171,162,171,162,
171,162,171,162,171,171,171,73,218,219,220,68,148,151,224,159,160,227,228,229,230,231,68,233,234,235,236,237,238,239,
240,241,242,187,244,245,246,247,248,249,250,248,159,253,160,255,256,257,258,259,260,261,262,263,264,265,266,267,268,
236,270,271,148,273,274,275,267,268,278,151,267,268,282,267,267,285,260,267,218,231,267,291,292,267,168,295,267,297,
267,299,267,301,267,303,267,267,248,274,248,274,248,274,248,313,248,248,248,248,248,248,248,248,303,303,268,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
START_LEXER();
eof = lexer->eof(lexer);
switch (state) {
case 0:
if (eof) ADVANCE(167);
ADVANCE_MAP(
'"', 270,
'#', 205,
'$', 213,
'\'', 281,
',', 252,
'-', 260,
':', 181,
'<', 228,
'=', 190,
'@', 239,
'[', 267,
'\\', 278,
']', 269,
'_', 220,
'{', 214,
'}', 219,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(164);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(185);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(184);
if (lookahead != 0) ADVANCE(203);
END_STATE();
case 1:
if (lookahead == '\t') ADVANCE(3);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == ' ') ADVANCE(289);
END_STATE();
case 2:
ADVANCE_MAP(
'\n', 265,
'u', 161,
'\t', 3,
' ', 3,
'"', 274,
'/', 274,
'\\', 274,
'b', 274,
'f', 274,
'n', 274,
'r', 274,
't', 274,
);
END_STATE();
case 3:
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
END_STATE();
case 4:
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(264);
if (lookahead != 0 &&
lookahead != ',' &&
lookahead != '-' &&
lookahead != '=') ADVANCE(263);
END_STATE();
case 5:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '"') ADVANCE(270);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\'') ADVANCE(281);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(5);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(222);
END_STATE();
case 6:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '"') ADVANCE(270);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\'') ADVANCE(281);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(6);
if (lookahead == '-' ||
lookahead == '.' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(227);
END_STATE();
case 7:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '"') ADVANCE(270);
if (lookahead == '#') ADVANCE(285);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\'') ADVANCE(281);
if (lookahead == '\\') ADVANCE(1);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(5);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(286);
if (lookahead != 0) ADVANCE(288);
END_STATE();
case 8:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '"') ADVANCE(270);
if (lookahead == '#') ADVANCE(285);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\'') ADVANCE(281);
if (lookahead == '\\') ADVANCE(1);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(6);
if (lookahead == '-' ||
lookahead == '.' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(287);
if (lookahead != 0) ADVANCE(288);
END_STATE();
case 9:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '$') ADVANCE(213);
if (lookahead == ':') ADVANCE(181);
if (lookahead == '=') ADVANCE(190);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(18);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(185);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(186);
END_STATE();
case 10:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\\') ADVANCE(3);
if (lookahead == 'A' ||
lookahead == 'a') ADVANCE(240);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(17);
if (('0' <= lookahead && lookahead <= ':') ||
('B' <= lookahead && lookahead <= 'Z') ||
('b' <= lookahead && lookahead <= 'z')) ADVANCE(241);
END_STATE();
case 11:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(18);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z')) ADVANCE(194);
END_STATE();
case 12:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(18);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(257);
END_STATE();
case 13:
ADVANCE_MAP(
'\n', 168,
'#', 293,
'$', 212,
'/', 67,
':', 181,
'@', 239,
'\\', 3,
'A', 142,
'a', 142,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(14);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(223);
END_STATE();
case 14:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '$') ADVANCE(212);
if (lookahead == '/') ADVANCE(67);
if (lookahead == '\\') ADVANCE(3);
if (lookahead == 'A' ||
lookahead == 'a') ADVANCE(142);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(14);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(223);
END_STATE();
case 15:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '<') ADVANCE(261);
if (lookahead == '\\') ADVANCE(24);
if (lookahead == ',' ||
lookahead == '-' ||
lookahead == '=') ADVANCE(259);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(15);
if (lookahead != 0 &&
lookahead != '[' &&
lookahead != '\\') ADVANCE(262);
END_STATE();
case 16:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\\') ADVANCE(3);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(292);
if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(18);
END_STATE();
case 17:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\\') ADVANCE(3);
if (lookahead == 'A' ||
lookahead == 'a') ADVANCE(142);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(17);
END_STATE();
case 18:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(18);
END_STATE();
case 19:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(19);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(222);
END_STATE();
case 20:
ADVANCE_MAP(
'\n', 168,
'#', 233,
'$', 213,
':', 181,
'@', 239,
'\\', 231,
'A', 232,
'a', 232,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(17);
if (lookahead != 0) ADVANCE(234);
END_STATE();
case 21:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(237);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '@') ADVANCE(239);
if (lookahead == '\\') ADVANCE(235);
if (lookahead == 'A' ||
lookahead == 'a') ADVANCE(236);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(17);
if (lookahead != 0) ADVANCE(238);
END_STATE();
case 22:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(209);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\\') ADVANCE(208);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(292);
if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(18);
if (lookahead != 0) ADVANCE(210);
END_STATE();
case 23:
if (lookahead == '\n') ADVANCE(168);
if (lookahead == '#') ADVANCE(209);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\\') ADVANCE(208);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(18);
if (lookahead != 0) ADVANCE(210);
END_STATE();
case 24:
if (lookahead == '\n') ADVANCE(266);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(264);
if (lookahead != 0 &&
lookahead != ',' &&
lookahead != '-' &&
lookahead != '=') ADVANCE(263);
END_STATE();
case 25:
if (lookahead == '\n') SKIP(29);
if (lookahead == '"') ADVANCE(270);
if (lookahead == '#') ADVANCE(276);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\\') ADVANCE(279);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(275);
if (lookahead != 0) ADVANCE(277);
END_STATE();
case 26:
if (lookahead == '\n') SKIP(41);
if (lookahead == '#') ADVANCE(283);
if (lookahead == '\'') ADVANCE(281);
if (lookahead == '\\') ADVANCE(280);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(282);
if (lookahead != 0) ADVANCE(284);
END_STATE();
case 27:
if (lookahead == '"') ADVANCE(270);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\'') ADVANCE(281);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(27);
END_STATE();
case 28:
if (lookahead == '"') ADVANCE(270);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\'') ADVANCE(281);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(28);
if (lookahead == '-' ||
lookahead == '.' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(227);
END_STATE();
case 29:
if (lookahead == '"') ADVANCE(270);
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\\') ADVANCE(278);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(29);
END_STATE();
case 30:
if (lookahead == '"') ADVANCE(270);
if (lookahead == '#') ADVANCE(285);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\'') ADVANCE(281);
if (lookahead == '\\') ADVANCE(1);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(27);
if (lookahead != 0) ADVANCE(288);
END_STATE();
case 31:
if (lookahead == '"') ADVANCE(270);
if (lookahead == '#') ADVANCE(271);
if (lookahead == '\\') ADVANCE(2);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(272);
if (lookahead != 0) ADVANCE(273);
END_STATE();
case 32:
if (lookahead == '#') ADVANCE(205);
if (lookahead == '$') ADVANCE(212);
if (lookahead == '-') ADVANCE(58);
if (lookahead == '<') ADVANCE(162);
if (lookahead == '\\') ADVANCE(204);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(32);
if (lookahead != 0) ADVANCE(203);
END_STATE();
case 33:
if (lookahead == '#') ADVANCE(205);
if (lookahead == '$') ADVANCE(212);
if (lookahead == '<') ADVANCE(163);
if (lookahead == '[') ADVANCE(267);
if (lookahead == '\\') ADVANCE(204);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(33);
if (lookahead != 0 &&
lookahead != '-') ADVANCE(203);
END_STATE();
case 34:
if (lookahead == '#') ADVANCE(205);
if (lookahead == '$') ADVANCE(212);
if (lookahead == '<') ADVANCE(163);
if (lookahead == '\\') ADVANCE(204);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(34);
if (lookahead != 0 &&
lookahead != '-') ADVANCE(203);
END_STATE();
case 35:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(48);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(185);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(186);
END_STATE();
case 36:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(48);
if (('0' <= lookahead && lookahead <= ':') ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(241);
END_STATE();
case 37:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '$') ADVANCE(212);
if (lookahead == '\\') ADVANCE(3);
if (lookahead == 'm') ADVANCE(244);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(38);
if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(247);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z')) ADVANCE(193);
END_STATE();
case 38:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '$') ADVANCE(212);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(38);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z')) ADVANCE(193);
END_STATE();
case 39:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '$') ADVANCE(212);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(39);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(256);
END_STATE();
case 40:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '$') ADVANCE(212);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(40);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(182);
if (('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(183);
END_STATE();
case 41:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\'') ADVANCE(281);
if (lookahead == '\\') ADVANCE(278);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(41);
END_STATE();
case 42:
if (lookahead == '#') ADVANCE(293);
if (lookahead == ',') ADVANCE(252);
if (lookahead == '-') ADVANCE(260);
if (lookahead == '<') ADVANCE(261);
if (lookahead == '=') ADVANCE(259);
if (lookahead == '[') ADVANCE(267);
if (lookahead == '\\') ADVANCE(4);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(43);
if (lookahead != 0) ADVANCE(262);
END_STATE();
case 43:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '-') ADVANCE(260);
if (lookahead == '<') ADVANCE(261);
if (lookahead == '[') ADVANCE(267);
if (lookahead == '\\') ADVANCE(4);
if (lookahead == ',' ||
lookahead == '=') ADVANCE(259);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(43);
if (lookahead != 0) ADVANCE(262);
END_STATE();
case 44:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '<') ADVANCE(261);
if (lookahead == '[') ADVANCE(267);
if (lookahead == '\\') ADVANCE(4);
if (lookahead == ',' ||
lookahead == '-' ||
lookahead == '=') ADVANCE(259);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(44);
if (lookahead != 0) ADVANCE(262);
END_STATE();
case 45:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '=') ADVANCE(190);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(221);
END_STATE();
case 46:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\\') ADVANCE(3);
if (lookahead == '{') ADVANCE(214);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(48);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(220);
END_STATE();
case 47:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\\') ADVANCE(3);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(292);
if (('\n' <= lookahead && lookahead <= '\r')) SKIP(48);
END_STATE();
case 48:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(48);
END_STATE();
case 49:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(48);
if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(247);
END_STATE();
case 50:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(50);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(222);
END_STATE();
case 51:
if (lookahead == '#') ADVANCE(293);
if (lookahead == '\\') ADVANCE(3);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(51);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(189);
END_STATE();
case 52:
if (lookahead == '#') ADVANCE(237);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\\') ADVANCE(235);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(48);
if (lookahead != 0 &&
lookahead != '@') ADVANCE(238);
END_STATE();
case 53:
if (lookahead == '#') ADVANCE(209);
if (lookahead == '$') ADVANCE(213);
if (lookahead == '\\') ADVANCE(208);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(292);
if (('\n' <= lookahead && lookahead <= '\r')) SKIP(48);
if (lookahead != 0) ADVANCE(210);
END_STATE();
case 54:
if (lookahead == '#') ADVANCE(230);
if (lookahead == '$') ADVANCE(212);
if (lookahead == '-') ADVANCE(58);
if (lookahead == '\\') ADVANCE(229);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(54);
if (lookahead != 0 &&
lookahead != ':' &&
lookahead != '@') ADVANCE(228);
END_STATE();
case 55:
if (lookahead == '#') ADVANCE(254);
if (lookahead == '\\') ADVANCE(253);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(48);
if (lookahead != 0 &&
lookahead != ',' &&
lookahead != '=') ADVANCE(255);
END_STATE();
case 56:
if (lookahead == '#') ADVANCE(215);
if (lookahead == '\\') ADVANCE(216);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(217);
if (lookahead != 0 &&
lookahead != '}') ADVANCE(218);
END_STATE();
case 57:
if (lookahead == '#') ADVANCE(249);
if (lookahead == '\\') ADVANCE(248);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(48);
if (lookahead != 0) ADVANCE(250);
END_STATE();
case 58:
if (lookahead == '-') ADVANCE(242);
END_STATE();
case 59:
if (lookahead == 'E') ADVANCE(196);
END_STATE();
case 60:
if (lookahead == 'N') ADVANCE(59);
END_STATE();
case 61:
if (lookahead == 'O') ADVANCE(60);
END_STATE();
case 62:
if (lookahead == '_') ADVANCE(75);
END_STATE();
case 63:
if (lookahead == 'c') ADVANCE(65);
END_STATE();
case 64:
if (lookahead == 'd') ADVANCE(66);
END_STATE();
case 65:
if (lookahead == 'p') ADVANCE(225);
END_STATE();
case 66:
if (lookahead == 'p') ADVANCE(226);
END_STATE();
case 67:
if (lookahead == 't') ADVANCE(63);
if (lookahead == 'u') ADVANCE(64);
END_STATE();
case 68:
if (lookahead == 'A' ||
lookahead == 'a') ADVANCE(74);
END_STATE();
case 69:
if (lookahead == 'A' ||
lookahead == 'a') ADVANCE(98);
END_STATE();
case 70:
if (lookahead == 'A' ||
lookahead == 'a') ADVANCE(106);
END_STATE();
case 71:
if (lookahead == 'A' ||
lookahead == 'a') ADVANCE(109);
END_STATE();
case 72:
if (lookahead == 'A' ||
lookahead == 'a') ADVANCE(99);
END_STATE();
case 73:
if (lookahead == 'B' ||
lookahead == 'b') ADVANCE(152);
END_STATE();
case 74:
if (lookahead == 'B' ||
lookahead == 'b') ADVANCE(90);
END_STATE();
case 75:
if (lookahead == 'B' ||
lookahead == 'b') ADVANCE(154);
END_STATE();
case 76:
if (lookahead == 'C' ||
lookahead == 'c') ADVANCE(104);
END_STATE();
case 77:
if (lookahead == 'C' ||
lookahead == 'c') ADVANCE(96);
END_STATE();
case 78:
if (lookahead == 'D' ||
lookahead == 'd') ADVANCE(79);
if (lookahead == 'R' ||
lookahead == 'r') ADVANCE(92);
END_STATE();
case 79:
if (lookahead == 'D' ||
lookahead == 'd') ADVANCE(176);
END_STATE();
case 80:
if (lookahead == 'D' ||
lookahead == 'd') ADVANCE(172);
END_STATE();
case 81:
if (lookahead == 'D' ||
lookahead == 'd') ADVANCE(191);
END_STATE();
case 82:
if (lookahead == 'D' ||
lookahead == 'd') ADVANCE(202);
END_STATE();
case 83:
if (lookahead == 'D' ||
lookahead == 'd') ADVANCE(100);
END_STATE();
case 84:
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(174);
END_STATE();
case 85:
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(179);
END_STATE();
case 86:
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(76);
END_STATE();
case 87:
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(70);
END_STATE();
case 88:
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(113);
END_STATE();
case 89:
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(136);
END_STATE();
case 90:
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(107);
END_STATE();
case 91:
if (lookahead == 'E' ||
lookahead == 'e') ADVANCE(138);
END_STATE();
case 92:
if (lookahead == 'G' ||
lookahead == 'g') ADVANCE(188);
END_STATE();
case 93:
if (lookahead == 'G' ||
lookahead == 'g') ADVANCE(122);
END_STATE();
case 94:
if (lookahead == 'H' ||
lookahead == 'h') ADVANCE(77);
END_STATE();
case 95:
if (lookahead == 'H' ||
lookahead == 'h') ADVANCE(88);
if (lookahead == 'T' ||
lookahead == 't') ADVANCE(128);
END_STATE();
case 96:
if (lookahead == 'H' ||
lookahead == 'h') ADVANCE(86);
END_STATE();
case 97:
if (lookahead == 'I' ||
lookahead == 'i') ADVANCE(93);
END_STATE();
case 98:
if (lookahead == 'I' ||
lookahead == 'i') ADVANCE(120);
END_STATE();
case 99:
if (lookahead == 'I' ||
lookahead == 'i') ADVANCE(123);
END_STATE();
case 100:
if (lookahead == 'I' ||
lookahead == 'i') ADVANCE(137);
END_STATE();
case 101:
if (lookahead == 'I' ||
lookahead == 'i') ADVANCE(121);
END_STATE();
case 102:
if (lookahead == 'I' ||
lookahead == 'i') ADVANCE(111);
END_STATE();
case 103:
if (lookahead == 'I' ||
lookahead == 'i') ADVANCE(112);
END_STATE();
case 104:
if (lookahead == 'K' ||
lookahead == 'k') ADVANCE(195);
END_STATE();
case 105:
if (lookahead == 'K' ||
lookahead == 'k') ADVANCE(83);
END_STATE();
case 106:
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(147);
END_STATE();
case 107:
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(173);
END_STATE();
case 108:
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(197);
END_STATE();
case 109:
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(192);
END_STATE();
case 110:
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(153);
END_STATE();
case 111:
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(81);
END_STATE();
case 112:
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(82);
END_STATE();
case 113:
if (lookahead == 'L' ||
lookahead == 'l') ADVANCE(108);
END_STATE();
case 114:
if (lookahead == 'M' ||
lookahead == 'm') ADVANCE(169);
END_STATE();
case 115:
if (lookahead == 'M' ||
lookahead == 'm') ADVANCE(80);
if (lookahead == 'O' ||
lookahead == 'o') ADVANCE(131);
if (lookahead == 'R' ||
lookahead == 'r') ADVANCE(127);
END_STATE();
case 116:
if (lookahead == 'M' ||
lookahead == 'm') ADVANCE(85);
END_STATE();
case 117:
if (lookahead == 'N' ||
lookahead == 'n') ADVANCE(149);
if (lookahead == 'X' ||
lookahead == 'x') ADVANCE(133);
END_STATE();
case 118:
if (lookahead == 'N' ||
lookahead == 'n') ADVANCE(171);
END_STATE();
case 119:
if (lookahead == 'N' ||
lookahead == 'n') ADVANCE(73);
END_STATE();
case 120:
if (lookahead == 'N' ||
lookahead == 'n') ADVANCE(150);
END_STATE();
case 121:
if (lookahead == 'N' ||
lookahead == 'n') ADVANCE(148);
END_STATE();
case 122:
if (lookahead == 'N' ||
lookahead == 'n') ADVANCE(71);
END_STATE();
case 123:
if (lookahead == 'N' ||
lookahead == 'n') ADVANCE(91);
END_STATE();
case 124:
if (lookahead == 'O' ||
lookahead == 'o') ADVANCE(110);
END_STATE();
case 125:
if (lookahead == 'O' ||
lookahead == 'o') ADVANCE(114);
END_STATE();
case 126:
if (lookahead == 'O' ||
lookahead == 'o') ADVANCE(135);
END_STATE();
case 127:
if (lookahead == 'O' ||
lookahead == 'o') ADVANCE(144);
END_STATE();
case 128:
if (lookahead == 'O' ||
lookahead == 'o') ADVANCE(132);
END_STATE();
case 129:
if (lookahead == 'O' ||
lookahead == 'o') ADVANCE(146);
END_STATE();
case 130:
if (lookahead == 'O' ||
lookahead == 'o') ADVANCE(101);
END_STATE();
case 131:
if (lookahead == 'P' ||
lookahead == 'p') ADVANCE(155);
END_STATE();
case 132:
if (lookahead == 'P' ||
lookahead == 'p') ADVANCE(145);
END_STATE();
case 133:
if (lookahead == 'P' ||
lookahead == 'p') ADVANCE(129);
END_STATE();
case 134:
if (lookahead == 'P' ||
lookahead == 'p') ADVANCE(130);
END_STATE();
case 135:
if (lookahead == 'R' ||
lookahead == 'r') ADVANCE(105);
END_STATE();
case 136:
if (lookahead == 'R' ||
lookahead == 'r') ADVANCE(180);
END_STATE();
case 137:
if (lookahead == 'R' ||
lookahead == 'r') ADVANCE(187);
END_STATE();
case 138:
if (lookahead == 'R' ||
lookahead == 'r') ADVANCE(198);
END_STATE();
case 139:
if (lookahead == 'R' ||
lookahead == 'r') ADVANCE(156);
END_STATE();
case 140:
if (lookahead == 'R' ||
lookahead == 'r') ADVANCE(125);
END_STATE();
case 141:
if (lookahead == 'S' ||
lookahead == 's') ADVANCE(62);
END_STATE();
case 142:
if (lookahead == 'S' ||
lookahead == 's') ADVANCE(170);
END_STATE();
case 143:
if (lookahead == 'S' ||
lookahead == 's') ADVANCE(89);
END_STATE();
case 144:
if (lookahead == 'S' ||
lookahead == 's') ADVANCE(141);
END_STATE();
case 145:
if (lookahead == 'S' ||
lookahead == 's') ADVANCE(97);
END_STATE();
case 146:
if (lookahead == 'S' ||
lookahead == 's') ADVANCE(84);
END_STATE();
case 147:
if (lookahead == 'T' ||
lookahead == 't') ADVANCE(94);
END_STATE();
case 148:
if (lookahead == 'T' ||
lookahead == 't') ADVANCE(178);
END_STATE();
case 149:
if (lookahead == 'T' ||
lookahead == 't') ADVANCE(139);
if (lookahead == 'V' ||
lookahead == 'v') ADVANCE(175);
END_STATE();
case 150:
if (lookahead == 'T' ||
lookahead == 't') ADVANCE(72);
END_STATE();
case 151:
if (lookahead == 'U' ||
lookahead == 'u') ADVANCE(118);
END_STATE();
case 152:
if (lookahead == 'U' ||
lookahead == 'u') ADVANCE(102);
END_STATE();
case 153:
if (lookahead == 'U' ||
lookahead == 'u') ADVANCE(116);
END_STATE();
case 154:
if (lookahead == 'U' ||
lookahead == 'u') ADVANCE(103);
END_STATE();
case 155:
if (lookahead == 'Y' ||
lookahead == 'y') ADVANCE(177);
END_STATE();
case 156:
if (lookahead == 'Y' ||
lookahead == 'y') ADVANCE(134);
END_STATE();
case 157:
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(224);
END_STATE();
case 158:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(274);
END_STATE();
case 159:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(158);
END_STATE();
case 160:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(159);
END_STATE();
case 161:
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'F') ||
('a' <= lookahead && lookahead <= 'f')) ADVANCE(160);
END_STATE();
case 162:
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != '$' &&
lookahead != '-' &&
lookahead != '<') ADVANCE(211);
END_STATE();
case 163:
if (lookahead != 0 &&
lookahead != '<') ADVANCE(206);
END_STATE();
case 164:
if (eof) ADVANCE(167);
ADVANCE_MAP(
'"', 270,
'#', 205,
'$', 212,
'\'', 281,
',', 268,
'-', 260,
'<', 228,
'=', 203,
'[', 267,
'\\', 278,
']', 269,
':', 203,
'@', 203,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(164);
if (lookahead != 0) ADVANCE(203);
END_STATE();
case 165:
if (eof) ADVANCE(167);
ADVANCE_MAP(
'"', 270,
'#', 293,
'$', 212,
',', 268,
'-', 58,
'=', 190,
'N', 61,
'[', 267,
'\\', 3,
']', 269,
'}', 219,
'A', 78,
'a', 78,
'C', 115,
'c', 115,
'E', 117,
'e', 117,
'F', 140,
'f', 140,
'H', 87,
'h', 87,
'L', 68,
'l', 68,
'M', 69,
'm', 69,
'O', 119,
'o', 119,
'R', 151,
'r', 151,
'S', 95,
's', 95,
'U', 143,
'u', 143,
'V', 124,
'v', 124,
'W', 126,
'w', 126,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(166);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(223);
END_STATE();
case 166:
if (eof) ADVANCE(167);
ADVANCE_MAP(
'"', 270,
'#', 293,
'$', 212,
',', 268,
'-', 58,
'N', 61,
'[', 267,
'\\', 3,
']', 269,
'A', 78,
'a', 78,
'C', 115,
'c', 115,
'E', 117,
'e', 117,
'F', 140,
'f', 140,
'H', 87,
'h', 87,
'L', 68,
'l', 68,
'M', 69,
'm', 69,
'O', 119,
'o', 119,
'R', 151,
'r', 151,
'S', 95,
's', 95,
'U', 143,
'u', 143,
'V', 124,
'v', 124,
'W', 126,
'w', 126,
);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') SKIP(166);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(223);
END_STATE();
case 167:
ACCEPT_TOKEN(ts_builtin_sym_end);
END_STATE();
case 168:
ACCEPT_TOKEN(anon_sym_LF);
if (lookahead == '\n') ADVANCE(168);
END_STATE();
case 169:
ACCEPT_TOKEN(aux_sym_from_instruction_token1);
END_STATE();
case 170:
ACCEPT_TOKEN(aux_sym_from_instruction_token2);
END_STATE();
case 171:
ACCEPT_TOKEN(aux_sym_run_instruction_token1);
END_STATE();
case 172:
ACCEPT_TOKEN(aux_sym_cmd_instruction_token1);
END_STATE();
case 173:
ACCEPT_TOKEN(aux_sym_label_instruction_token1);
END_STATE();
case 174:
ACCEPT_TOKEN(aux_sym_expose_instruction_token1);
END_STATE();
case 175:
ACCEPT_TOKEN(aux_sym_env_instruction_token1);
END_STATE();
case 176:
ACCEPT_TOKEN(aux_sym_add_instruction_token1);
END_STATE();
case 177:
ACCEPT_TOKEN(aux_sym_copy_instruction_token1);
END_STATE();
case 178:
ACCEPT_TOKEN(aux_sym_entrypoint_instruction_token1);
END_STATE();
case 179:
ACCEPT_TOKEN(aux_sym_volume_instruction_token1);
END_STATE();
case 180:
ACCEPT_TOKEN(aux_sym_user_instruction_token1);
END_STATE();
case 181:
ACCEPT_TOKEN(anon_sym_COLON);
END_STATE();
case 182:
ACCEPT_TOKEN(aux_sym__user_name_or_group_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(182);
END_STATE();
case 183:
ACCEPT_TOKEN(aux_sym__user_name_or_group_token1);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(183);
END_STATE();
case 184:
ACCEPT_TOKEN(aux_sym__immediate_user_name_or_group_fragment_token1);
if (lookahead == '-') ADVANCE(186);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(184);
END_STATE();
case 185:
ACCEPT_TOKEN(aux_sym__immediate_user_name_or_group_fragment_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(185);
END_STATE();
case 186:
ACCEPT_TOKEN(aux_sym__immediate_user_name_or_group_fragment_token1);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(186);
END_STATE();
case 187:
ACCEPT_TOKEN(aux_sym_workdir_instruction_token1);
END_STATE();
case 188:
ACCEPT_TOKEN(aux_sym_arg_instruction_token1);
END_STATE();
case 189:
ACCEPT_TOKEN(aux_sym_arg_instruction_token2);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(189);
END_STATE();
case 190:
ACCEPT_TOKEN(anon_sym_EQ);
END_STATE();
case 191:
ACCEPT_TOKEN(aux_sym_onbuild_instruction_token1);
END_STATE();
case 192:
ACCEPT_TOKEN(aux_sym_stopsignal_instruction_token1);
END_STATE();
case 193:
ACCEPT_TOKEN(aux_sym__stopsignal_value_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z')) ADVANCE(193);
END_STATE();
case 194:
ACCEPT_TOKEN(aux_sym__stopsignal_value_token2);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z')) ADVANCE(194);
END_STATE();
case 195:
ACCEPT_TOKEN(aux_sym_healthcheck_instruction_token1);
END_STATE();
case 196:
ACCEPT_TOKEN(anon_sym_NONE);
END_STATE();
case 197:
ACCEPT_TOKEN(aux_sym_shell_instruction_token1);
END_STATE();
case 198:
ACCEPT_TOKEN(aux_sym_maintainer_instruction_token1);
END_STATE();
case 199:
ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(199);
if (lookahead != 0) ADVANCE(201);
END_STATE();
case 200:
ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
if (lookahead == '#') ADVANCE(201);
if (lookahead == '\\') ADVANCE(199);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(200);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead)) ADVANCE(201);
END_STATE();
case 201:
ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(201);
END_STATE();
case 202:
ACCEPT_TOKEN(aux_sym_cross_build_instruction_token1);
if (('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(202);
END_STATE();
case 203:
ACCEPT_TOKEN(aux_sym_path_token1);
END_STATE();
case 204:
ACCEPT_TOKEN(aux_sym_path_token1);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
END_STATE();
case 205:
ACCEPT_TOKEN(aux_sym_path_token1);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(293);
END_STATE();
case 206:
ACCEPT_TOKEN(aux_sym_path_token2);
END_STATE();
case 207:
ACCEPT_TOKEN(aux_sym_path_token2);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '<' &&
lookahead != '\\') ADVANCE(262);
END_STATE();
case 208:
ACCEPT_TOKEN(aux_sym_path_token3);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != '$') ADVANCE(210);
END_STATE();
case 209:
ACCEPT_TOKEN(aux_sym_path_token3);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ' ||
lookahead == '$') ADVANCE(293);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead)) ADVANCE(209);
END_STATE();
case 210:
ACCEPT_TOKEN(aux_sym_path_token3);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != '$') ADVANCE(210);
END_STATE();
case 211:
ACCEPT_TOKEN(aux_sym_path_with_heredoc_token1);
END_STATE();
case 212:
ACCEPT_TOKEN(anon_sym_DOLLAR);
END_STATE();
case 213:
ACCEPT_TOKEN(anon_sym_DOLLAR2);
END_STATE();
case 214:
ACCEPT_TOKEN(anon_sym_LBRACE);
END_STATE();
case 215:
ACCEPT_TOKEN(aux_sym__expansion_body_token1);
if (lookahead == '\n') ADVANCE(218);
if (lookahead == '}') ADVANCE(293);
if (lookahead != 0) ADVANCE(215);
END_STATE();
case 216:
ACCEPT_TOKEN(aux_sym__expansion_body_token1);
if (lookahead == '\n') ADVANCE(218);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(216);
if (lookahead != 0 &&
lookahead != '}') ADVANCE(218);
END_STATE();
case 217:
ACCEPT_TOKEN(aux_sym__expansion_body_token1);
if (lookahead == '#') ADVANCE(215);
if (lookahead == '\\') ADVANCE(216);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(217);
if (lookahead != 0 &&
lookahead != '}') ADVANCE(218);
END_STATE();
case 218:
ACCEPT_TOKEN(aux_sym__expansion_body_token1);
if (lookahead != 0 &&
lookahead != '}') ADVANCE(218);
END_STATE();
case 219:
ACCEPT_TOKEN(anon_sym_RBRACE);
END_STATE();
case 220:
ACCEPT_TOKEN(sym_variable);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(220);
END_STATE();
case 221:
ACCEPT_TOKEN(aux_sym__spaced_env_pair_token1);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(221);
END_STATE();
case 222:
ACCEPT_TOKEN(aux_sym__env_key_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(222);
END_STATE();
case 223:
ACCEPT_TOKEN(aux_sym_expose_port_token1);
if (lookahead == '-') ADVANCE(157);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(223);
END_STATE();
case 224:
ACCEPT_TOKEN(aux_sym_expose_port_token1);
if (('0' <= lookahead && lookahead <= '9')) ADVANCE(224);
END_STATE();
case 225:
ACCEPT_TOKEN(anon_sym_SLASHtcp);
END_STATE();
case 226:
ACCEPT_TOKEN(anon_sym_SLASHudp);
END_STATE();
case 227:
ACCEPT_TOKEN(aux_sym_label_pair_token1);
if (lookahead == '-' ||
lookahead == '.' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(227);
END_STATE();
case 228:
ACCEPT_TOKEN(aux_sym_image_name_token1);
END_STATE();
case 229:
ACCEPT_TOKEN(aux_sym_image_name_token1);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
END_STATE();
case 230:
ACCEPT_TOKEN(aux_sym_image_name_token1);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(293);
END_STATE();
case 231:
ACCEPT_TOKEN(aux_sym_image_name_token2);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != '$' &&
lookahead != ':' &&
lookahead != '@') ADVANCE(234);
END_STATE();
case 232:
ACCEPT_TOKEN(aux_sym_image_name_token2);
if (lookahead == 'S' ||
lookahead == 's') ADVANCE(234);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != '$' &&
lookahead != ':' &&
lookahead != '@') ADVANCE(234);
END_STATE();
case 233:
ACCEPT_TOKEN(aux_sym_image_name_token2);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ' ||
lookahead == '$' ||
lookahead == ':' ||
lookahead == '@') ADVANCE(293);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead)) ADVANCE(233);
END_STATE();
case 234:
ACCEPT_TOKEN(aux_sym_image_name_token2);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != '$' &&
lookahead != ':' &&
lookahead != '@') ADVANCE(234);
END_STATE();
case 235:
ACCEPT_TOKEN(aux_sym_image_tag_token1);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != '$' &&
lookahead != '@') ADVANCE(238);
END_STATE();
case 236:
ACCEPT_TOKEN(aux_sym_image_tag_token1);
if (lookahead == 'S' ||
lookahead == 's') ADVANCE(238);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != '$' &&
lookahead != '@') ADVANCE(238);
END_STATE();
case 237:
ACCEPT_TOKEN(aux_sym_image_tag_token1);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ' ||
lookahead == '$' ||
lookahead == '@') ADVANCE(293);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead)) ADVANCE(237);
END_STATE();
case 238:
ACCEPT_TOKEN(aux_sym_image_tag_token1);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != '$' &&
lookahead != '@') ADVANCE(238);
END_STATE();
case 239:
ACCEPT_TOKEN(anon_sym_AT);
END_STATE();
case 240:
ACCEPT_TOKEN(aux_sym_image_digest_token1);
if (lookahead == 'S' ||
lookahead == 's') ADVANCE(241);
if (('0' <= lookahead && lookahead <= ':') ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(241);
END_STATE();
case 241:
ACCEPT_TOKEN(aux_sym_image_digest_token1);
if (('0' <= lookahead && lookahead <= ':') ||
('A' <= lookahead && lookahead <= 'Z') ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(241);
END_STATE();
case 242:
ACCEPT_TOKEN(anon_sym_DASH_DASH);
END_STATE();
case 243:
ACCEPT_TOKEN(aux_sym_param_token1);
if (lookahead == 'n') ADVANCE(245);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(247);
END_STATE();
case 244:
ACCEPT_TOKEN(aux_sym_param_token1);
if (lookahead == 'o') ADVANCE(246);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(247);
END_STATE();
case 245:
ACCEPT_TOKEN(aux_sym_param_token1);
if (lookahead == 't') ADVANCE(251);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(247);
END_STATE();
case 246:
ACCEPT_TOKEN(aux_sym_param_token1);
if (lookahead == 'u') ADVANCE(243);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(247);
END_STATE();
case 247:
ACCEPT_TOKEN(aux_sym_param_token1);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(247);
END_STATE();
case 248:
ACCEPT_TOKEN(aux_sym_param_token2);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead)) ADVANCE(250);
END_STATE();
case 249:
ACCEPT_TOKEN(aux_sym_param_token2);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(293);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead)) ADVANCE(249);
END_STATE();
case 250:
ACCEPT_TOKEN(aux_sym_param_token2);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ') ADVANCE(250);
END_STATE();
case 251:
ACCEPT_TOKEN(anon_sym_mount);
if (lookahead == '-' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(247);
END_STATE();
case 252:
ACCEPT_TOKEN(anon_sym_COMMA);
END_STATE();
case 253:
ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ',' &&
lookahead != '=') ADVANCE(255);
END_STATE();
case 254:
ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ' ||
lookahead == ',' ||
lookahead == '=') ADVANCE(293);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead)) ADVANCE(254);
END_STATE();
case 255:
ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != ',' &&
lookahead != '=') ADVANCE(255);
END_STATE();
case 256:
ACCEPT_TOKEN(aux_sym_image_alias_token1);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(256);
END_STATE();
case 257:
ACCEPT_TOKEN(aux_sym_image_alias_token2);
if (lookahead == '-' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(257);
END_STATE();
case 258:
ACCEPT_TOKEN(aux_sym_shell_fragment_token1);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(258);
END_STATE();
case 259:
ACCEPT_TOKEN(aux_sym_shell_fragment_token2);
END_STATE();
case 260:
ACCEPT_TOKEN(aux_sym_shell_fragment_token2);
if (lookahead == '-') ADVANCE(242);
END_STATE();
case 261:
ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
if (lookahead == '\n' ||
lookahead == '\\') ADVANCE(206);
if (lookahead != 0 &&
lookahead != '<') ADVANCE(207);
END_STATE();
case 262:
ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '<' &&
lookahead != '\\') ADVANCE(262);
END_STATE();
case 263:
ACCEPT_TOKEN(aux_sym_shell_fragment_token4);
END_STATE();
case 264:
ACCEPT_TOKEN(aux_sym_shell_fragment_token4);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
END_STATE();
case 265:
ACCEPT_TOKEN(sym_line_continuation);
END_STATE();
case 266:
ACCEPT_TOKEN(sym_required_line_continuation);
END_STATE();
case 267:
ACCEPT_TOKEN(anon_sym_LBRACK);
END_STATE();
case 268:
ACCEPT_TOKEN(anon_sym_COMMA2);
END_STATE();
case 269:
ACCEPT_TOKEN(anon_sym_RBRACK);
END_STATE();
case 270:
ACCEPT_TOKEN(anon_sym_DQUOTE);
END_STATE();
case 271:
ACCEPT_TOKEN(aux_sym_json_string_token1);
if (lookahead == '\n') ADVANCE(273);
if (lookahead == '"' ||
lookahead == '\\') ADVANCE(293);
if (lookahead != 0) ADVANCE(271);
END_STATE();
case 272:
ACCEPT_TOKEN(aux_sym_json_string_token1);
if (lookahead == '#') ADVANCE(271);
if (('\t' <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(272);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '#' &&
lookahead != '\\') ADVANCE(273);
END_STATE();
case 273:
ACCEPT_TOKEN(aux_sym_json_string_token1);
if (lookahead != 0 &&
lookahead != '"' &&
lookahead != '\\') ADVANCE(273);
END_STATE();
case 274:
ACCEPT_TOKEN(sym_json_escape_sequence);
END_STATE();
case 275:
ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
if (lookahead == '#') ADVANCE(276);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(275);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
(lookahead < '"' || '$' < lookahead) &&
lookahead != '\\') ADVANCE(277);
END_STATE();
case 276:
ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
if (lookahead == '"' ||
lookahead == '$' ||
lookahead == '\\') ADVANCE(293);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(276);
END_STATE();
case 277:
ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '"' &&
lookahead != '$' &&
lookahead != '\\') ADVANCE(277);
END_STATE();
case 278:
ACCEPT_TOKEN(anon_sym_BSLASH);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
END_STATE();
case 279:
ACCEPT_TOKEN(anon_sym_BSLASH);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
if (lookahead == '"' ||
lookahead == '\\') ADVANCE(290);
END_STATE();
case 280:
ACCEPT_TOKEN(anon_sym_BSLASH);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
if (lookahead == '\'' ||
lookahead == '\\') ADVANCE(291);
END_STATE();
case 281:
ACCEPT_TOKEN(anon_sym_SQUOTE);
END_STATE();
case 282:
ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
if (lookahead == '#') ADVANCE(283);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ') ADVANCE(282);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(284);
END_STATE();
case 283:
ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
if (lookahead == '\'' ||
lookahead == '\\') ADVANCE(293);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(283);
END_STATE();
case 284:
ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
if (lookahead != 0 &&
lookahead != '\n' &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(284);
END_STATE();
case 285:
ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
if (lookahead == '\t' ||
(0x0b <= lookahead && lookahead <= '\r') ||
lookahead == ' ' ||
lookahead == '"' ||
lookahead == '$' ||
lookahead == '\'' ||
lookahead == '\\') ADVANCE(293);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead)) ADVANCE(285);
END_STATE();
case 286:
ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
if (('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(286);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != '"' &&
lookahead != '$' &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(288);
END_STATE();
case 287:
ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
if (lookahead == '-' ||
lookahead == '.' ||
('0' <= lookahead && lookahead <= '9') ||
('A' <= lookahead && lookahead <= 'Z') ||
lookahead == '_' ||
('a' <= lookahead && lookahead <= 'z')) ADVANCE(287);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != '"' &&
lookahead != '$' &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(288);
END_STATE();
case 288:
ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
if (lookahead != 0 &&
(lookahead < '\t' || '\r' < lookahead) &&
lookahead != ' ' &&
lookahead != '"' &&
lookahead != '$' &&
lookahead != '\'' &&
lookahead != '\\') ADVANCE(288);
END_STATE();
case 289:
ACCEPT_TOKEN(anon_sym_BSLASH2);
if (lookahead == '\n') ADVANCE(265);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(3);
END_STATE();
case 290:
ACCEPT_TOKEN(sym_double_quoted_escape_sequence);
END_STATE();
case 291:
ACCEPT_TOKEN(sym_single_quoted_escape_sequence);
END_STATE();
case 292:
ACCEPT_TOKEN(sym__non_newline_whitespace);
if (lookahead == '\t' ||
lookahead == ' ') ADVANCE(292);
END_STATE();
case 293:
ACCEPT_TOKEN(sym_comment);
if (lookahead != 0 &&
lookahead != '\n') ADVANCE(293);
END_STATE();
default:
return false;
}
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
{0,1},{165},{165},{165},{165},{165},{43,2},{43,2},{7},{30},{30},{30},{44,2},{32,2},{32,2},{32,2},{44,2},{32,2},{8},
{43,2},{8},{20},{15,3},{15,3},{20},{20},{42,2},{42,2},{42,2},{21},{25},{9},{15,3},{25},{6},{9},{25},{25},{9},{21},{6},
{42,2},{42,2},{15,2},{22,4},{15,2},{22,4},{7},{7},{22,4},{25},{25},{25},{9},{33},{10},{32,2},{9},{44,2},{10},{22},
{28},{15,2},{44,2},{32,2},{32,2},{32,2},{22},{43,2},{32,2},{22},{54},{8},{8},{32,2},{20},{23},{11},{20},{12},{20},
{23},{53},{13},{53},{12},{23},{13},{165},{12},{13},{11},{35},{53},{11},{21},{19},{165},{16,4},{13},{16,4},{34},{50},
{19},{165},{54},{26},{52},{36},{25},{34},{32,2},{26},{22,4},{25},{22,4},{26},{7},{21},{22,4},{7},{16,4},{26},{26},
{16,4},{26},{26},{6},{9,4},{15,4},{9,4},{9,4},{37},{22},{22},{31},{22},{9},{9},{9},{31},{9,4},{9,4},{13},{39},{40},
{9,4},{32,2},{6},{10},{15,4},{6},{15,4},{165},{9,4},{39},{9,4},{31},{9,4},{6},{6},{10},{46},{13},{9},{165},{165,5},
{15},{16,4},{16},{13},{46},{46},{15},{15},{13},{53},{53},{53},{165},{165,5},{23},{23},{23},{11},{11},{46},{15,4},{12},
{165},{165,5},{165},{12},{12},{46},{165},{165},{46},{16},{165},{46},{46},{16},{46},{46},{46},{46},{46},{46},{46},{46},
{46},{46},{46},{46},{46},{46},{11},{9,4},{13},{37},{54},{19},{19},{165,5},{19},{19},{55},{9,4},{165},{165},{9,4},
{165},{9,4},{165},{55},{9,4},{13},{9},{19},{165},{16},{45},{15},{165},{13},{13},{9},{56},{165},{9},{56},{165},{165},
{165},{9},{9},{9},{9},{200},{258},{9},{51},{9},{165},{9},{165},{165},{57},{9},{200},{165},{165},{9},{165},{9},{165},
{57},{9},{165},{165},{57},{9},{165},{165},{55},{258},{165},{9},{9},{165},{9},{9},{165},{47},{9},{165},{9},{165},{47},
{165},{9},{165},{49},{165},{165},{56},{165},{56},{165},{56},{165},{56},{9},{56},{56},{56},{56},{56},{56},{56},{56},
{49},{49},{57},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
{
1,[14]=1,[16]=1,[20]=1,[31]=1,[35]=1,1,1,[39]=1,1,[47]=1,[50]=1,[52]=1,[56]=1,[61]=1,[64]=3,[66]=1,1,1,1,[73]=1,1,
[81]=5,1,1,1,1,1,
},
{
[87]=253,255,255,255,255,255,255,255,255,255,255,255,255,[103]=255,255,255,255,[108]=255,255,255,255,[139]=2,[0]=7,
[2]=9,[4]=11,13,15,17,19,21,23,25,27,29,[17]=31,33,[21]=35,37,[25]=39,[27]=41,43,[30]=45,[64]=3,[81]=3,
},
};

static const uint16_t ts_small_parse_table[] = {
23,9,1,2,11,1,4,13,1,5,15,1,6,17,1,7,19,1,8,21,1,9,23,1,10,25,1,11,27,1,12,29,1,13,31,1,17,33,1,18,35,1,21,37,1,22,39,
1,25,41,1,27,43,1,28,45,1,30,47,1,0,3,1,139,3,2,64,81,255,20,88,89,90,91,92,93,94,95,96,97,98,99,103,104,105,106,108,
109,110,111,23,49,1,0,51,1,2,54,1,4,57,1,5,60,1,6,63,1,7,66,1,8,69,1,9,72,1,10,75,1,11,78,1,12,81,1,13,84,1,17,87,1,
18,90,1,21,93,1,22,96,1,25,99,1,27,102,1,28,105,1,30,3,1,139,3,2,64,81,255,20,88,89,90,91,92,93,94,95,96,97,98,99,103,
104,105,106,108,109,110,111,21,9,1,2,11,1,4,13,1,5,15,1,6,17,1,7,19,1,8,21,1,9,23,1,10,25,1,11,27,1,12,29,1,13,31,1,
17,33,1,18,35,1,21,37,1,22,39,1,25,41,1,27,43,1,28,45,1,30,3,2,64,81,265,20,88,89,90,91,92,93,94,95,96,97,98,99,103,
104,105,106,108,109,110,111,2,3,2,64,81,49,20,0,2,4,5,6,7,8,9,10,11,12,13,17,18,21,22,25,27,28,30,9,110,1,52,112,1,66,
114,1,82,22,1,158,150,1,133,3,2,64,81,131,2,132,134,19,3,128,129,140,108,4,32,61,62,63,9,110,1,52,112,1,66,114,1,82,
22,1,158,150,1,133,3,2,64,81,141,2,132,134,6,3,128,129,140,108,4,32,61,62,63,9,116,1,1,118,1,36,120,1,42,122,1,69,124,
1,74,5,2,64,81,126,2,76,77,47,3,116,117,163,239,3,136,137,138,8,3,1,64,5,1,81,128,1,36,130,1,69,132,1,74,134,2,76,77,
18,3,116,117,163,313,3,136,137,138,8,3,1,64,5,1,81,128,1,36,130,1,69,132,1,74,134,2,76,77,18,3,116,117,163,127,3,136,
137,138,8,3,1,64,5,1,81,128,1,36,130,1,69,132,1,74,134,2,76,77,18,3,116,117,163,258,3,136,137,138,8,138,1,61,140,1,66,
142,1,82,43,1,158,167,1,133,3,2,64,81,263,2,132,134,136,3,32,62,63,11,3,1,64,5,1,81,144,1,31,146,1,34,148,1,35,150,1,
52,152,1,82,56,1,146,84,1,115,299,1,114,17,2,128,145,11,3,1,64,5,1,81,144,1,31,146,1,34,148,1,35,150,1,52,152,1,82,74,
1,146,84,1,115,299,1,114,15,2,128,145,11,3,1,64,5,1,81,144,1,31,146,1,34,148,1,35,150,1,52,152,1,82,65,1,146,84,1,115,
299,1,114,64,2,128,145,8,138,1,61,140,1,66,142,1,82,43,1,158,167,1,133,3,2,64,81,292,2,132,134,136,3,32,62,63,11,3,1,
64,5,1,81,144,1,31,146,1,34,148,1,35,150,1,52,152,1,82,69,1,146,84,1,115,299,1,114,64,2,128,145,6,128,1,36,154,1,1,5,
2,64,81,158,2,76,77,156,3,46,69,74,20,3,116,117,163,5,162,1,52,3,2,64,81,165,2,82,66,19,3,128,129,140,160,4,32,61,62,
63,6,167,1,1,169,1,36,5,2,64,81,174,2,76,77,172,3,46,69,74,20,3,116,117,163,6,179,1,3,181,1,36,183,1,48,5,2,64,81,177,
3,1,14,50,24,3,116,117,152,6,114,1,82,189,1,65,23,1,158,5,2,64,81,185,2,85,1,187,4,32,61,62,63,6,196,1,65,198,1,82,23,
1,158,5,2,64,81,191,2,85,1,193,4,32,61,62,63,6,181,1,36,203,1,3,205,1,48,5,2,64,81,201,3,1,14,50,25,3,116,117,152,6,
209,1,3,211,1,36,214,1,48,5,2,64,81,207,3,1,14,50,25,3,116,117,152,5,221,1,56,27,1,155,3,2,64,81,219,3,82,52,66,217,4,
32,61,62,63,5,221,1,56,28,1,155,3,2,64,81,225,3,82,52,66,223,4,32,61,62,63,5,231,1,56,28,1,155,3,2,64,81,229,3,82,52,
66,227,4,32,61,62,63,6,236,1,3,238,1,36,240,1,49,5,2,64,81,234,2,1,50,39,3,116,117,153,6,242,1,36,244,1,69,248,1,78,5,
2,64,81,246,2,72,73,37,3,116,117,161,5,252,1,16,254,1,36,5,2,64,81,250,2,1,14,35,4,102,116,117,148,3,5,2,64,81,191,3,
82,85,1,196,5,32,61,62,63,65,6,242,1,36,248,1,78,256,1,69,5,2,64,81,246,2,72,73,37,3,116,117,161,7,258,1,1,260,1,46,
263,1,69,266,1,74,5,2,64,81,34,2,123,142,249,2,136,137,5,254,1,36,271,1,16,5,2,64,81,269,2,1,14,38,4,102,116,117,148,
6,242,1,36,273,1,69,277,1,78,5,2,64,81,275,2,72,73,33,3,116,117,161,6,279,1,36,282,1,69,287,1,78,5,2,64,81,284,2,72,
73,37,3,116,117,161,5,292,1,16,295,1,36,5,2,64,81,290,2,1,14,38,4,102,116,117,148,6,300,1,3,302,1,36,305,1,49,5,2,64,
81,298,2,1,50,39,3,116,117,153,7,308,1,1,310,1,46,312,1,69,314,1,74,5,2,64,81,34,2,123,142,249,2,136,137,3,3,2,64,81,
316,4,32,61,62,63,318,4,82,52,56,66,3,3,2,64,81,227,4,32,61,62,63,229,4,82,52,56,66,6,142,1,82,185,1,1,189,1,65,45,1,
158,5,2,64,81,320,4,32,61,62,63,6,322,1,1,324,1,33,326,1,36,5,2,64,81,328,2,85,80,46,3,116,117,151,6,191,1,1,196,1,65,
333,1,82,45,1,158,5,2,64,81,330,4,32,61,62,63,6,326,1,36,336,1,1,338,1,33,5,2,64,81,340,2,85,80,49,3,116,117,151,6,
118,1,36,154,1,1,156,1,42,5,2,64,81,342,2,76,77,48,3,116,117,163,6,167,1,1,172,1,42,344,1,36,5,2,64,81,347,2,76,77,48,
3,116,117,163,6,350,1,1,352,1,33,355,1,36,5,2,64,81,358,2,85,80,49,3,116,117,151,6,242,1,36,360,1,69,364,1,78,5,2,64,
81,362,2,72,73,51,3,116,117,161,6,242,1,36,248,1,78,366,1,69,5,2,64,81,246,2,72,73,37,3,116,117,161,6,242,1,36,368,1,
69,372,1,78,5,2,64,81,370,2,72,73,30,3,116,117,161,6,374,1,1,376,1,16,379,1,36,53,1,101,5,2,64,81,164,3,102,116,117,9,
3,1,64,5,1,81,140,1,66,382,1,31,384,1,32,386,1,35,60,1,115,198,1,113,275,1,134,6,388,1,1,390,1,3,392,1,36,394,1,51,5,
2,64,81,59,3,116,117,154,9,3,1,64,5,1,81,396,1,31,398,1,34,400,1,35,402,1,82,44,1,115,66,1,146,100,1,114,6,254,1,36,
404,1,1,406,1,16,53,1,101,5,2,64,81,164,3,102,116,117,6,114,1,82,408,1,61,22,1,158,187,1,133,3,2,64,81,108,3,32,62,63,
6,410,1,1,412,1,3,414,1,36,417,1,51,5,2,64,81,59,3,116,117,154,6,420,1,1,422,1,33,424,1,36,426,1,80,5,2,64,81,70,3,
116,117,151,6,428,1,46,430,1,69,432,1,74,3,2,64,81,40,2,123,142,249,2,136,137,3,5,2,64,81,191,2,82,1,196,5,32,61,62,
63,65,6,138,1,61,142,1,82,43,1,158,243,1,133,3,2,64,81,136,3,32,62,63,6,3,1,64,5,1,81,434,1,31,438,1,52,64,2,128,145,
436,3,82,34,35,9,3,1,64,5,1,81,396,1,31,398,1,34,400,1,35,402,1,82,44,1,115,66,1,146,121,1,114,9,3,1,64,5,1,81,441,1,
31,444,1,34,447,1,35,450,1,82,66,1,146,84,1,115,299,1,114,6,350,1,1,358,1,80,453,1,33,456,1,36,5,2,64,81,67,3,116,117,
151,3,3,2,64,81,461,3,82,52,66,459,4,32,61,62,63,9,3,1,64,5,1,81,396,1,31,398,1,34,400,1,35,402,1,82,44,1,115,66,1,
146,124,1,114,6,424,1,36,463,1,1,465,1,33,467,1,80,5,2,64,81,67,3,116,117,151,9,3,1,64,5,1,81,469,1,35,471,1,47,473,1,
52,21,1,115,83,1,125,105,1,128,237,1,124,3,5,2,64,81,475,2,1,36,477,5,46,69,74,76,77,3,5,2,64,81,479,2,1,36,481,5,46,
69,74,76,77,9,3,1,64,5,1,81,396,1,31,398,1,34,400,1,35,402,1,82,44,1,115,66,1,146,98,1,114,3,5,2,64,81,477,2,3,48,475,
4,1,14,36,50,5,426,1,1,483,1,33,485,1,36,5,2,64,81,81,3,116,117,151,5,487,1,1,489,1,24,492,1,36,5,2,64,81,77,3,116,
117,149,3,5,2,64,81,481,2,3,48,479,4,1,14,36,50,5,495,1,1,497,1,36,499,1,59,5,2,64,81,85,3,116,117,156,3,5,2,64,81,
503,2,3,48,501,4,1,14,36,50,5,467,1,1,485,1,36,505,1,33,5,2,64,81,86,3,116,117,151,5,358,1,80,507,1,33,510,1,36,5,2,
64,81,82,3,116,117,151,7,513,1,1,515,1,3,517,1,14,519,1,50,143,1,126,245,1,127,5,2,64,81,5,328,1,80,521,1,33,523,1,36,
5,2,64,81,93,3,116,117,151,5,525,1,1,527,1,36,530,1,59,5,2,64,81,85,3,116,117,156,5,358,1,1,533,1,33,536,1,36,5,2,64,
81,86,3,116,117,151,5,539,1,1,541,1,35,543,1,43,5,2,64,81,90,3,115,122,143,6,13,1,5,545,1,26,547,1,52,257,1,91,3,2,64,
81,97,2,128,145,5,497,1,36,549,1,1,551,1,59,5,2,64,81,79,3,116,117,156,5,553,1,1,555,1,35,558,1,43,5,2,64,81,90,3,115,
122,143,5,561,1,1,563,1,24,565,1,36,5,2,64,81,94,3,116,117,149,5,254,1,36,406,1,16,57,1,101,3,2,64,81,164,3,102,116,
117,5,340,1,80,523,1,36,567,1,33,5,2,64,81,82,3,116,117,151,5,565,1,36,569,1,1,571,1,24,5,2,64,81,77,3,116,117,149,3,
5,2,64,81,477,2,3,49,475,3,1,36,50,5,573,1,1,575,1,42,271,1,121,5,2,64,81,96,2,119,144,5,13,1,5,547,1,52,282,1,91,3,2,
64,81,153,2,128,145,5,578,1,1,580,1,80,582,1,85,5,2,64,81,154,2,112,141,4,584,1,1,5,2,64,81,586,2,35,43,588,2,44,45,5,
580,1,80,582,1,85,590,1,1,5,2,64,81,158,2,112,141,7,3,1,64,5,1,81,382,1,31,384,1,32,386,1,35,60,1,115,241,1,113,5,592,
1,42,242,1,121,278,1,120,3,2,64,81,103,2,119,144,5,594,1,1,596,1,42,271,1,121,5,2,64,81,96,2,119,144,4,598,1,35,600,1,
43,3,2,64,81,87,3,115,122,143,7,3,1,64,5,1,81,469,1,35,471,1,47,21,1,115,83,1,125,246,1,124,5,604,1,74,606,1,79,116,1,
162,5,2,64,81,602,2,73,75,5,3,1,64,5,1,81,238,1,36,608,1,49,29,3,116,117,153,4,392,1,36,610,1,51,3,2,64,81,55,3,116,
117,154,3,5,2,64,81,475,2,36,78,477,3,69,72,73,7,3,1,64,5,1,81,612,1,31,614,1,32,616,1,35,76,1,115,250,1,113,4,3,1,64,
5,1,81,459,1,31,461,4,82,34,35,52,5,620,1,74,622,1,79,106,1,162,5,2,64,81,618,2,73,75,3,5,2,64,81,503,2,1,33,501,3,85,
36,80,3,5,2,64,81,479,2,36,78,481,3,69,72,73,3,5,2,64,81,481,2,1,33,479,3,85,36,80,5,627,1,74,629,1,79,116,1,162,5,2,
64,81,624,2,73,75,3,5,2,64,81,475,2,1,36,477,3,42,76,77,3,5,2,64,81,481,2,3,49,479,3,1,36,50,3,5,2,64,81,477,2,1,33,
475,3,85,36,80,3,5,2,64,81,479,2,1,36,481,3,42,76,77,5,580,1,80,582,1,85,632,1,1,5,2,64,81,142,2,112,141,5,636,1,74,
638,1,79,123,1,162,5,2,64,81,634,2,73,75,5,606,1,79,640,1,74,116,1,162,5,2,64,81,602,2,73,75,5,580,1,80,582,1,85,642,
1,1,5,2,64,81,146,2,112,141,5,646,1,74,648,1,79,126,1,162,5,2,64,81,644,2,73,75,5,606,1,79,650,1,74,116,1,162,5,2,64,
81,602,2,73,75,3,652,1,1,5,2,64,81,654,3,46,69,74,4,656,1,1,658,1,85,5,2,64,81,128,2,112,141,4,663,1,65,129,1,157,5,2,
64,81,661,2,85,1,4,582,1,85,666,1,1,5,2,64,81,128,2,112,141,4,582,1,85,668,1,1,5,2,64,81,130,2,112,141,5,670,1,23,672,
1,35,91,1,115,256,1,107,3,2,64,81,3,5,2,64,81,501,2,36,80,503,2,1,33,3,5,2,64,81,475,2,36,80,477,2,1,33,5,674,1,69,
676,1,70,679,1,71,135,1,160,5,2,64,81,3,5,2,64,81,479,2,36,80,481,2,1,33,2,5,2,64,81,501,4,1,14,16,36,2,5,2,64,81,475,
4,1,14,16,36,2,5,2,64,81,479,4,1,14,16,36,5,682,1,69,684,1,70,686,1,71,157,1,160,5,2,64,81,4,582,1,85,688,1,1,5,2,64,
81,156,2,112,141,4,582,1,85,690,1,1,5,2,64,81,128,2,112,141,5,519,1,50,692,1,1,694,1,3,219,1,127,5,2,64,81,5,696,1,35,
698,1,58,89,1,115,295,1,131,3,2,64,81,5,700,1,15,702,1,35,31,1,115,247,1,100,3,2,64,81,4,582,1,85,704,1,1,5,2,64,81,
128,2,112,141,4,3,1,64,5,1,81,706,1,31,708,3,82,34,35,3,710,1,1,5,2,64,81,712,3,46,69,74,3,481,1,3,5,2,64,81,479,3,1,
36,51,4,716,1,65,152,1,157,5,2,64,81,714,2,85,1,3,718,1,1,5,2,64,81,720,3,46,69,74,4,716,1,65,129,1,157,5,2,64,81,722,
2,85,1,4,436,1,5,724,1,52,3,2,64,81,153,2,128,145,4,582,1,85,727,1,1,5,2,64,81,128,2,112,141,5,696,1,35,698,1,58,89,1,
115,261,1,131,3,2,64,81,4,582,1,85,668,1,1,5,2,64,81,128,2,112,141,5,729,1,69,731,1,70,733,1,71,135,1,160,5,2,64,81,4,
582,1,85,735,1,1,5,2,64,81,128,2,112,141,3,737,1,1,5,2,64,81,739,3,46,69,74,3,741,1,1,5,2,64,81,743,3,46,69,74,3,477,
1,3,5,2,64,81,475,3,1,36,51,4,745,1,37,747,1,40,133,1,118,3,2,64,81,3,749,1,1,5,2,64,81,751,2,35,43,2,5,2,64,81,753,3,
1,16,36,4,755,1,67,758,1,68,165,1,159,3,2,64,81,4,760,1,83,763,1,84,166,1,150,3,2,64,81,4,714,1,1,765,1,65,173,1,157,
5,2,64,81,3,322,1,1,5,2,64,81,328,2,85,80,4,767,1,1,769,1,80,202,1,147,5,2,64,81,3,501,1,1,5,2,64,81,503,2,35,43,4,
771,1,37,773,1,40,109,1,118,3,2,64,81,4,775,1,37,777,1,40,75,1,118,3,2,64,81,4,722,1,1,765,1,65,174,1,157,5,2,64,81,4,
661,1,1,779,1,65,174,1,157,5,2,64,81,3,479,1,1,5,2,64,81,481,2,35,43,3,503,1,33,5,2,64,81,501,2,36,80,3,477,1,33,5,2,
64,81,475,2,36,80,3,481,1,33,5,2,64,81,479,2,36,80,4,782,1,67,784,1,68,165,1,159,3,2,64,81,4,786,1,83,788,1,84,166,1,
150,3,2,64,81,3,503,1,33,5,2,64,81,501,2,1,36,3,477,1,33,5,2,64,81,475,2,1,36,3,481,1,33,5,2,64,81,479,2,1,36,2,5,2,
64,81,501,3,1,24,36,2,5,2,64,81,475,3,1,24,36,4,790,1,37,792,1,40,193,1,118,3,2,64,81,3,794,1,65,5,2,64,81,661,2,85,1,
2,5,2,64,81,501,3,1,36,59,4,782,1,67,796,1,68,179,1,159,3,2,64,81,4,786,1,83,798,1,84,180,1,150,3,2,64,81,4,800,1,68,
802,1,69,189,1,135,3,2,64,81,2,5,2,64,81,479,3,1,36,59,2,5,2,64,81,475,3,1,36,59,4,804,1,37,806,1,40,170,1,118,3,2,64,
81,4,802,1,69,808,1,68,196,1,135,3,2,64,81,4,782,1,67,810,1,68,199,1,159,3,2,64,81,4,775,1,37,812,1,40,80,1,118,3,2,
64,81,4,769,1,80,814,1,1,169,1,147,5,2,64,81,4,782,1,67,816,1,68,165,1,159,3,2,64,81,4,818,1,37,820,1,40,177,1,118,3,
2,64,81,4,818,1,37,822,1,40,176,1,118,3,2,64,81,4,824,1,1,826,1,80,202,1,147,5,2,64,81,4,745,1,37,829,1,40,134,1,118,
3,2,64,81,4,831,1,37,833,1,40,138,1,118,3,2,64,81,4,831,1,37,835,1,40,137,1,118,3,2,64,81,4,837,1,37,839,1,40,182,1,
118,3,2,64,81,4,837,1,37,841,1,40,181,1,118,3,2,64,81,4,843,1,37,845,1,40,185,1,118,3,2,64,81,4,843,1,37,847,1,40,184,
1,118,3,2,64,81,4,849,1,37,851,1,40,95,1,118,3,2,64,81,4,853,1,37,855,1,40,113,1,118,3,2,64,81,4,857,1,37,859,1,40,
161,1,118,3,2,64,81,4,790,1,37,861,1,40,188,1,118,3,2,64,81,4,863,1,37,865,1,40,72,1,118,3,2,64,81,4,867,1,37,869,1,
40,117,1,118,3,2,64,81,4,853,1,37,871,1,40,119,1,118,3,2,64,81,2,5,2,64,81,479,3,1,24,36,2,5,2,64,81,873,2,85,1,3,875,
1,1,877,1,3,5,2,64,81,3,879,1,53,881,1,55,3,2,64,81,4,3,1,64,5,1,81,459,1,47,461,1,35,3,710,1,1,712,1,42,5,2,64,81,3,
718,1,1,720,1,42,5,2,64,81,2,3,2,64,81,763,2,83,84,3,737,1,1,739,1,42,5,2,64,81,3,741,1,1,743,1,42,5,2,64,81,4,3,1,64,
5,1,81,883,1,57,26,1,130,2,5,2,64,81,885,2,85,1,2,3,2,64,81,887,2,67,68,3,802,1,69,244,1,135,3,2,64,81,2,5,2,64,81,
889,2,85,1,2,3,2,64,81,461,2,5,52,2,5,2,64,81,891,2,85,1,3,140,1,66,273,1,134,3,2,64,81,4,3,1,64,5,1,81,883,1,57,42,1,
130,2,5,2,64,81,893,2,85,1,3,895,1,1,897,1,3,5,2,64,81,3,899,1,1,901,1,20,5,2,64,81,3,903,1,1,905,1,42,5,2,64,81,2,3,
2,64,81,907,2,67,68,3,824,1,1,909,1,80,5,2,64,81,3,911,1,20,913,1,41,5,2,64,81,3,661,1,1,794,1,65,5,2,64,81,2,3,2,64,
81,758,2,67,68,3,915,1,1,917,1,3,5,2,64,81,3,919,1,1,921,1,3,5,2,64,81,3,923,1,1,925,1,14,5,2,64,81,2,927,1,38,5,2,64,
81,2,929,1,20,3,2,64,81,2,931,1,1,5,2,64,81,2,933,1,38,5,2,64,81,2,737,1,20,3,2,64,81,2,935,1,0,3,2,64,81,2,741,1,20,
3,2,64,81,2,937,1,1,5,2,64,81,2,939,1,1,5,2,64,81,2,941,1,1,5,2,64,81,2,943,1,1,5,2,64,81,2,945,1,29,5,2,64,81,2,947,
1,60,5,2,64,81,2,949,1,1,5,2,64,81,2,951,1,19,3,2,64,81,2,953,1,1,5,2,64,81,2,955,1,20,3,2,64,81,2,957,1,1,5,2,64,81,
2,959,1,20,3,2,64,81,2,961,1,39,3,2,64,81,3,3,1,64,5,1,81,963,1,54,2,893,1,1,5,2,64,81,2,965,1,29,5,2,64,81,2,911,1,
20,3,2,64,81,2,710,1,20,3,2,64,81,2,967,1,1,5,2,64,81,2,969,1,20,3,2,64,81,2,971,1,1,5,2,64,81,2,973,1,39,3,2,64,81,3,
3,1,64,5,1,81,975,1,54,2,977,1,1,5,2,64,81,2,718,1,20,3,2,64,81,2,979,1,39,3,2,64,81,3,3,1,64,5,1,81,981,1,54,2,983,1,
1,5,2,64,81,2,985,1,39,3,2,64,81,2,987,1,39,3,2,64,81,3,3,1,64,5,1,81,989,1,57,2,991,1,60,5,2,64,81,2,993,1,39,3,2,64,
81,2,873,1,1,5,2,64,81,2,889,1,1,5,2,64,81,2,995,1,39,3,2,64,81,2,997,1,1,5,2,64,81,2,999,1,1,5,2,64,81,2,1001,1,39,3,
2,64,81,2,328,1,80,5,2,64,81,2,1003,1,1,5,2,64,81,2,1005,1,39,3,2,64,81,2,1007,1,1,5,2,64,81,2,1009,1,39,3,2,64,81,2,
580,1,80,5,2,64,81,2,1011,1,39,3,2,64,81,2,1013,1,1,5,2,64,81,2,1015,1,39,3,2,64,81,2,1017,1,53,3,2,64,81,2,1019,1,39,
3,2,64,81,2,1021,1,39,3,2,64,81,2,1023,1,38,5,2,64,81,2,1025,1,20,3,2,64,81,2,1027,1,38,5,2,64,81,2,1029,1,20,3,2,64,
81,2,1031,1,38,5,2,64,81,2,1033,1,20,3,2,64,81,2,1035,1,38,5,2,64,81,2,1037,1,1,5,2,64,81,2,1039,1,38,5,2,64,81,2,
1041,1,38,5,2,64,81,2,1043,1,38,5,2,64,81,2,1045,1,38,5,2,64,81,2,1047,1,38,5,2,64,81,2,1049,1,38,5,2,64,81,2,1051,1,
38,5,2,64,81,2,1053,1,38,5,2,64,81,2,1055,1,53,3,2,64,81,2,1057,1,53,3,2,64,81,3,3,1,64,5,1,81,1059,1,54,
};

static const uint32_t ts_small_parse_table_map[] = {
0,90,180,264,291,326,361,395,425,455,485,514,549,584,619,648,683,708,731,756,780,804,828,852,876,898,920,942,965,988,
1009,1026,1049,1074,1095,1118,1141,1162,1185,1210,1227,1244,1267,1290,1313,1336,1359,1382,1405,1428,1451,1474,1496,
1524,1546,1574,1596,1618,1640,1662,1684,1700,1722,1744,1772,1800,1822,1838,1866,1888,1916,1932,1948,1976,1991,2010,
2029,2044,2063,2078,2097,2116,2139,2158,2177,2196,2215,2236,2255,2274,2293,2312,2331,2350,2364,2382,2400,2418,2434,
2452,2474,2492,2510,2526,2548,2566,2584,2600,2614,2636,2652,2670,2684,2698,2712,2730,2744,2758,2772,2786,2804,2822,
2840,2858,2876,2894,2907,2922,2937,2952,2967,2984,2997,3010,3027,3040,3051,3062,3073,3090,3105,3120,3137,3154,3171,
3186,3201,3214,3227,3242,3255,3270,3285,3300,3317,3332,3349,3364,3377,3390,3403,3417,3429,3439,3453,3467,3481,3493,
3507,3519,3533,3547,3561,3575,3587,3599,3611,3623,3637,3651,3663,3675,3687,3697,3707,3721,3733,3743,3757,3771,3785,
3795,3805,3819,3833,3847,3861,3875,3889,3903,3917,3931,3945,3959,3973,3987,4001,4015,4029,4043,4057,4071,4085,4099,
4113,4127,4137,4146,4157,4168,4181,4192,4203,4212,4223,4234,4247,4256,4265,4276,4285,4294,4303,4314,4327,4336,4347,
4358,4369,4378,4389,4400,4411,4420,4431,4442,4453,4461,4469,4477,4485,4493,4501,4509,4517,4525,4533,4541,4549,4557,
4565,4573,4581,4589,4597,4605,4613,4623,4631,4639,4647,4655,4663,4671,4679,4687,4697,4705,4713,4721,4731,4739,4747,
4755,4765,4773,4781,4789,4797,4805,4813,4821,4829,4837,4845,4853,4861,4869,4877,4885,4893,4901,4909,4917,4925,4933,
4941,4949,4957,4965,4973,4981,4989,4997,5005,5013,5021,5029,5037,5045,5053,5061,5069,
};

static const TSParseActionEntry ts_parse_actions[] = {
E(0,0),E(1,0),RECOVER(),E(1,1),SHIFT_EXTRA(),E(1,0),SHIFT_EXTRA(),E(1,1),R(87,0,0,0),E(1,1),S(71),E(1,1),S(7),E(1,1),
S(16),E(1,1),S(61),E(1,1),S(104),E(1,1),S(102),E(1,1),S(14),E(1,1),S(13),E(1,1),S(12),E(1,1),S(54),E(1,1),S(145),
E(1,1),S(110),E(1,1),S(262),E(1,1),S(4),E(1,1),S(132),E(1,1),S(88),E(1,1),S(234),E(1,1),S(259),E(1,1),S(270),E(1,1),
R(87,1,0,0),E(1,1),R(139,2,0,0),E(2,1),R(139,2,0,0),T(71),E(2,1),R(139,2,0,0),T(7),E(2,1),R(139,2,0,0),T(16),E(2,1),
R(139,2,0,0),T(61),E(2,1),R(139,2,0,0),T(104),E(2,1),R(139,2,0,0),T(102),E(2,1),R(139,2,0,0),T(14),E(2,1),
R(139,2,0,0),T(13),E(2,1),R(139,2,0,0),T(12),E(2,1),R(139,2,0,0),T(54),E(2,1),R(139,2,0,0),T(145),E(2,1),R(139,2,0,0),
T(110),E(2,1),R(139,2,0,0),T(262),E(2,1),R(139,2,0,0),T(4),E(2,1),R(139,2,0,0),T(132),E(2,1),R(139,2,0,0),T(88),
E(2,1),R(139,2,0,0),T(234),E(2,1),R(139,2,0,0),T(259),E(2,1),R(139,2,0,0),T(270),E(1,0),S(22),E(1,1),S(220),E(1,1),
S(191),E(1,1),S(286),E(1,1),R(119,2,0,1),E(1,1),S(215),E(1,0),R(119,2,0,1),E(1,0),S(52),E(1,0),S(125),E(1,0),S(47),
E(1,1),S(214),E(1,1),S(50),E(1,1),S(122),E(1,0),S(18),E(1,0),S(43),E(1,1),S(43),E(1,1),S(195),E(1,1),S(260),E(1,0),
S(84),E(1,1),S(84),E(1,1),S(201),E(1,1),S(322),E(1,1),S(294),E(1,1),R(138,1,0,0),E(1,0),R(138,1,0,0),E(1,0),S(20),
E(1,0),R(140,2,0,0),E(2,1),R(140,2,0,0),T(220),E(1,1),R(140,2,0,0),E(1,1),R(163,2,0,0),E(2,1),R(163,2,0,0),T(214),
E(1,0),R(163,2,0,0),E(2,0),R(163,2,0,0),T(20),E(1,1),R(125,1,0,0),E(1,0),R(125,1,0,0),E(1,1),S(172),E(1,0),S(24),
E(1,1),R(133,1,0,0),E(1,0),S(23),E(1,0),R(133,1,0,0),E(1,1),R(158,2,0,0),E(2,0),R(158,2,0,0),T(23),E(1,0),
R(158,2,0,0),E(2,1),R(158,2,0,0),T(286),E(1,1),R(125,2,0,0),E(1,0),R(125,2,0,0),E(1,0),S(25),E(1,1),R(152,2,0,0),
E(1,0),R(152,2,0,0),E(2,1),R(152,2,0,0),T(172),E(2,0),R(152,2,0,0),T(25),E(1,0),R(129,4,0,13),E(1,1),R(129,4,0,13),
E(1,1),S(235),E(1,0),R(129,5,0,15),E(1,1),R(129,5,0,15),E(1,0),R(155,2,0,0),E(1,1),R(155,2,0,0),E(2,1),R(155,2,0,0),
T(235),E(1,1),R(126,2,0,0),E(1,0),R(126,2,0,0),E(1,1),S(210),E(1,0),S(39),E(1,1),S(171),E(1,0),S(225),E(1,0),S(37),
E(1,1),S(37),E(1,1),R(100,1,0,0),E(1,1),S(35),E(1,1),S(204),E(1,0),S(252),E(1,1),R(142,2,0,0),E(2,0),R(142,2,0,0),
T(249),E(2,0),R(142,2,0,0),T(36),E(2,0),R(142,2,0,0),T(112),E(1,1),R(100,2,0,0),E(1,1),S(38),E(1,0),S(272),E(1,0),
S(33),E(1,1),S(33),E(2,1),R(161,2,0,0),T(171),E(1,0),R(161,2,0,0),E(2,0),R(161,2,0,0),T(37),E(2,1),R(161,2,0,0),T(37),
E(1,1),R(148,2,0,0),E(2,1),R(148,2,0,0),T(38),E(2,1),R(148,2,0,0),T(204),E(1,1),R(153,2,0,0),E(1,0),R(153,2,0,0),
E(2,1),R(153,2,0,0),T(210),E(2,0),R(153,2,0,0),T(39),E(1,1),R(92,2,0,0),E(1,0),S(249),E(1,0),S(36),E(1,0),S(112),
E(1,0),R(130,3,0,0),E(1,1),R(130,3,0,0),E(1,0),S(45),E(1,0),R(114,1,0,0),E(1,0),S(46),E(1,1),S(216),E(1,1),
R(114,1,0,0),E(2,0),R(158,2,0,0),T(45),E(2,1),R(158,2,0,0),T(260),E(1,0),R(114,2,0,0),E(1,0),S(49),E(1,1),
R(114,2,0,0),E(1,0),S(48),E(2,1),R(163,2,0,0),T(215),E(2,0),R(163,2,0,0),T(48),E(1,0),R(151,2,0,0),E(2,0),
R(151,2,0,0),T(49),E(2,1),R(151,2,0,0),T(216),E(1,1),R(151,2,0,0),E(1,0),S(148),E(1,0),S(51),E(1,1),S(51),E(1,0),
S(159),E(1,0),S(222),E(1,0),S(30),E(1,1),S(30),E(1,1),R(101,2,0,0),E(2,1),R(101,2,0,0),T(164),E(2,1),R(101,2,0,0),
T(204),E(1,0),S(60),E(1,1),S(60),E(1,1),S(162),E(1,1),R(127,2,0,0),E(1,0),R(127,2,0,0),E(1,1),S(212),E(1,1),S(59),
E(1,0),S(44),E(1,1),S(44),E(1,1),S(211),E(1,1),S(168),E(1,1),R(99,4,0,11),E(1,1),S(164),E(1,1),S(22),E(1,1),
R(154,2,0,0),E(1,0),R(154,2,0,0),E(2,1),R(154,2,0,0),T(212),E(2,1),R(154,2,0,0),T(59),E(1,0),R(113,1,0,0),E(1,0),
S(70),E(1,1),S(203),E(1,1),R(113,1,0,0),E(1,1),S(249),E(1,1),S(36),E(1,1),S(112),E(1,0),R(145,2,0,0),E(1,1),
R(145,2,0,0),E(2,1),R(145,2,0,0),T(322),E(2,0),R(146,2,0,0),T(84),E(2,1),R(146,2,0,0),T(84),E(2,1),R(146,2,0,0),
T(201),E(2,1),R(146,2,0,0),T(294),E(2,0),R(151,2,0,0),T(67),E(2,1),R(151,2,0,0),T(203),E(1,0),R(128,4,0,13),E(1,1),
R(128,4,0,13),E(1,0),R(113,2,0,0),E(1,0),S(67),E(1,1),R(113,2,0,0),E(1,1),S(197),E(1,0),S(21),E(1,1),S(303),E(1,1),
R(117,2,0,0),E(1,0),R(117,2,0,0),E(1,1),R(118,3,0,0),E(1,0),R(118,3,0,0),E(1,0),S(81),E(1,1),S(206),E(1,1),
R(149,2,0,0),E(2,1),R(149,2,0,0),T(77),E(2,1),R(149,2,0,0),T(208),E(1,1),R(131,2,0,0),E(1,1),S(186),E(1,1),S(85),
E(1,1),R(115,2,0,0),E(1,0),R(115,2,0,0),E(1,0),S(86),E(2,0),R(151,2,0,0),T(82),E(2,1),R(151,2,0,0),T(200),E(1,1),
R(124,1,0,1),E(1,0),R(124,1,0,1),E(1,1),S(107),E(1,1),S(108),E(1,0),S(93),E(1,1),S(200),E(1,1),R(156,2,0,0),E(2,1),
R(156,2,0,0),T(186),E(2,1),R(156,2,0,0),T(85),E(2,0),R(151,2,0,0),T(86),E(2,1),R(151,2,0,0),T(206),E(1,1),R(93,2,0,0),
E(1,0),S(194),E(1,0),S(99),E(1,1),S(257),E(1,1),S(323),E(1,1),R(131,1,0,0),E(1,1),S(79),E(1,1),R(143,2,0,0),E(2,0),
R(143,2,0,0),T(194),E(2,0),R(143,2,0,0),T(99),E(1,1),R(107,1,0,0),E(1,1),S(94),E(1,1),S(208),E(1,0),S(82),E(1,1),
R(107,2,0,0),E(1,1),S(77),E(1,1),R(144,2,0,0),E(2,0),R(144,2,0,0),T(271),E(1,0),R(95,3,0,0),E(1,1),S(147),E(1,1),
S(190),E(1,1),R(122,1,0,0),E(1,0),R(122,1,0,0),E(1,0),S(163),E(1,0),R(96,3,0,0),E(1,1),S(242),E(1,1),R(94,2,0,0),
E(1,0),S(271),E(1,1),S(194),E(1,1),S(99),E(1,0),S(116),E(1,0),S(254),E(1,1),S(116),E(1,0),S(29),E(1,1),S(55),E(1,0),
S(76),E(1,1),S(76),E(1,1),S(207),E(1,0),S(106),E(1,0),S(279),E(1,1),S(106),E(2,0),R(162,2,0,0),T(116),E(1,0),
R(162,2,0,0),E(2,1),R(162,2,0,0),T(116),E(1,0),R(95,4,0,0),E(1,0),S(123),E(1,0),S(151),E(1,1),S(123),E(1,0),S(160),
E(1,0),R(96,4,0,0),E(1,0),S(126),E(1,0),S(223),E(1,1),S(126),E(1,0),S(226),E(1,1),R(123,3,0,9),E(1,0),R(123,3,0,9),
E(1,1),R(141,2,0,0),E(2,1),R(141,2,0,0),T(190),E(1,1),R(157,2,0,0),E(2,0),R(157,2,0,0),T(58),E(1,1),R(90,4,0,0),
E(1,1),R(90,3,0,0),E(1,1),S(91),E(1,1),S(209),E(1,0),R(160,2,0,0),E(2,0),R(160,2,0,0),T(135),E(2,1),R(160,2,0,0),
T(135),E(1,0),S(229),E(1,0),S(157),E(1,1),S(157),E(1,1),R(90,2,0,0),E(1,1),R(95,5,0,0),E(1,1),R(124,2,0,5),E(1,0),
R(124,2,0,5),E(1,1),S(213),E(1,1),S(89),E(1,1),S(31),E(1,1),S(205),E(1,1),R(96,5,0,0),E(1,0),R(146,2,0,0),E(1,1),
R(146,2,0,0),E(1,1),R(136,2,0,0),E(1,0),R(136,2,0,0),E(1,1),R(132,1,0,0),E(1,0),S(58),E(1,1),R(137,2,0,0),E(1,0),
R(137,2,0,0),E(1,1),R(132,2,0,0),E(2,1),R(145,2,0,0),T(323),E(1,1),R(95,4,0,0),E(1,0),S(240),E(1,0),S(135),E(1,1),
S(135),E(1,1),R(96,4,0,0),E(1,1),R(136,3,0,0),E(1,0),R(136,3,0,0),E(1,1),R(137,3,0,0),E(1,0),R(137,3,0,0),E(1,1),
S(310),E(1,1),S(133),E(1,1),R(122,2,0,0),E(1,0),R(122,2,0,0),E(1,1),R(101,1,0,0),E(2,1),R(159,2,0,0),T(230),E(1,1),
R(159,2,0,0),E(2,1),R(150,2,0,0),T(291),E(1,1),R(150,2,0,0),E(1,0),S(63),E(1,0),R(98,3,0,0),E(1,1),S(101),E(1,1),
S(315),E(1,1),S(109),E(1,1),S(251),E(1,1),S(75),E(2,0),R(157,2,0,0),T(63),E(1,1),S(230),E(1,1),S(218),E(1,1),S(291),
E(1,1),S(228),E(1,1),S(317),E(1,1),S(193),E(1,0),R(157,2,0,0),E(1,1),S(231),E(1,1),S(233),E(1,1),S(236),E(1,1),S(140),
E(1,1),S(306),E(1,1),S(170),E(1,1),S(269),E(1,1),S(289),E(1,1),S(80),E(1,0),R(98,2,0,0),E(1,1),S(288),E(1,1),S(308),
E(1,1),S(177),E(1,1),S(176),E(1,0),R(147,2,0,0),E(2,1),R(147,2,0,0),T(101),E(1,1),S(134),E(1,1),S(312),E(1,1),S(138),
E(1,1),S(137),E(1,1),S(248),E(1,1),S(182),E(1,1),S(181),E(1,1),S(314),E(1,1),S(185),E(1,1),S(184),E(1,1),S(318),
E(1,1),S(95),E(1,1),S(316),E(1,1),S(113),E(1,1),S(319),E(1,1),S(161),E(1,1),S(188),E(1,1),S(320),E(1,1),S(72),E(1,1),
S(321),E(1,1),S(117),E(1,1),S(119),E(1,1),R(134,4,0,0),E(1,1),R(124,3,0,8),E(1,0),R(124,3,0,8),E(1,0),S(307),E(1,0),
S(266),E(1,0),S(264),E(1,1),R(112,3,0,0),E(1,1),R(135,2,0,0),E(1,1),R(134,3,0,0),E(1,1),R(112,2,0,0),E(1,1),
R(134,2,0,0),E(1,1),R(89,2,0,0),E(1,0),S(144),E(1,1),R(104,2,0,4),E(1,1),S(9),E(1,1),R(119,3,0,10),E(1,0),
R(119,3,0,10),E(1,1),R(135,3,0,0),E(1,1),R(147,2,0,0),E(1,1),S(8),E(1,1),S(11),E(1,1),R(124,2,0,6),E(1,0),
R(124,2,0,6),E(1,1),R(89,3,0,0),E(1,0),S(155),E(1,1),R(99,2,0,3),E(1,1),S(92),E(1,0),S(287),E(1,1),S(10),E(1,1),
R(103,2,0,0),E(1,0),S(283),E(1,1),ACCEPT_INPUT(),E(1,1),S(5),E(1,1),R(106,2,0,0),E(1,1),R(108,2,0,0),E(1,1),
R(120,3,0,10),E(1,0),S(297),E(1,1),S(62),E(1,1),R(89,5,0,14),E(1,1),S(238),E(1,1),R(97,2,0,0),E(1,1),S(285),E(1,1),
R(105,2,0,0),E(1,1),S(227),E(1,1),S(175),E(1,0),S(68),E(1,0),S(301),E(1,1),R(109,2,0,0),E(1,1),S(324),E(1,1),
R(98,2,0,0),E(1,1),S(178),E(1,0),S(111),E(1,1),R(94,2,0,2),E(1,1),S(136),E(1,0),S(232),E(1,1),R(108,3,0,0),E(1,1),
S(78),E(1,1),S(139),E(1,0),S(41),E(1,1),S(32),E(1,1),S(183),E(1,1),S(217),E(1,1),S(224),E(1,1),R(91,2,0,0),E(1,1),
S(114),E(1,1),R(89,4,0,7),E(1,1),S(115),E(1,1),R(110,2,0,0),E(1,1),S(192),E(1,1),S(118),E(1,1),R(111,2,0,0),E(1,1),
S(149),E(1,1),S(274),E(1,1),S(73),E(1,1),S(120),E(1,0),S(267),E(1,1),S(268),E(1,0),S(276),E(1,1),S(277),E(1,0),S(280),
E(1,1),S(281),E(1,0),S(284),E(1,1),R(104,4,0,12),E(1,0),S(290),E(1,0),S(293),E(1,0),S(296),E(1,0),S(298),E(1,0),
S(300),E(1,0),S(302),E(1,0),S(304),E(1,0),S(305),E(1,1),S(309),E(1,1),S(311),E(1,0),S(221),
};

enum ts_external_scanner_symbol_identifiers {
ts_external_token_heredoc_marker = 0,
ts_external_token_heredoc_line = 1,
ts_external_token_heredoc_end = 2,
ts_external_token_heredoc_nl = 3,
ts_external_token_error_sentinel = 4,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
[ts_external_token_heredoc_marker] = sym_heredoc_marker,
[ts_external_token_heredoc_line] = sym_heredoc_line,
[ts_external_token_heredoc_end] = sym_heredoc_end,
[ts_external_token_heredoc_nl] = sym_heredoc_nl,
[ts_external_token_error_sentinel] = sym_error_sentinel,
};

static const bool ts_external_scanner_states[6][EXTERNAL_TOKEN_COUNT] = {
[1]={true,true,true,true,true},{true},{true,[3]=true},{[3]=true},{[1]=true,true},
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_dockerfile_external_scanner_create(void);
void tree_sitter_dockerfile_external_scanner_destroy(void *);
bool tree_sitter_dockerfile_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_dockerfile_external_scanner_serialize(void *, char *);
void tree_sitter_dockerfile_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_dockerfile(void) {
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
tree_sitter_dockerfile_external_scanner_create,
tree_sitter_dockerfile_external_scanner_destroy,
tree_sitter_dockerfile_external_scanner_scan,
tree_sitter_dockerfile_external_scanner_serialize,
tree_sitter_dockerfile_external_scanner_deserialize,
},
.primary_state_ids = ts_primary_state_ids,
};
return &language;
}
#ifdef __cplusplus
}
#endif
