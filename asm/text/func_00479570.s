; FUN_00479570 @ 0x00479570, 101 bytes
00479570  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479575  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00479578  85 c9                    test   ecx,ecx
0047957a  74 56                    je     0x4795d2
0047957c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00479580  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00479584  66 3d e8 03              cmp    ax,0x3e8
00479588  73 48                    jae    0x4795d2
0047958a  56                       push   esi
0047958b  0f b7 f0                 movzx  esi,ax
0047958e  57                       push   edi
0047958f  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00479596  85 ff                    test   edi,edi
00479598  5f                       pop    edi
00479599  5e                       pop    esi
0047959a  74 36                    je     0x4795d2
0047959c  66 3d e8 03              cmp    ax,0x3e8
004795a0  73 2a                    jae    0x4795cc
004795a2  0f b7 c0                 movzx  eax,ax
004795a5  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
004795ac  85 c9                    test   ecx,ecx
004795ae  74 1c                    je     0x4795cc
004795b0  33 c0                    xor    eax,eax
004795b2  66 8b 42 14              mov    ax,WORD PTR [edx+0x14]
004795b6  50                       push   eax
004795b7  33 c0                    xor    eax,eax
004795b9  66 8b 42 10              mov    ax,WORD PTR [edx+0x10]
004795bd  50                       push   eax
004795be  8b 42 0c                 mov    eax,DWORD PTR [edx+0xc]
004795c1  0f b6 52 08              movzx  edx,BYTE PTR [edx+0x8]
004795c5  50                       push   eax
004795c6  52                       push   edx
004795c7  e8 b4 ce 00 00           call   0x486480
004795cc  b8 01 00 00 00           mov    eax,0x1
004795d1  c3                       ret
004795d2  33 c0                    xor    eax,eax
004795d4  c3                       ret
