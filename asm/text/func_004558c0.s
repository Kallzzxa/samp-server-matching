; FUN_004558c0 @ 0x004558c0, 570 bytes
004558c0  6a ff                    PUSH -0x1
004558c2  68 66 0e 4b 00           PUSH 0x4b0e66
004558c7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004558cd  50                       PUSH EAX
004558ce  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004558d5  81 ec 30 02 00 00        SUB ESP,0x230
004558db  53                       PUSH EBX
004558dc  55                       PUSH EBP
004558dd  56                       PUSH ESI
004558de  57                       PUSH EDI
004558df  8b e9                    MOV EBP,ECX
004558e1  6a 0f                    PUSH 0xf
004558e3  8d 8c 24 30 01 00 00     LEA ECX,[ESP + 0x130]
004558ea  e8 e1 7f ff ff           CALL 0x0044d8d0
004558ef  6a 01                    PUSH 0x1
004558f1  6a 08                    PUSH 0x8
004558f3  8d 44 24 18              LEA EAX,[ESP + 0x18]
004558f7  50                       PUSH EAX
004558f8  8d 8c 24 38 01 00 00     LEA ECX,[ESP + 0x138]
004558ff  c7 84 24 54 02 00 00 00 00 00 00 MOV dword ptr [ESP + 0x254],0x0
0045590a  c6 44 24 1c 22           MOV byte ptr [ESP + 0x1c],0x22
0045590f  e8 2c 86 ff ff           CALL 0x0044df40
00455914  8b bc 24 50 02 00 00     MOV EDI,dword ptr [ESP + 0x250]
0045591b  8b 4f 01                 MOV ECX,dword ptr [EDI + 0x1]
0045591e  6a 01                    PUSH 0x1
00455920  8d 77 01                 LEA ESI,[EDI + 0x1]
00455923  6a 20                    PUSH 0x20
00455925  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00455929  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0045592d  52                       PUSH EDX
0045592e  8d 8c 24 38 01 00 00     LEA ECX,[ESP + 0x138]
00455935  e8 06 86 ff ff           CALL 0x0044df40
0045593a  33 c0                    XOR EAX,EAX
0045593c  66 8b 47 05              MOV AX,word ptr [EDI + 0x5]
00455940  6a 01                    PUSH 0x1
00455942  6a 10                    PUSH 0x10
00455944  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00455948  51                       PUSH ECX
00455949  8d 8c 24 38 01 00 00     LEA ECX,[ESP + 0x138]
00455950  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00455954  e8 e7 85 ff ff           CALL 0x0044df40
00455959  6a 01                    PUSH 0x1
0045595b  83 ec 08                 SUB ESP,0x8
0045595e  8b d6                    MOV EDX,ESI
00455960  8b 0a                    MOV ECX,dword ptr [EDX]
00455962  66 8b 52 04              MOV DX,word ptr [EDX + 0x4]
00455966  8b c4                    MOV EAX,ESP
00455968  89 08                    MOV dword ptr [EAX],ECX
0045596a  8b cd                    MOV ECX,EBP
0045596c  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00455970  e8 2b df ff ff           CALL 0x004538a0
00455975  6a 01                    PUSH 0x1
00455977  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0045597b  6a 10                    PUSH 0x10
0045597d  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00455981  50                       PUSH EAX
00455982  8d 8c 24 38 01 00 00     LEA ECX,[ESP + 0x138]
00455989  e8 b2 85 ff ff           CALL 0x0044df40
0045598e  8b 0d 70 c4 4f 00        MOV ECX,dword ptr [0x004fc470]
00455994  6a 01                    PUSH 0x1
00455996  6a 20                    PUSH 0x20
00455998  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0045599c  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
004559a0  52                       PUSH EDX
004559a1  8d 8c 24 38 01 00 00     LEA ECX,[ESP + 0x138]
004559a8  e8 93 85 ff ff           CALL 0x0044df40
004559ad  e8 57 c4 04 00           CALL 0x004a1e09
004559b2  8b d8                    MOV EBX,EAX
004559b4  81 e3 ff 00 00 80        AND EBX,0x800000ff
004559ba  79 08                    JNS 0x004559c4
004559bc  4b                       DEC EBX
004559bd  81 cb 00 ff ff ff        OR EBX,0xffffff00
004559c3  43                       INC EBX
004559c4  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004559c8  88 9f b4 0c 00 00        MOV byte ptr [EDI + 0xcb4],BL
004559ce  e8 cd 7e ff ff           CALL 0x0044d8a0
004559d3  0f b6 c3                 MOVZX EAX,BL
004559d6  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
004559d9  c1 e0 05                 SHL EAX,0x5
004559dc  8d 80 38 48 4e 00        LEA EAX,[EAX + 0x4e4838]
004559e2  c6 84 24 48 02 00 00 01  MOV byte ptr [ESP + 0x248],0x1
004559ea  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004559ee  8d 48 01                 LEA ECX,[EAX + 0x1]
004559f1  8a 10                    MOV DL,byte ptr [EAX]
004559f3  40                       INC EAX
004559f4  84 d2                    TEST DL,DL
004559f6  75 f9                    JNZ 0x004559f1
004559f8  2b c1                    SUB EAX,ECX
004559fa  fe c0                    INC AL
004559fc  6a 01                    PUSH 0x1
004559fe  8a d8                    MOV BL,AL
00455a00  6a 08                    PUSH 0x8
00455a02  8d 44 24 18              LEA EAX,[ESP + 0x18]
00455a06  50                       PUSH EAX
00455a07  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00455a0b  c6 44 24 1c 0c           MOV byte ptr [ESP + 0x1c],0xc
00455a10  e8 2b 85 ff ff           CALL 0x0044df40
00455a15  6a 01                    PUSH 0x1
00455a17  6a 08                    PUSH 0x8
00455a19  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00455a1d  51                       PUSH ECX
00455a1e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00455a22  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
00455a26  e8 15 85 ff ff           CALL 0x0044df40
00455a2b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00455a2f  0f b6 d3                 MOVZX EDX,BL
00455a32  52                       PUSH EDX
00455a33  50                       PUSH EAX
00455a34  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00455a38  e8 b3 85 ff ff           CALL 0x0044dff0
00455a3d  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00455a41  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00455a45  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00455a49  e8 c2 8e ff ff           CALL 0x0044e910
00455a4e  66 8b 4e 04              MOV CX,word ptr [ESI + 0x4]
00455a52  6a 00                    PUSH 0x0
00455a54  50                       PUSH EAX
00455a55  8b 06                    MOV EAX,dword ptr [ESI]
00455a57  6a 00                    PUSH 0x0
00455a59  6a 00                    PUSH 0x0
00455a5b  83 ec 08                 SUB ESP,0x8
00455a5e  8b d4                    MOV EDX,ESP
00455a60  6a 00                    PUSH 0x0
00455a62  6a 08                    PUSH 0x8
00455a64  89 02                    MOV dword ptr [EDX],EAX
00455a66  6a 00                    PUSH 0x0
00455a68  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00455a6c  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00455a70  53                       PUSH EBX
00455a71  52                       PUSH EDX
00455a72  8b cd                    MOV ECX,EBP
00455a74  e8 47 e0 ff ff           CALL 0x00453ac0
00455a79  8a 84 24 58 02 00 00     MOV AL,byte ptr [ESP + 0x258]
00455a80  84 c0                    TEST AL,AL
00455a82  88 87 ac 08 00 00        MOV byte ptr [EDI + 0x8ac],AL
00455a88  74 2d                    JZ 0x00455ab7
00455a8a  8b 8c 24 54 02 00 00     MOV ECX,dword ptr [ESP + 0x254]
00455a91  8b 11                    MOV EDX,dword ptr [ECX]
00455a93  8d 87 9c 08 00 00        LEA EAX,[EDI + 0x89c]
00455a99  89 10                    MOV dword ptr [EAX],EDX
00455a9b  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00455a9e  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00455aa1  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00455aa4  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00455aa7  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
00455aaa  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
00455aad  c7 87 b0 0c 00 00 07 00 00 00 MOV dword ptr [EDI + 0xcb0],0x7
00455ab7  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00455abb  c6 84 24 48 02 00 00 00  MOV byte ptr [ESP + 0x248],0x0
00455ac3  e8 e8 7e ff ff           CALL 0x0044d9b0
00455ac8  8d 8c 24 2c 01 00 00     LEA ECX,[ESP + 0x12c]
00455acf  c7 84 24 48 02 00 00 ff ff ff ff MOV dword ptr [ESP + 0x248],0xffffffff
00455ada  e8 d1 7e ff ff           CALL 0x0044d9b0
00455adf  8b 8c 24 40 02 00 00     MOV ECX,dword ptr [ESP + 0x240]
00455ae6  5f                       POP EDI
00455ae7  5e                       POP ESI
00455ae8  5d                       POP EBP
00455ae9  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00455af0  5b                       POP EBX
00455af1  81 c4 3c 02 00 00        ADD ESP,0x23c
00455af7  c2 0c 00                 RET 0xc
