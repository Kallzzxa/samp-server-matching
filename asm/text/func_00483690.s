; FUN_00483690 @ 0x00483690, 109 bytes
00483690  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483695  8b d1                    MOV EDX,ECX
00483697  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0048369a  85 c9                    TEST ECX,ECX
0048369c  75 05                    JNZ 0x004836a3
0048369e  33 c0                    XOR EAX,EAX
004836a0  c2 04 00                 RET 0x4
004836a3  56                       PUSH ESI
004836a4  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004836a8  66 8b 06                 MOV AX,word ptr [ESI]
004836ab  66 3d d0 07              CMP AX,0x7d0
004836af  57                       PUSH EDI
004836b0  73 24                    JNC 0x004836d6
004836b2  0f b7 f8                 MOVZX EDI,AX
004836b5  53                       PUSH EBX
004836b6  8b 9c b9 14 20 00 00     MOV EBX,dword ptr [ECX + EDI*0x4 + 0x2014]
004836bd  85 db                    TEST EBX,EBX
004836bf  5b                       POP EBX
004836c0  74 14                    JZ 0x004836d6
004836c2  66 3d d0 07              CMP AX,0x7d0
004836c6  73 0e                    JNC 0x004836d6
004836c8  0f b7 c0                 MOVZX EAX,AX
004836cb  8b bc 81 54 3f 00 00     MOV EDI,dword ptr [ECX + EAX*0x4 + 0x3f54]
004836d2  85 ff                    TEST EDI,EDI
004836d4  75 07                    JNZ 0x004836dd
004836d6  5f                       POP EDI
004836d7  33 c0                    XOR EAX,EAX
004836d9  5e                       POP ESI
004836da  c2 04 00                 RET 0x4
004836dd  8d ba c2 00 00 00        LEA EDI,[EDX + 0xc2]
004836e3  b9 10 00 00 00           MOV ECX,0x10
004836e8  f3 a5                    MOVSD.REP ES:EDI,ESI
004836ea  66 a5                    MOVSW ES:EDI,ESI
004836ec  a4                       MOVSB ES:EDI,ESI
004836ed  b8 01 00 00 00           MOV EAX,0x1
004836f2  5f                       POP EDI
004836f3  89 82 91 2f 00 00        MOV dword ptr [EDX + 0x2f91],EAX
004836f9  5e                       POP ESI
004836fa  c2 04 00                 RET 0x4
