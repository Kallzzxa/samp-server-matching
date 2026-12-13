; FUN_00476600 @ 0x00476600, 50 bytes
00476600  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00476605  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
00476608  85 c9                    test   ecx,ecx
0047660a  74 23                    je     0x47662f
0047660c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00476610  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476614  66 3d 00 08              cmp    ax,0x800
00476618  73 15                    jae    0x47662f
0047661a  0f b7 d0                 movzx  edx,ax
0047661d  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
00476621  74 0c                    je     0x47662f
00476623  50                       push   eax
00476624  e8 d7 0b ff ff           call   0x467200
00476629  b8 01 00 00 00           mov    eax,0x1
0047662e  c3                       ret
0047662f  33 c0                    xor    eax,eax
00476631  c3                       ret
