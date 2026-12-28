# tree-sitter

The runtime and the generated parsers of the commits below. Each has its own `LICENSE`.
`grammar.json` and `node-types.json` are left out, they are not compiled. `native/grammars/*.c` compile them,
`queries/*.scm` are the highlights with the changes of Kotlin Explorer.

Only the `parser.c` files differ from their repositories: `compact.py` writes their tables with plain numbers, 20 MB
instead of 108 MB, and the compiled objects stay the same byte by byte. Run it again after an update, it says how to
compare.

| Directory | Repository | Commit |
|---|---|---|
| runtime | tree-sitter/tree-sitter 0.26.9 | 7f534862c3ec939c3a6ee147f7600ef5c1bf900f |
| bash | tree-sitter/tree-sitter-bash | 0c46d792d54c536be5ff7eb18eb95c70fccdb232 |
| blood | anomalyco/blood, `editors/tree-sitter`, `parser.c` generated with tree-sitter 0.26.9 | 427981f4d5a53da52eaa1f70b75170bd23c2de46 |
| c | tree-sitter/tree-sitter-c | d15369af3cb6031badc69eb02c809f5894bd6234 |
| css | tree-sitter/tree-sitter-css | 6e327db434fec0ee90f006697782e43ec855adf5 |
| dockerfile | camdencheek/tree-sitter-dockerfile | 971acdd908568b4531b0ba28a445bf0bb720aba5 |
| fish | ram02z/tree-sitter-fish | aa074a0bacde8b5823c592574d7138f156a95776 |
| html | tree-sitter/tree-sitter-html | cbb91a0ff3621245e890d1c50cc811bffb77a26b |
| java | tree-sitter/tree-sitter-java | a7db5227ec40fcfe94489559d8c9bc7c8181e25a |
| javascript | tree-sitter/tree-sitter-javascript | 6fbef40512dcd9f0a61ce03a4c9ae7597b36ab5c |
| json | tree-sitter/tree-sitter-json | 46aa487b3ade14b7b05ef92507fdaa3915a662a3 |
| just | casey/tree-sitter-just | 5685543a6e64f66335e25518c9ae8ffa1dae3d01 |
| kotlin | fwcd/tree-sitter-kotlin | f3a1ea74304adad67164a0a6ffe729428748a7a7 |
| lua | tree-sitter-grammars/tree-sitter-lua | 68d29aa745b68ae22cbbdb5dcb68c20232521ff6 |
| markdown | tree-sitter-grammars/tree-sitter-markdown | f969cd3ae3f9fbd4e43205431d0ae286014c05b5 |
| php | tree-sitter/tree-sitter-php | f3a19ab3217a6e838870fc7142fa492d1fd7a7c9 |
| python | tree-sitter/tree-sitter-python | 710796b8b877a970297106e5bbc8e2afa47f86ec |
| rust | tree-sitter/tree-sitter-rust | e86119bdb4968b9799f6a014ca2401c178d54b5f |
| svelte | tree-sitter-grammars/tree-sitter-svelte | 774a65aea563accc35f5d45fafa4d96ec5761f57 |
| toml | tree-sitter/tree-sitter-toml | d984695297102152aad60d238a80287b553e23eb |
| typescript | tree-sitter/tree-sitter-typescript | f975a621f4e7f532fe322e13c4f79495e0a7b2e7 |
| typst | uben0/tree-sitter-typst | 46cf4ded12ee974a70bf8457263b67ad7ee0379d |
| yaml | tree-sitter-grammars/tree-sitter-yaml | a1c4812a73ec5e089de8e441fdea3a921e8d5079 |

Groovy is missing because its grammar has no license.
