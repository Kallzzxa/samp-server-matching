; FUN_00472040 @ 0x00472040, 77 bytes
00472040  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00472044  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00472048  66 3d e8 03              cmp    ax,0x3e8
0047204c  73 3c                    jae    0x47208a
0047204e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472054  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00472057  0f b7 d0                 movzx  edx,ax
0047205a  8b 94 91 e4 4d 02 00     mov    edx,DWORD PTR [ecx+edx*4+0x24de4]
00472061  85 d2                    test   edx,edx
00472063  74 25                    je     0x47208a
00472065  66 3d e8 03              cmp    ax,0x3e8
00472069  73 1f                    jae    0x47208a
0047206b  0f b7 c0                 movzx  eax,ax
0047206e  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
00472075  85 c0                    test   eax,eax
00472077  74 11                    je     0x47208a
00472079  80 b8 95 2f 00 00 01     cmp    BYTE PTR [eax+0x2f95],0x1
00472080  75 08                    jne    0x47208a
00472082  0f b6 80 a3 00 00 00     movzx  eax,BYTE PTR [eax+0xa3]
00472089  c3                       ret
0047208a  33 c0                    xor    eax,eax
0047208c  c3                       ret
