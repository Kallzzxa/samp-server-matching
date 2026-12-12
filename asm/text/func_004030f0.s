; FUN_004030f0 @ 0x004030f0, 14 bytes
004030f0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004030f4  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004030f8  89 41 4c                 MOV dword ptr [ECX + 0x4c],EAX
004030fb  33 c0                    XOR EAX,EAX
004030fd  c3                       RET
