; FUN_0048dc50 @ 0x0048dc50, 173 bytes
0048dc50  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0048dc54  53                       PUSH EBX
0048dc55  55                       PUSH EBP
0048dc56  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0048dc5a  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0048dc5d  c1 e0 04                 SHL EAX,0x4
0048dc60  56                       PUSH ESI
0048dc61  03 c1                    ADD EAX,ECX
0048dc63  57                       PUSH EDI
0048dc64  8d b5 98 00 00 00        LEA ESI,[EBP + 0x98]
0048dc6a  8d bc 45 08 24 03 00     LEA EDI,[EBP + EAX*0x2 + 0x32408]
0048dc71  6a 01                    PUSH 0x1
0048dc73  8b c6                    MOV EAX,ESI
0048dc75  e8 a6 e2 ff ff           CALL 0x0048bf20
0048dc7a  8b 4d 44                 MOV ECX,dword ptr [EBP + 0x44]
0048dc7d  6a 00                    PUSH 0x0
0048dc7f  8d bc 4d 88 25 03 00     LEA EDI,[EBP + ECX*0x2 + 0x32588]
0048dc86  8b c6                    MOV EAX,ESI
0048dc88  e8 93 e2 ff ff           CALL 0x0048bf20
0048dc8d  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0048dc90  8b 04 95 6c f1 4b 00     MOV EAX,dword ptr [EDX*0x4 + 0x4bf16c]
0048dc97  8d 8d 34 0d 03 00        LEA ECX,[EBP + 0x30d34]
0048dc9d  51                       PUSH ECX
0048dc9e  8b 4d 64                 MOV ECX,dword ptr [EBP + 0x64]
0048dca1  33 d2                    XOR EDX,EDX
0048dca3  85 c9                    TEST ECX,ECX
0048dca5  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0048dca9  0f 94 c2                 SETZ DL
0048dcac  89 45 44                 MOV dword ptr [EBP + 0x44],EAX
0048dcaf  8d 9d 6c 2a 03 00        LEA EBX,[EBP + 0x32a6c]
0048dcb5  33 c0                    XOR EAX,EAX
0048dcb7  52                       PUSH EDX
0048dcb8  56                       PUSH ESI
0048dcb9  e8 d2 e7 ff ff           CALL 0x0048c490
0048dcbe  6a 3f                    PUSH 0x3f
0048dcc0  8d 85 68 27 03 00        LEA EAX,[EBP + 0x32768]
0048dcc6  50                       PUSH EAX
0048dcc7  56                       PUSH ESI
0048dcc8  b8 06 00 00 00           MOV EAX,0x6
0048dccd  e8 3e e4 ff ff           CALL 0x0048c110
0048dcd2  b8 1a 00 00 00           MOV EAX,0x1a
0048dcd7  bb ff ff ff 03           MOV EBX,0x3ffffff
0048dcdc  e8 ef e1 ff ff           CALL 0x0048bed0
0048dce1  6a 0f                    PUSH 0xf
0048dce3  81 c5 4c 2a 03 00        ADD EBP,0x32a4c
0048dce9  55                       PUSH EBP
0048dcea  56                       PUSH ESI
0048dceb  b8 04 00 00 00           MOV EAX,0x4
0048dcf0  e8 5b e4 ff ff           CALL 0x0048c150
0048dcf5  83 c4 2c                 ADD ESP,0x2c
0048dcf8  5f                       POP EDI
0048dcf9  5e                       POP ESI
0048dcfa  5d                       POP EBP
0048dcfb  5b                       POP EBX
0048dcfc  c3                       RET
