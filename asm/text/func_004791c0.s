; FUN_004791c0 @ 0x004791c0, 107 bytes
004791c0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004791c5  85 c0                    test   eax,eax
004791c7  74 5f                    je     0x479228
004791c9  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004791cc  85 c9                    test   ecx,ecx
004791ce  74 58                    je     0x479228
004791d0  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004791d4  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004791d8  66 3d d0 07              cmp    ax,0x7d0
004791dc  73 4a                    jae    0x479228
004791de  56                       push   esi
004791df  0f b7 f0                 movzx  esi,ax
004791e2  57                       push   edi
004791e3  8b bc b1 14 20 00 00     mov    edi,DWORD PTR [ecx+esi*4+0x2014]
004791ea  85 ff                    test   edi,edi
004791ec  5f                       pop    edi
004791ed  5e                       pop    esi
004791ee  74 38                    je     0x479228
004791f0  66 3d d0 07              cmp    ax,0x7d0
004791f4  72 04                    jb     0x4791fa
004791f6  33 c9                    xor    ecx,ecx
004791f8  eb 0a                    jmp    0x479204
004791fa  0f b7 c0                 movzx  eax,ax
004791fd  8b 8c 81 54 3f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x3f54]
00479204  33 c0                    xor    eax,eax
00479206  8a 42 14                 mov    al,BYTE PTR [edx+0x14]
00479209  50                       push   eax
0047920a  33 c0                    xor    eax,eax
0047920c  8a 42 10                 mov    al,BYTE PTR [edx+0x10]
0047920f  50                       push   eax
00479210  8b 42 0c                 mov    eax,DWORD PTR [edx+0xc]
00479213  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00479216  50                       push   eax
00479217  52                       push   edx
00479218  68 ff ff 00 00           push   0xffff
0047921d  e8 de 0b 01 00           call   0x489e00
00479222  b8 01 00 00 00           mov    eax,0x1
00479227  c3                       ret
00479228  33 c0                    xor    eax,eax
0047922a  c3                       ret
