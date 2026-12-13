; FUN_004769f0 @ 0x004769f0, 115 bytes
004769f0  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
004769f6  85 c9                    test   ecx,ecx
004769f8  56                       push   esi
004769f9  57                       push   edi
004769fa  74 62                    je     0x476a5e
004769fc  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00476a00  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476a04  66 3d e8 03              cmp    ax,0x3e8
00476a08  73 54                    jae    0x476a5e
00476a0a  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00476a0d  0f b7 f0                 movzx  esi,ax
00476a10  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00476a17  85 ff                    test   edi,edi
00476a19  74 43                    je     0x476a5e
00476a1b  66 3d e8 03              cmp    ax,0x3e8
00476a1f  72 04                    jb     0x476a25
00476a21  33 c9                    xor    ecx,ecx
00476a23  eb 0a                    jmp    0x476a2f
00476a25  0f b7 c0                 movzx  eax,ax
00476a28  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00476a2f  8b 89 4b 2d 00 00        mov    ecx,DWORD PTR [ecx+0x2d4b]
00476a35  85 c9                    test   ecx,ecx
00476a37  74 25                    je     0x476a5e
00476a39  66 8b 42 08              mov    ax,WORD PTR [edx+0x8]
00476a3d  66 3d 00 01              cmp    ax,0x100
00476a41  73 1b                    jae    0x476a5e
00476a43  0f b7 f0                 movzx  esi,ax
00476a46  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00476a4a  74 12                    je     0x476a5e
00476a4c  8b 52 0c                 mov    edx,DWORD PTR [edx+0xc]
00476a4f  52                       push   edx
00476a50  50                       push   eax
00476a51  e8 ea 1e 01 00           call   0x488940
00476a56  5f                       pop    edi
00476a57  b8 01 00 00 00           mov    eax,0x1
00476a5c  5e                       pop    esi
00476a5d  c3                       ret
00476a5e  5f                       pop    edi
00476a5f  33 c0                    xor    eax,eax
00476a61  5e                       pop    esi
00476a62  c3                       ret
