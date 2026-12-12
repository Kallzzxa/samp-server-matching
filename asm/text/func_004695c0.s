; FUN_004695c0 @ 0x004695c0, 72 bytes
004695c0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004695c4  33 c9                    XOR ECX,ECX
004695c6  89 48 40                 MOV dword ptr [EAX + 0x40],ECX
004695c9  89 48 44                 MOV dword ptr [EAX + 0x44],ECX
004695cc  89 48 48                 MOV dword ptr [EAX + 0x48],ECX
004695cf  c7 40 4c 67 e6 09 6a     MOV dword ptr [EAX + 0x4c],0x6a09e667
004695d6  c7 40 50 85 ae 67 bb     MOV dword ptr [EAX + 0x50],0xbb67ae85
004695dd  c7 40 54 72 f3 6e 3c     MOV dword ptr [EAX + 0x54],0x3c6ef372
004695e4  c7 40 58 3a f5 4f a5     MOV dword ptr [EAX + 0x58],0xa54ff53a
004695eb  c7 40 5c 7f 52 0e 51     MOV dword ptr [EAX + 0x5c],0x510e527f
004695f2  c7 40 60 8c 68 05 9b     MOV dword ptr [EAX + 0x60],0x9b05688c
004695f9  c7 40 64 ab d9 83 1f     MOV dword ptr [EAX + 0x64],0x1f83d9ab
00469600  c7 40 68 19 cd e0 5b     MOV dword ptr [EAX + 0x68],0x5be0cd19
00469607  c3                       RET
