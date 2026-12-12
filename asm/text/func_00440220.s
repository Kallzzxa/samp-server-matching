; FUN_00440220 @ 0x00440220, 96 bytes
00440220  51                       PUSH ECX
00440221  53                       PUSH EBX
00440222  55                       PUSH EBP
00440223  8b d8                    MOV EBX,EAX
00440225  57                       PUSH EDI
00440226  8b 3b                    MOV EDI,dword ptr [EBX]
00440228  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0044022b  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0044022e  33 ed                    XOR EBP,EBP
00440230  85 c9                    TEST ECX,ECX
00440232  7e 47                    JLE 0x0044027b
00440234  83 c0 0c                 ADD EAX,0xc
00440237  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0044023b  56                       PUSH ESI
0044023c  8d 64 24 00              LEA ESP,[ESP]
00440240  8b 00                    MOV EAX,dword ptr [EAX]
00440242  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
00440245  85 f6                    TEST ESI,ESI
00440247  74 1e                    JZ 0x00440267
00440249  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00440250  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00440254  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00440257  51                       PUSH ECX
00440258  52                       PUSH EDX
00440259  e8 62 ff ff ff           CALL 0x004401c0
0044025e  8b 36                    MOV ESI,dword ptr [ESI]
00440260  83 c4 08                 ADD ESP,0x8
00440263  85 f6                    TEST ESI,ESI
00440265  75 e9                    JNZ 0x00440250
00440267  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044026b  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0044026e  45                       INC EBP
0044026f  83 c0 10                 ADD EAX,0x10
00440272  3b e9                    CMP EBP,ECX
00440274  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00440278  7c c6                    JL 0x00440240
0044027a  5e                       POP ESI
0044027b  5f                       POP EDI
0044027c  5d                       POP EBP
0044027d  5b                       POP EBX
0044027e  59                       POP ECX
0044027f  c3                       RET
