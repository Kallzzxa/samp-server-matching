; FUN_0048a850 @ 0x0048a850, 18 bytes
0048a850  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048a854  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0048a858  29 48 08                 SUB dword ptr [EAX + 0x8],ECX
0048a85b  29 48 04                 SUB dword ptr [EAX + 0x4],ECX
0048a85e  29 48 0c                 SUB dword ptr [EAX + 0xc],ECX
0048a861  c3                       RET
