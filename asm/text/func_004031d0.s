; FUN_004031d0 @ 0x004031d0, 114 bytes
004031d0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004031d4  85 c9                    TEST ECX,ECX
004031d6  75 0c                    JNZ 0x004031e4
004031d8  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004031dc  89 08                    MOV dword ptr [EAX],ECX
004031de  b8 19 00 00 00           MOV EAX,0x19
004031e3  c3                       RET
004031e4  8b 11                    MOV EDX,dword ptr [ECX]
004031e6  81 fa ff ff ff 00        CMP EDX,0xffffff
004031ec  76 3c                    JBE 0x0040322a
004031ee  8b c1                    MOV EAX,ECX
004031f0  56                       PUSH ESI
004031f1  8d 70 01                 LEA ESI,[EAX + 0x1]
004031f4  8a 10                    MOV DL,byte ptr [EAX]
004031f6  40                       INC EAX
004031f7  84 d2                    TEST DL,DL
004031f9  75 f9                    JNZ 0x004031f4
004031fb  2b c6                    SUB EAX,ESI
004031fd  8b d0                    MOV EDX,EAX
004031ff  c1 ea 02                 SHR EDX,0x2
00403202  8b 0c 91                 MOV ECX,dword ptr [ECX + EDX*0x4]
00403205  8b d0                    MOV EDX,EAX
00403207  83 e2 03                 AND EDX,0x3
0040320a  2b c2                    SUB EAX,EDX
0040320c  f7 c1 00 00 00 ff        TEST ECX,0xff000000
00403212  5e                       POP ESI
00403213  74 24                    JZ 0x00403239
00403215  c1 e1 08                 SHL ECX,0x8
00403218  40                       INC EAX
00403219  f7 c1 00 00 00 ff        TEST ECX,0xff000000
0040321f  75 f4                    JNZ 0x00403215
00403221  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00403225  89 01                    MOV dword ptr [ECX],EAX
00403227  33 c0                    XOR EAX,EAX
00403229  c3                       RET
0040322a  33 c0                    XOR EAX,EAX
0040322c  85 d2                    TEST EDX,EDX
0040322e  74 09                    JZ 0x00403239
00403230  8b 54 81 04              MOV EDX,dword ptr [ECX + EAX*0x4 + 0x4]
00403234  40                       INC EAX
00403235  85 d2                    TEST EDX,EDX
00403237  75 f7                    JNZ 0x00403230
00403239  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0040323d  89 01                    MOV dword ptr [ECX],EAX
0040323f  33 c0                    XOR EAX,EAX
00403241  c3                       RET
