; FUN_0040fcc0 @ 0x0040fcc0, 21 bytes
0040fcc0  8a 4c 24 04              MOV CL,byte ptr [ESP + 0x4]
0040fcc4  88 08                    MOV byte ptr [EAX],CL
0040fcc6  33 c9                    XOR ECX,ECX
0040fcc8  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0040fccb  88 48 01                 MOV byte ptr [EAX + 0x1],CL
0040fcce  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0040fcd1  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
0040fcd4  c3                       RET
