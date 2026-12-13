; FUN_00475dd0 @ 0x00475dd0, 61 bytes
00475dd0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00475dd5  8b 40 18                 mov    eax,DWORD PTR [eax+0x18]
00475dd8  85 c0                    test   eax,eax
00475dda  75 01                    jne    0x475ddd
00475ddc  c3                       ret
00475ddd  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00475de1  8a 49 04                 mov    cl,BYTE PTR [ecx+0x4]
00475de4  80 f9 80                 cmp    cl,0x80
00475de7  72 0e                    jb     0x475df7
00475de9  33 c0                    xor    eax,eax
00475deb  89 80 01 13 00 00        mov    DWORD PTR [eax+0x1301],eax
00475df1  b8 01 00 00 00           mov    eax,0x1
00475df6  c3                       ret
00475df7  0f b6 d1                 movzx  edx,cl
00475dfa  8b 04 90                 mov    eax,DWORD PTR [eax+edx*4]
00475dfd  c7 80 01 13 00 00 00 00 00 00 mov    DWORD PTR [eax+0x1301],0x0
00475e07  b8 01 00 00 00           mov    eax,0x1
00475e0c  c3                       ret
