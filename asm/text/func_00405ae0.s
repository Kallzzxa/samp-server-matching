; FUN_00405ae0 @ 0x00405ae0, 158 bytes
00405ae0  55                       PUSH EBP
00405ae1  8b ec                    MOV EBP,ESP
00405ae3  81 ec 08 01 00 00        SUB ESP,0x108
00405ae9  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00405aec  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00405aef  53                       PUSH EBX
00405af0  56                       PUSH ESI
00405af1  57                       PUSH EDI
00405af2  8d 45 0c                 LEA EAX,[EBP + 0xc]
00405af5  50                       PUSH EAX
00405af6  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00405af9  52                       PUSH EDX
00405afa  50                       PUSH EAX
00405afb  bb 01 00 00 00           MOV EBX,0x1
00405b00  e8 fb d5 ff ff           CALL 0x00403100
00405b05  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00405b08  8d 4d fc                 LEA ECX,[EBP + -0x4]
00405b0b  51                       PUSH ECX
00405b0c  52                       PUSH EDX
00405b0d  e8 be d6 ff ff           CALL 0x004031d0
00405b12  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00405b15  83 c4 14                 ADD ESP,0x14
00405b18  85 c0                    TEST EAX,EAX
00405b1a  7e 4e                    JLE 0x00405b6a
00405b1c  8d 78 01                 LEA EDI,[EAX + 0x1]
00405b1f  8b c7                    MOV EAX,EDI
00405b21  83 c0 03                 ADD EAX,0x3
00405b24  83 e0 fc                 AND EAX,0xfffffffc
00405b27  e8 44 9a 09 00           CALL 0x0049f570
00405b2c  8b f4                    MOV ESI,ESP
00405b2e  85 f6                    TEST ESI,ESI
00405b30  74 38                    JZ 0x00405b6a
00405b32  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00405b35  57                       PUSH EDI
00405b36  6a 00                    PUSH 0x0
00405b38  50                       PUSH EAX
00405b39  56                       PUSH ESI
00405b3a  e8 11 d8 ff ff           CALL 0x00403350
00405b3f  8d 8d f8 fe ff ff        LEA ECX,[EBP + 0xfffffef8]
00405b45  68 04 01 00 00           PUSH 0x104
00405b4a  51                       PUSH ECX
00405b4b  8b c6                    MOV EAX,ESI
00405b4d  e8 7e f8 ff ff           CALL 0x004053d0
00405b52  83 c4 18                 ADD ESP,0x18
00405b55  85 c0                    TEST EAX,EAX
00405b57  74 11                    JZ 0x00405b6a
00405b59  8d 95 f8 fe ff ff        LEA EDX,[EBP + 0xfffffef8]
00405b5f  52                       PUSH EDX
00405b60  e8 c7 a6 09 00           CALL 0x004a022c
00405b65  83 c4 04                 ADD ESP,0x4
00405b68  8b d8                    MOV EBX,EAX
00405b6a  33 c0                    XOR EAX,EAX
00405b6c  85 db                    TEST EBX,EBX
00405b6e  0f 94 c0                 SETZ AL
00405b71  8d a5 ec fe ff ff        LEA ESP,[EBP + 0xfffffeec]
00405b77  5f                       POP EDI
00405b78  5e                       POP ESI
00405b79  5b                       POP EBX
00405b7a  8b e5                    MOV ESP,EBP
00405b7c  5d                       POP EBP
00405b7d  c3                       RET
