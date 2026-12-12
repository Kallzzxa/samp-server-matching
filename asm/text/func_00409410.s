; FUN_00409410 @ 0x00409410, 70 bytes
00409410  55                       PUSH EBP
00409411  56                       PUSH ESI
00409412  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00409416  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00409419  57                       PUSH EDI
0040941a  8b 3d 60 20 4b 00        MOV EDI,dword ptr [0x004b2060]
00409420  50                       PUSH EAX
00409421  33 ed                    XOR EBP,EBP
00409423  ff d7                    CALL EDI
00409425  85 c0                    TEST EAX,EAX
00409427  75 1c                    JNZ 0x00409445
00409429  53                       PUSH EBX
0040942a  8b 1d 38 20 4b 00        MOV EBX,dword ptr [0x004b2038]
00409430  45                       INC EBP
00409431  83 fd 03                 CMP EBP,0x3
00409434  7d 0e                    JGE 0x00409444
00409436  6a 64                    PUSH 0x64
00409438  ff d3                    CALL EBX
0040943a  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0040943d  51                       PUSH ECX
0040943e  ff d7                    CALL EDI
00409440  85 c0                    TEST EAX,EAX
00409442  74 ec                    JZ 0x00409430
00409444  5b                       POP EBX
00409445  33 d2                    XOR EDX,EDX
00409447  85 c0                    TEST EAX,EAX
00409449  0f 95 c2                 SETNZ DL
0040944c  5f                       POP EDI
0040944d  5e                       POP ESI
0040944e  5d                       POP EBP
0040944f  4a                       DEC EDX
00409450  83 e2 0a                 AND EDX,0xa
00409453  8b c2                    MOV EAX,EDX
00409455  c3                       RET
