; FUN_00498340 @ 0x00498340, 543 bytes
00498340  55                       PUSH EBP
00498341  8b ec                    MOV EBP,ESP
00498343  83 e4 f8                 AND ESP,0xfffffff8
00498346  6a ff                    PUSH -0x1
00498348  68 2b 1c 4b 00           PUSH 0x4b1c2b
0049834d  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00498353  50                       PUSH EAX
00498354  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0049835b  81 ec 28 02 00 00        SUB ESP,0x228
00498361  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00498364  8b 08                    MOV ECX,dword ptr [EAX]
00498366  85 c9                    TEST ECX,ECX
00498368  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0049836b  53                       PUSH EBX
0049836c  56                       PUSH ESI
0049836d  57                       PUSH EDI
0049836e  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00498372  0f 84 d2 01 00 00        JZ 0x0049854a
00498378  85 d2                    TEST EDX,EDX
0049837a  0f 84 ca 01 00 00        JZ 0x0049854a
00498380  83 c0 08                 ADD EAX,0x8
00498383  8b 30                    MOV ESI,dword ptr [EAX]
00498385  66 8b 58 04              MOV BX,word ptr [EAX + 0x4]
00498389  33 c0                    XOR EAX,EAX
0049838b  b9 40 00 00 00           MOV ECX,0x40
00498390  8d 7c 24 18              LEA EDI,[ESP + 0x18]
00498394  f3 ab                    STOSD.REP ES:EDI
00498396  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0049839b  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
0049839e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004983a2  8b c2                    MOV EAX,EDX
004983a4  99                       CDQ
004983a5  83 e2 07                 AND EDX,0x7
004983a8  03 c2                    ADD EAX,EDX
004983aa  c1 f8 03                 SAR EAX,0x3
004983ad  6a 00                    PUSH 0x0
004983af  40                       INC EAX
004983b0  50                       PUSH EAX
004983b1  51                       PUSH ECX
004983b2  8d 8c 24 24 01 00 00     LEA ECX,[ESP + 0x124]
004983b9  e8 72 55 fb ff           CALL 0x0044d930
004983be  6a 01                    PUSH 0x1
004983c0  6a 08                    PUSH 0x8
004983c2  8d 54 24 18              LEA EDX,[ESP + 0x18]
004983c6  52                       PUSH EDX
004983c7  8d 8c 24 24 01 00 00     LEA ECX,[ESP + 0x124]
004983ce  c7 84 24 48 02 00 00 00 00 00 00 MOV dword ptr [ESP + 0x248],0x0
004983d9  e8 92 56 fb ff           CALL 0x0044da70
004983de  8a 44 24 10              MOV AL,byte ptr [ESP + 0x10]
004983e2  3c 80                    CMP AL,0x80
004983e4  0f 87 49 01 00 00        JA 0x00498533
004983ea  0f b6 c0                 MOVZX EAX,AL
004983ed  50                       PUSH EAX
004983ee  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004983f2  51                       PUSH ECX
004983f3  8d 8c 24 20 01 00 00     LEA ECX,[ESP + 0x120]
004983fa  e8 01 5a fb ff           CALL 0x0044de00
004983ff  0f b6 54 24 10           MOVZX EDX,byte ptr [ESP + 0x10]
00498404  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049840a  c6 44 14 18 00           MOV byte ptr [ESP + EDX*0x1 + 0x18],0x0
0049840f  8b 01                    MOV EAX,dword ptr [ECX]
00498411  83 ec 08                 SUB ESP,0x8
00498414  8b d4                    MOV EDX,ESP
00498416  89 32                    MOV dword ptr [EDX],ESI
00498418  66 89 5a 04              MOV word ptr [EDX + 0x4],BX
0049841c  ff 90 e4 00 00 00        CALL dword ptr [EAX + 0xe4]
00498422  66 3d e8 03              CMP AX,0x3e8
00498426  0f 83 07 01 00 00        JNC 0x00498533
0049842c  0f b7 c0                 MOVZX EAX,AX
0049842f  8b 8c 87 e4 4d 02 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0x24de4]
00498436  85 c9                    TEST ECX,ECX
00498438  0f 84 f5 00 00 00        JZ 0x00498533
0049843e  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
00498444  8b 11                    MOV EDX,dword ptr [ECX]
00498446  83 ec 08                 SUB ESP,0x8
00498449  8b c4                    MOV EAX,ESP
0049844b  89 30                    MOV dword ptr [EAX],ESI
0049844d  66 89 58 04              MOV word ptr [EAX + 0x4],BX
00498451  ff 92 e4 00 00 00        CALL dword ptr [EDX + 0xe4]
00498457  50                       PUSH EAX
00498458  8b cf                    MOV ECX,EDI
0049845a  e8 c1 dc fc ff           CALL 0x00466120
0049845f  84 c0                    TEST AL,AL
00498461  0f 84 cc 00 00 00        JZ 0x00498533
00498467  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049846b  51                       PUSH ECX
0049846c  e8 5f 0c fd ff           CALL 0x004690d0
00498471  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00498477  83 c4 04                 ADD ESP,0x4
0049847a  85 c9                    TEST ECX,ECX
0049847c  74 42                    JZ 0x004984c0
0049847e  68 b0 e8 4b 00           PUSH 0x4be8b0
00498483  e8 f8 87 ff ff           CALL 0x00490c80
00498488  85 c0                    TEST EAX,EAX
0049848a  74 34                    JZ 0x004984c0
0049848c  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
00498492  8b 01                    MOV EAX,dword ptr [ECX]
00498494  8d 54 24 18              LEA EDX,[ESP + 0x18]
00498498  52                       PUSH EDX
00498499  83 ec 08                 SUB ESP,0x8
0049849c  8b d4                    MOV EDX,ESP
0049849e  89 32                    MOV dword ptr [EDX],ESI
004984a0  66 89 5a 04              MOV word ptr [EDX + 0x4],BX
004984a4  ff 90 e4 00 00 00        CALL dword ptr [EAX + 0xe4]
004984aa  50                       PUSH EAX
004984ab  8b cf                    MOV ECX,EDI
004984ad  e8 7e d7 fc ff           CALL 0x00465c30
004984b2  50                       PUSH EAX
004984b3  68 a4 01 4c 00           PUSH 0x4c01a4
004984b8  e8 e3 9a ff ff           CALL 0x00491fa0
004984bd  83 c4 0c                 ADD ESP,0xc
004984c0  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
004984c6  8b 01                    MOV EAX,dword ptr [ECX]
004984c8  83 ec 08                 SUB ESP,0x8
004984cb  8b d4                    MOV EDX,ESP
004984cd  89 32                    MOV dword ptr [EDX],ESI
004984cf  66 89 5a 04              MOV word ptr [EDX + 0x4],BX
004984d3  ff 90 e4 00 00 00        CALL dword ptr [EAX + 0xe4]
004984d9  8b 3d 38 c4 4f 00        MOV EDI,dword ptr [0x004fc438]
004984df  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004984e2  8b f0                    MOV ESI,EAX
004984e4  56                       PUSH ESI
004984e5  e8 96 b8 fc ff           CALL 0x00463d80
004984ea  8b d8                    MOV EBX,EAX
004984ec  85 db                    TEST EBX,EBX
004984ee  8b 07                    MOV EAX,dword ptr [EDI]
004984f0  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004984f4  74 3d                    JZ 0x00498533
004984f6  8b 7f 04                 MOV EDI,dword ptr [EDI + 0x4]
004984f9  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004984fd  0f b7 f6                 MOVZX ESI,SI
00498500  51                       PUSH ECX
00498501  56                       PUSH ESI
00498502  8b cf                    MOV ECX,EDI
00498504  e8 f7 2c fd ff           CALL 0x0046b200
00498509  85 c0                    TEST EAX,EAX
0049850b  74 26                    JZ 0x00498533
0049850d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00498511  85 c9                    TEST ECX,ECX
00498513  74 0d                    JZ 0x00498522
00498515  8d 54 24 18              LEA EDX,[ESP + 0x18]
00498519  52                       PUSH EDX
0049851a  56                       PUSH ESI
0049851b  e8 40 59 fd ff           CALL 0x0046de60
00498520  eb 11                    JMP 0x00498533
00498522  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00498526  50                       PUSH EAX
00498527  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049852b  51                       PUSH ECX
0049852c  8b cb                    MOV ECX,EBX
0049852e  e8 7d c9 fe ff           CALL 0x00484eb0
00498533  8d 8c 24 18 01 00 00     LEA ECX,[ESP + 0x118]
0049853a  c7 84 24 3c 02 00 00 ff ff ff ff MOV dword ptr [ESP + 0x23c],0xffffffff
00498545  e8 66 54 fb ff           CALL 0x0044d9b0
0049854a  8b 8c 24 34 02 00 00     MOV ECX,dword ptr [ESP + 0x234]
00498551  5f                       POP EDI
00498552  5e                       POP ESI
00498553  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049855a  5b                       POP EBX
0049855b  8b e5                    MOV ESP,EBP
0049855d  5d                       POP EBP
0049855e  c3                       RET
