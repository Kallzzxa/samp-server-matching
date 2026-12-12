; FUN_0040a680 @ 0x0040a680, 74 bytes
0040a680  85 f6                    TEST ESI,ESI
0040a682  74 45                    JZ 0x0040a6c9
0040a684  3b 35 08 d3 4e 00        CMP ESI,dword ptr [0x004ed308]
0040a68a  72 23                    JC 0x0040a6af
0040a68c  3b 35 0c d3 4e 00        CMP ESI,dword ptr [0x004ed30c]
0040a692  73 1b                    JNC 0x0040a6af
0040a694  83 c8 ff                 OR EAX,0xffffffff
0040a697  b9 01 00 00 00           MOV ECX,0x1
0040a69c  e8 ff cc ff ff           CALL 0x004073a0
0040a6a1  a1 10 d3 4e 00           MOV EAX,[0x004ed310]
0040a6a6  89 06                    MOV dword ptr [ESI],EAX
0040a6a8  89 35 10 d3 4e 00        MOV dword ptr [0x004ed310],ESI
0040a6ae  c3                       RET
0040a6af  8b c6                    MOV EAX,ESI
0040a6b1  e8 ea d9 ff ff           CALL 0x004080a0
0040a6b6  f7 d8                    NEG EAX
0040a6b8  b9 02 00 00 00           MOV ECX,0x2
0040a6bd  e8 de cc ff ff           CALL 0x004073a0
0040a6c2  56                       PUSH ESI
0040a6c3  e8 08 da ff ff           CALL 0x004080d0
0040a6c8  59                       POP ECX
0040a6c9  c3                       RET
