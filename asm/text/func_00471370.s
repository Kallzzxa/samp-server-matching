; FUN_00471370 @ 0x00471370, 75 bytes
00471370  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00471374  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00471378  66 3d e8 03              cmp    ax,0x3e8
0047137c  73 3a                    jae    0x4713b8
0047137e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00471384  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00471387  0f b7 c0                 movzx  eax,ax
0047138a  56                       push   esi
0047138b  8b b4 81 e4 4d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x24de4]
00471392  85 f6                    test   esi,esi
00471394  5e                       pop    esi
00471395  74 21                    je     0x4713b8
00471397  6b c0 19                 imul   eax,eax,0x19
0047139a  8d 84 08 24 6d 02 00     lea    eax,[eax+ecx*1+0x26d24]
004713a1  8b 4a 0c                 mov    ecx,DWORD PTR [edx+0xc]
004713a4  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
004713a7  51                       push   ecx
004713a8  50                       push   eax
004713a9  8b 44 24 0c              mov    eax,DWORD PTR [esp+0xc]
004713ad  52                       push   edx
004713ae  50                       push   eax
004713af  e8 fc e8 ff ff           call   0x46fcb0
004713b4  83 c4 10                 add    esp,0x10
004713b7  c3                       ret
004713b8  33 c0                    xor    eax,eax
004713ba  c3                       ret
