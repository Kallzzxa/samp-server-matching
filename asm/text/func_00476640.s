; FUN_00476640 @ 0x00476640, 50 bytes
00476640  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00476645  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
00476648  85 c9                    test   ecx,ecx
0047664a  74 23                    je     0x47666f
0047664c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00476650  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476654  66 3d 00 08              cmp    ax,0x800
00476658  73 15                    jae    0x47666f
0047665a  0f b7 d0                 movzx  edx,ax
0047665d  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
00476661  74 0c                    je     0x47666f
00476663  50                       push   eax
00476664  e8 a7 0d ff ff           call   0x467410
00476669  b8 01 00 00 00           mov    eax,0x1
0047666e  c3                       ret
0047666f  33 c0                    xor    eax,eax
00476671  c3                       ret
