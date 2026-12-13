; FUN_00477480 @ 0x00477480, 57 bytes
00477480  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00477485  8b 48 24                 mov    ecx,DWORD PTR [eax+0x24]
00477488  85 c9                    test   ecx,ecx
0047748a  74 2a                    je     0x4774b6
0047748c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00477490  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00477494  66 3d 00 04              cmp    ax,0x400
00477498  73 1c                    jae    0x4774b6
0047749a  0f b7 d0                 movzx  edx,ax
0047749d  56                       push   esi
0047749e  8b b4 91 00 40 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x4000]
004774a5  85 f6                    test   esi,esi
004774a7  5e                       pop    esi
004774a8  74 0c                    je     0x4774b6
004774aa  50                       push   eax
004774ab  e8 10 dc fe ff           call   0x4650c0
004774b0  b8 01 00 00 00           mov    eax,0x1
004774b5  c3                       ret
004774b6  33 c0                    xor    eax,eax
004774b8  c3                       ret
