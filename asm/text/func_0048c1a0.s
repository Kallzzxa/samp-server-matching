; FUN_0048c1a0 @ 0x0048c1a0, 53 bytes
0048c1a0  53                       PUSH EBX
0048c1a1  bb 01 00 00 00           MOV EBX,0x1
0048c1a6  d3 e3                    SHL EBX,CL
0048c1a8  33 c0                    XOR EAX,EAX
0048c1aa  0b d3                    OR EDX,EBX
0048c1ac  83 fa 01                 CMP EDX,0x1
0048c1af  74 22                    JZ 0x0048c1d3
0048c1b1  8b ca                    MOV ECX,EDX
0048c1b3  83 e2 01                 AND EDX,0x1
0048c1b6  d1 e9                    SHR ECX,0x1
0048c1b8  0f b7 1c 4f              MOVZX EBX,word ptr [EDI + ECX*0x2]
0048c1bc  f7 da                    NEG EDX
0048c1be  c1 fa 04                 SAR EDX,0x4
0048c1c1  83 e2 7f                 AND EDX,0x7f
0048c1c4  c1 eb 04                 SHR EBX,0x4
0048c1c7  33 da                    XOR EBX,EDX
0048c1c9  03 04 9e                 ADD EAX,dword ptr [ESI + EBX*0x4]
0048c1cc  8b d1                    MOV EDX,ECX
0048c1ce  83 fa 01                 CMP EDX,0x1
0048c1d1  75 de                    JNZ 0x0048c1b1
0048c1d3  5b                       POP EBX
0048c1d4  c3                       RET
