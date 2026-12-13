; FUN_00476c00 @ 0x00476c00, 122 bytes
00476c00  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476c06  85 c9                    test   ecx,ecx
00476c08  56                       push   esi
00476c09  57                       push   edi
00476c0a  74 69                    je     0x476c75
00476c0c  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00476c10  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476c14  66 3d e8 03              cmp    ax,0x3e8
00476c18  73 5b                    jae    0x476c75
00476c1a  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00476c1d  0f b7 f0                 movzx  esi,ax
00476c20  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00476c27  85 ff                    test   edi,edi
00476c29  74 4a                    je     0x476c75
00476c2b  66 3d e8 03              cmp    ax,0x3e8
00476c2f  72 04                    jb     0x476c35
00476c31  33 c9                    xor    ecx,ecx
00476c33  eb 0a                    jmp    0x476c3f
00476c35  0f b7 c0                 movzx  eax,ax
00476c38  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00476c3f  8b 81 4b 2d 00 00        mov    eax,DWORD PTR [ecx+0x2d4b]
00476c45  85 c0                    test   eax,eax
00476c47  74 2c                    je     0x476c75
00476c49  66 8b 4a 08              mov    cx,WORD PTR [edx+0x8]
00476c4d  66 81 f9 00 01           cmp    cx,0x100
00476c52  73 21                    jae    0x476c75
00476c54  0f b7 f1                 movzx  esi,cx
00476c57  83 3c b0 00              cmp    DWORD PTR [eax+esi*4],0x0
00476c5b  74 18                    je     0x476c75
00476c5d  0f b7 c9                 movzx  ecx,cx
00476c60  8b 84 88 00 04 00 00     mov    eax,DWORD PTR [eax+ecx*4+0x400]
00476c67  8a 4a 0c                 mov    cl,BYTE PTR [edx+0xc]
00476c6a  5f                       pop    edi
00476c6b  88 48 1a                 mov    BYTE PTR [eax+0x1a],cl
00476c6e  b8 01 00 00 00           mov    eax,0x1
00476c73  5e                       pop    esi
00476c74  c3                       ret
00476c75  5f                       pop    edi
00476c76  33 c0                    xor    eax,eax
00476c78  5e                       pop    esi
00476c79  c3                       ret
