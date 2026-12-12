; FUN_0040eb80 @ 0x0040eb80, 115 bytes
0040eb80  51                       PUSH ECX
0040eb81  56                       PUSH ESI
0040eb82  33 f6                    XOR ESI,ESI
0040eb84  3b fe                    CMP EDI,ESI
0040eb86  75 09                    JNZ 0x0040eb91
0040eb88  3b de                    CMP EBX,ESI
0040eb8a  75 5f                    JNZ 0x0040ebeb
0040eb8c  33 c0                    XOR EAX,EAX
0040eb8e  5e                       POP ESI
0040eb8f  59                       POP ECX
0040eb90  c3                       RET
0040eb91  3b de                    CMP EBX,ESI
0040eb93  74 56                    JZ 0x0040ebeb
0040eb95  8b 07                    MOV EAX,dword ptr [EDI]
0040eb97  3b 03                    CMP EAX,dword ptr [EBX]
0040eb99  75 50                    JNZ 0x0040ebeb
0040eb9b  3b c6                    CMP EAX,ESI
0040eb9d  55                       PUSH EBP
0040eb9e  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
0040eba2  7e 38                    JLE 0x0040ebdc
0040eba4  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0040eba7  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
0040ebaa  8b 14 30                 MOV EDX,dword ptr [EAX + ESI*0x1]
0040ebad  8b 2c 31                 MOV EBP,dword ptr [ECX + ESI*0x1]
0040ebb0  03 c6                    ADD EAX,ESI
0040ebb2  8a 40 0c                 MOV AL,byte ptr [EAX + 0xc]
0040ebb5  03 ce                    ADD ECX,ESI
0040ebb7  3a 41 0c                 CMP AL,byte ptr [ECX + 0xc]
0040ebba  75 26                    JNZ 0x0040ebe2
0040ebbc  55                       PUSH EBP
0040ebbd  52                       PUSH EDX
0040ebbe  e8 1d 74 00 00           CALL 0x00415fe0
0040ebc3  83 c4 08                 ADD ESP,0x8
0040ebc6  85 c0                    TEST EAX,EAX
0040ebc8  75 18                    JNZ 0x0040ebe2
0040ebca  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040ebce  8b 0f                    MOV ECX,dword ptr [EDI]
0040ebd0  40                       INC EAX
0040ebd1  83 c6 14                 ADD ESI,0x14
0040ebd4  3b c1                    CMP EAX,ECX
0040ebd6  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
0040ebda  7c c8                    JL 0x0040eba4
0040ebdc  5d                       POP EBP
0040ebdd  33 c0                    XOR EAX,EAX
0040ebdf  5e                       POP ESI
0040ebe0  59                       POP ECX
0040ebe1  c3                       RET
0040ebe2  5d                       POP EBP
0040ebe3  b8 01 00 00 00           MOV EAX,0x1
0040ebe8  5e                       POP ESI
0040ebe9  59                       POP ECX
0040ebea  c3                       RET
0040ebeb  b8 01 00 00 00           MOV EAX,0x1
0040ebf0  5e                       POP ESI
0040ebf1  59                       POP ECX
0040ebf2  c3                       RET
