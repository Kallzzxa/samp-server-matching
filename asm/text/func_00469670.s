; FUN_00469670 @ 0x00469670, 298 bytes
00469670  56                       PUSH ESI
00469671  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00469675  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
00469678  c6 04 30 80              MOV byte ptr [EAX + ESI*0x1],0x80
0046967c  83 f8 38                 CMP EAX,0x38
0046967f  40                       INC EAX
00469680  57                       PUSH EDI
00469681  73 21                    JNC 0x004696a4
00469683  83 f8 38                 CMP EAX,0x38
00469686  73 50                    JNC 0x004696d8
00469688  b9 38 00 00 00           MOV ECX,0x38
0046968d  2b c8                    SUB ECX,EAX
0046968f  8b d1                    MOV EDX,ECX
00469691  c1 e9 02                 SHR ECX,0x2
00469694  8d 3c 30                 LEA EDI,[EAX + ESI*0x1]
00469697  33 c0                    XOR EAX,EAX
00469699  f3 ab                    STOSD.REP ES:EDI
0046969b  8b ca                    MOV ECX,EDX
0046969d  83 e1 03                 AND ECX,0x3
004696a0  f3 aa                    STOSB.REP ES:EDI
004696a2  eb 34                    JMP 0x004696d8
004696a4  83 f8 40                 CMP EAX,0x40
004696a7  73 1a                    JNC 0x004696c3
004696a9  b9 40 00 00 00           MOV ECX,0x40
004696ae  2b c8                    SUB ECX,EAX
004696b0  8b d1                    MOV EDX,ECX
004696b2  c1 e9 02                 SHR ECX,0x2
004696b5  8d 3c 30                 LEA EDI,[EAX + ESI*0x1]
004696b8  33 c0                    XOR EAX,EAX
004696ba  f3 ab                    STOSD.REP ES:EDI
004696bc  8b ca                    MOV ECX,EDX
004696be  83 e1 03                 AND ECX,0x3
004696c1  f3 aa                    STOSB.REP ES:EDI
004696c3  56                       PUSH ESI
004696c4  56                       PUSH ESI
004696c5  e8 76 fa ff ff           CALL 0x00469140
004696ca  83 c4 08                 ADD ESP,0x8
004696cd  b9 0e 00 00 00           MOV ECX,0xe
004696d2  33 c0                    XOR EAX,EAX
004696d4  8b fe                    MOV EDI,ESI
004696d6  f3 ab                    STOSD.REP ES:EDI
004696d8  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
004696db  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
004696de  c1 e0 03                 SHL EAX,0x3
004696e1  83 ca ff                 OR EDX,0xffffffff
004696e4  2b d0                    SUB EDX,EAX
004696e6  3b ca                    CMP ECX,EDX
004696e8  76 03                    JBE 0x004696ed
004696ea  ff 46 48                 INC dword ptr [ESI + 0x48]
004696ed  03 c1                    ADD EAX,ECX
004696ef  8a c8                    MOV CL,AL
004696f1  8b d0                    MOV EDX,EAX
004696f3  88 4e 3f                 MOV byte ptr [ESI + 0x3f],CL
004696f6  c1 ea 08                 SHR EDX,0x8
004696f9  8b c8                    MOV ECX,EAX
004696fb  89 46 44                 MOV dword ptr [ESI + 0x44],EAX
004696fe  c1 e8 18                 SHR EAX,0x18
00469701  88 56 3e                 MOV byte ptr [ESI + 0x3e],DL
00469704  8a 56 48                 MOV DL,byte ptr [ESI + 0x48]
00469707  c1 e9 10                 SHR ECX,0x10
0046970a  88 46 3c                 MOV byte ptr [ESI + 0x3c],AL
0046970d  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
00469710  88 4e 3d                 MOV byte ptr [ESI + 0x3d],CL
00469713  88 56 3b                 MOV byte ptr [ESI + 0x3b],DL
00469716  8b c8                    MOV ECX,EAX
00469718  8b d0                    MOV EDX,EAX
0046971a  c1 e9 08                 SHR ECX,0x8
0046971d  c1 ea 10                 SHR EDX,0x10
00469720  c1 e8 18                 SHR EAX,0x18
00469723  56                       PUSH ESI
00469724  56                       PUSH ESI
00469725  88 4e 3a                 MOV byte ptr [ESI + 0x3a],CL
00469728  88 56 39                 MOV byte ptr [ESI + 0x39],DL
0046972b  88 46 38                 MOV byte ptr [ESI + 0x38],AL
0046972e  e8 0d fa ff ff           CALL 0x00469140
00469733  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00469737  83 c4 08                 ADD ESP,0x8
0046973a  33 c0                    XOR EAX,EAX
0046973c  8d 64 24 00              LEA ESP,[ESP]
00469740  8b 56 4c                 MOV EDX,dword ptr [ESI + 0x4c]
00469743  b9 03 00 00 00           MOV ECX,0x3
00469748  2b c8                    SUB ECX,EAX
0046974a  c1 e1 03                 SHL ECX,0x3
0046974d  d3 ea                    SHR EDX,CL
0046974f  88 14 07                 MOV byte ptr [EDI + EAX*0x1],DL
00469752  8b 56 50                 MOV EDX,dword ptr [ESI + 0x50]
00469755  d3 ea                    SHR EDX,CL
00469757  88 54 07 04              MOV byte ptr [EDI + EAX*0x1 + 0x4],DL
0046975b  8b 56 54                 MOV EDX,dword ptr [ESI + 0x54]
0046975e  d3 ea                    SHR EDX,CL
00469760  88 54 07 08              MOV byte ptr [EDI + EAX*0x1 + 0x8],DL
00469764  8b 56 58                 MOV EDX,dword ptr [ESI + 0x58]
00469767  d3 ea                    SHR EDX,CL
00469769  88 54 07 0c              MOV byte ptr [EDI + EAX*0x1 + 0xc],DL
0046976d  8b 56 5c                 MOV EDX,dword ptr [ESI + 0x5c]
00469770  d3 ea                    SHR EDX,CL
00469772  88 54 07 10              MOV byte ptr [EDI + EAX*0x1 + 0x10],DL
00469776  8b 56 60                 MOV EDX,dword ptr [ESI + 0x60]
00469779  d3 ea                    SHR EDX,CL
0046977b  88 54 07 14              MOV byte ptr [EDI + EAX*0x1 + 0x14],DL
0046977f  8b 56 64                 MOV EDX,dword ptr [ESI + 0x64]
00469782  d3 ea                    SHR EDX,CL
00469784  88 54 07 18              MOV byte ptr [EDI + EAX*0x1 + 0x18],DL
00469788  8b 56 68                 MOV EDX,dword ptr [ESI + 0x68]
0046978b  d3 ea                    SHR EDX,CL
0046978d  40                       INC EAX
0046978e  83 f8 04                 CMP EAX,0x4
00469791  88 54 07 1b              MOV byte ptr [EDI + EAX*0x1 + 0x1b],DL
00469795  72 a9                    JC 0x00469740
00469797  5f                       POP EDI
00469798  5e                       POP ESI
00469799  c3                       RET
