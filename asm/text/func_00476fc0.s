; FUN_00476fc0 @ 0x00476fc0, 136 bytes
00476fc0  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476fc6  85 c9                    test   ecx,ecx
00476fc8  56                       push   esi
00476fc9  57                       push   edi
00476fca  74 77                    je     0x477043
00476fcc  8b 74 24 10              mov    esi,DWORD PTR [esp+0x10]
00476fd0  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00476fd4  66 3d e8 03              cmp    ax,0x3e8
00476fd8  73 69                    jae    0x477043
00476fda  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00476fdd  0f b7 d0                 movzx  edx,ax
00476fe0  8b bc 91 e4 4d 02 00     mov    edi,DWORD PTR [ecx+edx*4+0x24de4]
00476fe7  85 ff                    test   edi,edi
00476fe9  74 58                    je     0x477043
00476feb  66 3d e8 03              cmp    ax,0x3e8
00476fef  72 04                    jb     0x476ff5
00476ff1  33 c9                    xor    ecx,ecx
00476ff3  eb 0a                    jmp    0x476fff
00476ff5  0f b7 c0                 movzx  eax,ax
00476ff8  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00476fff  8b 81 4b 2d 00 00        mov    eax,DWORD PTR [ecx+0x2d4b]
00477005  85 c0                    test   eax,eax
00477007  74 3a                    je     0x477043
00477009  66 8b 4e 08              mov    cx,WORD PTR [esi+0x8]
0047700d  66 81 f9 00 01           cmp    cx,0x100
00477012  73 2f                    jae    0x477043
00477014  0f b7 d1                 movzx  edx,cx
00477017  83 3c 90 00              cmp    DWORD PTR [eax+edx*4],0x0
0047701b  74 26                    je     0x477043
0047701d  66 8b 56 10              mov    dx,WORD PTR [esi+0x10]
00477021  66 8b 76 0c              mov    si,WORD PTR [esi+0xc]
00477025  0f b7 c9                 movzx  ecx,cx
00477028  8d 84 88 00 04 00 00     lea    eax,[eax+ecx*4+0x400]
0047702f  8b 08                    mov    ecx,DWORD PTR [eax]
00477031  66 89 71 3b              mov    WORD PTR [ecx+0x3b],si
00477035  8b 00                    mov    eax,DWORD PTR [eax]
00477037  5f                       pop    edi
00477038  66 89 50 3d              mov    WORD PTR [eax+0x3d],dx
0047703c  b8 01 00 00 00           mov    eax,0x1
00477041  5e                       pop    esi
00477042  c3                       ret
00477043  5f                       pop    edi
00477044  33 c0                    xor    eax,eax
00477046  5e                       pop    esi
00477047  c3                       ret
