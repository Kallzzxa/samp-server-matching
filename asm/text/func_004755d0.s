; FUN_004755d0 @ 0x004755d0, 222 bytes
004755d0  64 a1 00 00 00 00        mov    eax,fs:0x0
004755d6  6a ff                    push   0xffffffff
004755d8  68 db 15 4b 00           push   0x4b15db
004755dd  50                       push   eax
004755de  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004755e3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
004755ea  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004755ed  81 ec 14 01 00 00        sub    esp,0x114
004755f3  85 c9                    test   ecx,ecx
004755f5  56                       push   esi
004755f6  0f 84 9a 00 00 00        je     0x475696
004755fc  8b b4 24 2c 01 00 00     mov    esi,DWORD PTR [esp+0x12c]
00475603  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00475607  66 3d e8 03              cmp    ax,0x3e8
0047560b  0f 83 85 00 00 00        jae    0x475696
00475611  0f b7 d0                 movzx  edx,ax
00475614  57                       push   edi
00475615  8b bc 91 e4 4d 02 00     mov    edi,DWORD PTR [ecx+edx*4+0x24de4]
0047561c  85 ff                    test   edi,edi
0047561e  5f                       pop    edi
0047561f  74 75                    je     0x475696
00475621  66 3d e8 03              cmp    ax,0x3e8
00475625  73 54                    jae    0x47567b
00475627  0f b7 c0                 movzx  eax,ax
0047562a  8b 94 81 84 5d 02 00     mov    edx,DWORD PTR [ecx+eax*4+0x25d84]
00475631  85 d2                    test   edx,edx
00475633  74 46                    je     0x47567b
00475635  8d 4c 24 04              lea    ecx,[esp+0x4]
00475639  e8 62 82 fd ff           call   0x44d8a0
0047563e  33 c9                    xor    ecx,ecx
00475640  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
00475644  6a 02                    push   0x2
00475646  8d 54 24 08              lea    edx,[esp+0x8]
0047564a  c7 84 24 24 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x124],0x0
00475655  51                       push   ecx
00475656  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047565c  52                       push   edx
0047565d  68 18 e7 4b 00           push   0x4be718
00475662  e8 a9 e5 01 00           call   0x493c10
00475667  8d 4c 24 04              lea    ecx,[esp+0x4]
0047566b  c7 84 24 20 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x120],0xffffffff
00475676  e8 35 83 fd ff           call   0x44d9b0
0047567b  b8 01 00 00 00           mov    eax,0x1
00475680  5e                       pop    esi
00475681  8b 8c 24 14 01 00 00     mov    ecx,DWORD PTR [esp+0x114]
00475688  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047568f  81 c4 20 01 00 00        add    esp,0x120
00475695  c3                       ret
00475696  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047569d  33 c0                    xor    eax,eax
0047569f  5e                       pop    esi
004756a0  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004756a7  81 c4 20 01 00 00        add    esp,0x120
004756ad  c3                       ret
