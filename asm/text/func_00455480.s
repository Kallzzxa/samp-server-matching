; FUN_00455480 @ 0x00455480, 30 bytes
00455480  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00455484  6a 00                    PUSH 0x0
00455486  83 ec 08                 SUB ESP,0x8
00455489  8b c4                    MOV EAX,ESP
0045548b  89 10                    MOV dword ptr [EAX],EDX
0045548d  66 8b 54 24 14           MOV DX,word ptr [ESP + 0x14]
00455492  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00455496  e8 05 e4 ff ff           CALL 0x004538a0
0045549b  c2 08 00                 RET 0x8
