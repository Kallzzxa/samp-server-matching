; FUN_0049d8a0 @ 0x0049d8a0, 24 bytes
0049d8a0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049d8a4  8b 10                    MOV EDX,dword ptr [EAX]
0049d8a6  89 51 4a                 MOV dword ptr [ECX + 0x4a],EDX
0049d8a9  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0049d8ac  89 51 4e                 MOV dword ptr [ECX + 0x4e],EDX
0049d8af  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0049d8b2  89 41 52                 MOV dword ptr [ECX + 0x52],EAX
0049d8b5  c2 04 00                 RET 0x4
