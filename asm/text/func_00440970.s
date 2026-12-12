; FUN_00440970 @ 0x00440970, 331 bytes
00440970  53                       PUSH EBX
00440971  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00440975  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00440978  85 c0                    TEST EAX,EAX
0044097a  55                       PUSH EBP
0044097b  56                       PUSH ESI
0044097c  57                       PUSH EDI
0044097d  75 11                    JNZ 0x00440990
0044097f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00440983  85 c0                    TEST EAX,EAX
00440985  74 09                    JZ 0x00440990
00440987  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0044098b  8d 04 3f                 LEA EAX,[EDI + EDI*0x1]
0044098e  eb 06                    JMP 0x00440996
00440990  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00440994  8b f8                    MOV EDI,EAX
00440996  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
00440999  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0044099c  03 d0                    ADD EDX,EAX
0044099e  3b d1                    CMP EDX,ECX
004409a0  7e 1f                    JLE 0x004409c1
004409a2  8d 04 48                 LEA EAX,[EAX + ECX*0x2]
004409a5  8b 0b                    MOV ECX,dword ptr [EBX]
004409a7  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
004409aa  c1 e0 02                 SHL EAX,0x2
004409ad  50                       PUSH EAX
004409ae  51                       PUSH ECX
004409af  e8 2c 1f fd ff           CALL 0x004128e0
004409b4  83 c4 08                 ADD ESP,0x8
004409b7  85 c0                    TEST EAX,EAX
004409b9  0f 84 eb 00 00 00        JZ 0x00440aaa
004409bf  89 03                    MOV dword ptr [EBX],EAX
004409c1  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
004409c4  85 c0                    TEST EAX,EAX
004409c6  75 67                    JNZ 0x00440a2f
004409c8  33 f6                    XOR ESI,ESI
004409ca  85 ff                    TEST EDI,EDI
004409cc  89 7b 10                 MOV dword ptr [EBX + 0x10],EDI
004409cf  7e 32                    JLE 0x00440a03
004409d1  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
004409d5  8b 54 b5 00              MOV EDX,dword ptr [EBP + ESI*0x4]
004409d9  52                       PUSH EDX
004409da  68 ac 23 4b 00           PUSH 0x4b23ac
004409df  e8 ec 7f fd ff           CALL 0x004189d0
004409e4  83 c4 08                 ADD ESP,0x8
004409e7  85 c0                    TEST EAX,EAX
004409e9  0f 84 bb 00 00 00        JZ 0x00440aaa
004409ef  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
004409f2  8b 13                    MOV EDX,dword ptr [EBX]
004409f4  89 04 8a                 MOV dword ptr [EDX + ECX*0x4],EAX
004409f7  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
004409fa  42                       INC EDX
004409fb  46                       INC ESI
004409fc  3b f7                    CMP ESI,EDI
004409fe  89 53 14                 MOV dword ptr [EBX + 0x14],EDX
00440a01  7c d2                    JL 0x004409d5
00440a03  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00440a07  85 c0                    TEST EAX,EAX
00440a09  0f 84 94 00 00 00        JZ 0x00440aa3
00440a0f  33 ed                    XOR EBP,EBP
00440a11  85 ff                    TEST EDI,EDI
00440a13  0f 8e 87 00 00 00        JLE 0x00440aa0
00440a19  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00440a20  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00440a24  8b 0c a9                 MOV ECX,dword ptr [ECX + EBP*0x4]
00440a27  85 c9                    TEST ECX,ECX
00440a29  75 2f                    JNZ 0x00440a5a
00440a2b  33 c0                    XOR EAX,EAX
00440a2d  eb 5d                    JMP 0x00440a8c
00440a2f  39 7b 10                 CMP dword ptr [EBX + 0x10],EDI
00440a32  74 cf                    JZ 0x00440a03
00440a34  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00440a37  50                       PUSH EAX
00440a38  e8 93 76 fc ff           CALL 0x004080d0
00440a3d  68 40 8d 4b 00           PUSH 0x4b8d40
00440a42  e8 89 7f fd ff           CALL 0x004189d0
00440a47  83 c4 08                 ADD ESP,0x8
00440a4a  5f                       POP EDI
00440a4b  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
00440a4e  5e                       POP ESI
00440a4f  b8 01 00 00 00           MOV EAX,0x1
00440a54  5d                       POP EBP
00440a55  89 43 18                 MOV dword ptr [EBX + 0x18],EAX
00440a58  5b                       POP EBX
00440a59  c3                       RET
00440a5a  e8 21 79 fc ff           CALL 0x00408380
00440a5f  8b f0                    MOV ESI,EAX
00440a61  46                       INC ESI
00440a62  56                       PUSH ESI
00440a63  e8 e8 9f ff ff           CALL 0x0043aa50
00440a68  83 c4 04                 ADD ESP,0x4
00440a6b  85 c0                    TEST EAX,EAX
00440a6d  74 3b                    JZ 0x00440aaa
00440a6f  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00440a73  8b ce                    MOV ECX,ESI
00440a75  8b 34 aa                 MOV ESI,dword ptr [EDX + EBP*0x4]
00440a78  8b d1                    MOV EDX,ECX
00440a7a  c1 e9 02                 SHR ECX,0x2
00440a7d  8b f8                    MOV EDI,EAX
00440a7f  f3 a5                    MOVSD.REP ES:EDI,ESI
00440a81  8b ca                    MOV ECX,EDX
00440a83  83 e1 03                 AND ECX,0x3
00440a86  f3 a4                    MOVSB.REP ES:EDI,ESI
00440a88  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00440a8c  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
00440a8f  8b 13                    MOV EDX,dword ptr [EBX]
00440a91  89 04 8a                 MOV dword ptr [EDX + ECX*0x4],EAX
00440a94  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
00440a97  42                       INC EDX
00440a98  45                       INC EBP
00440a99  3b ef                    CMP EBP,EDI
00440a9b  89 53 14                 MOV dword ptr [EBX + 0x14],EDX
00440a9e  7c 80                    JL 0x00440a20
00440aa0  ff 43 0c                 INC dword ptr [EBX + 0xc]
00440aa3  5f                       POP EDI
00440aa4  5e                       POP ESI
00440aa5  5d                       POP EBP
00440aa6  33 c0                    XOR EAX,EAX
00440aa8  5b                       POP EBX
00440aa9  c3                       RET
00440aaa  5f                       POP EDI
00440aab  5e                       POP ESI
00440aac  5d                       POP EBP
00440aad  c7 43 18 07 00 00 00     MOV dword ptr [EBX + 0x18],0x7
00440ab4  b8 01 00 00 00           MOV EAX,0x1
00440ab9  5b                       POP EBX
00440aba  c3                       RET
