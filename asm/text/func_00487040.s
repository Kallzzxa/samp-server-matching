; FUN_00487040 @ 0x00487040, 593 bytes
00487040  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00487044  83 ec 40                 SUB ESP,0x40
00487047  53                       PUSH EBX
00487048  8b d9                    MOV EBX,ECX
0048704a  55                       PUSH EBP
0048704b  56                       PUSH ESI
0048704c  8b 74 24 50              MOV ESI,dword ptr [ESP + 0x50]
00487050  57                       PUSH EDI
00487051  8d 6b 7e                 LEA EBP,[EBX + 0x7e]
00487054  66 c7 83 22 30 00 00 00 00 MOV word ptr [EBX + 0x3022],0x0
0048705d  b9 11 00 00 00           MOV ECX,0x11
00487062  8b fd                    MOV EDI,EBP
00487064  f3 a5                    MOVSD.REP ES:EDI,ESI
00487066  8b 8b 8c 00 00 00        MOV ECX,dword ptr [EBX + 0x8c]
0048706c  8b 93 88 00 00 00        MOV EDX,dword ptr [EBX + 0x88]
00487072  6a 00                    PUSH 0x0
00487074  51                       PUSH ECX
00487075  89 83 4d 01 00 00        MOV dword ptr [EBX + 0x14d],EAX
0048707b  8b 83 84 00 00 00        MOV EAX,dword ptr [EBX + 0x84]
00487081  52                       PUSH EDX
00487082  50                       PUSH EAX
00487083  8b cb                    MOV ECX,EBX
00487085  e8 96 f5 ff ff           CALL 0x00486620
0048708a  8d 83 11 2d 00 00        LEA EAX,[EBX + 0x2d11]
00487090  8d 8b 90 00 00 00        LEA ECX,[EBX + 0x90]
00487096  8b 31                    MOV ESI,dword ptr [ECX]
00487098  8b d0                    MOV EDX,EAX
0048709a  89 32                    MOV dword ptr [EDX],ESI
0048709c  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
0048709f  89 72 04                 MOV dword ptr [EDX + 0x4],ESI
004870a2  8b 71 08                 MOV ESI,dword ptr [ECX + 0x8]
004870a5  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
004870a8  89 72 08                 MOV dword ptr [EDX + 0x8],ESI
004870ab  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
004870ae  8d 54 24 10              LEA EDX,[ESP + 0x10]
004870b2  52                       PUSH EDX
004870b3  50                       PUSH EAX
004870b4  c7 83 55 2d 00 00 01 00 00 00 MOV dword ptr [EBX + 0x2d55],0x1
004870be  e8 5d 80 00 00           CALL 0x0048f120
004870c3  d9 44 24 28              FLD float ptr [ESP + 0x28]
004870c7  83 c4 08                 ADD ESP,0x8
004870ca  d9 e0                    FCHS
004870cc  d9 44 24 24              FLD float ptr [ESP + 0x24]
004870d0  d9 f3                    FPATAN
004870d2  d8 0d 3c b3 4b 00        FMUL float ptr [0x004bb33c]
004870d8  d8 15 00 27 4b 00        FCOM float ptr [0x004b2700]
004870de  d9 93 21 2d 00 00        FST float ptr [EBX + 0x2d21]
004870e4  df e0                    FNSTSW AX
004870e6  f6 c4 05                 TEST AH,0x5
004870e9  7a 0e                    JP 0x004870f9
004870eb  d8 05 38 b3 4b 00        FADD float ptr [0x004bb338]
004870f1  d9 9b 21 2d 00 00        FSTP float ptr [EBX + 0x2d21]
004870f7  eb 1d                    JMP 0x00487116
004870f9  d8 15 38 b3 4b 00        FCOM float ptr [0x004bb338]
004870ff  df e0                    FNSTSW AX
00487101  f6 c4 01                 TEST AH,0x1
00487104  75 0e                    JNZ 0x00487114
00487106  d8 25 38 b3 4b 00        FSUB float ptr [0x004bb338]
0048710c  d9 9b 21 2d 00 00        FSTP float ptr [EBX + 0x2d21]
00487112  eb 02                    JMP 0x00487116
00487114  dd d8                    FSTP ST0
00487116  0f b6 83 a0 00 00 00     MOVZX EAX,byte ptr [EBX + 0xa0]
0048711d  0f b6 8b a1 00 00 00     MOVZX ECX,byte ptr [EBX + 0xa1]
00487124  33 d2                    XOR EDX,EDX
00487126  8a 93 a2 00 00 00        MOV DL,byte ptr [EBX + 0xa2]
0048712c  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
00487130  db 44 24 54              FILD dword ptr [ESP + 0x54]
00487134  89 4c 24 54              MOV dword ptr [ESP + 0x54],ECX
00487138  8b cb                    MOV ECX,EBX
0048713a  d9 9b 09 2d 00 00        FSTP float ptr [EBX + 0x2d09]
00487140  db 44 24 54              FILD dword ptr [ESP + 0x54]
00487144  81 e2 3f ff ff ff        AND EDX,0xffffff3f
0048714a  52                       PUSH EDX
0048714b  d9 9b 0d 2d 00 00        FSTP float ptr [EBX + 0x2d0d]
00487151  e8 3a d1 ff ff           CALL 0x00484290
00487156  8b 83 a4 00 00 00        MOV EAX,dword ptr [EBX + 0xa4]
0048715c  8b 8b a8 00 00 00        MOV ECX,dword ptr [EBX + 0xa8]
00487162  8b 93 ac 00 00 00        MOV EDX,dword ptr [EBX + 0xac]
00487168  89 8b 29 2d 00 00        MOV dword ptr [EBX + 0x2d29],ECX
0048716e  66 8b 8b 80 00 00 00     MOV CX,word ptr [EBX + 0x80]
00487175  89 83 25 2d 00 00        MOV dword ptr [EBX + 0x2d25],EAX
0048717b  66 8b 45 00              MOV AX,word ptr [EBP]
0048717f  66 89 8b 33 2d 00 00     MOV word ptr [EBX + 0x2d33],CX
00487186  8a 8b a2 00 00 00        MOV CL,byte ptr [EBX + 0xa2]
0048718c  66 89 83 31 2d 00 00     MOV word ptr [EBX + 0x2d31],AX
00487193  0f b7 83 82 00 00 00     MOVZX EAX,word ptr [EBX + 0x82]
0048719a  c0 e9 06                 SHR CL,0x6
0048719d  80 f9 01                 CMP CL,0x1
004871a0  89 93 2d 2d 00 00        MOV dword ptr [EBX + 0x2d2d],EDX
004871a6  89 83 35 2d 00 00        MOV dword ptr [EBX + 0x2d35],EAX
004871ac  75 07                    JNZ 0x004871b5
004871ae  0d 00 00 01 00           OR EAX,0x10000
004871b3  eb 16                    JMP 0x004871cb
004871b5  80 f9 02                 CMP CL,0x2
004871b8  75 07                    JNZ 0x004871c1
004871ba  0d 00 00 02 00           OR EAX,0x20000
004871bf  eb 0a                    JMP 0x004871cb
004871c1  80 f9 03                 CMP CL,0x3
004871c4  75 0b                    JNZ 0x004871d1
004871c6  0d 00 00 04 00           OR EAX,0x40000
004871cb  89 83 35 2d 00 00        MOV dword ptr [EBX + 0x2d35],EAX
004871d1  8b cb                    MOV ECX,EBX
004871d3  e8 a8 ce ff ff           CALL 0x00484080
004871d8  6a 01                    PUSH 0x1
004871da  8b cb                    MOV ECX,EBX
004871dc  e8 4f c4 ff ff           CALL 0x00483630
004871e1  66 8b 83 bc 00 00 00     MOV AX,word ptr [EBX + 0xbc]
004871e8  33 f6                    XOR ESI,ESI
004871ea  66 3b c6                 CMP AX,SI
004871ed  74 49                    JZ 0x00487238
004871ef  66 3d ff ff              CMP AX,0xffff
004871f3  74 43                    JZ 0x00487238
004871f5  66 3d d0 07              CMP AX,0x7d0
004871f9  72 3d                    JC 0x00487238
004871fb  66 3d a0 0f              CMP AX,0xfa0
004871ff  73 37                    JNC 0x00487238
00487201  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00487207  8b 4a 14                 MOV ECX,dword ptr [EDX + 0x14]
0048720a  3b ce                    CMP ECX,ESI
0048720c  74 2a                    JZ 0x00487238
0048720e  05 30 f8 ff ff           ADD EAX,0xfffff830
00487213  50                       PUSH EAX
00487214  e8 e7 e0 fd ff           CALL 0x00465300
00487219  85 c0                    TEST EAX,EAX
0048721b  75 1b                    JNZ 0x00487238
0048721d  66 c7 83 bc 00 00 00 ff ff MOV word ptr [EBX + 0xbc],0xffff
00487226  89 b3 b0 00 00 00        MOV dword ptr [EBX + 0xb0],ESI
0048722c  89 b3 b4 00 00 00        MOV dword ptr [EBX + 0xb4],ESI
00487232  89 b3 b8 00 00 00        MOV dword ptr [EBX + 0xb8],ESI
00487238  83 bb b6 30 00 00 02     CMP dword ptr [EBX + 0x30b6],0x2
0048723f  75 46                    JNZ 0x00487287
00487241  39 b3 ba 30 00 00        CMP dword ptr [EBX + 0x30ba],ESI
00487247  74 3e                    JZ 0x00487287
00487249  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048724f  e8 4c c1 00 00           CALL 0x004933a0
00487254  2b 83 be 30 00 00        SUB EAX,dword ptr [EBX + 0x30be]
0048725a  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
0048725e  8b 83 ba 30 00 00        MOV EAX,dword ptr [EBX + 0x30ba]
00487264  50                       PUSH EAX
00487265  6a 04                    PUSH 0x4
00487267  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
0048726b  6a 01                    PUSH 0x1
0048726d  51                       PUSH ECX
0048726e  e8 9e 8b 01 00           CALL 0x0049fe11
00487273  8b 93 ba 30 00 00        MOV EDX,dword ptr [EBX + 0x30ba]
00487279  52                       PUSH EDX
0048727a  6a 44                    PUSH 0x44
0048727c  6a 01                    PUSH 0x1
0048727e  55                       PUSH EBP
0048727f  e8 8d 8b 01 00           CALL 0x0049fe11
00487284  83 c4 20                 ADD ESP,0x20
00487287  5f                       POP EDI
00487288  5e                       POP ESI
00487289  5d                       POP EBP
0048728a  5b                       POP EBX
0048728b  83 c4 40                 ADD ESP,0x40
0048728e  c2 08 00                 RET 0x8
