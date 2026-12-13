; FUN_00476360 @ 0x00476360, 78 bytes
00476360  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00476365  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
00476368  85 c9                    test   ecx,ecx
0047636a  74 3f                    je     0x4763ab
0047636c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00476370  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476374  66 3d 00 08              cmp    ax,0x800
00476378  73 31                    jae    0x4763ab
0047637a  56                       push   esi
0047637b  0f b7 f0                 movzx  esi,ax
0047637e  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00476382  5e                       pop    esi
00476383  74 26                    je     0x4763ab
00476385  0f b7 c0                 movzx  eax,ax
00476388  8b 84 81 00 20 00 00     mov    eax,DWORD PTR [ecx+eax*4+0x2000]
0047638f  8a 4a 08                 mov    cl,BYTE PTR [edx+0x8]
00476392  8a 10                    mov    dl,BYTE PTR [eax]
00476394  84 c9                    test   cl,cl
00476396  0f 95 c1                 setne  cl
00476399  c0 e1 04                 shl    cl,0x4
0047639c  32 ca                    xor    cl,dl
0047639e  80 e1 10                 and    cl,0x10
004763a1  32 d1                    xor    dl,cl
004763a3  88 10                    mov    BYTE PTR [eax],dl
004763a5  b8 01 00 00 00           mov    eax,0x1
004763aa  c3                       ret
004763ab  33 c0                    xor    eax,eax
004763ad  c3                       ret
