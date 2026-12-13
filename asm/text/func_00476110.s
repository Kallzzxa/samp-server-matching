; FUN_00476110 @ 0x00476110, 61 bytes
00476110  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00476115  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
00476118  85 c9                    test   ecx,ecx
0047611a  56                       push   esi
0047611b  74 2c                    je     0x476149
0047611d  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
00476121  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476125  66 3d 00 08              cmp    ax,0x800
00476129  73 1e                    jae    0x476149
0047612b  0f b7 f0                 movzx  esi,ax
0047612e  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00476132  74 15                    je     0x476149
00476134  8b 72 0c                 mov    esi,DWORD PTR [edx+0xc]
00476137  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
0047613a  56                       push   esi
0047613b  52                       push   edx
0047613c  50                       push   eax
0047613d  e8 2e 0c ff ff           call   0x466d70
00476142  b8 01 00 00 00           mov    eax,0x1
00476147  5e                       pop    esi
00476148  c3                       ret
00476149  33 c0                    xor    eax,eax
0047614b  5e                       pop    esi
0047614c  c3                       ret
