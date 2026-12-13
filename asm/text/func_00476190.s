; FUN_00476190 @ 0x00476190, 56 bytes
00476190  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00476195  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
00476198  85 c9                    test   ecx,ecx
0047619a  74 29                    je     0x4761c5
0047619c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004761a0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004761a4  66 3d 00 08              cmp    ax,0x800
004761a8  73 1b                    jae    0x4761c5
004761aa  56                       push   esi
004761ab  0f b7 f0                 movzx  esi,ax
004761ae  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
004761b2  5e                       pop    esi
004761b3  74 10                    je     0x4761c5
004761b5  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
004761b8  52                       push   edx
004761b9  50                       push   eax
004761ba  e8 31 0c ff ff           call   0x466df0
004761bf  b8 01 00 00 00           mov    eax,0x1
004761c4  c3                       ret
004761c5  33 c0                    xor    eax,eax
004761c7  c3                       ret
