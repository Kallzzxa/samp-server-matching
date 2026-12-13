; FUN_00470ee0 @ 0x00470ee0, 67 bytes
00470ee0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470ee5  85 c0                    test   eax,eax
00470ee7  74 37                    je     0x470f20
00470ee9  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00470eec  85 c9                    test   ecx,ecx
00470eee  74 30                    je     0x470f20
00470ef0  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00470ef4  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00470ef8  66 3d e8 03              cmp    ax,0x3e8
00470efc  73 22                    jae    0x470f20
00470efe  56                       push   esi
00470eff  0f b7 f0                 movzx  esi,ax
00470f02  57                       push   edi
00470f03  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00470f0a  85 ff                    test   edi,edi
00470f0c  5f                       pop    edi
00470f0d  5e                       pop    esi
00470f0e  74 10                    je     0x470f20
00470f10  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00470f13  52                       push   edx
00470f14  50                       push   eax
00470f15  e8 06 5b ff ff           call   0x466a20
00470f1a  b8 01 00 00 00           mov    eax,0x1
00470f1f  c3                       ret
00470f20  33 c0                    xor    eax,eax
00470f22  c3                       ret
