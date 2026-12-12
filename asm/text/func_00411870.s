; FUN_00411870 @ 0x00411870, 12 bytes
00411870  8a 51 1d                 MOV DL,byte ptr [ECX + 0x1d]
00411873  33 c0                    XOR EAX,EAX
00411875  80 fa 02                 CMP DL,0x2
00411878  0f 94 c0                 SETZ AL
0041187b  c3                       RET
