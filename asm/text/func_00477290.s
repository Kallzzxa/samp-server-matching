; FUN_00477290 @ 0x00477290, 63 bytes
00477290  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00477295  8b 48 24                 mov    ecx,DWORD PTR [eax+0x24]
00477298  85 c9                    test   ecx,ecx
0047729a  74 30                    je     0x4772cc
0047729c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004772a0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004772a4  66 3d 00 04              cmp    ax,0x400
004772a8  73 22                    jae    0x4772cc
004772aa  56                       push   esi
004772ab  0f b7 f0                 movzx  esi,ax
004772ae  57                       push   edi
004772af  8b bc b1 00 40 00 00     mov    edi,DWORD PTR [ecx+esi*4+0x4000]
004772b6  85 ff                    test   edi,edi
004772b8  5f                       pop    edi
004772b9  5e                       pop    esi
004772ba  74 10                    je     0x4772cc
004772bc  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
004772bf  52                       push   edx
004772c0  50                       push   eax
004772c1  e8 0a d9 fe ff           call   0x464bd0
004772c6  b8 01 00 00 00           mov    eax,0x1
004772cb  c3                       ret
004772cc  33 c0                    xor    eax,eax
004772ce  c3                       ret
