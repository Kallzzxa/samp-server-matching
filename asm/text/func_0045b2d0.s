; FUN_0045b2d0 @ 0x0045b2d0, 18 bytes
0045b2d0  8a 81 08 07 00 00        MOV AL,byte ptr [ECX + 0x708]
0045b2d6  84 c0                    TEST AL,AL
0045b2d8  74 07                    JZ 0x0045b2e1
0045b2da  c6 81 08 07 00 00 00     MOV byte ptr [ECX + 0x708],0x0
0045b2e1  c3                       RET
