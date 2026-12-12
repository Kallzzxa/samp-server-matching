; FUN_00415fe0 @ 0x00415fe0, 282 bytes
00415fe0  55                       PUSH EBP
00415fe1  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00415fe5  85 ed                    TEST EBP,EBP
00415fe7  56                       PUSH ESI
00415fe8  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00415fec  0f 84 fa 00 00 00        JZ 0x004160ec
00415ff2  85 f6                    TEST ESI,ESI
00415ff4  0f 84 f2 00 00 00        JZ 0x004160ec
00415ffa  66 8b 4d 02              MOV CX,word ptr [EBP + 0x2]
00415ffe  f6 c5 08                 TEST CH,0x8
00416001  75 3e                    JNZ 0x00416041
00416003  66 8b 46 02              MOV AX,word ptr [ESI + 0x2]
00416007  f6 c4 08                 TEST AH,0x8
0041600a  75 35                    JNZ 0x00416041
0041600c  32 c1                    XOR AL,CL
0041600e  a8 10                    TEST AL,0x10
00416010  75 2f                    JNZ 0x00416041
00416012  8a 45 00                 MOV AL,byte ptr [EBP]
00416015  3a 06                    CMP AL,byte ptr [ESI]
00416017  75 28                    JNZ 0x00416041
00416019  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0041601c  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0041601f  51                       PUSH ECX
00416020  52                       PUSH EDX
00416021  e8 ba ff ff ff           CALL 0x00415fe0
00416026  83 c4 08                 ADD ESP,0x8
00416029  85 c0                    TEST EAX,EAX
0041602b  75 14                    JNZ 0x00416041
0041602d  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00416030  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00416033  50                       PUSH EAX
00416034  51                       PUSH ECX
00416035  e8 a6 ff ff ff           CALL 0x00415fe0
0041603a  83 c4 08                 ADD ESP,0x8
0041603d  85 c0                    TEST EAX,EAX
0041603f  74 08                    JZ 0x00416049
00416041  5e                       POP ESI
00416042  b8 02 00 00 00           MOV EAX,0x2
00416047  5d                       POP EBP
00416048  c3                       RET
00416049  53                       PUSH EBX
0041604a  8b 5e 10                 MOV EBX,dword ptr [ESI + 0x10]
0041604d  57                       PUSH EDI
0041604e  8b 7d 10                 MOV EDI,dword ptr [EBP + 0x10]
00416051  e8 2a 8b ff ff           CALL 0x0040eb80
00416056  85 c0                    TEST EAX,EAX
00416058  75 2f                    JNZ 0x00416089
0041605a  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
0041605d  3b 56 18                 CMP EDX,dword ptr [ESI + 0x18]
00416060  75 27                    JNZ 0x00416089
00416062  66 8b 45 1c              MOV AX,word ptr [EBP + 0x1c]
00416066  66 3b 46 1c              CMP AX,word ptr [ESI + 0x1c]
0041606a  75 1d                    JNZ 0x00416089
0041606c  33 ff                    XOR EDI,EDI
0041606e  66 8b 7d 02              MOV DI,word ptr [EBP + 0x2]
00416072  b8 00 04 00 00           MOV EAX,0x400
00416077  85 f8                    TEST EAX,EDI
00416079  74 18                    JZ 0x00416093
0041607b  66 85 46 02              TEST word ptr [ESI + 0x2],AX
0041607f  74 08                    JZ 0x00416089
00416081  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00416084  3b 4e 04                 CMP ECX,dword ptr [ESI + 0x4]
00416087  74 2d                    JZ 0x004160b6
00416089  5f                       POP EDI
0041608a  5b                       POP EBX
0041608b  5e                       POP ESI
0041608c  b8 02 00 00 00           MOV EAX,0x2
00416091  5d                       POP EBP
00416092  c3                       RET
00416093  80 7d 00 98              CMP byte ptr [EBP],0x98
00416097  74 1d                    JZ 0x004160b6
00416099  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0041609c  85 c9                    TEST ECX,ECX
0041609e  74 16                    JZ 0x004160b6
004160a0  66 85 46 02              TEST word ptr [ESI + 0x2],AX
004160a4  75 e3                    JNZ 0x00416089
004160a6  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
004160a9  85 d2                    TEST EDX,EDX
004160ab  74 dc                    JZ 0x00416089
004160ad  e8 9e 23 ff ff           CALL 0x00408450
004160b2  85 c0                    TEST EAX,EAX
004160b4  eb d1                    JMP 0x00416087
004160b6  33 d2                    XOR EDX,EDX
004160b8  66 8b 56 02              MOV DX,word ptr [ESI + 0x2]
004160bc  8b c7                    MOV EAX,EDI
004160be  25 00 01 00 00           AND EAX,0x100
004160c3  81 e2 00 01 00 00        AND EDX,0x100
004160c9  66 3b c2                 CMP AX,DX
004160cc  74 0a                    JZ 0x004160d8
004160ce  5f                       POP EDI
004160cf  5b                       POP EBX
004160d0  5e                       POP ESI
004160d1  b8 01 00 00 00           MOV EAX,0x1
004160d6  5d                       POP EBP
004160d7  c3                       RET
004160d8  66 85 c0                 TEST AX,AX
004160db  74 08                    JZ 0x004160e5
004160dd  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004160e0  3b 46 14                 CMP EAX,dword ptr [ESI + 0x14]
004160e3  75 a4                    JNZ 0x00416089
004160e5  5f                       POP EDI
004160e6  5b                       POP EBX
004160e7  5e                       POP ESI
004160e8  33 c0                    XOR EAX,EAX
004160ea  5d                       POP EBP
004160eb  c3                       RET
004160ec  33 c0                    XOR EAX,EAX
004160ee  3b f5                    CMP ESI,EBP
004160f0  0f 94 c0                 SETZ AL
004160f3  5e                       POP ESI
004160f4  5d                       POP EBP
004160f5  48                       DEC EAX
004160f6  83 e0 02                 AND EAX,0x2
004160f9  c3                       RET
