; FUN_00476220 @ 0x00476220, 56 bytes
00476220  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00476225  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
00476228  85 c9                    test   ecx,ecx
0047622a  74 29                    je     0x476255
0047622c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00476230  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476234  66 3d 00 08              cmp    ax,0x800
00476238  73 1b                    jae    0x476255
0047623a  56                       push   esi
0047623b  0f b7 f0                 movzx  esi,ax
0047623e  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00476242  5e                       pop    esi
00476243  74 10                    je     0x476255
00476245  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00476248  52                       push   edx
00476249  50                       push   eax
0047624a  e8 e1 0b ff ff           call   0x466e30
0047624f  b8 01 00 00 00           mov    eax,0x1
00476254  c3                       ret
00476255  33 c0                    xor    eax,eax
00476257  c3                       ret
