; FUN_00460b10 @ 0x00460b10, 44 bytes
00460b10  33 c0                    XOR EAX,EAX
00460b12  c7 41 04 01 23 45 67     MOV dword ptr [ECX + 0x4],0x67452301
00460b19  c7 41 08 89 ab cd ef     MOV dword ptr [ECX + 0x8],0xefcdab89
00460b20  c7 41 0c fe dc ba 98     MOV dword ptr [ECX + 0xc],0x98badcfe
00460b27  c7 41 10 76 54 32 10     MOV dword ptr [ECX + 0x10],0x10325476
00460b2e  c7 41 14 f0 e1 d2 c3     MOV dword ptr [ECX + 0x14],0xc3d2e1f0
00460b35  89 41 18                 MOV dword ptr [ECX + 0x18],EAX
00460b38  89 41 1c                 MOV dword ptr [ECX + 0x1c],EAX
00460b3b  c3                       RET
