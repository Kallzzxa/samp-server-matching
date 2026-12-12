; FUN_0048ba50 @ 0x0048ba50, 55 bytes
0048ba50  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048ba54  83 c9 ff                 OR ECX,0xffffffff
0048ba57  33 d2                    XOR EDX,EDX
0048ba59  c7 00 05 00 00 00        MOV dword ptr [EAX],0x5
0048ba5f  89 50 2c                 MOV dword ptr [EAX + 0x2c],EDX
0048ba62  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0048ba65  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0048ba68  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
0048ba6b  89 48 34                 MOV dword ptr [EAX + 0x34],ECX
0048ba6e  89 48 28                 MOV dword ptr [EAX + 0x28],ECX
0048ba71  89 48 24                 MOV dword ptr [EAX + 0x24],ECX
0048ba74  89 48 20                 MOV dword ptr [EAX + 0x20],ECX
0048ba77  89 48 1c                 MOV dword ptr [EAX + 0x1c],ECX
0048ba7a  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
0048ba7d  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
0048ba80  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0048ba83  89 50 30                 MOV dword ptr [EAX + 0x30],EDX
0048ba86  c3                       RET
