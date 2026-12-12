; FUN_004884a0 @ 0x004884a0, 560 bytes
004884a0  6a ff                    PUSH -0x1
004884a2  68 7b 18 4b 00           PUSH 0x4b187b
004884a7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004884ad  50                       PUSH EAX
004884ae  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004884b5  81 ec 1c 01 00 00        SUB ESP,0x11c
004884bb  56                       PUSH ESI
004884bc  8b f1                    MOV ESI,ECX
004884be  57                       PUSH EDI
004884bf  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004884c3  e8 d8 53 fc ff           CALL 0x0044d8a0
004884c8  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004884cd  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
004884d0  8b 11                    MOV EDX,dword ptr [ECX]
004884d2  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
004884dd  ff 92 0c 01 00 00        CALL dword ptr [EDX + 0x10c]
004884e3  8b f8                    MOV EDI,EAX
004884e5  8b 06                    MOV EAX,dword ptr [ESI]
004884e7  83 ef 28                 SUB EDI,0x28
004884ea  83 f8 01                 CMP EAX,0x1
004884ed  74 19                    JZ 0x00488508
004884ef  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004884f3  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
004884fe  e8 ad 54 fc ff           CALL 0x0044d9b0
00488503  e9 af 01 00 00           JMP 0x004886b7
00488508  8a 46 08                 MOV AL,byte ptr [ESI + 0x8]
0048850b  53                       PUSH EBX
0048850c  b3 02                    MOV BL,0x2
0048850e  3a c3                    CMP AL,BL
00488510  75 62                    JNZ 0x00488574
00488512  8b ce                    MOV ECX,ESI
00488514  e8 d7 fb ff ff           CALL 0x004880f0
00488519  83 f8 ff                 CMP EAX,-0x1
0048851c  75 50                    JNZ 0x0048856e
0048851e  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00488522  e8 a9 54 fc ff           CALL 0x0044d9d0
00488527  6a 01                    PUSH 0x1
00488529  6a 08                    PUSH 0x8
0048852b  8d 44 24 14              LEA EAX,[ESP + 0x14]
0048852f  50                       PUSH EAX
00488530  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00488534  88 5c 24 18              MOV byte ptr [ESP + 0x18],BL
00488538  e8 03 5a fc ff           CALL 0x0044df40
0048853d  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00488543  85 c9                    TEST ECX,ECX
00488545  74 18                    JZ 0x0048855f
00488547  33 d2                    XOR EDX,EDX
00488549  66 8b 56 11              MOV DX,word ptr [ESI + 0x11]
0048854d  6a 05                    PUSH 0x5
0048854f  8d 44 24 18              LEA EAX,[ESP + 0x18]
00488553  52                       PUSH EDX
00488554  50                       PUSH EAX
00488555  68 9c ef 4b 00           PUSH 0x4bef9c
0048855a  e8 b1 b6 00 00           CALL 0x00493c10
0048855f  c6 46 08 00              MOV byte ptr [ESI + 0x8],0x0
00488563  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
00488569  e9 34 01 00 00           JMP 0x004886a2
0048856e  ff 86 24 10 00 00        INC dword ptr [ESI + 0x1024]
00488574  80 7e 08 01              CMP byte ptr [ESI + 0x8],0x1
00488578  0f 85 b3 00 00 00        JNZ 0x00488631
0048857e  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00488582  e8 49 54 fc ff           CALL 0x0044d9d0
00488587  6a 01                    PUSH 0x1
00488589  6a 08                    PUSH 0x8
0048858b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048858f  51                       PUSH ECX
00488590  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00488594  c6 44 24 18 01           MOV byte ptr [ESP + 0x18],0x1
00488599  e8 a2 59 fc ff           CALL 0x0044df40
0048859e  8b 4e 13                 MOV ECX,dword ptr [ESI + 0x13]
004885a1  8b 46 17                 MOV EAX,dword ptr [ESI + 0x17]
004885a4  8d 14 39                 LEA EDX,[ECX + EDI*0x1]
004885a7  3b d0                    CMP EDX,EAX
004885a9  72 07                    JC 0x004885b2
004885ab  2b c1                    SUB EAX,ECX
004885ad  8b f8                    MOV EDI,EAX
004885af  88 5e 08                 MOV byte ptr [ESI + 0x8],BL
004885b2  8a 46 08                 MOV AL,byte ptr [ESI + 0x8]
004885b5  6a 01                    PUSH 0x1
004885b7  6a 08                    PUSH 0x8
004885b9  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004885bd  51                       PUSH ECX
004885be  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004885c2  88 44 24 18              MOV byte ptr [ESP + 0x18],AL
004885c6  e8 75 59 fc ff           CALL 0x0044df40
004885cb  8b 56 1b                 MOV EDX,dword ptr [ESI + 0x1b]
004885ce  6a 01                    PUSH 0x1
004885d0  6a 20                    PUSH 0x20
004885d2  8d 44 24 18              LEA EAX,[ESP + 0x18]
004885d6  50                       PUSH EAX
004885d7  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004885db  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
004885df  e8 5c 59 fc ff           CALL 0x0044df40
004885e4  6a 01                    PUSH 0x1
004885e6  6a 20                    PUSH 0x20
004885e8  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004885ec  51                       PUSH ECX
004885ed  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004885f1  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
004885f5  e8 46 59 fc ff           CALL 0x0044df40
004885fa  8b 56 13                 MOV EDX,dword ptr [ESI + 0x13]
004885fd  57                       PUSH EDI
004885fe  8d 44 32 20              LEA EAX,[EDX + ESI*0x1 + 0x20]
00488602  50                       PUSH EAX
00488603  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00488607  e8 e4 59 fc ff           CALL 0x0044dff0
0048860c  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00488612  85 c9                    TEST ECX,ECX
00488614  74 18                    JZ 0x0048862e
00488616  33 d2                    XOR EDX,EDX
00488618  66 8b 56 11              MOV DX,word ptr [ESI + 0x11]
0048861c  6a 05                    PUSH 0x5
0048861e  8d 44 24 18              LEA EAX,[ESP + 0x18]
00488622  52                       PUSH EDX
00488623  50                       PUSH EAX
00488624  68 9c ef 4b 00           PUSH 0x4bef9c
00488629  e8 e2 b5 00 00           CALL 0x00493c10
0048862e  01 7e 13                 ADD dword ptr [ESI + 0x13],EDI
00488631  38 5e 08                 CMP byte ptr [ESI + 0x8],BL
00488634  75 6c                    JNZ 0x004886a2
00488636  8b 8e 24 10 00 00        MOV ECX,dword ptr [ESI + 0x1024]
0048863c  3b 8e 20 10 00 00        CMP ECX,dword ptr [ESI + 0x1020]
00488642  76 5e                    JBE 0x004886a2
00488644  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00488648  e8 83 53 fc ff           CALL 0x0044d9d0
0048864d  6a 01                    PUSH 0x1
0048864f  6a 08                    PUSH 0x8
00488651  8d 54 24 14              LEA EDX,[ESP + 0x14]
00488655  52                       PUSH EDX
00488656  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048865a  88 5c 24 18              MOV byte ptr [ESP + 0x18],BL
0048865e  e8 dd 58 fc ff           CALL 0x0044df40
00488663  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00488669  85 c9                    TEST ECX,ECX
0048866b  74 18                    JZ 0x00488685
0048866d  33 c0                    XOR EAX,EAX
0048866f  66 8b 46 11              MOV AX,word ptr [ESI + 0x11]
00488673  6a 05                    PUSH 0x5
00488675  8d 54 24 18              LEA EDX,[ESP + 0x18]
00488679  50                       PUSH EAX
0048867a  52                       PUSH EDX
0048867b  68 9c ef 4b 00           PUSH 0x4bef9c
00488680  e8 8b b5 00 00           CALL 0x00493c10
00488685  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00488688  50                       PUSH EAX
00488689  c6 46 08 00              MOV byte ptr [ESI + 0x8],0x0
0048868d  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
00488693  e8 b0 75 01 00           CALL 0x0049fc48
00488698  83 c4 04                 ADD ESP,0x4
0048869b  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
004886a2  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004886a6  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
004886b1  e8 fa 52 fc ff           CALL 0x0044d9b0
004886b6  5b                       POP EBX
004886b7  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
004886be  5f                       POP EDI
004886bf  5e                       POP ESI
004886c0  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004886c7  81 c4 28 01 00 00        ADD ESP,0x128
004886cd  c2 04 00                 RET 0x4
