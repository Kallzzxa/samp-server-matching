; FUN_004940e0 @ 0x004940e0, 148 bytes
004940e0  51                       PUSH ECX
004940e1  53                       PUSH EBX
004940e2  56                       PUSH ESI
004940e3  57                       PUSH EDI
004940e4  6a 00                    PUSH 0x0
004940e6  8b f9                    MOV EDI,ECX
004940e8  e8 ea b5 00 00           CALL 0x0049f6d7
004940ed  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004940f1  8d 44 24 10              LEA EAX,[ESP + 0x10]
004940f5  50                       PUSH EAX
004940f6  e8 92 ca 00 00           CALL 0x004a0b8d
004940fb  68 00 01 00 00           PUSH 0x100
00494100  8b d8                    MOV EBX,EAX
00494102  e8 f4 e1 00 00           CALL 0x004a22fb
00494107  53                       PUSH EBX
00494108  68 14 fb 4b 00           PUSH 0x4bfb14
0049410d  8b f0                    MOV ESI,EAX
0049410f  68 00 01 00 00           PUSH 0x100
00494114  56                       PUSH ESI
00494115  e8 83 f1 00 00           CALL 0x004a329d
0049411a  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
0049411d  8b 5c 24 34              MOV EBX,dword ptr [ESP + 0x34]
00494121  8b 11                    MOV EDX,dword ptr [ECX]
00494123  83 c4 1c                 ADD ESP,0x1c
00494126  6a 00                    PUSH 0x0
00494128  53                       PUSH EBX
00494129  ff 92 f0 00 00 00        CALL dword ptr [EDX + 0xf0]
0049412f  68 34 b5 4b 00           PUSH 0x4bb534
00494134  68 08 fb 4b 00           PUSH 0x4bfb08
00494139  e8 ab ba 00 00           CALL 0x0049fbe9
0049413e  8b f8                    MOV EDI,EAX
00494140  83 c4 08                 ADD ESP,0x8
00494143  85 ff                    TEST EDI,EDI
00494145  74 26                    JZ 0x0049416d
00494147  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0049414b  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0049414f  50                       PUSH EAX
00494150  51                       PUSH ECX
00494151  56                       PUSH ESI
00494152  53                       PUSH EBX
00494153  68 f8 fa 4b 00           PUSH 0x4bfaf8
00494158  57                       PUSH EDI
00494159  e8 61 e8 00 00           CALL 0x004a29bf
0049415e  57                       PUSH EDI
0049415f  e8 e4 ba 00 00           CALL 0x0049fc48
00494164  56                       PUSH ESI
00494165  e8 d7 e0 00 00           CALL 0x004a2241
0049416a  83 c4 20                 ADD ESP,0x20
0049416d  5f                       POP EDI
0049416e  5e                       POP ESI
0049416f  5b                       POP EBX
00494170  59                       POP ECX
00494171  c2 0c 00                 RET 0xc
