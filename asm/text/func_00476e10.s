; FUN_00476e10 @ 0x00476e10, 117 bytes
00476e10  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476e16  85 c9                    test   ecx,ecx
00476e18  56                       push   esi
00476e19  57                       push   edi
00476e1a  74 64                    je     0x476e80
00476e1c  8b 74 24 10              mov    esi,DWORD PTR [esp+0x10]
00476e20  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00476e24  66 3d e8 03              cmp    ax,0x3e8
00476e28  73 56                    jae    0x476e80
00476e2a  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00476e2d  0f b7 d0                 movzx  edx,ax
00476e30  8b bc 91 e4 4d 02 00     mov    edi,DWORD PTR [ecx+edx*4+0x24de4]
00476e37  85 ff                    test   edi,edi
00476e39  74 45                    je     0x476e80
00476e3b  66 3d e8 03              cmp    ax,0x3e8
00476e3f  72 04                    jb     0x476e45
00476e41  33 c9                    xor    ecx,ecx
00476e43  eb 0a                    jmp    0x476e4f
00476e45  0f b7 c0                 movzx  eax,ax
00476e48  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00476e4f  8b 89 4b 2d 00 00        mov    ecx,DWORD PTR [ecx+0x2d4b]
00476e55  85 c9                    test   ecx,ecx
00476e57  74 27                    je     0x476e80
00476e59  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
00476e5d  66 3d 00 01              cmp    ax,0x100
00476e61  73 1d                    jae    0x476e80
00476e63  0f b7 d0                 movzx  edx,ax
00476e66  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
00476e6a  74 14                    je     0x476e80
00476e6c  33 d2                    xor    edx,edx
00476e6e  8a 56 0c                 mov    dl,BYTE PTR [esi+0xc]
00476e71  52                       push   edx
00476e72  50                       push   eax
00476e73  e8 88 1b 01 00           call   0x488a00
00476e78  5f                       pop    edi
00476e79  b8 01 00 00 00           mov    eax,0x1
00476e7e  5e                       pop    esi
00476e7f  c3                       ret
00476e80  5f                       pop    edi
00476e81  33 c0                    xor    eax,eax
00476e83  5e                       pop    esi
00476e84  c3                       ret
