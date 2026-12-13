; FUN_00477c10 @ 0x00477c10, 111 bytes
00477c10  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00477c15  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00477c18  85 c9                    test   ecx,ecx
00477c1a  56                       push   esi
00477c1b  74 5e                    je     0x477c7b
00477c1d  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
00477c21  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00477c25  66 3d e8 03              cmp    ax,0x3e8
00477c29  73 50                    jae    0x477c7b
00477c2b  0f b7 f0                 movzx  esi,ax
00477c2e  57                       push   edi
00477c2f  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00477c36  85 ff                    test   edi,edi
00477c38  5f                       pop    edi
00477c39  74 40                    je     0x477c7b
00477c3b  66 3d e8 03              cmp    ax,0x3e8
00477c3f  73 3a                    jae    0x477c7b
00477c41  0f b7 c0                 movzx  eax,ax
00477c44  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
00477c4b  85 c0                    test   eax,eax
00477c4d  74 2c                    je     0x477c7b
00477c4f  0f b7 52 08              movzx  edx,WORD PTR [edx+0x8]
00477c53  66 81 fa 00 04           cmp    dx,0x400
00477c58  73 21                    jae    0x477c7b
00477c5a  8b 88 4f 2d 00 00        mov    ecx,DWORD PTR [eax+0x2d4f]
00477c60  0f b7 c2                 movzx  eax,dx
00477c63  8b b4 81 00 84 00 00     mov    esi,DWORD PTR [ecx+eax*4+0x8400]
00477c6a  85 f6                    test   esi,esi
00477c6c  74 0d                    je     0x477c7b
00477c6e  52                       push   edx
00477c6f  e8 ec 02 01 00           call   0x487f60
00477c74  b8 01 00 00 00           mov    eax,0x1
00477c79  5e                       pop    esi
00477c7a  c3                       ret
00477c7b  33 c0                    xor    eax,eax
00477c7d  5e                       pop    esi
00477c7e  c3                       ret
