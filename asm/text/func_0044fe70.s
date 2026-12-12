; FUN_0044fe70 @ 0x0044fe70, 15 bytes
0044fe70  8a 41 04                 MOV AL,byte ptr [ECX + 0x4]
0044fe73  84 c0                    TEST AL,AL
0044fe75  74 07                    JZ 0x0044fe7e
0044fe77  c6 81 95 0d 00 00 00     MOV byte ptr [ECX + 0xd95],0x0
0044fe7e  c3                       RET
