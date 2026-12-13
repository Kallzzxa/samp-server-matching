; FUN_00479080 @ 0x00479080, 88 bytes
00479080  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479085  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00479088  85 c9                    test   ecx,ecx
0047908a  74 49                    je     0x4790d5
0047908c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00479090  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00479094  66 3d e8 03              cmp    ax,0x3e8
00479098  73 3b                    jae    0x4790d5
0047909a  0f b7 d0                 movzx  edx,ax
0047909d  56                       push   esi
0047909e  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
004790a5  85 f6                    test   esi,esi
004790a7  5e                       pop    esi
004790a8  74 2b                    je     0x4790d5
004790aa  66 3d e8 03              cmp    ax,0x3e8
004790ae  72 04                    jb     0x4790b4
004790b0  33 c9                    xor    ecx,ecx
004790b2  eb 0a                    jmp    0x4790be
004790b4  0f b7 c0                 movzx  eax,ax
004790b7  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
004790be  80 b9 95 2f 00 00 01     cmp    BYTE PTR [ecx+0x2f95],0x1
004790c5  74 06                    je     0x4790cd
004790c7  b8 ff ff ff ff           mov    eax,0xffffffff
004790cc  c3                       ret
004790cd  0f b6 41 1d              movzx  eax,BYTE PTR [ecx+0x1d]
004790d1  c1 e8 06                 shr    eax,0x6
004790d4  c3                       ret
004790d5  33 c0                    xor    eax,eax
004790d7  c3                       ret
