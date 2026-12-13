; FUN_00476b00 @ 0x00476b00, 115 bytes
00476b00  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476b06  85 c9                    test   ecx,ecx
00476b08  56                       push   esi
00476b09  57                       push   edi
00476b0a  74 62                    je     0x476b6e
00476b0c  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00476b10  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476b14  66 3d e8 03              cmp    ax,0x3e8
00476b18  73 54                    jae    0x476b6e
00476b1a  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00476b1d  0f b7 f0                 movzx  esi,ax
00476b20  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00476b27  85 ff                    test   edi,edi
00476b29  74 43                    je     0x476b6e
00476b2b  66 3d e8 03              cmp    ax,0x3e8
00476b2f  72 04                    jb     0x476b35
00476b31  33 c9                    xor    ecx,ecx
00476b33  eb 0a                    jmp    0x476b3f
00476b35  0f b7 c0                 movzx  eax,ax
00476b38  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00476b3f  8b 89 4b 2d 00 00        mov    ecx,DWORD PTR [ecx+0x2d4b]
00476b45  85 c9                    test   ecx,ecx
00476b47  74 25                    je     0x476b6e
00476b49  66 8b 42 08              mov    ax,WORD PTR [edx+0x8]
00476b4d  66 3d 00 01              cmp    ax,0x100
00476b51  73 1b                    jae    0x476b6e
00476b53  0f b7 f0                 movzx  esi,ax
00476b56  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00476b5a  74 12                    je     0x476b6e
00476b5c  8b 52 0c                 mov    edx,DWORD PTR [edx+0xc]
00476b5f  52                       push   edx
00476b60  50                       push   eax
00476b61  e8 1a 1e 01 00           call   0x488980
00476b66  5f                       pop    edi
00476b67  b8 01 00 00 00           mov    eax,0x1
00476b6c  5e                       pop    esi
00476b6d  c3                       ret
00476b6e  5f                       pop    edi
00476b6f  33 c0                    xor    eax,eax
00476b71  5e                       pop    esi
00476b72  c3                       ret
