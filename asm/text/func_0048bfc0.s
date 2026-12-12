; FUN_0048bfc0 @ 0x0048bfc0, 83 bytes
0048bfc0  53                       PUSH EBX
0048bfc1  55                       PUSH EBP
0048bfc2  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0048bfc6  56                       PUSH ESI
0048bfc7  8b f0                    MOV ESI,EAX
0048bfc9  bb 00 01 00 00           MOV EBX,0x100
0048bfce  57                       PUSH EDI
0048bfcf  0b f3                    OR ESI,EBX
0048bfd1  8b c6                    MOV EAX,ESI
0048bfd3  c1 e8 07                 SHR EAX,0x7
0048bfd6  d1 e5                    SHL EBP,0x1
0048bfd8  83 e0 01                 AND EAX,0x1
0048bfdb  8b cb                    MOV ECX,EBX
0048bfdd  23 cd                    AND ECX,EBP
0048bfdf  8b d6                    MOV EDX,ESI
0048bfe1  50                       PUSH EAX
0048bfe2  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048bfe6  c1 ea 08                 SHR EDX,0x8
0048bfe9  03 cb                    ADD ECX,EBX
0048bfeb  03 d1                    ADD EDX,ECX
0048bfed  8d 3c 50                 LEA EDI,[EAX + EDX*0x2]
0048bff0  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048bff4  e8 27 ff ff ff           CALL 0x0048bf20
0048bff9  d1 e6                    SHL ESI,0x1
0048bffb  8b ce                    MOV ECX,ESI
0048bffd  33 cd                    XOR ECX,EBP
0048bfff  f7 d1                    NOT ECX
0048c001  83 c4 04                 ADD ESP,0x4
0048c004  23 d9                    AND EBX,ECX
0048c006  81 fe 00 00 01 00        CMP ESI,0x10000
0048c00c  72 c3                    JC 0x0048bfd1
0048c00e  5f                       POP EDI
0048c00f  5e                       POP ESI
0048c010  5d                       POP EBP
0048c011  5b                       POP EBX
0048c012  c3                       RET
