; FUN_0040e390 @ 0x0040e390, 14 bytes
0040e390  85 c0                    TEST EAX,EAX
0040e392  74 09                    JZ 0x0040e39d
0040e394  8b 40 2c                 MOV EAX,dword ptr [EAX + 0x2c]
0040e397  3b 01                    CMP EAX,dword ptr [ECX]
0040e399  7e 02                    JLE 0x0040e39d
0040e39b  89 01                    MOV dword ptr [ECX],EAX
0040e39d  c3                       RET
