; FUN_00455190 @ 0x00455190, 11 bytes
00455190  8a 51 04                 MOV DL,byte ptr [ECX + 0x4]
00455193  33 c0                    XOR EAX,EAX
00455195  84 d2                    TEST DL,DL
00455197  0f 94 c0                 SETZ AL
0045519a  c3                       RET
