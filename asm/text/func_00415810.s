; FUN_00415810 @ 0x00415810, 35 bytes
00415810  e8 9b ff ff ff           CALL 0x004157b0
00415815  84 c0                    TEST AL,AL
00415817  74 13                    JZ 0x0041582c
00415819  84 db                    TEST BL,BL
0041581b  74 13                    JZ 0x00415830
0041581d  3c 63                    CMP AL,0x63
0041581f  7d 08                    JGE 0x00415829
00415821  80 fb 63                 CMP BL,0x63
00415824  7d 03                    JGE 0x00415829
00415826  b0 62                    MOV AL,0x62
00415828  c3                       RET
00415829  b0 63                    MOV AL,0x63
0041582b  c3                       RET
0041582c  84 db                    TEST BL,BL
0041582e  74 f6                    JZ 0x00415826
00415830  03 c3                    ADD EAX,EBX
00415832  c3                       RET
