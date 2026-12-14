# Register-argument candidates (unmatched, heuristic)

Sorted by number of direct callers. `*` = matched. "same TU" = callers already in the callee's source file.

| callee | size | reads | callee source | same TU | callers |
|---|---|---|---|---|---|
| 0x0040d750 | 102 | eax | - | 0/5 | 0x00415250* (sqlite3.c), 0x00419d70* (sqlite3.c), 0x0042dca0* (sqlite3.c), 0x0042e390* (sqlite3.c), 0x0042e600* (sqlite3.c) |
| 0x00405f60 | 401 | eax,edx | smallfuncs37.cpp | 1/4 | 0x00406230* (smallfuncs29.cpp), 0x004063a0* (amxstring.c), 0x004066c0 (smallfuncs37.cpp), 0x00406930* (amxstring.c) |
| 0x00420800 | 268 | eax | sqlite3.c | 2/2 | 0x00435b40* (sqlite3.c), 0x00435bb0* (sqlite3.c) |
| 0x0048adc0 | 227 | eax | lzma33.cpp | 0/1 | 0x0048b560 (lzma42.cpp) |
| 0x0048c070 | 64 | ebx,edx,esi | smallfuncs34.cpp | 0/1 | 0x0048c780 (big_48c780.cpp) |
| 0x0048c320 | 261 | eax | smallfuncs34.cpp | 1/1 | 0x0048c430* (smallfuncs34.cpp) |
| 0x0048c6a0 | 209 | eax | smallfuncs34.cpp | 0/1 | 0x0048c780 (big_48c780.cpp) |
| 0x0048d950 | 762 | ebx | smallfuncs43.cpp | 1/1 | 0x0048e0b0 (smallfuncs43.cpp) |
