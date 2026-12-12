; FUN_00482100 @ 0x00482100, 85 bytes
00482100  56                       PUSH ESI
00482101  57                       PUSH EDI
00482102  8b f9                    MOV EDI,ECX
00482104  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
00482107  33 c0                    XOR EAX,EAX
00482109  85 f6                    TEST ESI,ESI
0048210b  74 11                    JZ 0x0048211e
0048210d  8b 17                    MOV EDX,dword ptr [EDI]
0048210f  8b ca                    MOV ECX,EDX
00482111  83 39 00                 CMP dword ptr [ECX],0x0
00482114  74 1f                    JZ 0x00482135
00482116  40                       INC EAX
00482117  83 c1 04                 ADD ECX,0x4
0048211a  3b c6                    CMP EAX,ESI
0048211c  75 f3                    JNZ 0x00482111
0048211e  8d 56 01                 LEA EDX,[ESI + 0x1]
00482121  52                       PUSH EDX
00482122  8b cf                    MOV ECX,EDI
00482124  e8 77 f7 ff ff           CALL 0x004818a0
00482129  84 c0                    TEST AL,AL
0048212b  75 18                    JNZ 0x00482145
0048212d  5f                       POP EDI
0048212e  5e                       POP ESI
0048212f  83 c8 ff                 OR EAX,0xffffffff
00482132  c2 04 00                 RET 0x4
00482135  85 c0                    TEST EAX,EAX
00482137  7c e5                    JL 0x0048211e
00482139  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0048213d  5f                       POP EDI
0048213e  5e                       POP ESI
0048213f  89 0c 82                 MOV dword ptr [EDX + EAX*0x4],ECX
00482142  c2 04 00                 RET 0x4
00482145  8b 07                    MOV EAX,dword ptr [EDI]
00482147  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0048214b  89 0c b0                 MOV dword ptr [EAX + ESI*0x4],ECX
0048214e  5f                       POP EDI
0048214f  8b c6                    MOV EAX,ESI
00482151  5e                       POP ESI
00482152  c2 04 00                 RET 0x4
