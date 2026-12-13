; FUN_00476d80 @ 0x00476d80, 138 bytes
00476d80  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476d86  85 c9                    test   ecx,ecx
00476d88  56                       push   esi
00476d89  57                       push   edi
00476d8a  74 79                    je     0x476e05
00476d8c  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00476d90  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476d94  66 3d e8 03              cmp    ax,0x3e8
00476d98  73 6b                    jae    0x476e05
00476d9a  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00476d9d  0f b7 f0                 movzx  esi,ax
00476da0  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00476da7  85 ff                    test   edi,edi
00476da9  74 5a                    je     0x476e05
00476dab  66 3d e8 03              cmp    ax,0x3e8
00476daf  72 04                    jb     0x476db5
00476db1  33 c9                    xor    ecx,ecx
00476db3  eb 0a                    jmp    0x476dbf
00476db5  0f b7 c0                 movzx  eax,ax
00476db8  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00476dbf  8b 81 4b 2d 00 00        mov    eax,DWORD PTR [ecx+0x2d4b]
00476dc5  85 c0                    test   eax,eax
00476dc7  74 3c                    je     0x476e05
00476dc9  66 8b 4a 08              mov    cx,WORD PTR [edx+0x8]
00476dcd  66 81 f9 00 01           cmp    cx,0x100
00476dd2  73 31                    jae    0x476e05
00476dd4  0f b7 f1                 movzx  esi,cx
00476dd7  83 3c b0 00              cmp    DWORD PTR [eax+esi*4],0x0
00476ddb  74 28                    je     0x476e05
00476ddd  0f b7 c9                 movzx  ecx,cx
00476de0  8b 84 88 00 04 00 00     mov    eax,DWORD PTR [eax+ecx*4+0x400]
00476de7  8a 4a 0c                 mov    cl,BYTE PTR [edx+0xc]
00476dea  84 c9                    test   cl,cl
00476dec  8a 08                    mov    cl,BYTE PTR [eax]
00476dee  0f 95 c2                 setne  dl
00476df1  c0 e2 04                 shl    dl,0x4
00476df4  32 d1                    xor    dl,cl
00476df6  80 e2 10                 and    dl,0x10
00476df9  32 ca                    xor    cl,dl
00476dfb  5f                       pop    edi
00476dfc  88 08                    mov    BYTE PTR [eax],cl
00476dfe  b8 01 00 00 00           mov    eax,0x1
00476e03  5e                       pop    esi
00476e04  c3                       ret
00476e05  5f                       pop    edi
00476e06  33 c0                    xor    eax,eax
00476e08  5e                       pop    esi
00476e09  c3                       ret
