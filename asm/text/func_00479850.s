; FUN_00479850 @ 0x00479850, 64 bytes
00479850  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00479856  85 c9                    test   ecx,ecx
00479858  74 33                    je     0x47988d
0047985a  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
0047985e  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00479862  66 3d e8 03              cmp    ax,0x3e8
00479866  73 25                    jae    0x47988d
00479868  8b 49 28                 mov    ecx,DWORD PTR [ecx+0x28]
0047986b  56                       push   esi
0047986c  0f b7 f0                 movzx  esi,ax
0047986f  57                       push   edi
00479870  8b bc b1 a0 0f 00 00     mov    edi,DWORD PTR [ecx+esi*4+0xfa0]
00479877  85 ff                    test   edi,edi
00479879  5f                       pop    edi
0047987a  5e                       pop    esi
0047987b  74 10                    je     0x47988d
0047987d  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00479880  52                       push   edx
00479881  50                       push   eax
00479882  e8 59 af fe ff           call   0x4647e0
00479887  b8 01 00 00 00           mov    eax,0x1
0047988c  c3                       ret
0047988d  33 c0                    xor    eax,eax
0047988f  c3                       ret
