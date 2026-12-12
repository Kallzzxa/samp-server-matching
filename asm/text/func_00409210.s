; FUN_00409210 @ 0x00409210, 84 bytes
00409210  55                       PUSH EBP
00409211  8b 2d 54 20 4b 00        MOV EBP,dword ptr [0x004b2054]
00409217  56                       PUSH ESI
00409218  57                       PUSH EDI
00409219  6a 00                    PUSH 0x0
0040921b  6a 00                    PUSH 0x0
0040921d  6a ff                    PUSH -0x1
0040921f  53                       PUSH EBX
00409220  6a 00                    PUSH 0x0
00409222  68 e9 fd 00 00           PUSH 0xfde9
00409227  ff d5                    CALL EBP
00409229  8b f8                    MOV EDI,EAX
0040922b  8d 04 3f                 LEA EAX,[EDI + EDI*0x1]
0040922e  50                       PUSH EAX
0040922f  e8 20 64 09 00           CALL 0x0049f654
00409234  8b f0                    MOV ESI,EAX
00409236  83 c4 04                 ADD ESP,0x4
00409239  85 f6                    TEST ESI,ESI
0040923b  75 04                    JNZ 0x00409241
0040923d  5f                       POP EDI
0040923e  5e                       POP ESI
0040923f  5d                       POP EBP
00409240  c3                       RET
00409241  57                       PUSH EDI
00409242  56                       PUSH ESI
00409243  6a ff                    PUSH -0x1
00409245  53                       PUSH EBX
00409246  6a 00                    PUSH 0x0
00409248  68 e9 fd 00 00           PUSH 0xfde9
0040924d  ff d5                    CALL EBP
0040924f  85 c0                    TEST EAX,EAX
00409251  75 0b                    JNZ 0x0040925e
00409253  56                       PUSH ESI
00409254  e8 0d 64 09 00           CALL 0x0049f666
00409259  83 c4 04                 ADD ESP,0x4
0040925c  33 f6                    XOR ESI,ESI
0040925e  5f                       POP EDI
0040925f  8b c6                    MOV EAX,ESI
00409261  5e                       POP ESI
00409262  5d                       POP EBP
00409263  c3                       RET
