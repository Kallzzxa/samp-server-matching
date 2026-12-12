; FUN_00483770 @ 0x00483770, 28 bytes
00483770  8b 81 f1 2c 00 00        MOV EAX,dword ptr [ECX + 0x2cf1]
00483776  85 c0                    TEST EAX,EAX
00483778  74 0f                    JZ 0x00483789
0048377a  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048377e  8b 10                    MOV EDX,dword ptr [EAX]
00483780  89 51 1f                 MOV dword ptr [ECX + 0x1f],EDX
00483783  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00483786  89 41 23                 MOV dword ptr [ECX + 0x23],EAX
00483789  c2 04 00                 RET 0x4
