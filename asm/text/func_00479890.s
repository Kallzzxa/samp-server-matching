; FUN_00479890 @ 0x00479890, 59 bytes
00479890  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00479896  85 c9                    test   ecx,ecx
00479898  74 2e                    je     0x4798c8
0047989a  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
0047989e  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
004798a2  66 3d e8 03              cmp    ax,0x3e8
004798a6  73 20                    jae    0x4798c8
004798a8  8b 49 28                 mov    ecx,DWORD PTR [ecx+0x28]
004798ab  0f b7 d0                 movzx  edx,ax
004798ae  56                       push   esi
004798af  8b b4 91 a0 0f 00 00     mov    esi,DWORD PTR [ecx+edx*4+0xfa0]
004798b6  85 f6                    test   esi,esi
004798b8  5e                       pop    esi
004798b9  74 0d                    je     0x4798c8
004798bb  66 3d e8 03              cmp    ax,0x3e8
004798bf  73 07                    jae    0x4798c8
004798c1  0f b7 c0                 movzx  eax,ax
004798c4  8b 04 81                 mov    eax,DWORD PTR [ecx+eax*4]
004798c7  c3                       ret
004798c8  33 c0                    xor    eax,eax
004798ca  c3                       ret
