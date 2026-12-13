; FUN_00479a30 @ 0x00479a30, 85 bytes
00479a30  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479a35  8b 48 28                 mov    ecx,DWORD PTR [eax+0x28]
00479a38  85 c9                    test   ecx,ecx
00479a3a  74 46                    je     0x479a82
00479a3c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00479a40  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00479a44  66 3d e8 03              cmp    ax,0x3e8
00479a48  73 38                    jae    0x479a82
00479a4a  0f b7 d0                 movzx  edx,ax
00479a4d  56                       push   esi
00479a4e  8b b4 91 a0 0f 00 00     mov    esi,DWORD PTR [ecx+edx*4+0xfa0]
00479a55  85 f6                    test   esi,esi
00479a57  5e                       pop    esi
00479a58  74 28                    je     0x479a82
00479a5a  66 3d e8 03              cmp    ax,0x3e8
00479a5e  72 0d                    jb     0x479a6d
00479a60  33 c9                    xor    ecx,ecx
00479a62  e8 99 5b 01 00           call   0x48f600
00479a67  b8 01 00 00 00           mov    eax,0x1
00479a6c  c3                       ret
00479a6d  0f b7 c0                 movzx  eax,ax
00479a70  8b 8c 81 40 1f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x1f40]
00479a77  e8 84 5b 01 00           call   0x48f600
00479a7c  b8 01 00 00 00           mov    eax,0x1
00479a81  c3                       ret
00479a82  33 c0                    xor    eax,eax
00479a84  c3                       ret
