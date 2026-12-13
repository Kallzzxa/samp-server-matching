; FUN_004713c0 @ 0x004713c0, 75 bytes
004713c0  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004713c4  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004713c8  66 3d e8 03              cmp    ax,0x3e8
004713cc  73 3a                    jae    0x471408
004713ce  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
004713d4  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
004713d7  0f b7 c0                 movzx  eax,ax
004713da  56                       push   esi
004713db  8b b4 81 e4 4d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x24de4]
004713e2  85 f6                    test   esi,esi
004713e4  5e                       pop    esi
004713e5  74 21                    je     0x471408
004713e7  6b c0 19                 imul   eax,eax,0x19
004713ea  8d 84 08 9c dc 01 00     lea    eax,[eax+ecx*1+0x1dc9c]
004713f1  8b 4a 0c                 mov    ecx,DWORD PTR [edx+0xc]
004713f4  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
004713f7  51                       push   ecx
004713f8  50                       push   eax
004713f9  8b 44 24 0c              mov    eax,DWORD PTR [esp+0xc]
004713fd  52                       push   edx
004713fe  50                       push   eax
004713ff  e8 ac e8 ff ff           call   0x46fcb0
00471404  83 c4 10                 add    esp,0x10
00471407  c3                       ret
00471408  33 c0                    xor    eax,eax
0047140a  c3                       ret
