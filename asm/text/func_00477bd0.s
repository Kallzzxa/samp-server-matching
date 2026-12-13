; FUN_00477bd0 @ 0x00477bd0, 50 bytes
00477bd0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00477bd5  8b 48 20                 mov    ecx,DWORD PTR [eax+0x20]
00477bd8  85 c9                    test   ecx,ecx
00477bda  74 23                    je     0x477bff
00477bdc  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00477be0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00477be4  66 3d 00 04              cmp    ax,0x400
00477be8  73 15                    jae    0x477bff
00477bea  0f b7 d0                 movzx  edx,ax
00477bed  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
00477bf1  74 0c                    je     0x477bff
00477bf3  50                       push   eax
00477bf4  e8 17 c6 fe ff           call   0x464210
00477bf9  b8 01 00 00 00           mov    eax,0x1
00477bfe  c3                       ret
00477bff  33 c0                    xor    eax,eax
00477c01  c3                       ret
