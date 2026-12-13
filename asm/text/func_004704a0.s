; FUN_004704a0 @ 0x004704a0, 64 bytes
004704a0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004704a5  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004704a8  85 c9                    test   ecx,ecx
004704aa  74 1c                    je     0x4704c8
004704ac  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004704b0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004704b4  66 3d d0 07              cmp    ax,0x7d0
004704b8  73 0e                    jae    0x4704c8
004704ba  0f b7 c0                 movzx  eax,ax
004704bd  8b 8c 81 54 3f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x3f54]
004704c4  85 c9                    test   ecx,ecx
004704c6  75 03                    jne    0x4704cb
004704c8  33 c0                    xor    eax,eax
004704ca  c3                       ret
004704cb  0f b7 52 08              movzx  edx,WORD PTR [edx+0x8]
004704cf  52                       push   edx
004704d0  68 ff ff 00 00           push   0xffff
004704d5  e8 56 9d 01 00           call   0x48a230
004704da  b8 01 00 00 00           mov    eax,0x1
004704df  c3                       ret
