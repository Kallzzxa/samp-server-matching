; FUN_00462760 @ 0x00462760, 194 bytes
00462760  53                       PUSH EBX
00462761  8b d9                    MOV EBX,ECX
00462763  8b 53 18                 MOV EDX,dword ptr [EBX + 0x18]
00462766  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0046276a  55                       PUSH EBP
0046276b  8b c2                    MOV EAX,EDX
0046276d  56                       PUSH ESI
0046276e  c1 e8 03                 SHR EAX,0x3
00462771  8d 14 ca                 LEA EDX,[EDX + ECX*0x8]
00462774  8d 34 cd 00 00 00 00     LEA ESI,[ECX*0x8 + 0x0]
0046277b  83 e0 3f                 AND EAX,0x3f
0046277e  3b d6                    CMP EDX,ESI
00462780  57                       PUSH EDI
00462781  89 53 18                 MOV dword ptr [EBX + 0x18],EDX
00462784  73 03                    JNC 0x00462789
00462786  ff 43 1c                 INC dword ptr [EBX + 0x1c]
00462789  8b 7b 1c                 MOV EDI,dword ptr [EBX + 0x1c]
0046278c  8b d1                    MOV EDX,ECX
0046278e  c1 ea 1d                 SHR EDX,0x1d
00462791  03 fa                    ADD EDI,EDX
00462793  8d 14 08                 LEA EDX,[EAX + ECX*0x1]
00462796  83 fa 3f                 CMP EDX,0x3f
00462799  89 7b 1c                 MOV dword ptr [EBX + 0x1c],EDI
0046279c  76 60                    JBE 0x004627fe
0046279e  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004627a2  bd 40 00 00 00           MOV EBP,0x40
004627a7  2b e8                    SUB EBP,EAX
004627a9  8d 7c 18 20              LEA EDI,[EAX + EBX*0x1 + 0x20]
004627ad  8b cd                    MOV ECX,EBP
004627af  8b c1                    MOV EAX,ECX
004627b1  c1 e9 02                 SHR ECX,0x2
004627b4  f3 a5                    MOVSD.REP ES:EDI,ESI
004627b6  8b c8                    MOV ECX,EAX
004627b8  83 e1 03                 AND ECX,0x3
004627bb  f3 a4                    MOVSB.REP ES:EDI,ESI
004627bd  8d 4b 20                 LEA ECX,[EBX + 0x20]
004627c0  51                       PUSH ECX
004627c1  8d 7b 04                 LEA EDI,[EBX + 0x4]
004627c4  57                       PUSH EDI
004627c5  8b cb                    MOV ECX,EBX
004627c7  e8 74 e3 ff ff           CALL 0x00460b40
004627cc  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004627d0  8d 75 3f                 LEA ESI,[EBP + 0x3f]
004627d3  3b f0                    CMP ESI,EAX
004627d5  73 1f                    JNC 0x004627f6
004627d7  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004627db  8d 44 32 c1              LEA EAX,[EDX + ESI*0x1 + -0x3f]
004627df  50                       PUSH EAX
004627e0  57                       PUSH EDI
004627e1  8b cb                    MOV ECX,EBX
004627e3  e8 58 e3 ff ff           CALL 0x00460b40
004627e8  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004627ec  83 c6 40                 ADD ESI,0x40
004627ef  83 c5 40                 ADD EBP,0x40
004627f2  3b f0                    CMP ESI,EAX
004627f4  72 e1                    JC 0x004627d7
004627f6  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004627fa  33 c0                    XOR EAX,EAX
004627fc  eb 02                    JMP 0x00462800
004627fe  33 ed                    XOR EBP,EBP
00462800  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00462804  2b cd                    SUB ECX,EBP
00462806  8d 7c 18 20              LEA EDI,[EAX + EBX*0x1 + 0x20]
0046280a  8b c1                    MOV EAX,ECX
0046280c  c1 e9 02                 SHR ECX,0x2
0046280f  8d 34 2a                 LEA ESI,[EDX + EBP*0x1]
00462812  f3 a5                    MOVSD.REP ES:EDI,ESI
00462814  8b c8                    MOV ECX,EAX
00462816  83 e1 03                 AND ECX,0x3
00462819  f3 a4                    MOVSB.REP ES:EDI,ESI
0046281b  5f                       POP EDI
0046281c  5e                       POP ESI
0046281d  5d                       POP EBP
0046281e  5b                       POP EBX
0046281f  c2 08 00                 RET 0x8
