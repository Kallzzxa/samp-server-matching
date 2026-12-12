; FUN_0042d0c0 @ 0x0042d0c0, 292 bytes
0042d0c0  51                       PUSH ECX
0042d0c1  55                       PUSH EBP
0042d0c2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0042d0c6  56                       PUSH ESI
0042d0c7  8b 75 14                 MOV ESI,dword ptr [EBP + 0x14]
0042d0ca  57                       PUSH EDI
0042d0cb  8b 3b                    MOV EDI,dword ptr [EBX]
0042d0cd  8b cf                    MOV ECX,EDI
0042d0cf  e8 5c 2b fe ff           CALL 0x0040fc30
0042d0d4  8b f0                    MOV ESI,EAX
0042d0d6  8b c5                    MOV EAX,EBP
0042d0d8  e8 33 31 fe ff           CALL 0x00410210
0042d0dd  8b 7f 08                 MOV EDI,dword ptr [EDI + 0x8]
0042d0e0  8b d6                    MOV EDX,ESI
0042d0e2  c1 e2 04                 SHL EDX,0x4
0042d0e5  83 fe 01                 CMP ESI,0x1
0042d0e8  8b 3c 3a                 MOV EDI,dword ptr [EDX + EDI*0x1]
0042d0eb  b9 10 00 00 00           MOV ECX,0x10
0042d0f0  0f 85 e1 00 00 00        JNZ 0x0042d1d7
0042d0f6  c7 44 24 0c 80 73 4b 00  MOV dword ptr [ESP + 0xc],0x4b7380
0042d0fe  b9 0e 00 00 00           MOV ECX,0xe
0042d103  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0042d106  8b 55 00                 MOV EDX,dword ptr [EBP]
0042d109  57                       PUSH EDI
0042d10a  50                       PUSH EAX
0042d10b  52                       PUSH EDX
0042d10c  51                       PUSH ECX
0042d10d  8b c3                    MOV EAX,EBX
0042d10f  e8 4c da fe ff           CALL 0x0041ab60
0042d114  83 c4 10                 ADD ESP,0x10
0042d117  85 c0                    TEST EAX,EAX
0042d119  0f 85 b3 00 00 00        JNZ 0x0042d1d2
0042d11f  57                       PUSH EDI
0042d120  50                       PUSH EAX
0042d121  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042d125  50                       PUSH EAX
0042d126  6a 09                    PUSH 0x9
0042d128  8b c3                    MOV EAX,EBX
0042d12a  e8 31 da fe ff           CALL 0x0041ab60
0042d12f  83 c4 10                 ADD ESP,0x10
0042d132  85 c0                    TEST EAX,EAX
0042d134  0f 85 98 00 00 00        JNZ 0x0042d1d2
0042d13a  8b fb                    MOV EDI,EBX
0042d13c  e8 df f5 fe ff           CALL 0x0041c720
0042d141  8b e8                    MOV EBP,EAX
0042d143  85 ed                    TEST EBP,EBP
0042d145  0f 84 87 00 00 00        JZ 0x0042d1d2
0042d14b  6a 00                    PUSH 0x0
0042d14d  8b ce                    MOV ECX,ESI
0042d14f  8b c3                    MOV EAX,EBX
0042d151  e8 5a fc ff ff           CALL 0x0042cdb0
0042d156  8b c3                    MOV EAX,EBX
0042d158  e8 33 3a ff ff           CALL 0x00420b90
0042d15d  68 dc 36 4b 00           PUSH 0x4b36dc
0042d162  6a 09                    PUSH 0x9
0042d164  8b c5                    MOV EAX,EBP
0042d166  e8 85 7d fe ff           CALL 0x00414ef0
0042d16b  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0042d16f  8b 12                    MOV EDX,dword ptr [EDX]
0042d171  8b f8                    MOV EDI,EAX
0042d173  8d 47 01                 LEA EAX,[EDI + 0x1]
0042d176  55                       PUSH EBP
0042d177  33 c9                    XOR ECX,ECX
0042d179  e8 92 7f fe ff           CALL 0x00415110
0042d17e  8d 47 04                 LEA EAX,[EDI + 0x4]
0042d181  55                       PUSH EBP
0042d182  b9 fe ff ff ff           MOV ECX,0xfffffffe
0042d187  ba 74 6b 4b 00           MOV EDX,0x4b6b74
0042d18c  e8 7f 7f fe ff           CALL 0x00415110
0042d191  56                       PUSH ESI
0042d192  8b fb                    MOV EDI,EBX
0042d194  e8 27 93 fe ff           CALL 0x004164c0
0042d199  55                       PUSH EBP
0042d19a  33 c0                    XOR EAX,EAX
0042d19c  33 c9                    XOR ECX,ECX
0042d19e  ba 2b 00 00 00           MOV EDX,0x2b
0042d1a3  e8 c8 7c fe ff           CALL 0x00414e70
0042d1a8  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0042d1ac  8b 08                    MOV ECX,dword ptr [EAX]
0042d1ae  6a 00                    PUSH 0x0
0042d1b0  51                       PUSH ECX
0042d1b1  6a 67                    PUSH 0x67
0042d1b3  33 c0                    XOR EAX,EAX
0042d1b5  33 c9                    XOR ECX,ECX
0042d1b7  8b d6                    MOV EDX,ESI
0042d1b9  8b fd                    MOV EDI,EBP
0042d1bb  e8 00 c6 fe ff           CALL 0x004197c0
0042d1c0  8b 4b 48                 MOV ECX,dword ptr [EBX + 0x48]
0042d1c3  b8 03 00 00 00           MOV EAX,0x3
0042d1c8  83 c4 28                 ADD ESP,0x28
0042d1cb  3b c8                    CMP ECX,EAX
0042d1cd  7d 03                    JGE 0x0042d1d2
0042d1cf  89 43 48                 MOV dword ptr [EBX + 0x48],EAX
0042d1d2  5f                       POP EDI
0042d1d3  5e                       POP ESI
0042d1d4  5d                       POP EBP
0042d1d5  59                       POP ECX
0042d1d6  c3                       RET
0042d1d7  c7 44 24 0c 70 73 4b 00  MOV dword ptr [ESP + 0xc],0x4b7370
0042d1df  e9 1f ff ff ff           JMP 0x0042d103
