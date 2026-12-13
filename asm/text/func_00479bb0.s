; FUN_00479bb0 @ 0x00479bb0, 60 bytes
00479bb0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479bb5  8b 40 28                 mov    eax,DWORD PTR [eax+0x28]
00479bb8  85 c0                    test   eax,eax
00479bba  74 2d                    je     0x479be9
00479bbc  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00479bc0  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
00479bc4  66 81 f9 e8 03           cmp    cx,0x3e8
00479bc9  73 1e                    jae    0x479be9
00479bcb  0f b7 d1                 movzx  edx,cx
00479bce  8b 84 90 40 1f 00 00     mov    eax,DWORD PTR [eax+edx*4+0x1f40]
00479bd5  85 c0                    test   eax,eax
00479bd7  74 10                    je     0x479be9
00479bd9  8a 90 d4 00 00 00        mov    dl,BYTE PTR [eax+0xd4]
00479bdf  33 c9                    xor    ecx,ecx
00479be1  84 d2                    test   dl,dl
00479be3  0f 95 c1                 setne  cl
00479be6  8b c1                    mov    eax,ecx
00479be8  c3                       ret
00479be9  33 c0                    xor    eax,eax
00479beb  c3                       ret
