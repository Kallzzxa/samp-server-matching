; FUN_00494fd0 @ 0x00494fd0, 358 bytes
00494fd0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00494fd6  6a ff                    PUSH -0x1
00494fd8  68 8b 1b 4b 00           PUSH 0x4b1b8b
00494fdd  50                       PUSH EAX
00494fde  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00494fe5  81 ec 58 01 00 00        SUB ESP,0x158
00494feb  53                       PUSH EBX
00494fec  56                       PUSH ESI
00494fed  57                       PUSH EDI
00494fee  8b bc 24 74 01 00 00     MOV EDI,dword ptr [ESP + 0x174]
00494ff5  66 8b 07                 MOV AX,word ptr [EDI]
00494ff8  66 3d e8 03              CMP AX,0x3e8
00494ffc  8b f1                    MOV ESI,ECX
00494ffe  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00495001  72 04                    JC 0x00495007
00495003  33 db                    XOR EBX,EBX
00495005  eb 0a                    JMP 0x00495011
00495007  0f b7 c0                 MOVZX EAX,AX
0049500a  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00495011  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00495014  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
00495017  6a 00                    PUSH 0x0
00495019  51                       PUSH ECX
0049501a  52                       PUSH EDX
0049501b  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
0049501f  e8 0c 89 fb ff           CALL 0x0044d930
00495024  8b 46 5e                 MOV EAX,dword ptr [ESI + 0x5e]
00495027  83 f8 01                 CMP EAX,0x1
0049502a  c7 84 24 6c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x16c],0x0
00495035  8d 4c 24 50              LEA ECX,[ESP + 0x50]
00495039  0f 85 be 00 00 00        JNZ 0x004950fd
0049503f  50                       PUSH EAX
00495040  6a 08                    PUSH 0x8
00495042  8d 44 24 17              LEA EAX,[ESP + 0x17]
00495046  50                       PUSH EAX
00495047  c6 44 24 1b 00           MOV byte ptr [ESP + 0x1b],0x0
0049504c  e8 1f 8a fb ff           CALL 0x0044da70
00495051  6a 3f                    PUSH 0x3f
00495053  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00495057  51                       PUSH ECX
00495058  8d 4c 24 58              LEA ECX,[ESP + 0x58]
0049505c  e8 9f 8d fb ff           CALL 0x0044de00
00495061  85 db                    TEST EBX,EBX
00495063  0f 84 90 00 00 00        JZ 0x004950f9
00495069  66 8b 44 24 10           MOV AX,word ptr [ESP + 0x10]
0049506e  66 3d ff ff              CMP AX,0xffff
00495072  0f 84 af 00 00 00        JZ 0x00495127
00495078  66 3d d0 07              CMP AX,0x7d0
0049507c  0f 87 a5 00 00 00        JA 0x00495127
00495082  8d 54 24 34              LEA EDX,[ESP + 0x34]
00495086  52                       PUSH EDX
00495087  e8 34 9d ff ff           CALL 0x0048edc0
0049508c  83 c4 04                 ADD ESP,0x4
0049508f  84 c0                    TEST AL,AL
00495091  74 66                    JZ 0x004950f9
00495093  8d 44 24 28              LEA EAX,[ESP + 0x28]
00495097  50                       PUSH EAX
00495098  e8 b3 9c ff ff           CALL 0x0048ed50
0049509d  83 c4 04                 ADD ESP,0x4
004950a0  84 c0                    TEST AL,AL
004950a2  74 55                    JZ 0x004950f9
004950a4  55                       PUSH EBP
004950a5  6a 00                    PUSH 0x0
004950a7  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004950ab  51                       PUSH ECX
004950ac  8b cb                    MOV ECX,EBX
004950ae  e8 ed 21 ff ff           CALL 0x004872a0
004950b3  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004950b6  85 c9                    TEST ECX,ECX
004950b8  8b 2e                    MOV EBP,dword ptr [ESI]
004950ba  74 3c                    JZ 0x004950f8
004950bc  85 ed                    TEST EBP,EBP
004950be  74 38                    JZ 0x004950f8
004950c0  0f b7 17                 MOVZX EDX,word ptr [EDI]
004950c3  52                       PUSH EDX
004950c4  e8 67 6e fd ff           CALL 0x0046bf30
004950c9  85 c0                    TEST EAX,EAX
004950cb  74 0f                    JZ 0x004950dc
004950cd  0f b7 07                 MOVZX EAX,word ptr [EDI]
004950d0  50                       PUSH EAX
004950d1  8b cd                    MOV ECX,EBP
004950d3  e8 88 9a fd ff           CALL 0x0046eb60
004950d8  85 c0                    TEST EAX,EAX
004950da  75 1c                    JNZ 0x004950f8
004950dc  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004950df  33 d2                    XOR EDX,EDX
004950e1  66 8b 17                 MOV DX,word ptr [EDI]
004950e4  52                       PUSH EDX
004950e5  e8 b6 ec fc ff           CALL 0x00463da0
004950ea  85 c0                    TEST EAX,EAX
004950ec  74 0a                    JZ 0x004950f8
004950ee  c7 83 55 2d 00 00 00 00 00 00 MOV dword ptr [EBX + 0x2d55],0x0
004950f8  5d                       POP EBP
004950f9  8d 4c 24 50              LEA ECX,[ESP + 0x50]
004950fd  c7 84 24 6c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x16c],0xffffffff
00495108  e8 a3 88 fb ff           CALL 0x0044d9b0
0049510d  8b 8c 24 64 01 00 00     MOV ECX,dword ptr [ESP + 0x164]
00495114  5f                       POP EDI
00495115  5e                       POP ESI
00495116  5b                       POP EBX
00495117  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049511e  81 c4 64 01 00 00        ADD ESP,0x164
00495124  c2 04 00                 RET 0x4
00495127  33 c0                    XOR EAX,EAX
00495129  66 8b 07                 MOV AX,word ptr [EDI]
0049512c  8b ce                    MOV ECX,ESI
0049512e  50                       PUSH EAX
0049512f  e8 0c ef ff ff           CALL 0x00494040
00495134  eb c3                    JMP 0x004950f9
