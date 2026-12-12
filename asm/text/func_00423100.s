; FUN_00423100 @ 0x00423100, 56 bytes
00423100  56                       PUSH ESI
00423101  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00423105  85 f6                    TEST ESI,ESI
00423107  74 28                    JZ 0x00423131
00423109  8b c6                    MOV EAX,ESI
0042310b  e8 60 5a ff ff           CALL 0x00418b70
00423110  85 c0                    TEST EAX,EAX
00423112  75 0e                    JNZ 0x00423122
00423114  5e                       POP ESI
00423115  c7 44 24 04 c8 95 01 00  MOV dword ptr [ESP + 0x4],0x195c8
0042311d  e9 9e a6 ff ff           JMP 0x0041d7c0
00423122  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
00423125  84 c0                    TEST AL,AL
00423127  75 08                    JNZ 0x00423131
00423129  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0042312c  23 46 14                 AND EAX,dword ptr [ESI + 0x14]
0042312f  5e                       POP ESI
00423130  c3                       RET
00423131  b8 07 00 00 00           MOV EAX,0x7
00423136  5e                       POP ESI
00423137  c3                       RET
