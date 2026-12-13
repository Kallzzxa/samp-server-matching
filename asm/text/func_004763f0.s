; FUN_004763f0 @ 0x004763f0, 64 bytes
004763f0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004763f5  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
004763f8  85 c9                    test   ecx,ecx
004763fa  74 31                    je     0x47642d
004763fc  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00476400  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476404  66 3d 00 08              cmp    ax,0x800
00476408  73 23                    jae    0x47642d
0047640a  56                       push   esi
0047640b  0f b7 f0                 movzx  esi,ax
0047640e  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00476412  5e                       pop    esi
00476413  74 18                    je     0x47642d
00476415  66 8b 52 08              mov    dx,WORD PTR [edx+0x8]
00476419  0f b7 c0                 movzx  eax,ax
0047641c  8b 8c 81 00 20 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x2000]
00476423  66 89 51 29              mov    WORD PTR [ecx+0x29],dx
00476427  b8 01 00 00 00           mov    eax,0x1
0047642c  c3                       ret
0047642d  33 c0                    xor    eax,eax
0047642f  c3                       ret
