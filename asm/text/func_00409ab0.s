; FUN_00409ab0 @ 0x00409ab0, 26 bytes
00409ab0  53                       PUSH EBX
00409ab1  8b d8                    MOV EBX,EAX
00409ab3  e8 08 f7 ff ff           CALL 0x004091c0
00409ab8  85 c0                    TEST EAX,EAX
00409aba  74 07                    JZ 0x00409ac3
00409abc  e8 4f f7 ff ff           CALL 0x00409210
00409ac1  5b                       POP EBX
00409ac2  c3                       RET
00409ac3  e8 18 f9 ff ff           CALL 0x004093e0
00409ac8  5b                       POP EBX
00409ac9  c3                       RET
