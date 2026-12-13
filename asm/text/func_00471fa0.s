; FUN_00471fa0 @ 0x00471fa0, 53 bytes
00471fa0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00471fa4  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00471fa8  66 3d e8 03              cmp    ax,0x3e8
00471fac  73 24                    jae    0x471fd2
00471fae  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00471fb4  0f b7 c8                 movzx  ecx,ax
00471fb7  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00471fba  8b 8c 88 84 5d 02 00     mov    ecx,DWORD PTR [eax+ecx*4+0x25d84]
00471fc1  85 c9                    test   ecx,ecx
00471fc3  74 0d                    je     0x471fd2
00471fc5  6a 00                    push   0x0
00471fc7  e8 b4 3a 01 00           call   0x485a80
00471fcc  b8 01 00 00 00           mov    eax,0x1
00471fd1  c3                       ret
00471fd2  33 c0                    xor    eax,eax
00471fd4  c3                       ret
