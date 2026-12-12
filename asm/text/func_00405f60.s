; FUN_00405f60 @ 0x00405f60, 401 bytes
00405f60  83 ec 0c                 SUB ESP,0xc
00405f63  55                       PUSH EBP
00405f64  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00405f68  56                       PUSH ESI
00405f69  8b f0                    MOV ESI,EAX
00405f6b  81 3e ff ff ff 00        CMP dword ptr [ESI],0xffffff
00405f71  57                       PUSH EDI
00405f72  8b f9                    MOV EDI,ECX
00405f74  0f 86 ed 00 00 00        JBE 0x00406067
00405f7a  8b c2                    MOV EAX,EDX
00405f7c  83 e0 03                 AND EAX,0x3
00405f7f  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00405f83  75 53                    JNZ 0x00405fd8
00405f85  8d 45 03                 LEA EAX,[EBP + 0x3]
00405f88  c1 e8 02                 SHR EAX,0x2
00405f8b  c1 e0 02                 SHL EAX,0x2
00405f8e  50                       PUSH EAX
00405f8f  03 fa                    ADD EDI,EDX
00405f91  56                       PUSH ESI
00405f92  57                       PUSH EDI
00405f93  e8 b8 a8 09 00           CALL 0x004a0850
00405f98  8b c5                    MOV EAX,EBP
00405f9a  c1 e8 02                 SHR EAX,0x2
00405f9d  c1 e0 02                 SHL EAX,0x2
00405fa0  83 c4 0c                 ADD ESP,0xc
00405fa3  03 f8                    ADD EDI,EAX
00405fa5  3b e8                    CMP EBP,EAX
00405fa7  75 07                    JNZ 0x00405fb0
00405fa9  b8 04 00 00 00           MOV EAX,0x4
00405fae  eb 05                    JMP 0x00405fb5
00405fb0  2b c5                    SUB EAX,EBP
00405fb2  83 c0 04                 ADD EAX,0x4
00405fb5  85 c0                    TEST EAX,EAX
00405fb7  0f 8e 2b 01 00 00        JLE 0x004060e8
00405fbd  8b c8                    MOV ECX,EAX
00405fbf  8b d1                    MOV EDX,ECX
00405fc1  c1 e9 02                 SHR ECX,0x2
00405fc4  33 c0                    XOR EAX,EAX
00405fc6  f3 ab                    STOSD.REP ES:EDI
00405fc8  8b ca                    MOV ECX,EDX
00405fca  83 e1 03                 AND ECX,0x3
00405fcd  f3 aa                    STOSB.REP ES:EDI
00405fcf  5f                       POP EDI
00405fd0  5e                       POP ESI
00405fd1  33 c0                    XOR EAX,EAX
00405fd3  5d                       POP EBP
00405fd4  83 c4 0c                 ADD ESP,0xc
00405fd7  c3                       RET
00405fd8  c1 ea 02                 SHR EDX,0x2
00405fdb  8d 14 97                 LEA EDX,[EDI + EDX*0x4]
00405fde  8d 0c c5 00 00 00 00     LEA ECX,[EAX*0x8 + 0x0]
00405fe5  8b 02                    MOV EAX,dword ptr [EDX]
00405fe7  83 cf ff                 OR EDI,0xffffffff
00405fea  d3 ef                    SHR EDI,CL
00405fec  53                       PUSH EBX
00405fed  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00405ff1  8b df                    MOV EBX,EDI
00405ff3  f7 d3                    NOT EBX
00405ff5  23 c3                    AND EAX,EBX
00405ff7  85 ed                    TEST EBP,EBP
00405ff9  7e 50                    JLE 0x0040604b
00405ffb  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00405fff  b9 04 00 00 00           MOV ECX,0x4
00406004  2b cd                    SUB ECX,EBP
00406006  c1 e1 03                 SHL ECX,0x3
00406009  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0040600d  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00406011  49                       DEC ECX
00406012  c1 e9 02                 SHR ECX,0x2
00406015  41                       INC ECX
00406016  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0040601a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00406020  8b 2e                    MOV EBP,dword ptr [ESI]
00406022  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00406026  d3 fd                    SAR EBP,CL
00406028  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0040602c  83 c2 04                 ADD EDX,0x4
0040602f  83 c6 04                 ADD ESI,0x4
00406032  23 ef                    AND EBP,EDI
00406034  0b e8                    OR EBP,EAX
00406036  89 6a fc                 MOV dword ptr [EDX + -0x4],EBP
00406039  8b 46 fc                 MOV EAX,dword ptr [ESI + -0x4]
0040603c  d3 e0                    SHL EAX,CL
0040603e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00406042  23 c3                    AND EAX,EBX
00406044  49                       DEC ECX
00406045  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00406049  75 d5                    JNZ 0x00406020
0040604b  8a 4a fc                 MOV CL,byte ptr [EDX + -0x4]
0040604e  84 c9                    TEST CL,CL
00406050  5b                       POP EBX
00406051  0f 84 91 00 00 00        JZ 0x004060e8
00406057  5f                       POP EDI
00406058  25 00 ff ff ff           AND EAX,0xffffff00
0040605d  5e                       POP ESI
0040605e  89 02                    MOV dword ptr [EDX],EAX
00406060  33 c0                    XOR EAX,EAX
00406062  5d                       POP EBP
00406063  83 c4 0c                 ADD ESP,0xc
00406066  c3                       RET
00406067  33 c0                    XOR EAX,EAX
00406069  85 d2                    TEST EDX,EDX
0040606b  74 29                    JZ 0x00406096
0040606d  8b c2                    MOV EAX,EDX
0040606f  c1 e8 02                 SHR EAX,0x2
00406072  8d 3c 87                 LEA EDI,[EDI + EAX*0x4]
00406075  83 e2 03                 AND EDX,0x3
00406078  83 c8 ff                 OR EAX,0xffffffff
0040607b  8d 0c d5 00 00 00 00     LEA ECX,[EDX*0x8 + 0x0]
00406082  d3 e8                    SHR EAX,CL
00406084  8b 0f                    MOV ECX,dword ptr [EDI]
00406086  f7 d0                    NOT EAX
00406088  23 c1                    AND EAX,ECX
0040608a  b9 04 00 00 00           MOV ECX,0x4
0040608f  2b ca                    SUB ECX,EDX
00406091  c1 e1 03                 SHL ECX,0x3
00406094  d3 f8                    SAR EAX,CL
00406096  03 ea                    ADD EBP,EDX
00406098  3b d5                    CMP EDX,EBP
0040609a  7d 2a                    JGE 0x004060c6
0040609c  8d 64 24 00              LEA ESP,[ESP]
004060a0  8b 0e                    MOV ECX,dword ptr [ESI]
004060a2  81 e1 ff 00 00 00        AND ECX,0xff
004060a8  c1 e0 08                 SHL EAX,0x8
004060ab  0b c1                    OR EAX,ECX
004060ad  8b ca                    MOV ECX,EDX
004060af  83 e1 03                 AND ECX,0x3
004060b2  83 c6 04                 ADD ESI,0x4
004060b5  80 f9 03                 CMP CL,0x3
004060b8  75 07                    JNZ 0x004060c1
004060ba  89 07                    MOV dword ptr [EDI],EAX
004060bc  83 c7 04                 ADD EDI,0x4
004060bf  33 c0                    XOR EAX,EAX
004060c1  42                       INC EDX
004060c2  3b d5                    CMP EDX,EBP
004060c4  7c da                    JL 0x004060a0
004060c6  83 e2 03                 AND EDX,0x3
004060c9  74 17                    JZ 0x004060e2
004060cb  b9 04 00 00 00           MOV ECX,0x4
004060d0  2b ca                    SUB ECX,EDX
004060d2  c1 e1 03                 SHL ECX,0x3
004060d5  d3 e0                    SHL EAX,CL
004060d7  89 07                    MOV dword ptr [EDI],EAX
004060d9  5f                       POP EDI
004060da  5e                       POP ESI
004060db  33 c0                    XOR EAX,EAX
004060dd  5d                       POP EBP
004060de  83 c4 0c                 ADD ESP,0xc
004060e1  c3                       RET
004060e2  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
004060e8  5f                       POP EDI
004060e9  5e                       POP ESI
004060ea  33 c0                    XOR EAX,EAX
004060ec  5d                       POP EBP
004060ed  83 c4 0c                 ADD ESP,0xc
004060f0  c3                       RET
