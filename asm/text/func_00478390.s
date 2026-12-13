; FUN_00478390 @ 0x00478390, 65 bytes
00478390  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00478395  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00478398  85 c9                    test   ecx,ecx
0047839a  74 1c                    je     0x4783b8
0047839c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004783a0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004783a4  66 3d e8 03              cmp    ax,0x3e8
004783a8  73 0e                    jae    0x4783b8
004783aa  0f b7 c0                 movzx  eax,ax
004783ad  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
004783b4  85 c9                    test   ecx,ecx
004783b6  75 03                    jne    0x4783bb
004783b8  33 c0                    xor    eax,eax
004783ba  c3                       ret
004783bb  33 c0                    xor    eax,eax
004783bd  66 8b 42 0c              mov    ax,WORD PTR [edx+0xc]
004783c1  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
004783c4  50                       push   eax
004783c5  52                       push   edx
004783c6  e8 45 dc 00 00           call   0x486010
004783cb  b8 01 00 00 00           mov    eax,0x1
004783d0  c3                       ret
