; FUN_00408380 @ 0x00408380, 32 bytes
00408380  85 c9                    TEST ECX,ECX
00408382  8b c1                    MOV EAX,ECX
00408384  75 01                    JNZ 0x00408387
00408386  c3                       RET
00408387  80 39 00                 CMP byte ptr [ECX],0x0
0040838a  74 0c                    JZ 0x00408398
0040838c  8d 64 24 00              LEA ESP,[ESP]
00408390  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
00408393  40                       INC EAX
00408394  84 d2                    TEST DL,DL
00408396  75 f8                    JNZ 0x00408390
00408398  2b c1                    SUB EAX,ECX
0040839a  25 ff ff ff 3f           AND EAX,0x3fffffff
0040839f  c3                       RET
