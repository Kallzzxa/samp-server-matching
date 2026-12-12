; FUN_00430df0 @ 0x00430df0, 137 bytes
00430df0  53                       PUSH EBX
00430df1  56                       PUSH ESI
00430df2  57                       PUSH EDI
00430df3  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00430df7  8b 07                    MOV EAX,dword ptr [EDI]
00430df9  50                       PUSH EAX
00430dfa  e8 b1 f1 fe ff           CALL 0x0041ffb0
00430dff  8b 0f                    MOV ECX,dword ptr [EDI]
00430e01  51                       PUSH ECX
00430e02  8b f0                    MOV ESI,EAX
00430e04  e8 67 f1 fe ff           CALL 0x0041ff70
00430e09  83 c4 08                 ADD ESP,0x8
00430e0c  85 f6                    TEST ESI,ESI
00430e0e  8b d8                    MOV EBX,EAX
00430e10  74 63                    JZ 0x00430e75
00430e12  99                       CDQ
00430e13  83 c0 01                 ADD EAX,0x1
00430e16  55                       PUSH EBP
00430e17  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00430e1b  83 d2 00                 ADC EDX,0x0
00430e1e  52                       PUSH EDX
00430e1f  50                       PUSH EAX
00430e20  8b fd                    MOV EDI,EBP
00430e22  e8 29 e4 ff ff           CALL 0x0042f250
00430e27  83 c4 08                 ADD ESP,0x8
00430e2a  85 c0                    TEST EAX,EAX
00430e2c  74 46                    JZ 0x00430e74
00430e2e  8d 4b 01                 LEA ECX,[EBX + 0x1]
00430e31  8b d1                    MOV EDX,ECX
00430e33  c1 e9 02                 SHR ECX,0x2
00430e36  8b f8                    MOV EDI,EAX
00430e38  f3 a5                    MOVSD.REP ES:EDI,ESI
00430e3a  8b ca                    MOV ECX,EDX
00430e3c  83 e1 03                 AND ECX,0x3
00430e3f  f3 a4                    MOVSB.REP ES:EDI,ESI
00430e41  80 38 00                 CMP byte ptr [EAX],0x0
00430e44  74 1d                    JZ 0x00430e63
00430e46  8b c8                    MOV ECX,EAX
00430e48  eb 06                    JMP 0x00430e50
00430e4a  8d 9b 00 00 00 00        ; alignment pad
00430e50  0f b6 11                 MOVZX EDX,byte ptr [ECX]
00430e53  8a 92 c8 28 4b 00        MOV DL,byte ptr [EDX + 0x4b28c8]
00430e59  88 11                    MOV byte ptr [ECX],DL
00430e5b  8a 51 01                 MOV DL,byte ptr [ECX + 0x1]
00430e5e  41                       INC ECX
00430e5f  84 d2                    TEST DL,DL
00430e61  75 ed                    JNZ 0x00430e50
00430e63  68 d0 80 40 00           PUSH 0x4080d0
00430e68  6a ff                    PUSH -0x1
00430e6a  50                       PUSH EAX
00430e6b  55                       PUSH EBP
00430e6c  e8 3f ee ff ff           CALL 0x0042fcb0
00430e71  83 c4 10                 ADD ESP,0x10
00430e74  5d                       POP EBP
00430e75  5f                       POP EDI
00430e76  5e                       POP ESI
00430e77  5b                       POP EBX
00430e78  c3                       RET
