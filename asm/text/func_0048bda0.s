; FUN_0048bda0 @ 0x0048bda0, 43 bytes
0048bda0  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
0048bda3  33 c9                    XOR ECX,ECX
0048bda5  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0048bda8  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
0048bdab  c7 00 ff ff ff ff        MOV dword ptr [EAX],0xffffffff
0048bdb1  c7 40 10 01 00 00 00     MOV dword ptr [EAX + 0x10],0x1
0048bdb8  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
0048bdbb  88 48 04                 MOV byte ptr [EAX + 0x4],CL
0048bdbe  89 50 18                 MOV dword ptr [EAX + 0x18],EDX
0048bdc1  89 48 28                 MOV dword ptr [EAX + 0x28],ECX
0048bdc4  89 48 2c                 MOV dword ptr [EAX + 0x2c],ECX
0048bdc7  89 48 30                 MOV dword ptr [EAX + 0x30],ECX
0048bdca  c3                       RET
