; FUN_0045b1d0 @ 0x0045b1d0, 20 bytes
0045b1d0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045b1d4  ba e8 03 00 00           MOV EDX,0x3e8
0045b1d9  f7 e2                    MUL EDX
0045b1db  89 41 38                 MOV dword ptr [ECX + 0x38],EAX
0045b1de  89 51 3c                 MOV dword ptr [ECX + 0x3c],EDX
0045b1e1  c2 04 00                 RET 0x4
