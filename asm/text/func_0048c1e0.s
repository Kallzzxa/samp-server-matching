; FUN_0048c1e0 @ 0x0048c1e0, 69 bytes
0048c1e0  56                       PUSH ESI
0048c1e1  57                       PUSH EDI
0048c1e2  8b f0                    MOV ESI,EAX
0048c1e4  8b f9                    MOV EDI,ECX
0048c1e6  33 c0                    XOR EAX,EAX
0048c1e8  85 ff                    TEST EDI,EDI
0048c1ea  ba 01 00 00 00           MOV EDX,0x1
0048c1ef  74 31                    JZ 0x0048c222
0048c1f1  53                       PUSH EBX
0048c1f2  55                       PUSH EBP
0048c1f3  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0048c1f7  0f b7 1c 53              MOVZX EBX,word ptr [EBX + EDX*0x2]
0048c1fb  8b ce                    MOV ECX,ESI
0048c1fd  83 e1 01                 AND ECX,0x1
0048c200  8b e9                    MOV EBP,ECX
0048c202  f7 dd                    NEG EBP
0048c204  c1 fd 04                 SAR EBP,0x4
0048c207  83 e5 7f                 AND EBP,0x7f
0048c20a  c1 eb 04                 SHR EBX,0x4
0048c20d  33 dd                    XOR EBX,EBP
0048c20f  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0048c213  03 44 9d 00              ADD EAX,dword ptr [EBP + EBX*0x4]
0048c217  03 d2                    ADD EDX,EDX
0048c219  d1 ee                    SHR ESI,0x1
0048c21b  0b d1                    OR EDX,ECX
0048c21d  4f                       DEC EDI
0048c21e  75 d3                    JNZ 0x0048c1f3
0048c220  5d                       POP EBP
0048c221  5b                       POP EBX
0048c222  5f                       POP EDI
0048c223  5e                       POP ESI
0048c224  c3                       RET
