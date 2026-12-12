; FUN_0048fca0 @ 0x0048fca0, 180 bytes
0048fca0  83 ec 08                 SUB ESP,0x8
0048fca3  68 40 63 4b 00           PUSH 0x4b6340
0048fca8  6a 00                    PUSH 0x0
0048fcaa  e8 97 25 01 00           CALL 0x004a2246
0048fcaf  83 c4 08                 ADD ESP,0x8
0048fcb2  85 c0                    TEST EAX,EAX
0048fcb4  0f 84 96 00 00 00        JZ 0x0048fd50
0048fcba  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048fcc0  53                       PUSH EBX
0048fcc1  57                       PUSH EDI
0048fcc2  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
0048fcc5  50                       PUSH EAX
0048fcc6  e8 25 fb 00 00           CALL 0x0049f7f0
0048fccb  8b d8                    MOV EBX,EAX
0048fccd  83 c4 04                 ADD ESP,0x4
0048fcd0  66 81 fb e8 03           CMP BX,0x3e8
0048fcd5  73 77                    JNC 0x0048fd4e
0048fcd7  56                       PUSH ESI
0048fcd8  0f b7 f3                 MOVZX ESI,BX
0048fcdb  8b 84 b7 e4 4d 02 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0x24de4]
0048fce2  85 c0                    TEST EAX,EAX
0048fce4  74 67                    JZ 0x0048fd4d
0048fce6  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0048fcec  8b 4a 40                 MOV ECX,dword ptr [EDX + 0x40]
0048fcef  8b 01                    MOV EAX,dword ptr [ECX]
0048fcf1  55                       PUSH EBP
0048fcf2  56                       PUSH ESI
0048fcf3  8d 54 24 14              LEA EDX,[ESP + 0x14]
0048fcf7  52                       PUSH EDX
0048fcf8  ff 90 e8 00 00 00        CALL dword ptr [EAX + 0xe8]
0048fcfe  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0048fd02  8b ce                    MOV ECX,ESI
0048fd04  6b c9 19                 IMUL ECX,ECX,0x19
0048fd07  50                       PUSH EAX
0048fd08  8b e8                    MOV EBP,EAX
0048fd0a  8d bc 39 24 6d 02 00     LEA EDI,[ECX + EDI*0x1 + 0x26d24]
0048fd11  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
0048fd17  50                       PUSH EAX
0048fd18  56                       PUSH ESI
0048fd19  57                       PUSH EDI
0048fd1a  68 4c f2 4b 00           PUSH 0x4bf24c
0048fd1f  e8 7c 22 00 00           CALL 0x00491fa0
0048fd24  83 c4 10                 ADD ESP,0x10
0048fd27  68 40 f2 4b 00           PUSH 0x4bf240
0048fd2c  55                       PUSH EBP
0048fd2d  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
0048fd33  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048fd39  50                       PUSH EAX
0048fd3a  57                       PUSH EDI
0048fd3b  e8 a0 43 00 00           CALL 0x004940e0
0048fd40  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048fd46  53                       PUSH EBX
0048fd47  e8 f4 42 00 00           CALL 0x00494040
0048fd4c  5d                       POP EBP
0048fd4d  5e                       POP ESI
0048fd4e  5f                       POP EDI
0048fd4f  5b                       POP EBX
0048fd50  83 c4 08                 ADD ESP,0x8
0048fd53  c3                       RET
