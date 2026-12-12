; FUN_0045e0d0 @ 0x0045e0d0, 505 bytes
0045e0d0  83 ec 08                 SUB ESP,0x8
0045e0d3  56                       PUSH ESI
0045e0d4  8b f1                    MOV ESI,ECX
0045e0d6  e8 25 d2 ff ff           CALL 0x0045b300
0045e0db  85 c0                    TEST EAX,EAX
0045e0dd  75 27                    JNZ 0x0045e106
0045e0df  66 8b 44 24 10           MOV AX,word ptr [ESP + 0x10]
0045e0e4  66 89 44 24 08           MOV word ptr [ESP + 0x8],AX
0045e0e9  66 89 44 24 0a           MOV word ptr [ESP + 0xa],AX
0045e0ee  8d 44 24 08              LEA EAX,[ESP + 0x8]
0045e0f2  50                       PUSH EAX
0045e0f3  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0045e0f7  51                       PUSH ECX
0045e0f8  8b ce                    MOV ECX,ESI
0045e0fa  e8 a1 f6 ff ff           CALL 0x0045d7a0
0045e0ff  5e                       POP ESI
0045e100  83 c4 08                 ADD ESP,0x8
0045e103  c2 04 00                 RET 0x4
0045e106  53                       PUSH EBX
0045e107  55                       PUSH EBP
0045e108  57                       PUSH EDI
0045e109  8d 54 24 13              LEA EDX,[ESP + 0x13]
0045e10d  52                       PUSH EDX
0045e10e  8d 44 24 20              LEA EAX,[ESP + 0x20]
0045e112  50                       PUSH EAX
0045e113  8b ce                    MOV ECX,ESI
0045e115  e8 76 e6 ff ff           CALL 0x0045c790
0045e11a  8b ce                    MOV ECX,ESI
0045e11c  8b f8                    MOV EDI,EAX
0045e11e  e8 dd d1 ff ff           CALL 0x0045b300
0045e123  3b f8                    CMP EDI,EAX
0045e125  8b ce                    MOV ECX,ESI
0045e127  75 67                    JNZ 0x0045e190
0045e129  66 8b 6c 24 1c           MOV BP,word ptr [ESP + 0x1c]
0045e12e  4f                       DEC EDI
0045e12f  57                       PUSH EDI
0045e130  0f b7 dd                 MOVZX EBX,BP
0045e133  e8 b8 d1 ff ff           CALL 0x0045b2f0
0045e138  0f b7 48 02              MOVZX ECX,word ptr [EAX + 0x2]
0045e13c  41                       INC ECX
0045e13d  3b d9                    CMP EBX,ECX
0045e13f  57                       PUSH EDI
0045e140  8b ce                    MOV ECX,ESI
0045e142  75 15                    JNZ 0x0045e159
0045e144  e8 a7 d1 ff ff           CALL 0x0045b2f0
0045e149  5f                       POP EDI
0045e14a  5d                       POP EBP
0045e14b  83 c0 02                 ADD EAX,0x2
0045e14e  66 ff 00                 INC word ptr [EAX]
0045e151  5b                       POP EBX
0045e152  5e                       POP ESI
0045e153  83 c4 08                 ADD ESP,0x8
0045e156  c2 04 00                 RET 0x4
0045e159  e8 92 d1 ff ff           CALL 0x0045b2f0
0045e15e  0f b7 50 02              MOVZX EDX,word ptr [EAX + 0x2]
0045e162  42                       INC EDX
0045e163  3b da                    CMP EBX,EDX
0045e165  0f 8e 54 01 00 00        JLE 0x0045e2bf
0045e16b  8d 44 24 14              LEA EAX,[ESP + 0x14]
0045e16f  50                       PUSH EAX
0045e170  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045e174  51                       PUSH ECX
0045e175  8b ce                    MOV ECX,ESI
0045e177  66 89 6c 24 1c           MOV word ptr [ESP + 0x1c],BP
0045e17c  66 89 6c 24 1e           MOV word ptr [ESP + 0x1e],BP
0045e181  e8 1a f6 ff ff           CALL 0x0045d7a0
0045e186  5f                       POP EDI
0045e187  5d                       POP EBP
0045e188  5b                       POP EBX
0045e189  5e                       POP ESI
0045e18a  83 c4 08                 ADD ESP,0x8
0045e18d  c2 04 00                 RET 0x4
0045e190  57                       PUSH EDI
0045e191  e8 5a d1 ff ff           CALL 0x0045b2f0
0045e196  66 8b 5c 24 1c           MOV BX,word ptr [ESP + 0x1c]
0045e19b  0f b7 10                 MOVZX EDX,word ptr [EAX]
0045e19e  0f b7 eb                 MOVZX EBP,BX
0045e1a1  4a                       DEC EDX
0045e1a2  3b ea                    CMP EBP,EDX
0045e1a4  8b ce                    MOV ECX,ESI
0045e1a6  57                       PUSH EDI
0045e1a7  7d 1e                    JGE 0x0045e1c7
0045e1a9  8d 44 24 20              LEA EAX,[ESP + 0x20]
0045e1ad  50                       PUSH EAX
0045e1ae  66 89 5c 24 24           MOV word ptr [ESP + 0x24],BX
0045e1b3  66 89 5c 24 26           MOV word ptr [ESP + 0x26],BX
0045e1b8  e8 53 f6 ff ff           CALL 0x0045d810
0045e1bd  5f                       POP EDI
0045e1be  5d                       POP EBP
0045e1bf  5b                       POP EBX
0045e1c0  5e                       POP ESI
0045e1c1  83 c4 08                 ADD ESP,0x8
0045e1c4  c2 04 00                 RET 0x4
0045e1c7  e8 24 d1 ff ff           CALL 0x0045b2f0
0045e1cc  0f b7 08                 MOVZX ECX,word ptr [EAX]
0045e1cf  49                       DEC ECX
0045e1d0  3b e9                    CMP EBP,ECX
0045e1d2  57                       PUSH EDI
0045e1d3  8b ce                    MOV ECX,ESI
0045e1d5  75 62                    JNZ 0x0045e239
0045e1d7  e8 14 d1 ff ff           CALL 0x0045b2f0
0045e1dc  66 ff 08                 DEC word ptr [EAX]
0045e1df  85 ff                    TEST EDI,EDI
0045e1e1  0f 86 d8 00 00 00        JBE 0x0045e2bf
0045e1e7  57                       PUSH EDI
0045e1e8  8b ce                    MOV ECX,ESI
0045e1ea  8d 5f ff                 LEA EBX,[EDI + -0x1]
0045e1ed  e8 fe d0 ff ff           CALL 0x0045b2f0
0045e1f2  53                       PUSH EBX
0045e1f3  8b ce                    MOV ECX,ESI
0045e1f5  8b e8                    MOV EBP,EAX
0045e1f7  e8 f4 d0 ff ff           CALL 0x0045b2f0
0045e1fc  0f b7 50 02              MOVZX EDX,word ptr [EAX + 0x2]
0045e200  0f b7 45 00              MOVZX EAX,word ptr [EBP]
0045e204  42                       INC EDX
0045e205  3b d0                    CMP EDX,EAX
0045e207  0f 85 b2 00 00 00        JNZ 0x0045e2bf
0045e20d  57                       PUSH EDI
0045e20e  8b ce                    MOV ECX,ESI
0045e210  e8 db d0 ff ff           CALL 0x0045b2f0
0045e215  53                       PUSH EBX
0045e216  8b ce                    MOV ECX,ESI
0045e218  8b e8                    MOV EBP,EAX
0045e21a  e8 d1 d0 ff ff           CALL 0x0045b2f0
0045e21f  66 8b 4d 02              MOV CX,word ptr [EBP + 0x2]
0045e223  66 89 48 02              MOV word ptr [EAX + 0x2],CX
0045e227  8b ce                    MOV ECX,ESI
0045e229  57                       PUSH EDI
0045e22a  e8 d1 f5 ff ff           CALL 0x0045d800
0045e22f  5f                       POP EDI
0045e230  5d                       POP EBP
0045e231  5b                       POP EBX
0045e232  5e                       POP ESI
0045e233  83 c4 08                 ADD ESP,0x8
0045e236  c2 04 00                 RET 0x4
0045e239  e8 b2 d0 ff ff           CALL 0x0045b2f0
0045e23e  66 3b 18                 CMP BX,word ptr [EAX]
0045e241  72 0e                    JC 0x0045e251
0045e243  57                       PUSH EDI
0045e244  8b ce                    MOV ECX,ESI
0045e246  e8 a5 d0 ff ff           CALL 0x0045b2f0
0045e24b  66 3b 58 02              CMP BX,word ptr [EAX + 0x2]
0045e24f  76 6e                    JBE 0x0045e2bf
0045e251  57                       PUSH EDI
0045e252  8b ce                    MOV ECX,ESI
0045e254  e8 97 d0 ff ff           CALL 0x0045b2f0
0045e259  0f b7 50 02              MOVZX EDX,word ptr [EAX + 0x2]
0045e25d  42                       INC EDX
0045e25e  3b ea                    CMP EBP,EDX
0045e260  75 5d                    JNZ 0x0045e2bf
0045e262  57                       PUSH EDI
0045e263  8b ce                    MOV ECX,ESI
0045e265  e8 86 d0 ff ff           CALL 0x0045b2f0
0045e26a  83 c0 02                 ADD EAX,0x2
0045e26d  66 ff 00                 INC word ptr [EAX]
0045e270  8b ce                    MOV ECX,ESI
0045e272  e8 89 d0 ff ff           CALL 0x0045b300
0045e277  48                       DEC EAX
0045e278  3b f8                    CMP EDI,EAX
0045e27a  73 43                    JNC 0x0045e2bf
0045e27c  8d 5f 01                 LEA EBX,[EDI + 0x1]
0045e27f  53                       PUSH EBX
0045e280  8b ce                    MOV ECX,ESI
0045e282  e8 69 d0 ff ff           CALL 0x0045b2f0
0045e287  57                       PUSH EDI
0045e288  8b ce                    MOV ECX,ESI
0045e28a  8b e8                    MOV EBP,EAX
0045e28c  e8 5f d0 ff ff           CALL 0x0045b2f0
0045e291  0f b7 40 02              MOVZX EAX,word ptr [EAX + 0x2]
0045e295  0f b7 4d 00              MOVZX ECX,word ptr [EBP]
0045e299  40                       INC EAX
0045e29a  3b c8                    CMP ECX,EAX
0045e29c  75 21                    JNZ 0x0045e2bf
0045e29e  57                       PUSH EDI
0045e29f  8b ce                    MOV ECX,ESI
0045e2a1  e8 4a d0 ff ff           CALL 0x0045b2f0
0045e2a6  53                       PUSH EBX
0045e2a7  8b ce                    MOV ECX,ESI
0045e2a9  8b e8                    MOV EBP,EAX
0045e2ab  e8 40 d0 ff ff           CALL 0x0045b2f0
0045e2b0  66 8b 55 00              MOV DX,word ptr [EBP]
0045e2b4  8b ce                    MOV ECX,ESI
0045e2b6  57                       PUSH EDI
0045e2b7  66 89 10                 MOV word ptr [EAX],DX
0045e2ba  e8 41 f5 ff ff           CALL 0x0045d800
0045e2bf  5f                       POP EDI
0045e2c0  5d                       POP EBP
0045e2c1  5b                       POP EBX
0045e2c2  5e                       POP ESI
0045e2c3  83 c4 08                 ADD ESP,0x8
0045e2c6  c2 04 00                 RET 0x4
