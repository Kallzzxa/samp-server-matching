; FUN_0048c020 @ 0x0048c020, 74 bytes
0048c020  53                       PUSH EBX
0048c021  ba 08 00 00 00           MOV EDX,0x8
0048c026  56                       PUSH ESI
0048c027  8b c2                    MOV EAX,EDX
0048c029  33 c9                    XOR ECX,ECX
0048c02b  be 04 00 00 00           MOV ESI,0x4
0048c030  8b d8                    MOV EBX,EAX
0048c032  0f af c3                 IMUL EAX,EBX
0048c035  d1 e1                    SHL ECX,0x1
0048c037  3d 00 00 01 00           CMP EAX,0x10000
0048c03c  72 0c                    JC 0x0048c04a
0048c03e  8b ff                    MOV EDI,EDI
0048c040  d1 e8                    SHR EAX,0x1
0048c042  41                       INC ECX
0048c043  3d 00 00 01 00           CMP EAX,0x10000
0048c048  73 f6                    JNC 0x0048c040
0048c04a  4e                       DEC ESI
0048c04b  75 e3                    JNZ 0x0048c030
0048c04d  b8 a1 00 00 00           MOV EAX,0xa1
0048c052  2b c1                    SUB EAX,ECX
0048c054  8b ca                    MOV ECX,EDX
0048c056  c1 e9 04                 SHR ECX,0x4
0048c059  83 c2 10                 ADD EDX,0x10
0048c05c  81 fa 00 08 00 00        CMP EDX,0x800
0048c062  89 04 8f                 MOV dword ptr [EDI + ECX*0x4],EAX
0048c065  72 c0                    JC 0x0048c027
0048c067  5e                       POP ESI
0048c068  5b                       POP EBX
0048c069  c3                       RET
