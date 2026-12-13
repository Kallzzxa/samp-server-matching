; FUN_00476150 @ 0x00476150, 59 bytes
00476150  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00476155  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
00476158  85 c9                    test   ecx,ecx
0047615a  56                       push   esi
0047615b  74 2a                    je     0x476187
0047615d  8b 74 24 0c              mov    esi,DWORD PTR [esp+0xc]
00476161  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00476165  66 3d 00 08              cmp    ax,0x800
00476169  73 1c                    jae    0x476187
0047616b  0f b7 d0                 movzx  edx,ax
0047616e  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
00476172  74 13                    je     0x476187
00476174  33 d2                    xor    edx,edx
00476176  8a 56 08                 mov    dl,BYTE PTR [esi+0x8]
00476179  52                       push   edx
0047617a  50                       push   eax
0047617b  e8 20 0c ff ff           call   0x466da0
00476180  b8 01 00 00 00           mov    eax,0x1
00476185  5e                       pop    esi
00476186  c3                       ret
00476187  33 c0                    xor    eax,eax
00476189  5e                       pop    esi
0047618a  c3                       ret
