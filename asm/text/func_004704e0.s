; FUN_004704e0 @ 0x004704e0, 69 bytes
004704e0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004704e5  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004704e8  85 c9                    test   ecx,ecx
004704ea  74 1c                    je     0x470508
004704ec  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004704f0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004704f4  66 3d d0 07              cmp    ax,0x7d0
004704f8  73 0e                    jae    0x470508
004704fa  0f b7 c0                 movzx  eax,ax
004704fd  8b 8c 81 54 3f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x3f54]
00470504  85 c9                    test   ecx,ecx
00470506  75 03                    jne    0x47050b
00470508  33 c0                    xor    eax,eax
0047050a  c3                       ret
0047050b  0f b6 42 0c              movzx  eax,BYTE PTR [edx+0xc]
0047050f  0f b6 52 08              movzx  edx,BYTE PTR [edx+0x8]
00470513  50                       push   eax
00470514  52                       push   edx
00470515  68 ff ff 00 00           push   0xffff
0047051a  e8 a1 9f 01 00           call   0x48a4c0
0047051f  b8 01 00 00 00           mov    eax,0x1
00470524  c3                       ret
