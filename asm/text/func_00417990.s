; FUN_00417990 @ 0x00417990, 237 bytes
00417990  53                       PUSH EBX
00417991  8b d8                    MOV EBX,EAX
00417993  8b 86 ec 00 00 00        MOV EAX,dword ptr [ESI + 0xec]
00417999  85 c0                    TEST EAX,EAX
0041799b  57                       PUSH EDI
0041799c  8b f9                    MOV EDI,ECX
0041799e  74 08                    JZ 0x004179a8
004179a0  5f                       POP EDI
004179a1  b8 05 00 00 00           MOV EAX,0x5
004179a6  5b                       POP EBX
004179a7  c3                       RET
004179a8  8a 86 eb 00 00 00        MOV AL,byte ptr [ESI + 0xeb]
004179ae  84 c0                    TEST AL,AL
004179b0  74 0f                    JZ 0x004179c1
004179b2  8b 86 f8 00 00 00        MOV EAX,dword ptr [ESI + 0xf8]
004179b8  50                       PUSH EAX
004179b9  e8 12 07 ff ff           CALL 0x004080d0
004179be  83 c4 04                 ADD ESP,0x4
004179c1  83 ff 04                 CMP EDI,0x4
004179c4  7f 02                    JG 0x004179c8
004179c6  33 ff                    XOR EDI,EDI
004179c8  85 db                    TEST EBX,EBX
004179ca  7d 02                    JGE 0x004179ce
004179cc  33 db                    XOR EBX,EBX
004179ce  85 ff                    TEST EDI,EDI
004179d0  55                       PUSH EBP
004179d1  74 33                    JZ 0x00417a06
004179d3  85 db                    TEST EBX,EBX
004179d5  74 2f                    JZ 0x00417a06
004179d7  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004179db  85 ed                    TEST EBP,EBP
004179dd  75 22                    JNZ 0x00417a01
004179df  83 c7 07                 ADD EDI,0x7
004179e2  83 e7 f8                 AND EDI,0xfffffff8
004179e5  e8 a6 03 ff ff           CALL 0x00407d90
004179ea  8b cf                    MOV ECX,EDI
004179ec  0f af cb                 IMUL ECX,EBX
004179ef  51                       PUSH ECX
004179f0  e8 bb ab ff ff           CALL 0x004125b0
004179f5  83 c4 04                 ADD ESP,0x4
004179f8  8b e8                    MOV EBP,EAX
004179fa  e8 a1 03 ff ff           CALL 0x00407da0
004179ff  eb 09                    JMP 0x00417a0a
00417a01  83 e7 f8                 AND EDI,0xfffffff8
00417a04  eb 04                    JMP 0x00417a0a
00417a06  33 ff                    XOR EDI,EDI
00417a08  33 ed                    XOR EBP,EBP
00417a0a  33 d2                    XOR EDX,EDX
00417a0c  3b ea                    CMP EBP,EDX
00417a0e  89 ae f8 00 00 00        MOV dword ptr [ESI + 0xf8],EBP
00417a14  89 96 f4 00 00 00        MOV dword ptr [ESI + 0xf4],EDX
00417a1a  66 89 be e8 00 00 00     MOV word ptr [ESI + 0xe8],DI
00417a21  74 40                    JZ 0x00417a63
00417a23  8d 4b ff                 LEA ECX,[EBX + -0x1]
00417a26  3b ca                    CMP ECX,EDX
00417a28  8b c5                    MOV EAX,EBP
00417a2a  7c 17                    JL 0x00417a43
00417a2c  41                       INC ECX
00417a2d  8d 49 00                 LEA ECX,[ECX]
00417a30  8b 9e f4 00 00 00        MOV EBX,dword ptr [ESI + 0xf4]
00417a36  89 18                    MOV dword ptr [EAX],EBX
00417a38  89 86 f4 00 00 00        MOV dword ptr [ESI + 0xf4],EAX
00417a3e  03 c7                    ADD EAX,EDI
00417a40  49                       DEC ECX
00417a41  75 ed                    JNZ 0x00417a30
00417a43  89 86 fc 00 00 00        MOV dword ptr [ESI + 0xfc],EAX
00417a49  39 54 24 10              CMP dword ptr [ESP + 0x10],EDX
00417a4d  5d                       POP EBP
00417a4e  0f 94 c2                 SETZ DL
00417a51  5f                       POP EDI
00417a52  c6 86 ea 00 00 00 01     MOV byte ptr [ESI + 0xea],0x1
00417a59  88 96 eb 00 00 00        MOV byte ptr [ESI + 0xeb],DL
00417a5f  33 c0                    XOR EAX,EAX
00417a61  5b                       POP EBX
00417a62  c3                       RET
00417a63  5d                       POP EBP
00417a64  5f                       POP EDI
00417a65  89 96 fc 00 00 00        MOV dword ptr [ESI + 0xfc],EDX
00417a6b  c6 86 ea 00 00 00 00     MOV byte ptr [ESI + 0xea],0x0
00417a72  c6 86 eb 00 00 00 00     MOV byte ptr [ESI + 0xeb],0x0
00417a79  33 c0                    XOR EAX,EAX
00417a7b  5b                       POP EBX
00417a7c  c3                       RET
