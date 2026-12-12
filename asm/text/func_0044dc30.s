; FUN_0044dc30 @ 0x0044dc30, 132 bytes
0044dc30  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0044dc34  85 c0                    TEST EAX,EAX
0044dc36  53                       PUSH EBX
0044dc37  8b d9                    MOV EBX,ECX
0044dc39  7e 75                    JLE 0x0044dcb0
0044dc3b  8b 0b                    MOV ECX,dword ptr [EBX]
0044dc3d  55                       PUSH EBP
0044dc3e  8d 2c 01                 LEA EBP,[ECX + EAX*0x1]
0044dc41  85 ed                    TEST EBP,EBP
0044dc43  7e 62                    JLE 0x0044dca7
0044dc45  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0044dc48  4a                       DEC EDX
0044dc49  8d 45 ff                 LEA EAX,[EBP + -0x1]
0044dc4c  83 e2 f8                 AND EDX,0xfffffff8
0044dc4f  83 e0 f8                 AND EAX,0xfffffff8
0044dc52  3b d0                    CMP EDX,EAX
0044dc54  7d 51                    JGE 0x0044dca7
0044dc56  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
0044dc59  03 ed                    ADD EBP,EBP
0044dc5b  56                       PUSH ESI
0044dc5c  8d 45 07                 LEA EAX,[EBP + 0x7]
0044dc5f  8d 73 11                 LEA ESI,[EBX + 0x11]
0044dc62  c1 f8 03                 SAR EAX,0x3
0044dc65  3b ce                    CMP ECX,ESI
0044dc67  75 30                    JNZ 0x0044dc99
0044dc69  3d 00 01 00 00           CMP EAX,0x100
0044dc6e  7e 36                    JLE 0x0044dca6
0044dc70  57                       PUSH EDI
0044dc71  50                       PUSH EAX
0044dc72  e8 dd 19 05 00           CALL 0x0049f654
0044dc77  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0044dc7a  83 c1 07                 ADD ECX,0x7
0044dc7d  c1 f9 03                 SAR ECX,0x3
0044dc80  8b d1                    MOV EDX,ECX
0044dc82  c1 e9 02                 SHR ECX,0x2
0044dc85  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
0044dc88  8b f8                    MOV EDI,EAX
0044dc8a  f3 a5                    MOVSD.REP ES:EDI,ESI
0044dc8c  83 c4 04                 ADD ESP,0x4
0044dc8f  8b ca                    MOV ECX,EDX
0044dc91  83 e1 03                 AND ECX,0x3
0044dc94  f3 a4                    MOVSB.REP ES:EDI,ESI
0044dc96  5f                       POP EDI
0044dc97  eb 0d                    JMP 0x0044dca6
0044dc99  50                       PUSH EAX
0044dc9a  51                       PUSH ECX
0044dc9b  e8 95 33 05 00           CALL 0x004a1035
0044dca0  83 c4 08                 ADD ESP,0x8
0044dca3  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
0044dca6  5e                       POP ESI
0044dca7  3b 6b 04                 CMP EBP,dword ptr [EBX + 0x4]
0044dcaa  7e 03                    JLE 0x0044dcaf
0044dcac  89 6b 04                 MOV dword ptr [EBX + 0x4],EBP
0044dcaf  5d                       POP EBP
0044dcb0  5b                       POP EBX
0044dcb1  c2 04 00                 RET 0x4
