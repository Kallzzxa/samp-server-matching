; FUN_00494040 @ 0x00494040, 118 bytes
00494040  83 ec 08                 SUB ESP,0x8
00494043  53                       PUSH EBX
00494044  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00494048  66 81 fb e8 03           CMP BX,0x3e8
0049404d  55                       PUSH EBP
0049404e  56                       PUSH ESI
0049404f  57                       PUSH EDI
00494050  8b f1                    MOV ESI,ECX
00494052  73 58                    JNC 0x004940ac
00494054  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00494057  8b 01                    MOV EAX,dword ptr [ECX]
00494059  0f b7 fb                 MOVZX EDI,BX
0049405c  57                       PUSH EDI
0049405d  8d 54 24 14              LEA EDX,[ESP + 0x14]
00494061  52                       PUSH EDX
00494062  ff 90 ec 00 00 00        CALL dword ptr [EAX + 0xec]
00494068  68 4c bd 4e 00           PUSH 0x4ebd4c
0049406d  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00494071  e8 7a ae fb ff           CALL 0x0044eef0
00494076  84 c0                    TEST AL,AL
00494078  74 1c                    JZ 0x00494096
0049407a  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0049407e  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00494081  8b 01                    MOV EAX,dword ptr [ECX]
00494083  83 ec 08                 SUB ESP,0x8
00494086  8b d4                    MOV EDX,ESP
00494088  89 2a                    MOV dword ptr [EDX],EBP
0049408a  66 8b 6c 24 1c           MOV BP,word ptr [ESP + 0x1c]
0049408f  66 89 6a 04              MOV word ptr [EDX + 0x4],BP
00494093  ff 50 2c                 CALL dword ptr [EAX + 0x2c]
00494096  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00494099  8b 84 b9 e4 4d 02 00     MOV EAX,dword ptr [ECX + EDI*0x4 + 0x24de4]
004940a0  85 c0                    TEST EAX,EAX
004940a2  74 08                    JZ 0x004940ac
004940a4  6a 02                    PUSH 0x2
004940a6  53                       PUSH EBX
004940a7  e8 a4 24 fd ff           CALL 0x00466550
004940ac  5f                       POP EDI
004940ad  5e                       POP ESI
004940ae  5d                       POP EBP
004940af  5b                       POP EBX
004940b0  83 c4 08                 ADD ESP,0x8
004940b3  c2 04 00                 RET 0x4
