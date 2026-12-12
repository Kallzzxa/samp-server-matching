; FUN_00403250 @ 0x00403250, 248 bytes
00403250  56                       PUSH ESI
00403251  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00403255  57                       PUSH EDI
00403256  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0040325a  85 ff                    TEST EDI,EDI
0040325c  74 0b                    JZ 0x00403269
0040325e  56                       PUSH ESI
0040325f  e8 5a bf 09 00           CALL 0x0049f1be
00403264  83 c4 04                 ADD ESP,0x4
00403267  eb 10                    JMP 0x00403279
00403269  8b c6                    MOV EAX,ESI
0040326b  8d 50 01                 LEA EDX,[EAX + 0x1]
0040326e  8b ff                    MOV EDI,EDI
00403270  8a 08                    MOV CL,byte ptr [EAX]
00403272  40                       INC EAX
00403273  84 c9                    TEST CL,CL
00403275  75 f9                    JNZ 0x00403270
00403277  2b c2                    SUB EAX,EDX
00403279  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040327d  85 c9                    TEST ECX,ECX
0040327f  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00403283  74 6c                    JZ 0x004032f1
00403285  81 f9 ff ff ff 1f        CMP ECX,0x1fffffff
0040328b  73 0a                    JNC 0x00403297
0040328d  c1 e1 02                 SHL ECX,0x2
00403290  3b c1                    CMP EAX,ECX
00403292  72 03                    JC 0x00403297
00403294  8d 41 ff                 LEA EAX,[ECX + -0x1]
00403297  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0040329b  55                       PUSH EBP
0040329c  8b e8                    MOV EBP,EAX
0040329e  c1 ed 02                 SHR EBP,0x2
004032a1  85 ff                    TEST EDI,EDI
004032a3  c7 04 aa 00 00 00 00     MOV dword ptr [EDX + EBP*0x4],0x0
004032aa  74 15                    JZ 0x004032c1
004032ac  33 c9                    XOR ECX,ECX
004032ae  85 c0                    TEST EAX,EAX
004032b0  7e 1f                    JLE 0x004032d1
004032b2  53                       PUSH EBX
004032b3  8a 1c 4e                 MOV BL,byte ptr [ESI + ECX*0x2]
004032b6  88 1c 11                 MOV byte ptr [ECX + EDX*0x1],BL
004032b9  41                       INC ECX
004032ba  3b c8                    CMP ECX,EAX
004032bc  7c f5                    JL 0x004032b3
004032be  5b                       POP EBX
004032bf  eb 10                    JMP 0x004032d1
004032c1  8b c8                    MOV ECX,EAX
004032c3  c1 e9 02                 SHR ECX,0x2
004032c6  8b fa                    MOV EDI,EDX
004032c8  f3 a5                    MOVSD.REP ES:EDI,ESI
004032ca  8b c8                    MOV ECX,EAX
004032cc  83 e1 03                 AND ECX,0x3
004032cf  f3 a4                    MOVSB.REP ES:EDI,ESI
004032d1  85 ed                    TEST EBP,EBP
004032d3  7c 16                    JL 0x004032eb
004032d5  8d 04 aa                 LEA EAX,[EDX + EBP*0x4]
004032d8  8d 75 01                 LEA ESI,[EBP + 0x1]
004032db  eb 03                    JMP 0x004032e0
004032dd  8d 49 00                 ; alignment pad
004032e0  e8 1b dd ff ff           CALL 0x00401000
004032e5  83 e8 04                 SUB EAX,0x4
004032e8  4e                       DEC ESI
004032e9  75 f5                    JNZ 0x004032e0
004032eb  5d                       POP EBP
004032ec  5f                       POP EDI
004032ed  33 c0                    XOR EAX,EAX
004032ef  5e                       POP ESI
004032f0  c3                       RET
004032f1  81 f9 ff ff ff 7f        CMP ECX,0x7fffffff
004032f7  73 07                    JNC 0x00403300
004032f9  3b c1                    CMP EAX,ECX
004032fb  72 03                    JC 0x00403300
004032fd  8d 41 ff                 LEA EAX,[ECX + -0x1]
00403300  85 ff                    TEST EDI,EDI
00403302  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00403306  74 20                    JZ 0x00403328
00403308  33 c9                    XOR ECX,ECX
0040330a  85 c0                    TEST EAX,EAX
0040330c  7e 2e                    JLE 0x0040333c
0040330e  8b ff                    MOV EDI,EDI
00403310  0f b7 3c 4e              MOVZX EDI,word ptr [ESI + ECX*0x2]
00403314  89 3c 8a                 MOV dword ptr [EDX + ECX*0x4],EDI
00403317  41                       INC ECX
00403318  3b c8                    CMP ECX,EAX
0040331a  7c f4                    JL 0x00403310
0040331c  5f                       POP EDI
0040331d  c7 04 82 00 00 00 00     MOV dword ptr [EDX + EAX*0x4],0x0
00403324  33 c0                    XOR EAX,EAX
00403326  5e                       POP ESI
00403327  c3                       RET
00403328  33 c9                    XOR ECX,ECX
0040332a  85 c0                    TEST EAX,EAX
0040332c  7e 0e                    JLE 0x0040333c
0040332e  8b ff                    MOV EDI,EDI
00403330  0f b6 3c 31              MOVZX EDI,byte ptr [ECX + ESI*0x1]
00403334  89 3c 8a                 MOV dword ptr [EDX + ECX*0x4],EDI
00403337  41                       INC ECX
00403338  3b c8                    CMP ECX,EAX
0040333a  7c f4                    JL 0x00403330
0040333c  5f                       POP EDI
0040333d  c7 04 82 00 00 00 00     MOV dword ptr [EDX + EAX*0x4],0x0
00403344  33 c0                    XOR EAX,EAX
00403346  5e                       POP ESI
00403347  c3                       RET
