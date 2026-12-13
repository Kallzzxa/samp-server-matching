; FUN_004771e0 @ 0x004771e0, 57 bytes
004771e0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004771e5  8b 48 24                 mov    ecx,DWORD PTR [eax+0x24]
004771e8  85 c9                    test   ecx,ecx
004771ea  74 2a                    je     0x477216
004771ec  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004771f0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004771f4  66 3d 00 04              cmp    ax,0x400
004771f8  73 1c                    jae    0x477216
004771fa  0f b7 d0                 movzx  edx,ax
004771fd  56                       push   esi
004771fe  8b b4 91 00 40 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x4000]
00477205  85 f6                    test   esi,esi
00477207  5e                       pop    esi
00477208  74 0c                    je     0x477216
0047720a  50                       push   eax
0047720b  e8 c0 d7 fe ff           call   0x4649d0
00477210  b8 01 00 00 00           mov    eax,0x1
00477215  c3                       ret
00477216  33 c0                    xor    eax,eax
00477218  c3                       ret
