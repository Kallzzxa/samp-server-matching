; FUN_00470530 @ 0x00470530, 64 bytes
00470530  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470535  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
00470538  85 c9                    test   ecx,ecx
0047053a  75 03                    jne    0x47053f
0047053c  33 c0                    xor    eax,eax
0047053e  c3                       ret
0047053f  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00470543  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00470547  66 3d d0 07              cmp    ax,0x7d0
0047054b  73 1d                    jae    0x47056a
0047054d  0f b7 c0                 movzx  eax,ax
00470550  8b 8c 81 54 3f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x3f54]
00470557  85 c9                    test   ecx,ecx
00470559  74 0f                    je     0x47056a
0047055b  0f b6 52 08              movzx  edx,BYTE PTR [edx+0x8]
0047055f  52                       push   edx
00470560  68 ff ff 00 00           push   0xffff
00470565  e8 d6 9d 01 00           call   0x48a340
0047056a  b8 01 00 00 00           mov    eax,0x1
0047056f  c3                       ret
