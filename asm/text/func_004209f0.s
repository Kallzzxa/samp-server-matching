; FUN_004209f0 @ 0x004209f0, 90 bytes
004209f0  51                       PUSH ECX
004209f1  53                       PUSH EBX
004209f2  57                       PUSH EDI
004209f3  8b fe                    MOV EDI,ESI
004209f5  e8 26 bd ff ff           CALL 0x0041c720
004209fa  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
004209fe  8b 86 90 01 00 00        MOV EAX,dword ptr [ESI + 0x190]
00420a04  33 db                    XOR EBX,EBX
00420a06  85 c0                    TEST EAX,EAX
00420a08  7e 3c                    JLE 0x00420a46
00420a0a  55                       PUSH EBP
00420a0b  33 ed                    XOR EBP,EBP
00420a0d  8d 49 00                 LEA ECX,[ECX]
00420a10  8b 96 94 01 00 00        MOV EDX,dword ptr [ESI + 0x194]
00420a16  8b 44 2a 0c              MOV EAX,dword ptr [EDX + EBP*0x1 + 0xc]
00420a1a  8b 4c 2a 04              MOV ECX,dword ptr [EDX + EBP*0x1 + 0x4]
00420a1e  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00420a22  03 d5                    ADD EDX,EBP
00420a24  6a fe                    PUSH -0x2
00420a26  50                       PUSH EAX
00420a27  0f b6 42 08              MOVZX EAX,byte ptr [EDX + 0x8]
00420a2b  8b 12                    MOV EDX,dword ptr [EDX]
00420a2d  6a 7b                    PUSH 0x7b
00420a2f  e8 8c 8d ff ff           CALL 0x004197c0
00420a34  8b 86 90 01 00 00        MOV EAX,dword ptr [ESI + 0x190]
00420a3a  83 c4 0c                 ADD ESP,0xc
00420a3d  43                       INC EBX
00420a3e  83 c5 10                 ADD EBP,0x10
00420a41  3b d8                    CMP EBX,EAX
00420a43  7c cb                    JL 0x00420a10
00420a45  5d                       POP EBP
00420a46  5f                       POP EDI
00420a47  5b                       POP EBX
00420a48  59                       POP ECX
00420a49  c3                       RET
