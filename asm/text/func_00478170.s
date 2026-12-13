; FUN_00478170 @ 0x00478170, 205 bytes
00478170  64 a1 00 00 00 00        mov    eax,fs:0x0
00478176  6a ff                    push   0xffffffff
00478178  68 db 15 4b 00           push   0x4b15db
0047817d  50                       push   eax
0047817e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00478183  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047818a  81 ec 14 01 00 00        sub    esp,0x114
00478190  85 c0                    test   eax,eax
00478192  56                       push   esi
00478193  0f 84 8c 00 00 00        je     0x478225
00478199  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
0047819c  85 c0                    test   eax,eax
0047819e  0f 84 81 00 00 00        je     0x478225
004781a4  8b b4 24 2c 01 00 00     mov    esi,DWORD PTR [esp+0x12c]
004781ab  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
004781af  66 81 f9 e8 03           cmp    cx,0x3e8
004781b4  73 6f                    jae    0x478225
004781b6  0f b7 c9                 movzx  ecx,cx
004781b9  8b 94 88 e4 4d 02 00     mov    edx,DWORD PTR [eax+ecx*4+0x24de4]
004781c0  85 d2                    test   edx,edx
004781c2  74 61                    je     0x478225
004781c4  8d 4c 24 04              lea    ecx,[esp+0x4]
004781c8  e8 d3 56 fd ff           call   0x44d8a0
004781cd  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
004781d3  33 d2                    xor    edx,edx
004781d5  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
004781d9  6a 02                    push   0x2
004781db  8d 44 24 08              lea    eax,[esp+0x8]
004781df  c7 84 24 24 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x124],0x0
004781ea  52                       push   edx
004781eb  50                       push   eax
004781ec  68 74 e8 4b 00           push   0x4be874
004781f1  e8 1a ba 01 00           call   0x493c10
004781f6  8d 4c 24 04              lea    ecx,[esp+0x4]
004781fa  c7 84 24 20 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x120],0xffffffff
00478205  e8 a6 57 fd ff           call   0x44d9b0
0047820a  b8 01 00 00 00           mov    eax,0x1
0047820f  5e                       pop    esi
00478210  8b 8c 24 14 01 00 00     mov    ecx,DWORD PTR [esp+0x114]
00478217  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047821e  81 c4 20 01 00 00        add    esp,0x120
00478224  c3                       ret
00478225  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047822c  33 c0                    xor    eax,eax
0047822e  5e                       pop    esi
0047822f  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00478236  81 c4 20 01 00 00        add    esp,0x120
0047823c  c3                       ret
