; FUN_00473050 @ 0x00473050, 56 bytes
00473050  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00473054  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00473058  66 3d e8 03              cmp    ax,0x3e8
0047305c  73 17                    jae    0x473075
0047305e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00473064  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00473067  0f b7 c0                 movzx  eax,ax
0047306a  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00473071  85 c9                    test   ecx,ecx
00473073  75 03                    jne    0x473078
00473075  33 c0                    xor    eax,eax
00473077  c3                       ret
00473078  0f b6 52 08              movzx  edx,BYTE PTR [edx+0x8]
0047307c  52                       push   edx
0047307d  e8 7e 2c 01 00           call   0x485d00
00473082  b8 01 00 00 00           mov    eax,0x1
00473087  c3                       ret
