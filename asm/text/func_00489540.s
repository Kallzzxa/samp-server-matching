; FUN_00489540 @ 0x00489540, 29 bytes
00489540  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00489545  85 c0                    TEST EAX,EAX
00489547  74 13                    JZ 0x0048955c
00489549  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0048954c  85 c0                    TEST EAX,EAX
0048954e  74 0c                    JZ 0x0048955c
00489550  0f b7 49 64              MOVZX ECX,word ptr [ECX + 0x64]
00489554  51                       PUSH ECX
00489555  8b c8                    MOV ECX,EAX
00489557  e8 e4 c8 fd ff           CALL 0x00465e40
0048955c  c3                       RET
