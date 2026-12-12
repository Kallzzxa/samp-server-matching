; FUN_0045f190 @ 0x0045f190, 329 bytes
0045f190  51                       PUSH ECX
0045f191  55                       PUSH EBP
0045f192  8b e9                    MOV EBP,ECX
0045f194  56                       PUSH ESI
0045f195  8d b5 a8 00 00 00        LEA ESI,[EBP + 0xa8]
0045f19b  57                       PUSH EDI
0045f19c  8b ce                    MOV ECX,ESI
0045f19e  89 6c 24 0c              MOV dword ptr [ESP + 0xc],EBP
0045f1a2  33 ff                    XOR EDI,EDI
0045f1a4  e8 57 c1 ff ff           CALL 0x0045b300
0045f1a9  85 c0                    TEST EAX,EAX
0045f1ab  0f 86 21 01 00 00        JBE 0x0045f2d2
0045f1b1  53                       PUSH EBX
0045f1b2  57                       PUSH EDI
0045f1b3  8b ce                    MOV ECX,ESI
0045f1b5  e8 36 c1 ff ff           CALL 0x0045b2f0
0045f1ba  8b 00                    MOV EAX,dword ptr [EAX]
0045f1bc  8b 08                    MOV ECX,dword ptr [EAX]
0045f1be  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0045f1c1  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0045f1c5  81 c1 80 96 98 00        ADD ECX,0x989680
0045f1cb  83 d0 00                 ADC EAX,0x0
0045f1ce  3b d0                    CMP EDX,EAX
0045f1d0  0f 8c eb 00 00 00        JL 0x0045f2c1
0045f1d6  7f 0a                    JG 0x0045f1e2
0045f1d8  39 4c 24 18              CMP dword ptr [ESP + 0x18],ECX
0045f1dc  0f 86 df 00 00 00        JBE 0x0045f2c1
0045f1e2  57                       PUSH EDI
0045f1e3  8b ce                    MOV ECX,ESI
0045f1e5  e8 06 c1 ff ff           CALL 0x0045b2f0
0045f1ea  8b 08                    MOV ECX,dword ptr [EAX]
0045f1ec  6a 00                    PUSH 0x0
0045f1ee  83 c1 08                 ADD ECX,0x8
0045f1f1  e8 fa c0 ff ff           CALL 0x0045b2f0
0045f1f6  8b 08                    MOV ECX,dword ptr [EAX]
0045f1f8  83 79 0c 06              CMP dword ptr [ECX + 0xc],0x6
0045f1fc  74 20                    JZ 0x0045f21e
0045f1fe  57                       PUSH EDI
0045f1ff  8b ce                    MOV ECX,ESI
0045f201  e8 ea c0 ff ff           CALL 0x0045b2f0
0045f206  8b 08                    MOV ECX,dword ptr [EAX]
0045f208  6a 00                    PUSH 0x0
0045f20a  83 c1 08                 ADD ECX,0x8
0045f20d  e8 de c0 ff ff           CALL 0x0045b2f0
0045f212  8b 10                    MOV EDX,dword ptr [EAX]
0045f214  83 7a 0c 07              CMP dword ptr [EDX + 0xc],0x7
0045f218  0f 85 a3 00 00 00        JNZ 0x0045f2c1
0045f21e  57                       PUSH EDI
0045f21f  8b ce                    MOV ECX,ESI
0045f221  33 db                    XOR EBX,EBX
0045f223  e8 c8 c0 ff ff           CALL 0x0045b2f0
0045f228  8b 08                    MOV ECX,dword ptr [EAX]
0045f22a  83 c1 08                 ADD ECX,0x8
0045f22d  e8 ce c0 ff ff           CALL 0x0045b300
0045f232  85 c0                    TEST EAX,EAX
0045f234  76 63                    JBE 0x0045f299
0045f236  81 c5 28 07 00 00        ADD EBP,0x728
0045f23c  8d 64 24 00              LEA ESP,[ESP]
0045f240  57                       PUSH EDI
0045f241  8b ce                    MOV ECX,ESI
0045f243  e8 a8 c0 ff ff           CALL 0x0045b2f0
0045f248  8b 08                    MOV ECX,dword ptr [EAX]
0045f24a  53                       PUSH EBX
0045f24b  83 c1 08                 ADD ECX,0x8
0045f24e  e8 9d c0 ff ff           CALL 0x0045b2f0
0045f253  8b 00                    MOV EAX,dword ptr [EAX]
0045f255  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0045f258  51                       PUSH ECX
0045f259  e8 0a 21 04 00           CALL 0x004a1368
0045f25e  83 c4 04                 ADD ESP,0x4
0045f261  57                       PUSH EDI
0045f262  8b ce                    MOV ECX,ESI
0045f264  e8 87 c0 ff ff           CALL 0x0045b2f0
0045f269  8b 08                    MOV ECX,dword ptr [EAX]
0045f26b  53                       PUSH EBX
0045f26c  83 c1 08                 ADD ECX,0x8
0045f26f  e8 7c c0 ff ff           CALL 0x0045b2f0
0045f274  8b 10                    MOV EDX,dword ptr [EAX]
0045f276  52                       PUSH EDX
0045f277  8b cd                    MOV ECX,EBP
0045f279  e8 e2 f8 fe ff           CALL 0x0044eb60
0045f27e  57                       PUSH EDI
0045f27f  8b ce                    MOV ECX,ESI
0045f281  43                       INC EBX
0045f282  e8 69 c0 ff ff           CALL 0x0045b2f0
0045f287  8b 08                    MOV ECX,dword ptr [EAX]
0045f289  83 c1 08                 ADD ECX,0x8
0045f28c  e8 6f c0 ff ff           CALL 0x0045b300
0045f291  3b d8                    CMP EBX,EAX
0045f293  72 ab                    JC 0x0045f240
0045f295  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0045f299  57                       PUSH EDI
0045f29a  8b ce                    MOV ECX,ESI
0045f29c  e8 4f c0 ff ff           CALL 0x0045b2f0
0045f2a1  8b 18                    MOV EBX,dword ptr [EAX]
0045f2a3  85 db                    TEST EBX,EBX
0045f2a5  74 10                    JZ 0x0045f2b7
0045f2a7  8b cb                    MOV ECX,EBX
0045f2a9  e8 32 ec ff ff           CALL 0x0045dee0
0045f2ae  53                       PUSH EBX
0045f2af  e8 b4 20 04 00           CALL 0x004a1368
0045f2b4  83 c4 04                 ADD ESP,0x4
0045f2b7  57                       PUSH EDI
0045f2b8  8b ce                    MOV ECX,ESI
0045f2ba  e8 41 e5 ff ff           CALL 0x0045d800
0045f2bf  eb 01                    JMP 0x0045f2c2
0045f2c1  47                       INC EDI
0045f2c2  8b ce                    MOV ECX,ESI
0045f2c4  e8 37 c0 ff ff           CALL 0x0045b300
0045f2c9  3b f8                    CMP EDI,EAX
0045f2cb  0f 82 e1 fe ff ff        JC 0x0045f1b2
0045f2d1  5b                       POP EBX
0045f2d2  5f                       POP EDI
0045f2d3  5e                       POP ESI
0045f2d4  5d                       POP EBP
0045f2d5  59                       POP ECX
0045f2d6  c2 08 00                 RET 0x8
