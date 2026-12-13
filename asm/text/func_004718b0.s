; FUN_004718b0 @ 0x004718b0, 53 bytes
004718b0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004718b5  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004718b9  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004718bc  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004718c0  66 3d d0 07              cmp    ax,0x7d0
004718c4  73 1c                    jae    0x4718e2
004718c6  0f b7 d0                 movzx  edx,ax
004718c9  56                       push   esi
004718ca  8b b4 91 54 3f 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x3f54]
004718d1  85 f6                    test   esi,esi
004718d3  5e                       pop    esi
004718d4  74 0c                    je     0x4718e2
004718d6  50                       push   eax
004718d7  e8 f4 5e ff ff           call   0x4677d0
004718dc  b8 01 00 00 00           mov    eax,0x1
004718e1  c3                       ret
004718e2  33 c0                    xor    eax,eax
004718e4  c3                       ret
