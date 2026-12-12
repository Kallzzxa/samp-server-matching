; FUN_00496450 @ 0x00496450, 739 bytes
00496450  55                       PUSH EBP
00496451  8b ec                    MOV EBP,ESP
00496453  83 e4 f8                 AND ESP,0xfffffff8
00496456  6a ff                    PUSH -0x1
00496458  68 6b 1b 4b 00           PUSH 0x4b1b6b
0049645d  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00496463  50                       PUSH EAX
00496464  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0049646b  81 ec 38 03 00 00        SUB ESP,0x338
00496471  53                       PUSH EBX
00496472  56                       PUSH ESI
00496473  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
00496476  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00496479  57                       PUSH EDI
0049647a  33 ff                    XOR EDI,EDI
0049647c  57                       PUSH EDI
0049647d  8b d9                    MOV EBX,ECX
0049647f  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
00496482  50                       PUSH EAX
00496483  51                       PUSH ECX
00496484  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00496488  e8 a3 74 fb ff           CALL 0x0044d930
0049648d  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00496490  3b c7                    CMP EAX,EDI
00496492  89 bc 24 4c 03 00 00     MOV dword ptr [ESP + 0x34c],EDI
00496499  0f 84 69 02 00 00        JZ 0x00496708
0049649f  0f b7 36                 MOVZX ESI,word ptr [ESI]
004964a2  66 81 fe e8 03           CMP SI,0x3e8
004964a7  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
004964ab  73 0a                    JNC 0x004964b7
004964ad  0f b7 d6                 MOVZX EDX,SI
004964b0  8b bc 90 84 5d 02 00     MOV EDI,dword ptr [EAX + EDX*0x4 + 0x25d84]
004964b7  6a 01                    PUSH 0x1
004964b9  6a 08                    PUSH 0x8
004964bb  8d 44 24 17              LEA EAX,[ESP + 0x17]
004964bf  50                       PUSH EAX
004964c0  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004964c4  c6 44 24 1b 00           MOV byte ptr [ESP + 0x1b],0x0
004964c9  e8 a2 75 fb ff           CALL 0x0044da70
004964ce  85 ff                    TEST EDI,EDI
004964d0  0f 84 32 02 00 00        JZ 0x00496708
004964d6  33 c0                    XOR EAX,EAX
004964d8  b9 80 00 00 00           MOV ECX,0x80
004964dd  8d bc 24 38 01 00 00     LEA EDI,[ESP + 0x138]
004964e4  f3 ab                    STOSD.REP ES:EDI
004964e6  6a 01                    PUSH 0x1
004964e8  6a 20                    PUSH 0x20
004964ea  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004964ee  51                       PUSH ECX
004964ef  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004964f3  c7 44 24 28 00 00 00 00  MOV dword ptr [ESP + 0x28],0x0
004964fb  aa                       STOSB ES:EDI
004964fc  e8 6f 75 fb ff           CALL 0x0044da70
00496501  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00496505  85 c0                    TEST EAX,EAX
00496507  0f 84 fb 01 00 00        JZ 0x00496708
0049650d  3d 00 01 00 00           CMP EAX,0x100
00496512  0f 87 f0 01 00 00        JA 0x00496708
00496518  50                       PUSH EAX
00496519  8d 94 24 3c 01 00 00     LEA EDX,[ESP + 0x13c]
00496520  52                       PUSH EDX
00496521  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00496525  e8 d6 78 fb ff           CALL 0x0044de00
0049652a  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0049652d  0f b7 c6                 MOVZX EAX,SI
00496530  8b 94 81 cc ce 02 00     MOV EDX,dword ptr [ECX + EAX*0x4 + 0x2cecc]
00496537  85 d2                    TEST EDX,EDX
00496539  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0049653d  74 7a                    JZ 0x004965b9
0049653f  8d 84 24 38 01 00 00     LEA EAX,[ESP + 0x138]
00496546  8d 78 01                 LEA EDI,[EAX + 0x1]
00496549  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00496550  8a 10                    MOV DL,byte ptr [EAX]
00496552  40                       INC EAX
00496553  84 d2                    TEST DL,DL
00496555  75 f9                    JNZ 0x00496550
00496557  2b c7                    SUB EAX,EDI
00496559  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0049655d  75 16                    JNZ 0x00496575
0049655f  68 40 00 4c 00           PUSH 0x4c0040
00496564  6a ff                    PUSH -0x1
00496566  56                       PUSH ESI
00496567  53                       PUSH EBX
00496568  e8 73 f5 ff ff           CALL 0x00495ae0
0049656d  83 c4 10                 ADD ESP,0x10
00496570  e9 93 01 00 00           JMP 0x00496708
00496575  8d 84 24 38 01 00 00     LEA EAX,[ESP + 0x138]
0049657c  50                       PUSH EAX
0049657d  56                       PUSH ESI
0049657e  e8 ad f6 fc ff           CALL 0x00465c30
00496583  50                       PUSH EAX
00496584  68 10 00 4c 00           PUSH 0x4c0010
00496589  e8 12 ba ff ff           CALL 0x00491fa0
0049658e  83 c4 0c                 ADD ESP,0xc
00496591  8d 8c 24 38 01 00 00     LEA ECX,[ESP + 0x138]
00496598  51                       PUSH ECX
00496599  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049659f  66 89 35 e4 bc 4e 00     MOV word ptr [0x004ebce4],SI
004965a6  e8 35 a7 ff ff           CALL 0x00490ce0
004965ab  66 c7 05 e4 bc 4e 00 ff ff MOV word ptr [0x004ebce4],0xffff
004965b4  e9 4f 01 00 00           JMP 0x00496708
004965b9  8d 94 24 38 01 00 00     LEA EDX,[ESP + 0x138]
004965c0  68 40 63 4b 00           PUSH 0x4b6340
004965c5  52                       PUSH EDX
004965c6  e8 7b bc 00 00           CALL 0x004a2246
004965cb  83 c4 08                 ADD ESP,0x8
004965ce  85 c0                    TEST EAX,EAX
004965d0  0f 84 32 01 00 00        JZ 0x00496708
004965d6  68 08 00 4c 00           PUSH 0x4c0008
004965db  50                       PUSH EAX
004965dc  e8 1e ad 00 00           CALL 0x004a12ff
004965e1  83 c4 08                 ADD ESP,0x8
004965e4  85 c0                    TEST EAX,EAX
004965e6  0f 85 1c 01 00 00        JNZ 0x00496708
004965ec  68 40 63 4b 00           PUSH 0x4b6340
004965f1  50                       PUSH EAX
004965f2  e8 4f bc 00 00           CALL 0x004a2246
004965f7  8b f8                    MOV EDI,EAX
004965f9  83 c4 08                 ADD ESP,0x8
004965fc  85 ff                    TEST EDI,EDI
004965fe  0f 84 04 01 00 00        JZ 0x00496708
00496604  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00496607  8b 40 02                 MOV EAX,dword ptr [EAX + 0x2]
0049660a  50                       PUSH EAX
0049660b  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
00496611  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00496617  68 90 f8 4b 00           PUSH 0x4bf890
0049661c  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00496620  e8 7b a5 ff ff           CALL 0x00490ba0
00496625  8b f0                    MOV ESI,EAX
00496627  8b cf                    MOV ECX,EDI
00496629  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00496630  8a 11                    MOV DL,byte ptr [ECX]
00496632  8a c2                    MOV AL,DL
00496634  3a 16                    CMP DL,byte ptr [ESI]
00496636  75 1c                    JNZ 0x00496654
00496638  84 c0                    TEST AL,AL
0049663a  74 14                    JZ 0x00496650
0049663c  8a 51 01                 MOV DL,byte ptr [ECX + 0x1]
0049663f  8a c2                    MOV AL,DL
00496641  3a 56 01                 CMP DL,byte ptr [ESI + 0x1]
00496644  75 0e                    JNZ 0x00496654
00496646  83 c1 02                 ADD ECX,0x2
00496649  83 c6 02                 ADD ESI,0x2
0049664c  84 c0                    TEST AL,AL
0049664e  75 e0                    JNZ 0x00496630
00496650  33 c0                    XOR EAX,EAX
00496652  eb 05                    JMP 0x00496659
00496654  1b c0                    SBB EAX,EAX
00496656  83 d8 ff                 SBB EAX,-0x1
00496659  85 c0                    TEST EAX,EAX
0049665b  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0049665e  75 56                    JNZ 0x004966b6
00496660  85 c9                    TEST ECX,ECX
00496662  74 0d                    JZ 0x00496671
00496664  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00496668  6a 01                    PUSH 0x1
0049666a  57                       PUSH EDI
0049666b  50                       PUSH EAX
0049666c  e8 ef 57 fd ff           CALL 0x0046be60
00496671  8b 0b                    MOV ECX,dword ptr [EBX]
00496673  85 c9                    TEST ECX,ECX
00496675  74 0d                    JZ 0x00496684
00496677  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0049667b  6a 01                    PUSH 0x1
0049667d  57                       PUSH EDI
0049667e  52                       PUSH EDX
0049667f  e8 2c 84 fd ff           CALL 0x0046eab0
00496684  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00496687  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0049668b  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0049668f  c7 84 b8 cc ce 02 00 01 00 00 00 MOV dword ptr [EAX + EDI*0x4 + 0x2cecc],0x1
0049669a  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0049669d  56                       PUSH ESI
0049669e  e8 8d f5 fc ff           CALL 0x00465c30
004966a3  50                       PUSH EAX
004966a4  57                       PUSH EDI
004966a5  68 d8 ff 4b 00           PUSH 0x4bffd8
004966aa  e8 f1 b8 ff ff           CALL 0x00491fa0
004966af  68 b4 ff 4b 00           PUSH 0x4bffb4
004966b4  eb 46                    JMP 0x004966fc
004966b6  85 c9                    TEST ECX,ECX
004966b8  74 0d                    JZ 0x004966c7
004966ba  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004966be  6a 00                    PUSH 0x0
004966c0  57                       PUSH EDI
004966c1  50                       PUSH EAX
004966c2  e8 99 57 fd ff           CALL 0x0046be60
004966c7  8b 0b                    MOV ECX,dword ptr [EBX]
004966c9  85 c9                    TEST ECX,ECX
004966cb  74 0d                    JZ 0x004966da
004966cd  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004966d1  6a 00                    PUSH 0x0
004966d3  57                       PUSH EDI
004966d4  52                       PUSH EDX
004966d5  e8 d6 83 fd ff           CALL 0x0046eab0
004966da  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004966de  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
004966e1  56                       PUSH ESI
004966e2  e8 49 f5 fc ff           CALL 0x00465c30
004966e7  50                       PUSH EAX
004966e8  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004966ec  50                       PUSH EAX
004966ed  68 84 ff 4b 00           PUSH 0x4bff84
004966f2  e8 a9 b8 ff ff           CALL 0x00491fa0
004966f7  68 40 ff 4b 00           PUSH 0x4bff40
004966fc  6a ff                    PUSH -0x1
004966fe  56                       PUSH ESI
004966ff  53                       PUSH EBX
00496700  e8 db f3 ff ff           CALL 0x00495ae0
00496705  83 c4 1c                 ADD ESP,0x1c
00496708  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0049670c  c7 84 24 4c 03 00 00 ff ff ff ff MOV dword ptr [ESP + 0x34c],0xffffffff
00496717  e8 94 72 fb ff           CALL 0x0044d9b0
0049671c  8b 8c 24 44 03 00 00     MOV ECX,dword ptr [ESP + 0x344]
00496723  5f                       POP EDI
00496724  5e                       POP ESI
00496725  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049672c  5b                       POP EBX
0049672d  8b e5                    MOV ESP,EBP
0049672f  5d                       POP EBP
00496730  c2 04 00                 RET 0x4
