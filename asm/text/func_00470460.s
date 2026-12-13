; FUN_00470460 @ 0x00470460, 64 bytes
00470460  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470465  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
00470468  85 c9                    test   ecx,ecx
0047046a  74 1c                    je     0x470488
0047046c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00470470  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00470474  66 3d d0 07              cmp    ax,0x7d0
00470478  73 0e                    jae    0x470488
0047047a  0f b7 c0                 movzx  eax,ax
0047047d  8b 8c 81 54 3f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x3f54]
00470484  85 c9                    test   ecx,ecx
00470486  75 03                    jne    0x47048b
00470488  33 c0                    xor    eax,eax
0047048a  c3                       ret
0047048b  0f b7 52 08              movzx  edx,WORD PTR [edx+0x8]
0047048f  52                       push   edx
00470490  68 ff ff 00 00           push   0xffff
00470495  e8 26 9b 01 00           call   0x489fc0
0047049a  b8 01 00 00 00           mov    eax,0x1
0047049f  c3                       ret
