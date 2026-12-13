; FUN_004765c0 @ 0x004765c0, 50 bytes
004765c0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004765c5  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
004765c8  85 c9                    test   ecx,ecx
004765ca  74 23                    je     0x4765ef
004765cc  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004765d0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004765d4  66 3d 00 08              cmp    ax,0x800
004765d8  73 15                    jae    0x4765ef
004765da  0f b7 d0                 movzx  edx,ax
004765dd  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
004765e1  74 0c                    je     0x4765ef
004765e3  50                       push   eax
004765e4  e8 17 0a ff ff           call   0x467000
004765e9  b8 01 00 00 00           mov    eax,0x1
004765ee  c3                       ret
004765ef  33 c0                    xor    eax,eax
004765f1  c3                       ret
