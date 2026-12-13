; FUN_00475e10 @ 0x00475e10, 57 bytes
00475e10  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00475e15  8b 48 18                 mov    ecx,DWORD PTR [eax+0x18]
00475e18  85 c9                    test   ecx,ecx
00475e1a  75 03                    jne    0x475e1f
00475e1c  33 c0                    xor    eax,eax
00475e1e  c3                       ret
00475e1f  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00475e23  8a 42 04                 mov    al,BYTE PTR [edx+0x4]
00475e26  3c 80                    cmp    al,0x80
00475e28  72 04                    jb     0x475e2e
00475e2a  33 c0                    xor    eax,eax
00475e2c  eb 06                    jmp    0x475e34
00475e2e  0f b6 c0                 movzx  eax,al
00475e31  8b 04 81                 mov    eax,DWORD PTR [ecx+eax*4]
00475e34  0f b6 4a 08              movzx  ecx,BYTE PTR [edx+0x8]
00475e38  c7 84 88 05 13 00 00 00 00 00 00 mov    DWORD PTR [eax+ecx*4+0x1305],0x0
00475e43  b8 01 00 00 00           mov    eax,0x1
00475e48  c3                       ret
