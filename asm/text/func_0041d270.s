; FUN_0041d270 @ 0x0041d270, 154 bytes
0041d270  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0041d273  55                       PUSH EBP
0041d274  56                       PUSH ESI
0041d275  c1 e0 04                 SHL EAX,0x4
0041d278  8b 14 01                 MOV EDX,dword ptr [ECX + EAX*0x1]
0041d27b  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041d27f  57                       PUSH EDI
0041d280  52                       PUSH EDX
0041d281  50                       PUSH EAX
0041d282  53                       PUSH EBX
0041d283  e8 48 1b ff ff           CALL 0x0040edd0
0041d288  8b e8                    MOV EBP,EAX
0041d28a  8b 4d 3c                 MOV ECX,dword ptr [EBP + 0x3c]
0041d28d  8b 39                    MOV EDI,dword ptr [ECX]
0041d28f  83 c4 0c                 ADD ESP,0xc
0041d292  8b cf                    MOV ECX,EDI
0041d294  e8 e7 b0 fe ff           CALL 0x00408380
0041d299  8d b3 14 01 00 00        LEA ESI,[EBX + 0x114]
0041d29f  e8 cc be fe ff           CALL 0x00409170
0041d2a4  85 c0                    TEST EAX,EAX
0041d2a6  75 1f                    JNZ 0x0041d2c7
0041d2a8  57                       PUSH EDI
0041d2a9  68 0c 74 4b 00           PUSH 0x4b740c
0041d2ae  8b f3                    MOV ESI,EBX
0041d2b0  e8 6b b6 ff ff           CALL 0x00418920
0041d2b5  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0041d2b9  83 c4 08                 ADD ESP,0x8
0041d2bc  5f                       POP EDI
0041d2bd  5e                       POP ESI
0041d2be  89 02                    MOV dword ptr [EDX],EAX
0041d2c0  b8 01 00 00 00           MOV EAX,0x1
0041d2c5  5d                       POP EBP
0041d2c6  c3                       RET
0041d2c7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041d2cb  8b 10                    MOV EDX,dword ptr [EAX]
0041d2cd  51                       PUSH ECX
0041d2ce  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0041d2d1  51                       PUSH ECX
0041d2d2  50                       PUSH EAX
0041d2d3  55                       PUSH EBP
0041d2d4  53                       PUSH EBX
0041d2d5  e8 26 fc ff ff           CALL 0x0041cf00
0041d2da  8b d0                    MOV EDX,EAX
0041d2dc  83 c4 14                 ADD ESP,0x14
0041d2df  85 d2                    TEST EDX,EDX
0041d2e1  75 21                    JNZ 0x0041d304
0041d2e3  8b c5                    MOV EAX,EBP
0041d2e5  8b cb                    MOV ECX,EBX
0041d2e7  e8 c4 30 ff ff           CALL 0x004103b0
0041d2ec  85 c0                    TEST EAX,EAX
0041d2ee  74 14                    JZ 0x0041d304
0041d2f0  8b c5                    MOV EAX,EBP
0041d2f2  e8 b9 30 ff ff           CALL 0x004103b0
0041d2f7  8b f8                    MOV EDI,EAX
0041d2f9  8b f3                    MOV ESI,EBX
0041d2fb  e8 e0 9a ff ff           CALL 0x00416de0
0041d300  5f                       POP EDI
0041d301  5e                       POP ESI
0041d302  5d                       POP EBP
0041d303  c3                       RET
0041d304  5f                       POP EDI
0041d305  5e                       POP ESI
0041d306  8b c2                    MOV EAX,EDX
0041d308  5d                       POP EBP
0041d309  c3                       RET
