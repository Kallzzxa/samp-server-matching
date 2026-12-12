; FUN_0048c0b0 @ 0x0048c0b0, 87 bytes
0048c0b0  53                       PUSH EBX
0048c0b1  55                       PUSH EBP
0048c0b2  56                       PUSH ESI
0048c0b3  8b f0                    MOV ESI,EAX
0048c0b5  ba 00 01 00 00           MOV EDX,0x100
0048c0ba  33 c0                    XOR EAX,EAX
0048c0bc  0b ca                    OR ECX,EDX
0048c0be  8b ff                    MOV EDI,EDI
0048c0c0  d1 e6                    SHL ESI,0x1
0048c0c2  8b da                    MOV EBX,EDX
0048c0c4  23 de                    AND EBX,ESI
0048c0c6  03 da                    ADD EBX,EDX
0048c0c8  8b e9                    MOV EBP,ECX
0048c0ca  c1 ed 08                 SHR EBP,0x8
0048c0cd  03 eb                    ADD EBP,EBX
0048c0cf  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0048c0d3  0f b7 1c 6b              MOVZX EBX,word ptr [EBX + EBP*0x2]
0048c0d7  8b e9                    MOV EBP,ECX
0048c0d9  c1 ed 07                 SHR EBP,0x7
0048c0dc  83 e5 01                 AND EBP,0x1
0048c0df  f7 dd                    NEG EBP
0048c0e1  c1 eb 04                 SHR EBX,0x4
0048c0e4  c1 fd 04                 SAR EBP,0x4
0048c0e7  83 e5 7f                 AND EBP,0x7f
0048c0ea  33 dd                    XOR EBX,EBP
0048c0ec  8b 2c 9f                 MOV EBP,dword ptr [EDI + EBX*0x4]
0048c0ef  d1 e1                    SHL ECX,0x1
0048c0f1  8b d9                    MOV EBX,ECX
0048c0f3  33 de                    XOR EBX,ESI
0048c0f5  f7 d3                    NOT EBX
0048c0f7  03 c5                    ADD EAX,EBP
0048c0f9  23 d3                    AND EDX,EBX
0048c0fb  81 f9 00 00 01 00        CMP ECX,0x10000
0048c101  72 bd                    JC 0x0048c0c0
0048c103  5e                       POP ESI
0048c104  5d                       POP EBP
0048c105  5b                       POP EBX
0048c106  c3                       RET
