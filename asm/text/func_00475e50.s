; FUN_00475e50 @ 0x00475e50, 52 bytes
00475e50  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00475e55  8b 48 18                 mov    ecx,DWORD PTR [eax+0x18]
00475e58  85 c9                    test   ecx,ecx
00475e5a  75 06                    jne    0x475e62
00475e5c  b8 ff 00 00 00           mov    eax,0xff
00475e61  c3                       ret
00475e62  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00475e66  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00475e6a  66 3d e8 03              cmp    ax,0x3e8
00475e6e  72 06                    jb     0x475e76
00475e70  0c ff                    or     al,0xff
00475e72  0f b6 c0                 movzx  eax,al
00475e75  c3                       ret
00475e76  0f b7 c0                 movzx  eax,ax
00475e79  8a 84 08 00 04 00 00     mov    al,BYTE PTR [eax+ecx*1+0x400]
00475e80  0f b6 c0                 movzx  eax,al
00475e83  c3                       ret
