; FUN_00479b70 @ 0x00479b70, 63 bytes
00479b70  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479b75  8b 48 28                 mov    ecx,DWORD PTR [eax+0x28]
00479b78  85 c9                    test   ecx,ecx
00479b7a  74 30                    je     0x479bac
00479b7c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00479b80  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00479b84  66 3d e8 03              cmp    ax,0x3e8
00479b88  73 22                    jae    0x479bac
00479b8a  0f b7 c0                 movzx  eax,ax
00479b8d  8b 84 81 40 1f 00 00     mov    eax,DWORD PTR [ecx+eax*4+0x1f40]
00479b94  85 c0                    test   eax,eax
00479b96  74 14                    je     0x479bac
00479b98  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
00479b9b  85 c9                    test   ecx,ecx
00479b9d  0f 95 c1                 setne  cl
00479ba0  88 88 d4 00 00 00        mov    BYTE PTR [eax+0xd4],cl
00479ba6  b8 01 00 00 00           mov    eax,0x1
00479bab  c3                       ret
00479bac  33 c0                    xor    eax,eax
00479bae  c3                       ret
