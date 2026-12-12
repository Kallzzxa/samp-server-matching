; FUN_00415880 @ 0x00415880, 40 bytes
00415880  e8 bb ff ff ff           CALL 0x00415840
00415885  0f be c0                 MOVSX EAX,AL
00415888  83 e8 61                 SUB EAX,0x61
0041588b  74 12                    JZ 0x0041589f
0041588d  48                       DEC EAX
0041588e  74 09                    JZ 0x00415899
00415890  33 c0                    XOR EAX,EAX
00415892  80 fb 63                 CMP BL,0x63
00415895  0f 9d c0                 SETGE AL
00415898  c3                       RET
00415899  b8 01 00 00 00           MOV EAX,0x1
0041589e  c3                       RET
0041589f  33 c0                    XOR EAX,EAX
004158a1  80 fb 61                 CMP BL,0x61
004158a4  0f 94 c0                 SETZ AL
004158a7  c3                       RET
