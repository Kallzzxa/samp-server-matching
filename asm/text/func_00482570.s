; FUN_00482570 @ 0x00482570, 29 bytes
00482570  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00482574  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00482577  8a 51 15                 MOV DL,byte ptr [ECX + 0x15]
0048257a  84 d2                    TEST DL,DL
0048257c  75 0e                    JNZ 0x0048258c
0048257e  8b ff                    MOV EDI,EDI
00482580  8b c1                    MOV EAX,ECX
00482582  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00482585  8a 51 15                 MOV DL,byte ptr [ECX + 0x15]
00482588  84 d2                    TEST DL,DL
0048258a  74 f4                    JZ 0x00482580
0048258c  c3                       RET
