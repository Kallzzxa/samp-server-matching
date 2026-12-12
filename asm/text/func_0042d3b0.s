; FUN_0042d3b0 @ 0x0042d3b0, 180 bytes
0042d3b0  55                       PUSH EBP
0042d3b1  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0042d3b5  56                       PUSH ESI
0042d3b6  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
0042d3b9  57                       PUSH EDI
0042d3ba  8b fd                    MOV EDI,EBP
0042d3bc  e8 ff ee fd ff           CALL 0x0040c2c0
0042d3c1  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0042d3c4  85 ff                    TEST EDI,EDI
0042d3c6  74 1b                    JZ 0x0042d3e3
0042d3c8  53                       PUSH EBX
0042d3c9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0042d3d0  8b df                    MOV EBX,EDI
0042d3d2  39 2b                    CMP dword ptr [EBX],EBP
0042d3d4  8b 7f 08                 MOV EDI,dword ptr [EDI + 0x8]
0042d3d7  75 05                    JNZ 0x0042d3de
0042d3d9  e8 a2 ae ff ff           CALL 0x00428280
0042d3de  85 ff                    TEST EDI,EDI
0042d3e0  75 ee                    JNZ 0x0042d3d0
0042d3e2  5b                       POP EBX
0042d3e3  55                       PUSH EBP
0042d3e4  e8 27 d9 ff ff           CALL 0x0042ad10
0042d3e9  83 c4 04                 ADD ESP,0x4
0042d3ec  8b c5                    MOV EAX,EBP
0042d3ee  e8 4d ef fd ff           CALL 0x0040c340
0042d3f3  8a 45 09                 MOV AL,byte ptr [EBP + 0x9]
0042d3f6  84 c0                    TEST AL,AL
0042d3f8  74 09                    JZ 0x0042d403
0042d3fa  e8 b1 f6 fd ff           CALL 0x0040cab0
0042d3ff  85 c0                    TEST EAX,EAX
0042d401  74 38                    JZ 0x0042d43b
0042d403  8b 06                    MOV EAX,dword ptr [ESI]
0042d405  50                       PUSH EAX
0042d406  e8 85 9b ff ff           CALL 0x00426f90
0042d40b  8b 4e 30                 MOV ECX,dword ptr [ESI + 0x30]
0042d40e  83 c4 04                 ADD ESP,0x4
0042d411  85 c9                    TEST ECX,ECX
0042d413  74 0d                    JZ 0x0042d422
0042d415  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
0042d418  85 c0                    TEST EAX,EAX
0042d41a  74 06                    JZ 0x0042d422
0042d41c  50                       PUSH EAX
0042d41d  ff d1                    CALL ECX
0042d41f  83 c4 04                 ADD ESP,0x4
0042d422  8b 4e 2c                 MOV ECX,dword ptr [ESI + 0x2c]
0042d425  51                       PUSH ECX
0042d426  e8 a5 ac fd ff           CALL 0x004080d0
0042d42b  8b fe                    MOV EDI,ESI
0042d42d  e8 fe f6 fd ff           CALL 0x0040cb30
0042d432  56                       PUSH ESI
0042d433  e8 98 ac fd ff           CALL 0x004080d0
0042d438  83 c4 08                 ADD ESP,0x8
0042d43b  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
0042d43e  85 c0                    TEST EAX,EAX
0042d440  74 06                    JZ 0x0042d448
0042d442  8b 55 14                 MOV EDX,dword ptr [EBP + 0x14]
0042d445  89 50 14                 MOV dword ptr [EAX + 0x14],EDX
0042d448  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
0042d44b  85 c0                    TEST EAX,EAX
0042d44d  74 06                    JZ 0x0042d455
0042d44f  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
0042d452  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
0042d455  55                       PUSH EBP
0042d456  e8 75 ac fd ff           CALL 0x004080d0
0042d45b  83 c4 04                 ADD ESP,0x4
0042d45e  5f                       POP EDI
0042d45f  5e                       POP ESI
0042d460  33 c0                    XOR EAX,EAX
0042d462  5d                       POP EBP
0042d463  c3                       RET
