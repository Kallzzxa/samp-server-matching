; FUN_0040c200 @ 0x0040c200, 17 bytes
0040c200  33 c0                    XOR EAX,EAX
0040c202  85 c9                    TEST ECX,ECX
0040c204  74 0a                    JZ 0x0040c210
0040c206  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0040c209  c7 41 0c 00 00 00 00     MOV dword ptr [ECX + 0xc],0x0
0040c210  c3                       RET
