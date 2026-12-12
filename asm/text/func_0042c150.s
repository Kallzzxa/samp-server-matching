; FUN_0042c150 @ 0x0042c150, 84 bytes
0042c150  55                       PUSH EBP
0042c151  8b 6b 04                 MOV EBP,dword ptr [EBX + 0x4]
0042c154  56                       PUSH ESI
0042c155  57                       PUSH EDI
0042c156  8b fb                    MOV EDI,EBX
0042c158  e8 63 01 fe ff           CALL 0x0040c2c0
0042c15d  6a 00                    PUSH 0x0
0042c15f  6a 00                    PUSH 0x0
0042c161  bf 01 00 00 00           MOV EDI,0x1
0042c166  8b c3                    MOV EAX,EBX
0042c168  e8 23 05 fe ff           CALL 0x0040c690
0042c16d  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0042c171  6a 00                    PUSH 0x0
0042c173  8b c5                    MOV EAX,EBP
0042c175  e8 56 e6 ff ff           CALL 0x0042a7d0
0042c17a  8b f0                    MOV ESI,EAX
0042c17c  83 c4 0c                 ADD ESP,0xc
0042c17f  85 f6                    TEST ESI,ESI
0042c181  75 14                    JNZ 0x0042c197
0042c183  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042c187  50                       PUSH EAX
0042c188  56                       PUSH ESI
0042c189  8b cf                    MOV ECX,EDI
0042c18b  51                       PUSH ECX
0042c18c  55                       PUSH EBP
0042c18d  e8 5e fe ff ff           CALL 0x0042bff0
0042c192  83 c4 10                 ADD ESP,0x10
0042c195  8b f0                    MOV ESI,EAX
0042c197  8b c3                    MOV EAX,EBX
0042c199  e8 a2 01 fe ff           CALL 0x0040c340
0042c19e  5f                       POP EDI
0042c19f  8b c6                    MOV EAX,ESI
0042c1a1  5e                       POP ESI
0042c1a2  5d                       POP EBP
0042c1a3  c3                       RET
