; FUN_0048fea0 @ 0x0048fea0, 42 bytes
0048fea0  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0048fea6  e8 b5 35 00 00           call   0x493460
0048feab  85 c0                    test   eax,eax
0048fead  74 1a                    je     0x48fec9
0048feaf  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0048feb5  50                       push   eax
0048feb6  e8 65 36 00 00           call   0x493520
0048febb  85 c0                    test   eax,eax
0048febd  74 0a                    je     0x48fec9
0048febf  c7 05 54 c4 4f 00 01 00 00 00 mov    DWORD PTR ds:0x4fc454,0x1
0048fec9  c3                       ret
