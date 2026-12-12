; FUN_00410450 @ 0x00410450, 49 bytes
00410450  56                       PUSH ESI
00410451  8b b0 30 01 00 00        MOV ESI,dword ptr [EAX + 0x130]
00410457  85 f6                    TEST ESI,ESI
00410459  c7 80 30 01 00 00 00 00 00 00 MOV dword ptr [EAX + 0x130],0x0
00410463  74 1a                    JZ 0x0041047f
00410465  e8 66 d8 ff ff           CALL 0x0040dcd0
0041046a  57                       PUSH EDI
0041046b  eb 03                    JMP 0x00410470
0041046d  8d 49 00                 ; alignment pad
00410470  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
00410473  e8 58 ff ff ff           CALL 0x004103d0
00410478  85 ff                    TEST EDI,EDI
0041047a  8b f7                    MOV ESI,EDI
0041047c  75 f2                    JNZ 0x00410470
0041047e  5f                       POP EDI
0041047f  5e                       POP ESI
00410480  c3                       RET
