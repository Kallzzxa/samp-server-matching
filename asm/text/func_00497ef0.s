; FUN_00497ef0 @ 0x00497ef0, 1089 bytes
00497ef0  55                       PUSH EBP
00497ef1  8b ec                    MOV EBP,ESP
00497ef3  83 e4 f8                 AND ESP,0xfffffff8
00497ef6  6a ff                    PUSH -0x1
00497ef8  68 f6 1b 4b 00           PUSH 0x4b1bf6
00497efd  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00497f03  50                       PUSH EAX
00497f04  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00497f0b  81 ec 68 03 00 00        SUB ESP,0x368
00497f11  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00497f14  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00497f17  53                       PUSH EBX
00497f18  56                       PUSH ESI
00497f19  8b 31                    MOV ESI,dword ptr [ECX]
00497f1b  33 db                    XOR EBX,EBX
00497f1d  3b f3                    CMP ESI,EBX
00497f1f  57                       PUSH EDI
00497f20  0f 84 f6 03 00 00        JZ 0x0049831c
00497f26  3b c3                    CMP EAX,EBX
00497f28  0f 84 ee 03 00 00        JZ 0x0049831c
00497f2e  83 c1 08                 ADD ECX,0x8
00497f31  8b 11                    MOV EDX,dword ptr [ECX]
00497f33  66 8b 49 04              MOV CX,word ptr [ECX + 0x4]
00497f37  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00497f3b  99                       CDQ
00497f3c  83 e2 07                 AND EDX,0x7
00497f3f  03 c2                    ADD EAX,EDX
00497f41  c1 f8 03                 SAR EAX,0x3
00497f44  53                       PUSH EBX
00497f45  40                       INC EAX
00497f46  50                       PUSH EAX
00497f47  66 89 4c 24 20           MOV word ptr [ESP + 0x20],CX
00497f4c  56                       PUSH ESI
00497f4d  8d 8c 24 64 01 00 00     LEA ECX,[ESP + 0x164]
00497f54  e8 d7 59 fb ff           CALL 0x0044d930
00497f59  8d 4c 24 40              LEA ECX,[ESP + 0x40]
00497f5d  89 9c 24 7c 03 00 00     MOV dword ptr [ESP + 0x37c],EBX
00497f64  e8 37 59 fb ff           CALL 0x0044d8a0
00497f69  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00497f6f  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00497f72  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00497f78  68 14 f2 4b 00           PUSH 0x4bf214
00497f7d  c6 84 24 80 03 00 00 01  MOV byte ptr [ESP + 0x380],0x1
00497f85  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00497f89  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
00497f8d  e8 ee 8c ff ff           CALL 0x00490c80
00497f92  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00497f96  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
00497f9c  8b 11                    MOV EDX,dword ptr [ECX]
00497f9e  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00497fa2  83 ec 08                 SUB ESP,0x8
00497fa5  8b c4                    MOV EAX,ESP
00497fa7  89 30                    MOV dword ptr [EAX],ESI
00497fa9  66 8b 74 24 20           MOV SI,word ptr [ESP + 0x20]
00497fae  66 89 70 04              MOV word ptr [EAX + 0x4],SI
00497fb2  ff 92 e4 00 00 00        CALL dword ptr [EDX + 0xe4]
00497fb8  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
00497fbe  8b 11                    MOV EDX,dword ptr [ECX]
00497fc0  8b f0                    MOV ESI,EAX
00497fc2  0f b7 c6                 MOVZX EAX,SI
00497fc5  50                       PUSH EAX
00497fc6  8d 44 24 30              LEA EAX,[ESP + 0x30]
00497fca  50                       PUSH EAX
00497fcb  ff 92 e8 00 00 00        CALL dword ptr [EDX + 0xe8]
00497fd1  33 c0                    XOR EAX,EAX
00497fd3  6a 01                    PUSH 0x1
00497fd5  b9 40 00 00 00           MOV ECX,0x40
00497fda  8d bc 24 74 02 00 00     LEA EDI,[ESP + 0x274]
00497fe1  f3 ab                    STOSD.REP ES:EDI
00497fe3  6a 20                    PUSH 0x20
00497fe5  8d 4c 24 40              LEA ECX,[ESP + 0x40]
00497fe9  51                       PUSH ECX
00497fea  8d 8c 24 64 01 00 00     LEA ECX,[ESP + 0x164]
00497ff1  e8 7a 5a fb ff           CALL 0x0044da70
00497ff6  6a 01                    PUSH 0x1
00497ff8  6a 08                    PUSH 0x8
00497ffa  8d 54 24 2f              LEA EDX,[ESP + 0x2f]
00497ffe  52                       PUSH EDX
00497fff  8d 8c 24 64 01 00 00     LEA ECX,[ESP + 0x164]
00498006  e8 65 5a fb ff           CALL 0x0044da70
0049800b  6a 01                    PUSH 0x1
0049800d  6a 08                    PUSH 0x8
0049800f  8d 44 24 27              LEA EAX,[ESP + 0x27]
00498013  50                       PUSH EAX
00498014  8d 8c 24 64 01 00 00     LEA ECX,[ESP + 0x164]
0049801b  e8 50 5a fb ff           CALL 0x0044da70
00498020  0f b6 4c 24 1f           MOVZX ECX,byte ptr [ESP + 0x1f]
00498025  51                       PUSH ECX
00498026  8d 94 24 74 02 00 00     LEA EDX,[ESP + 0x274]
0049802d  52                       PUSH EDX
0049802e  8d 8c 24 60 01 00 00     LEA ECX,[ESP + 0x160]
00498035  e8 c6 5d fb ff           CALL 0x0044de00
0049803a  0f b6 44 24 1f           MOVZX EAX,byte ptr [ESP + 0x1f]
0049803f  6a 01                    PUSH 0x1
00498041  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00498045  6a 20                    PUSH 0x20
00498047  51                       PUSH ECX
00498048  88 9c 04 7c 02 00 00     MOV byte ptr [ESP + EAX*0x1 + 0x27c],BL
0049804f  8d 8c 24 64 01 00 00     LEA ECX,[ESP + 0x164]
00498056  e8 15 5a fb ff           CALL 0x0044da70
0049805b  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0049805f  52                       PUSH EDX
00498060  b9 d4 bd 4e 00           MOV ECX,0x4ebdd4
00498065  e8 56 6e fb ff           CALL 0x0044eec0
0049806a  84 c0                    TEST AL,AL
0049806c  74 16                    JZ 0x00498084
0049806e  6a 01                    PUSH 0x1
00498070  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00498074  e8 07 6f fb ff           CALL 0x0044ef80
00498079  50                       PUSH EAX
0049807a  68 74 01 4c 00           PUSH 0x4c0174
0049807f  e9 69 02 00 00           JMP 0x004982ed
00498084  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00498088  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049808e  8b 01                    MOV EAX,dword ptr [ECX]
00498090  83 ec 08                 SUB ESP,0x8
00498093  8b d4                    MOV EDX,ESP
00498095  89 3a                    MOV dword ptr [EDX],EDI
00498097  66 8b 7c 24 20           MOV DI,word ptr [ESP + 0x20]
0049809c  66 89 7a 04              MOV word ptr [EDX + 0x4],DI
004980a0  ff 90 00 01 00 00        CALL dword ptr [EAX + 0x100]
004980a6  84 c0                    TEST AL,AL
004980a8  0f 84 c5 01 00 00        JZ 0x00498273
004980ae  66 81 fe e8 03           CMP SI,0x3e8
004980b3  0f 87 ba 01 00 00        JA 0x00498273
004980b9  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004980bd  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
004980c3  8b 01                    MOV EAX,dword ptr [ECX]
004980c5  83 ec 08                 SUB ESP,0x8
004980c8  8b d4                    MOV EDX,ESP
004980ca  89 3a                    MOV dword ptr [EDX],EDI
004980cc  66 8b 7c 24 20           MOV DI,word ptr [ESP + 0x20]
004980d1  66 89 7a 04              MOV word ptr [EDX + 0x4],DI
004980d5  ff 90 90 00 00 00        CALL dword ptr [EAX + 0x90]
004980db  3b c3                    CMP EAX,EBX
004980dd  0f 84 59 01 00 00        JZ 0x0049823c
004980e3  80 b8 b5 0c 00 00 02     CMP byte ptr [EAX + 0xcb5],0x2
004980ea  0f 85 4c 01 00 00        JNZ 0x0049823c
004980f0  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
004980f4  8b cf                    MOV ECX,EDI
004980f6  e8 e5 de fc ff           CALL 0x00465fe0
004980fb  3b 44 24 34              CMP EAX,dword ptr [ESP + 0x34]
004980ff  7c 13                    JL 0x00498114
00498101  6a 01                    PUSH 0x1
00498103  6a 08                    PUSH 0x8
00498105  8d 44 24 18              LEA EAX,[ESP + 0x18]
00498109  c6 44 24 18 04           MOV byte ptr [ESP + 0x18],0x4
0049810e  50                       PUSH EAX
0049810f  e9 e7 00 00 00           JMP 0x004981fb
00498114  81 7c 24 38 de 0f 00 00  CMP dword ptr [ESP + 0x38],0xfde
0049811c  0f 85 cb 00 00 00        JNZ 0x004981ed
00498122  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00498126  a1 70 c4 4f 00           MOV EAX,[0x004fc470]
0049812b  81 f1 de 0f 00 00        XOR ECX,0xfde
00498131  3b c1                    CMP EAX,ECX
00498133  0f 85 b4 00 00 00        JNZ 0x004981ed
00498139  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0049813e  8a 54 24 27              MOV DL,byte ptr [ESP + 0x27]
00498142  3a 50 6b                 CMP DL,byte ptr [EAX + 0x6b]
00498145  74 0a                    JZ 0x00498151
00498147  c6 44 24 10 03           MOV byte ptr [ESP + 0x10],0x3
0049814c  e9 a1 00 00 00           JMP 0x004981f2
00498151  8d 8c 24 70 02 00 00     LEA ECX,[ESP + 0x270]
00498158  51                       PUSH ECX
00498159  e8 82 0d fd ff           CALL 0x00468ee0
0049815e  83 c4 04                 ADD ESP,0x4
00498161  84 c0                    TEST AL,AL
00498163  75 7d                    JNZ 0x004981e2
00498165  8a 44 24 1f              MOV AL,byte ptr [ESP + 0x1f]
00498169  3c 03                    CMP AL,0x3
0049816b  72 75                    JC 0x004981e2
0049816d  3c 18                    CMP AL,0x18
0049816f  77 71                    JA 0x004981e2
00498171  8d 94 24 70 02 00 00     LEA EDX,[ESP + 0x270]
00498178  52                       PUSH EDX
00498179  8b cf                    MOV ECX,EDI
0049817b  e8 60 dc fc ff           CALL 0x00465de0
00498180  85 c0                    TEST EAX,EAX
00498182  75 5e                    JNZ 0x004981e2
00498184  6a 01                    PUSH 0x1
00498186  53                       PUSH EBX
00498187  53                       PUSH EBX
00498188  8d 84 24 7c 02 00 00     LEA EAX,[ESP + 0x27c]
0049818f  50                       PUSH EAX
00498190  56                       PUSH ESI
00498191  8b cf                    MOV ECX,EDI
00498193  e8 28 e0 fc ff           CALL 0x004661c0
00498198  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049819e  8b 11                    MOV EDX,dword ptr [ECX]
004981a0  83 ec 08                 SUB ESP,0x8
004981a3  85 c0                    TEST EAX,EAX
004981a5  8b c4                    MOV EAX,ESP
004981a7  0f 84 af 00 00 00        JZ 0x0049825c
004981ad  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
004981b1  89 38                    MOV dword ptr [EAX],EDI
004981b3  66 8b 7c 24 38           MOV DI,word ptr [ESP + 0x38]
004981b8  66 89 78 04              MOV word ptr [EAX + 0x4],DI
004981bc  ff 92 90 00 00 00        CALL dword ptr [EDX + 0x90]
004981c2  3b c3                    CMP EAX,EBX
004981c4  0f 84 2b 01 00 00        JZ 0x004982f5
004981ca  c6 80 b6 0c 00 00 01     MOV byte ptr [EAX + 0xcb6],0x1
004981d1  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004981d7  56                       PUSH ESI
004981d8  e8 63 e5 ff ff           CALL 0x00496740
004981dd  e9 13 01 00 00           JMP 0x004982f5
004981e2  c6 44 24 20 02           MOV byte ptr [ESP + 0x20],0x2
004981e7  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004981eb  eb 09                    JMP 0x004981f6
004981ed  c6 44 24 10 01           MOV byte ptr [ESP + 0x10],0x1
004981f2  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004981f6  6a 01                    PUSH 0x1
004981f8  6a 08                    PUSH 0x8
004981fa  51                       PUSH ECX
004981fb  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
004981ff  e8 3c 5d fb ff           CALL 0x0044df40
00498204  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00498208  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049820e  8b 11                    MOV EDX,dword ptr [ECX]
00498210  53                       PUSH EBX
00498211  53                       PUSH EBX
00498212  83 ec 08                 SUB ESP,0x8
00498215  8b c4                    MOV EAX,ESP
00498217  53                       PUSH EBX
00498218  89 30                    MOV dword ptr [EAX],ESI
0049821a  66 8b 74 24 2c           MOV SI,word ptr [ESP + 0x2c]
0049821f  6a 08                    PUSH 0x8
00498221  66 89 70 04              MOV word ptr [EAX + 0x4],SI
00498225  6a 01                    PUSH 0x1
00498227  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
0049822b  50                       PUSH EAX
0049822c  68 70 01 4c 00           PUSH 0x4c0170
00498231  ff 92 80 00 00 00        CALL dword ptr [EDX + 0x80]
00498237  83 ec 08                 SUB ESP,0x8
0049823a  eb 16                    JMP 0x00498252
0049823c  6a 01                    PUSH 0x1
0049823e  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00498242  e8 39 6d fb ff           CALL 0x0044ef80
00498247  50                       PUSH EAX
00498248  68 30 01 4c 00           PUSH 0x4c0130
0049824d  e8 4e 9d ff ff           CALL 0x00491fa0
00498252  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
00498258  8b 11                    MOV EDX,dword ptr [ECX]
0049825a  8b c4                    MOV EAX,ESP
0049825c  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00498260  89 30                    MOV dword ptr [EAX],ESI
00498262  66 8b 74 24 20           MOV SI,word ptr [ESP + 0x20]
00498267  66 89 70 04              MOV word ptr [EAX + 0x4],SI
0049826b  ff 52 2c                 CALL dword ptr [EDX + 0x2c]
0049826e  e9 82 00 00 00           JMP 0x004982f5
00498273  6a 01                    PUSH 0x1
00498275  6a 08                    PUSH 0x8
00498277  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049827b  51                       PUSH ECX
0049827c  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
00498280  c6 44 24 1c 04           MOV byte ptr [ESP + 0x1c],0x4
00498285  e8 b6 5c fb ff           CALL 0x0044df40
0049828a  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0049828e  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
00498294  8b 11                    MOV EDX,dword ptr [ECX]
00498296  53                       PUSH EBX
00498297  53                       PUSH EBX
00498298  83 ec 08                 SUB ESP,0x8
0049829b  8b c4                    MOV EAX,ESP
0049829d  53                       PUSH EBX
0049829e  89 30                    MOV dword ptr [EAX],ESI
004982a0  66 8b 74 24 2c           MOV SI,word ptr [ESP + 0x2c]
004982a5  6a 08                    PUSH 0x8
004982a7  66 89 70 04              MOV word ptr [EAX + 0x4],SI
004982ab  6a 01                    PUSH 0x1
004982ad  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
004982b1  50                       PUSH EAX
004982b2  68 70 01 4c 00           PUSH 0x4c0170
004982b7  ff 92 80 00 00 00        CALL dword ptr [EDX + 0x80]
004982bd  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004982c1  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
004982c7  8b 11                    MOV EDX,dword ptr [ECX]
004982c9  83 ec 08                 SUB ESP,0x8
004982cc  8b c4                    MOV EAX,ESP
004982ce  89 30                    MOV dword ptr [EAX],ESI
004982d0  66 8b 74 24 20           MOV SI,word ptr [ESP + 0x20]
004982d5  66 89 70 04              MOV word ptr [EAX + 0x4],SI
004982d9  ff 52 2c                 CALL dword ptr [EDX + 0x2c]
004982dc  6a 01                    PUSH 0x1
004982de  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004982e2  e8 99 6c fb ff           CALL 0x0044ef80
004982e7  50                       PUSH EAX
004982e8  68 00 01 4c 00           PUSH 0x4c0100
004982ed  e8 ae 9c ff ff           CALL 0x00491fa0
004982f2  83 c4 08                 ADD ESP,0x8
004982f5  8d 4c 24 40              LEA ECX,[ESP + 0x40]
004982f9  88 9c 24 7c 03 00 00     MOV byte ptr [ESP + 0x37c],BL
00498300  e8 ab 56 fb ff           CALL 0x0044d9b0
00498305  8d 8c 24 58 01 00 00     LEA ECX,[ESP + 0x158]
0049830c  c7 84 24 7c 03 00 00 ff ff ff ff MOV dword ptr [ESP + 0x37c],0xffffffff
00498317  e8 94 56 fb ff           CALL 0x0044d9b0
0049831c  8b 8c 24 74 03 00 00     MOV ECX,dword ptr [ESP + 0x374]
00498323  5f                       POP EDI
00498324  5e                       POP ESI
00498325  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049832c  5b                       POP EBX
0049832d  8b e5                    MOV ESP,EBP
0049832f  5d                       POP EBP
00498330  c3                       RET
