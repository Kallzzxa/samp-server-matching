; FUN_0040c6d0 @ 0x0040c6d0, 38 bytes
0040c6d0  8b 48 38                 MOV ECX,dword ptr [EAX + 0x38]
0040c6d3  85 c9                    TEST ECX,ECX
0040c6d5  74 1c                    JZ 0x0040c6f3
0040c6d7  8b c1                    MOV EAX,ECX
0040c6d9  e8 c2 f2 ff ff           CALL 0x0040b9a0
0040c6de  3b d0                    CMP EDX,EAX
0040c6e0  77 0b                    JA 0x0040c6ed
0040c6e2  8b c2                    MOV EAX,EDX
0040c6e4  e8 a7 d7 ff ff           CALL 0x00409e90
0040c6e9  85 c0                    TEST EAX,EAX
0040c6eb  74 06                    JZ 0x0040c6f3
0040c6ed  b8 01 00 00 00           MOV EAX,0x1
0040c6f2  c3                       RET
0040c6f3  33 c0                    XOR EAX,EAX
0040c6f5  c3                       RET
