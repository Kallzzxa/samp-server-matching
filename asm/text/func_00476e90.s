; FUN_00476e90 @ 0x00476e90, 124 bytes
00476e90  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476e96  85 c9                    test   ecx,ecx
00476e98  56                       push   esi
00476e99  57                       push   edi
00476e9a  74 6b                    je     0x476f07
00476e9c  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00476ea0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476ea4  66 3d e8 03              cmp    ax,0x3e8
00476ea8  73 5d                    jae    0x476f07
00476eaa  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00476ead  0f b7 f0                 movzx  esi,ax
00476eb0  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00476eb7  85 ff                    test   edi,edi
00476eb9  74 4c                    je     0x476f07
00476ebb  66 3d e8 03              cmp    ax,0x3e8
00476ebf  72 04                    jb     0x476ec5
00476ec1  33 c9                    xor    ecx,ecx
00476ec3  eb 0a                    jmp    0x476ecf
00476ec5  0f b7 c0                 movzx  eax,ax
00476ec8  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00476ecf  8b 81 4b 2d 00 00        mov    eax,DWORD PTR [ecx+0x2d4b]
00476ed5  85 c0                    test   eax,eax
00476ed7  74 2e                    je     0x476f07
00476ed9  66 8b 4a 08              mov    cx,WORD PTR [edx+0x8]
00476edd  66 81 f9 00 01           cmp    cx,0x100
00476ee2  73 23                    jae    0x476f07
00476ee4  0f b7 f1                 movzx  esi,cx
00476ee7  83 3c b0 00              cmp    DWORD PTR [eax+esi*4],0x0
00476eeb  74 1a                    je     0x476f07
00476eed  0f b7 c9                 movzx  ecx,cx
00476ef0  8b 84 88 00 04 00 00     mov    eax,DWORD PTR [eax+ecx*4+0x400]
00476ef7  66 8b 4a 0c              mov    cx,WORD PTR [edx+0xc]
00476efb  5f                       pop    edi
00476efc  66 89 48 29              mov    WORD PTR [eax+0x29],cx
00476f00  b8 01 00 00 00           mov    eax,0x1
00476f05  5e                       pop    esi
00476f06  c3                       ret
00476f07  5f                       pop    edi
00476f08  33 c0                    xor    eax,eax
00476f0a  5e                       pop    esi
00476f0b  c3                       ret
