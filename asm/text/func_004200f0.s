; FUN_004200f0 @ 0x004200f0, 542 bytes
004200f0  83 ec 14                 SUB ESP,0x14
004200f3  53                       PUSH EBX
004200f4  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
004200f8  33 c0                    XOR EAX,EAX
004200fa  85 db                    TEST EBX,EBX
004200fc  0f 84 07 02 00 00        JZ 0x00420309
00420102  55                       PUSH EBP
00420103  56                       PUSH ESI
00420104  57                       PUSH EDI
00420105  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
00420109  8b c7                    MOV EAX,EDI
0042010b  83 e0 01                 AND EAX,0x1
0042010e  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00420112  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00420116  85 c0                    TEST EAX,EAX
00420118  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00420120  74 0c                    JZ 0x0042012e
00420122  8b 28                    MOV EBP,dword ptr [EAX]
00420124  c7 44 24 18 00 40 00 00  MOV dword ptr [ESP + 0x18],0x4000
0042012c  eb 17                    JMP 0x00420145
0042012e  57                       PUSH EDI
0042012f  53                       PUSH EBX
00420130  e8 fb e3 fe ff           CALL 0x0040e530
00420135  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00420139  83 c4 08                 ADD ESP,0x8
0042013c  8b c8                    MOV ECX,EAX
0042013e  e8 ed 27 ff ff           CALL 0x00412930
00420143  8b e8                    MOV EBP,EAX
00420145  85 ed                    TEST EBP,EBP
00420147  89 6c 24 2c              MOV dword ptr [ESP + 0x2c],EBP
0042014b  0f 84 b3 01 00 00        JZ 0x00420304
00420151  8b cf                    MOV ECX,EDI
00420153  8b c3                    MOV EAX,EBX
00420155  e8 66 e3 fe ff           CALL 0x0040e4c0
0042015a  8b f0                    MOV ESI,EAX
0042015c  81 e6 ff 0f 00 00        AND ESI,0xfff
00420162  f6 43 03 04              TEST byte ptr [EBX + 0x3],0x4
00420166  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042016a  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0042016e  75 15                    JNZ 0x00420185
00420170  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00420173  85 c9                    TEST ECX,ECX
00420175  74 0e                    JZ 0x00420185
00420177  e8 04 82 fe ff           CALL 0x00408380
0042017c  8b d0                    MOV EDX,EAX
0042017e  42                       INC EDX
0042017f  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00420183  eb 0c                    JMP 0x00420191
00420185  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0042018d  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00420191  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00420195  85 c0                    TEST EAX,EAX
00420197  74 16                    JZ 0x004201af
00420199  8b ce                    MOV ECX,ESI
0042019b  8b c1                    MOV EAX,ECX
0042019d  c1 e9 02                 SHR ECX,0x2
004201a0  8b f3                    MOV ESI,EBX
004201a2  8b fd                    MOV EDI,EBP
004201a4  f3 a5                    MOVSD.REP ES:EDI,ESI
004201a6  8b c8                    MOV ECX,EAX
004201a8  83 e1 03                 AND ECX,0x3
004201ab  f3 a4                    MOVSB.REP ES:EDI,ESI
004201ad  eb 3d                    JMP 0x004201ec
004201af  8b c3                    MOV EAX,EBX
004201b1  e8 da e2 fe ff           CALL 0x0040e490
004201b6  8b d0                    MOV EDX,EAX
004201b8  8b ca                    MOV ECX,EDX
004201ba  c1 e9 02                 SHR ECX,0x2
004201bd  8b f3                    MOV ESI,EBX
004201bf  8b fd                    MOV EDI,EBP
004201c1  f3 a5                    MOVSD.REP ES:EDI,ESI
004201c3  8b c8                    MOV ECX,EAX
004201c5  83 e1 03                 AND ECX,0x3
004201c8  f3 a4                    MOVSB.REP ES:EDI,ESI
004201ca  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
004201ce  b9 30 00 00 00           MOV ECX,0x30
004201d3  2b ca                    SUB ECX,EDX
004201d5  8d 3c 32                 LEA EDI,[EDX + ESI*0x1]
004201d8  8b d1                    MOV EDX,ECX
004201da  c1 e9 02                 SHR ECX,0x2
004201dd  33 c0                    XOR EAX,EAX
004201df  f3 ab                    STOSD.REP ES:EDI
004201e1  8b ca                    MOV ECX,EDX
004201e3  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004201e7  83 e1 03                 AND ECX,0x3
004201ea  f3 aa                    STOSB.REP ES:EDI
004201ec  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004201f0  33 c9                    XOR ECX,ECX
004201f2  66 8b 4d 02              MOV CX,word ptr [EBP + 0x2]
004201f6  25 00 30 00 00           AND EAX,0x3000
004201fb  81 e1 ff 8f 00 00        AND ECX,0x8fff
00420201  0b c1                    OR EAX,ECX
00420203  0b 44 24 18              OR EAX,dword ptr [ESP + 0x18]
00420207  85 d2                    TEST EDX,EDX
00420209  66 89 45 02              MOV word ptr [EBP + 0x2],AX
0042020d  74 1f                    JZ 0x0042022e
0042020f  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00420213  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00420217  8d 3c 01                 LEA EDI,[ECX + EAX*0x1]
0042021a  89 7d 04                 MOV dword ptr [EBP + 0x4],EDI
0042021d  8b 73 04                 MOV ESI,dword ptr [EBX + 0x4]
00420220  8b ca                    MOV ECX,EDX
00420222  c1 e9 02                 SHR ECX,0x2
00420225  f3 a5                    MOVSD.REP ES:EDI,ESI
00420227  8b ca                    MOV ECX,EDX
00420229  83 e1 03                 AND ECX,0x3
0042022c  f3 a4                    MOVSB.REP ES:EDI,ESI
0042022e  66 8b 43 02              MOV AX,word ptr [EBX + 0x2]
00420232  66 8b 4d 02              MOV CX,word ptr [EBP + 0x2]
00420236  66 0b c8                 OR CX,AX
00420239  f6 c5 20                 TEST CH,0x20
0042023c  75 39                    JNZ 0x00420277
0042023e  f6 c4 08                 TEST AH,0x8
00420241  74 1b                    JZ 0x0042025e
00420243  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00420247  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
0042024a  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0042024e  52                       PUSH EDX
0042024f  50                       PUSH EAX
00420250  56                       PUSH ESI
00420251  e8 1a a2 ff ff           CALL 0x0041a470
00420256  83 c4 0c                 ADD ESP,0xc
00420259  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0042025c  eb 1d                    JMP 0x0042027b
0042025e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00420262  8b 53 10                 MOV EDX,dword ptr [EBX + 0x10]
00420265  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00420269  51                       PUSH ECX
0042026a  52                       PUSH EDX
0042026b  50                       PUSH EAX
0042026c  e8 df 56 ff ff           CALL 0x00415950
00420271  83 c4 0c                 ADD ESP,0xc
00420274  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00420277  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0042027b  f6 45 03 30              TEST byte ptr [EBP + 0x3],0x30
0042027f  74 58                    JZ 0x004202d9
00420281  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00420285  8b d3                    MOV EDX,EBX
00420287  e8 74 e2 fe ff           CALL 0x0040e500
0042028c  01 44 24 2c              ADD dword ptr [ESP + 0x2c],EAX
00420290  f6 45 03 10              TEST byte ptr [EBP + 0x3],0x10
00420294  74 2b                    JZ 0x004202c1
00420296  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00420299  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0042029d  51                       PUSH ECX
0042029e  6a 01                    PUSH 0x1
004202a0  52                       PUSH EDX
004202a1  56                       PUSH ESI
004202a2  e8 49 fe ff ff           CALL 0x004200f0
004202a7  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004202aa  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
004202ad  8d 44 24 3c              LEA EAX,[ESP + 0x3c]
004202b1  50                       PUSH EAX
004202b2  6a 01                    PUSH 0x1
004202b4  51                       PUSH ECX
004202b5  56                       PUSH ESI
004202b6  e8 35 fe ff ff           CALL 0x004200f0
004202bb  83 c4 20                 ADD ESP,0x20
004202be  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
004202c1  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004202c5  85 c0                    TEST EAX,EAX
004202c7  74 3b                    JZ 0x00420304
004202c9  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004202cd  5f                       POP EDI
004202ce  5e                       POP ESI
004202cf  89 10                    MOV dword ptr [EAX],EDX
004202d1  8b c5                    MOV EAX,EBP
004202d3  5d                       POP EBP
004202d4  5b                       POP EBX
004202d5  83 c4 14                 ADD ESP,0x14
004202d8  c3                       RET
004202d9  c6 45 22 00              MOV byte ptr [EBP + 0x22],0x0
004202dd  f6 43 03 20              TEST byte ptr [EBX + 0x3],0x20
004202e1  75 21                    JNZ 0x00420304
004202e3  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
004202e6  6a 00                    PUSH 0x0
004202e8  50                       PUSH EAX
004202e9  56                       PUSH ESI
004202ea  e8 21 00 00 00           CALL 0x00420310
004202ef  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004202f2  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
004202f5  6a 00                    PUSH 0x0
004202f7  51                       PUSH ECX
004202f8  56                       PUSH ESI
004202f9  e8 12 00 00 00           CALL 0x00420310
004202fe  83 c4 18                 ADD ESP,0x18
00420301  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00420304  5f                       POP EDI
00420305  5e                       POP ESI
00420306  8b c5                    MOV EAX,EBP
00420308  5d                       POP EBP
00420309  5b                       POP EBX
0042030a  83 c4 14                 ADD ESP,0x14
0042030d  c3                       RET
