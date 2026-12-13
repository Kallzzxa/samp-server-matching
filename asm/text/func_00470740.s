; FUN_00470740 @ 0x00470740, 98 bytes
00470740  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470745  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
00470748  85 c9                    test   ecx,ecx
0047074a  74 53                    je     0x47079f
0047074c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00470750  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00470754  66 3d d0 07              cmp    ax,0x7d0
00470758  73 45                    jae    0x47079f
0047075a  56                       push   esi
0047075b  0f b7 f0                 movzx  esi,ax
0047075e  57                       push   edi
0047075f  8b bc b1 14 20 00 00     mov    edi,DWORD PTR [ecx+esi*4+0x2014]
00470766  85 ff                    test   edi,edi
00470768  5f                       pop    edi
00470769  5e                       pop    esi
0047076a  74 33                    je     0x47079f
0047076c  66 3d d0 07              cmp    ax,0x7d0
00470770  8a 52 08                 mov    dl,BYTE PTR [edx+0x8]
00470773  73 2a                    jae    0x47079f
00470775  0f b7 c0                 movzx  eax,ax
00470778  8b 84 81 54 3f 00 00     mov    eax,DWORD PTR [ecx+eax*4+0x3f54]
0047077f  85 c0                    test   eax,eax
00470781  74 1c                    je     0x47079f
00470783  80 fa 0e                 cmp    dl,0xe
00470786  73 17                    jae    0x47079f
00470788  0f b6 ca                 movzx  ecx,dl
0047078b  8a 84 01 b7 00 00 00     mov    al,BYTE PTR [ecx+eax*1+0xb7]
00470792  84 c0                    test   al,al
00470794  74 09                    je     0x47079f
00470796  0f b6 c0                 movzx  eax,al
00470799  05 e7 03 00 00           add    eax,0x3e7
0047079e  c3                       ret
0047079f  33 c0                    xor    eax,eax
004707a1  c3                       ret
