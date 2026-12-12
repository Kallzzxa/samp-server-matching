; FUN_0040c780 @ 0x0040c780, 68 bytes
0040c780  56                       PUSH ESI
0040c781  8b f0                    MOV ESI,EAX
0040c783  0f b6 47 01              MOVZX EAX,byte ptr [EDI + 0x1]
0040c787  48                       DEC EAX
0040c788  78 19                    JS 0x0040c7a3
0040c78a  8d 54 c7 14              LEA EDX,[EDI + EAX*0x8 + 0x14]
0040c78e  8b ff                    MOV EDI,EDI
0040c790  0f b7 4a 04              MOVZX ECX,word ptr [EDX + 0x4]
0040c794  3b ce                    CMP ECX,ESI
0040c796  7f 03                    JG 0x0040c79b
0040c798  74 26                    JZ 0x0040c7c0
0040c79a  4e                       DEC ESI
0040c79b  48                       DEC EAX
0040c79c  83 ea 08                 SUB EDX,0x8
0040c79f  85 c0                    TEST EAX,EAX
0040c7a1  7d ed                    JGE 0x0040c790
0040c7a3  0f b7 4f 0c              MOVZX ECX,word ptr [EDI + 0xc]
0040c7a7  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0040c7aa  03 c8                    ADD ECX,EAX
0040c7ac  8d 0c 71                 LEA ECX,[ECX + ESI*0x2]
0040c7af  33 d2                    XOR EDX,EDX
0040c7b1  8a 31                    MOV DH,byte ptr [ECX]
0040c7b3  5e                       POP ESI
0040c7b4  8a 51 01                 MOV DL,byte ptr [ECX + 0x1]
0040c7b7  0f b7 4f 12              MOVZX ECX,word ptr [EDI + 0x12]
0040c7bb  23 d1                    AND EDX,ECX
0040c7bd  03 c2                    ADD EAX,EDX
0040c7bf  c3                       RET
0040c7c0  8b 02                    MOV EAX,dword ptr [EDX]
0040c7c2  5e                       POP ESI
0040c7c3  c3                       RET
