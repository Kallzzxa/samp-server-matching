; FUN_00476c80 @ 0x00476c80, 115 bytes
00476c80  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476c86  85 c9                    test   ecx,ecx
00476c88  56                       push   esi
00476c89  57                       push   edi
00476c8a  74 62                    je     0x476cee
00476c8c  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00476c90  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476c94  66 3d e8 03              cmp    ax,0x3e8
00476c98  73 54                    jae    0x476cee
00476c9a  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00476c9d  0f b7 f0                 movzx  esi,ax
00476ca0  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00476ca7  85 ff                    test   edi,edi
00476ca9  74 43                    je     0x476cee
00476cab  66 3d e8 03              cmp    ax,0x3e8
00476caf  72 04                    jb     0x476cb5
00476cb1  33 c9                    xor    ecx,ecx
00476cb3  eb 0a                    jmp    0x476cbf
00476cb5  0f b7 c0                 movzx  eax,ax
00476cb8  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00476cbf  8b 89 4b 2d 00 00        mov    ecx,DWORD PTR [ecx+0x2d4b]
00476cc5  85 c9                    test   ecx,ecx
00476cc7  74 25                    je     0x476cee
00476cc9  66 8b 42 08              mov    ax,WORD PTR [edx+0x8]
00476ccd  66 3d 00 01              cmp    ax,0x100
00476cd1  73 1b                    jae    0x476cee
00476cd3  0f b7 f0                 movzx  esi,ax
00476cd6  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00476cda  74 12                    je     0x476cee
00476cdc  8b 52 0c                 mov    edx,DWORD PTR [edx+0xc]
00476cdf  52                       push   edx
00476ce0  50                       push   eax
00476ce1  e8 da 1c 01 00           call   0x4889c0
00476ce6  5f                       pop    edi
00476ce7  b8 01 00 00 00           mov    eax,0x1
00476cec  5e                       pop    esi
00476ced  c3                       ret
00476cee  5f                       pop    edi
00476cef  33 c0                    xor    eax,eax
00476cf1  5e                       pop    esi
00476cf2  c3                       ret
