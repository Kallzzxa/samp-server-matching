; FUN_004762a0 @ 0x004762a0, 62 bytes
004762a0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004762a5  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
004762a8  85 c9                    test   ecx,ecx
004762aa  74 2f                    je     0x4762db
004762ac  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004762b0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004762b4  66 3d 00 08              cmp    ax,0x800
004762b8  73 21                    jae    0x4762db
004762ba  56                       push   esi
004762bb  0f b7 f0                 movzx  esi,ax
004762be  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
004762c2  5e                       pop    esi
004762c3  74 16                    je     0x4762db
004762c5  8a 52 08                 mov    dl,BYTE PTR [edx+0x8]
004762c8  0f b7 c0                 movzx  eax,ax
004762cb  8b 8c 81 00 20 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x2000]
004762d2  88 51 1a                 mov    BYTE PTR [ecx+0x1a],dl
004762d5  b8 01 00 00 00           mov    eax,0x1
004762da  c3                       ret
004762db  33 c0                    xor    eax,eax
004762dd  c3                       ret
