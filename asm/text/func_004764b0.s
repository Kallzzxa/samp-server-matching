; FUN_004764b0 @ 0x004764b0, 77 bytes
004764b0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004764b5  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
004764b8  85 c9                    test   ecx,ecx
004764ba  56                       push   esi
004764bb  74 3c                    je     0x4764f9
004764bd  8b 74 24 0c              mov    esi,DWORD PTR [esp+0xc]
004764c1  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
004764c5  66 3d 00 08              cmp    ax,0x800
004764c9  73 2e                    jae    0x4764f9
004764cb  0f b7 d0                 movzx  edx,ax
004764ce  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
004764d2  74 25                    je     0x4764f9
004764d4  66 8b 56 0c              mov    dx,WORD PTR [esi+0xc]
004764d8  66 8b 76 08              mov    si,WORD PTR [esi+0x8]
004764dc  0f b7 c0                 movzx  eax,ax
004764df  8d 84 81 00 20 00 00     lea    eax,[ecx+eax*4+0x2000]
004764e6  8b 08                    mov    ecx,DWORD PTR [eax]
004764e8  66 89 71 3b              mov    WORD PTR [ecx+0x3b],si
004764ec  8b 00                    mov    eax,DWORD PTR [eax]
004764ee  66 89 50 3d              mov    WORD PTR [eax+0x3d],dx
004764f2  b8 01 00 00 00           mov    eax,0x1
004764f7  5e                       pop    esi
004764f8  c3                       ret
004764f9  33 c0                    xor    eax,eax
004764fb  5e                       pop    esi
004764fc  c3                       ret
