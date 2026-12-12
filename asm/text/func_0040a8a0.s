; FUN_0040a8a0 @ 0x0040a8a0, 60 bytes
0040a8a0  a1 f8 d2 4e 00           MOV EAX,[0x004ed2f8]
0040a8a5  3b 05 f0 d2 4e 00        CMP EAX,dword ptr [0x004ed2f0]
0040a8ab  7e 2e                    JLE 0x0040a8db
0040a8ad  56                       PUSH ESI
0040a8ae  8b ff                    MOV EDI,EDI
0040a8b0  a1 00 d3 4e 00           MOV EAX,[0x004ed300]
0040a8b5  85 c0                    TEST EAX,EAX
0040a8b7  74 21                    JZ 0x0040a8da
0040a8b9  8b f0                    MOV ESI,EAX
0040a8bb  e8 40 ff ff ff           CALL 0x0040a800
0040a8c0  e8 ab ff ff ff           CALL 0x0040a870
0040a8c5  8b c6                    MOV EAX,ESI
0040a8c7  e8 04 fe ff ff           CALL 0x0040a6d0
0040a8cc  8b 0d f8 d2 4e 00        MOV ECX,dword ptr [0x004ed2f8]
0040a8d2  3b 0d f0 d2 4e 00        CMP ECX,dword ptr [0x004ed2f0]
0040a8d8  7f d6                    JG 0x0040a8b0
0040a8da  5e                       POP ESI
0040a8db  c3                       RET
