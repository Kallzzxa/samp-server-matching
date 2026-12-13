; FUN_004724a0 @ 0x004724a0, 70 bytes
004724a0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004724a5  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004724a8  85 c9                    test   ecx,ecx
004724aa  74 36                    je     0x4724e2
004724ac  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004724b0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004724b4  66 3d e8 03              cmp    ax,0x3e8
004724b8  73 28                    jae    0x4724e2
004724ba  0f b7 d0                 movzx  edx,ax
004724bd  56                       push   esi
004724be  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
004724c5  85 f6                    test   esi,esi
004724c7  5e                       pop    esi
004724c8  74 18                    je     0x4724e2
004724ca  66 3d e8 03              cmp    ax,0x3e8
004724ce  73 12                    jae    0x4724e2
004724d0  0f b7 c0                 movzx  eax,ax
004724d3  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
004724da  85 c9                    test   ecx,ecx
004724dc  74 04                    je     0x4724e2
004724de  0f b6 01                 movzx  eax,BYTE PTR [ecx]
004724e1  c3                       ret
004724e2  83 c8 ff                 or     eax,0xffffffff
004724e5  c3                       ret
