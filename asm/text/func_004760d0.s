; FUN_004760d0 @ 0x004760d0, 61 bytes
004760d0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004760d5  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
004760d8  85 c9                    test   ecx,ecx
004760da  56                       push   esi
004760db  74 2c                    je     0x476109
004760dd  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
004760e1  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004760e5  66 3d 00 08              cmp    ax,0x800
004760e9  73 1e                    jae    0x476109
004760eb  0f b7 f0                 movzx  esi,ax
004760ee  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
004760f2  74 15                    je     0x476109
004760f4  8b 72 0c                 mov    esi,DWORD PTR [edx+0xc]
004760f7  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
004760fa  56                       push   esi
004760fb  52                       push   edx
004760fc  50                       push   eax
004760fd  e8 3e 0c ff ff           call   0x466d40
00476102  b8 01 00 00 00           mov    eax,0x1
00476107  5e                       pop    esi
00476108  c3                       ret
00476109  33 c0                    xor    eax,eax
0047610b  5e                       pop    esi
0047610c  c3                       ret
