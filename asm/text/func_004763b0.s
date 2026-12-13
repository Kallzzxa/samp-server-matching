; FUN_004763b0 @ 0x004763b0, 59 bytes
004763b0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004763b5  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
004763b8  85 c9                    test   ecx,ecx
004763ba  56                       push   esi
004763bb  74 2a                    je     0x4763e7
004763bd  8b 74 24 0c              mov    esi,DWORD PTR [esp+0xc]
004763c1  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
004763c5  66 3d 00 08              cmp    ax,0x800
004763c9  73 1c                    jae    0x4763e7
004763cb  0f b7 d0                 movzx  edx,ax
004763ce  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
004763d2  74 13                    je     0x4763e7
004763d4  33 d2                    xor    edx,edx
004763d6  8a 56 08                 mov    dl,BYTE PTR [esi+0x8]
004763d9  52                       push   edx
004763da  50                       push   eax
004763db  e8 d0 0a ff ff           call   0x466eb0
004763e0  b8 01 00 00 00           mov    eax,0x1
004763e5  5e                       pop    esi
004763e6  c3                       ret
004763e7  33 c0                    xor    eax,eax
004763e9  5e                       pop    esi
004763ea  c3                       ret
