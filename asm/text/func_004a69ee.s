; __mbsrchr @ 0x004a69ee, 107 bytes
004a69ee  55                       PUSH EBP
004a69ef  8b ec                    MOV EBP,ESP
004a69f1  56                       PUSH ESI
004a69f2  33 f6                    XOR ESI,ESI
004a69f4  e8 84 ed ff ff           CALL 0x004a577d
004a69f9  8b 40 60                 MOV EAX,dword ptr [EAX + 0x60]
004a69fc  3b 05 d4 c6 51 00        CMP EAX,dword ptr [0x0051c6d4]
004a6a02  74 05                    JZ 0x004a6a09
004a6a04  e8 c3 65 00 00           CALL 0x004acfcc
004a6a09  39 70 08                 CMP dword ptr [EAX + 0x8],ESI
004a6a0c  75 07                    JNZ 0x004a6a15
004a6a0e  5e                       POP ESI
004a6a0f  5d                       POP EBP
004a6a10  e9 4b 91 ff ff           JMP 0x0049fb60
004a6a15  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004a6a18  53                       PUSH EBX
004a6a19  57                       PUSH EDI
004a6a1a  8a 1a                    MOV BL,byte ptr [EDX]
004a6a1c  0f b6 cb                 MOVZX ECX,BL
004a6a1f  0f b6 f9                 MOVZX EDI,CL
004a6a22  f6 44 07 1d 04           TEST byte ptr [EDI + EAX*0x1 + 0x1d],0x4
004a6a27  74 1d                    JZ 0x004a6a46
004a6a29  42                       INC EDX
004a6a2a  8a 1a                    MOV BL,byte ptr [EDX]
004a6a2c  84 db                    TEST BL,BL
004a6a2e  74 12                    JZ 0x004a6a42
004a6a30  0f b6 fb                 MOVZX EDI,BL
004a6a33  c1 e1 08                 SHL ECX,0x8
004a6a36  0b cf                    OR ECX,EDI
004a6a38  39 4d 0c                 CMP dword ptr [EBP + 0xc],ECX
004a6a3b  75 10                    JNZ 0x004a6a4d
004a6a3d  8d 72 ff                 LEA ESI,[EDX + -0x1]
004a6a40  eb 0b                    JMP 0x004a6a4d
004a6a42  85 f6                    TEST ESI,ESI
004a6a44  eb 03                    JMP 0x004a6a49
004a6a46  39 4d 0c                 CMP dword ptr [EBP + 0xc],ECX
004a6a49  75 02                    JNZ 0x004a6a4d
004a6a4b  8b f2                    MOV ESI,EDX
004a6a4d  42                       INC EDX
004a6a4e  84 db                    TEST BL,BL
004a6a50  75 c8                    JNZ 0x004a6a1a
004a6a52  5f                       POP EDI
004a6a53  5b                       POP EBX
004a6a54  8b c6                    MOV EAX,ESI
004a6a56  5e                       POP ESI
004a6a57  5d                       POP EBP
004a6a58  c3                       RET
