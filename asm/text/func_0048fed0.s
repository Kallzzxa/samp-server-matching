; FUN_0048fed0 @ 0x0048fed0, 46 bytes
0048fed0  68 04 64 4b 00           push   0x4b6404
0048fed5  6a 00                    push   0x0
0048fed7  e8 6a 23 01 00           call   0x4a2246
0048fedc  83 c4 08                 add    esp,0x8
0048fedf  85 c0                    test   eax,eax
0048fee1  74 1a                    je     0x48fefd
0048fee3  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0048fee9  50                       push   eax
0048feea  e8 31 36 00 00           call   0x493520
0048feef  85 c0                    test   eax,eax
0048fef1  74 0a                    je     0x48fefd
0048fef3  c7 05 54 c4 4f 00 01 00 00 00 mov    DWORD PTR ds:0x4fc454,0x1
0048fefd  c3                       ret
