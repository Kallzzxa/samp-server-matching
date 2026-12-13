; FUN_00473dd0 @ 0x00473dd0, 83 bytes
00473dd0  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00473dd4  66 8b 41 04              mov    ax,WORD PTR [ecx+0x4]
00473dd8  66 3d e8 03              cmp    ax,0x3e8
00473ddc  56                       push   esi
00473ddd  73 40                    jae    0x473e1f
00473ddf  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00473de5  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00473de8  0f b7 c0                 movzx  eax,ax
00473deb  8b b4 82 84 5d 02 00     mov    esi,DWORD PTR [edx+eax*4+0x25d84]
00473df2  85 f6                    test   esi,esi
00473df4  74 29                    je     0x473e1f
00473df6  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00473df9  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00473dfd  8d 44 24 0c              lea    eax,[esp+0xc]
00473e01  50                       push   eax
00473e02  51                       push   ecx
00473e03  52                       push   edx
00473e04  e8 f7 f2 f8 ff           call   0x403100
00473e09  8b 86 0d 2d 00 00        mov    eax,DWORD PTR [esi+0x2d0d]
00473e0f  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
00473e13  83 c4 0c                 add    esp,0xc
00473e16  89 01                    mov    DWORD PTR [ecx],eax
00473e18  b8 01 00 00 00           mov    eax,0x1
00473e1d  5e                       pop    esi
00473e1e  c3                       ret
00473e1f  33 c0                    xor    eax,eax
00473e21  5e                       pop    esi
00473e22  c3                       ret
