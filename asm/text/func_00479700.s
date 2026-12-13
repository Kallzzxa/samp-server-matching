; FUN_00479700 @ 0x00479700, 53 bytes
00479700  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479705  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00479709  8b 48 28                 mov    ecx,DWORD PTR [eax+0x28]
0047970c  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00479710  66 3d e8 03              cmp    ax,0x3e8
00479714  73 1c                    jae    0x479732
00479716  0f b7 d0                 movzx  edx,ax
00479719  56                       push   esi
0047971a  8b b4 91 a0 0f 00 00     mov    esi,DWORD PTR [ecx+edx*4+0xfa0]
00479721  85 f6                    test   esi,esi
00479723  5e                       pop    esi
00479724  74 0c                    je     0x479732
00479726  50                       push   eax
00479727  e8 e4 b0 fe ff           call   0x464810
0047972c  b8 01 00 00 00           mov    eax,0x1
00479731  c3                       ret
00479732  33 c0                    xor    eax,eax
00479734  c3                       ret
