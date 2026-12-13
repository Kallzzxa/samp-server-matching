; FUN_004773e0 @ 0x004773e0, 63 bytes
004773e0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004773e5  8b 48 24                 mov    ecx,DWORD PTR [eax+0x24]
004773e8  85 c9                    test   ecx,ecx
004773ea  74 30                    je     0x47741c
004773ec  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004773f0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004773f4  66 3d 00 04              cmp    ax,0x400
004773f8  73 22                    jae    0x47741c
004773fa  56                       push   esi
004773fb  0f b7 f0                 movzx  esi,ax
004773fe  57                       push   edi
004773ff  8b bc b1 00 40 00 00     mov    edi,DWORD PTR [ecx+esi*4+0x4000]
00477406  85 ff                    test   edi,edi
00477408  5f                       pop    edi
00477409  5e                       pop    esi
0047740a  74 10                    je     0x47741c
0047740c  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
0047740f  52                       push   edx
00477410  50                       push   eax
00477411  e8 2a db fe ff           call   0x464f40
00477416  b8 01 00 00 00           mov    eax,0x1
0047741b  c3                       ret
0047741c  33 c0                    xor    eax,eax
0047741e  c3                       ret
