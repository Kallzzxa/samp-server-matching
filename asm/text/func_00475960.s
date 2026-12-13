; FUN_00475960 @ 0x00475960, 102 bytes
00475960  56                       push   esi
00475961  8b 35 38 c4 4f 00        mov    esi,DWORD PTR ds:0x4fc438
00475967  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
0047596a  85 c9                    test   ecx,ecx
0047596c  74 54                    je     0x4759c2
0047596e  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
00475972  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00475976  66 3d e8 03              cmp    ax,0x3e8
0047597a  73 46                    jae    0x4759c2
0047597c  53                       push   ebx
0047597d  57                       push   edi
0047597e  0f b7 f8                 movzx  edi,ax
00475981  8b 9c b9 e4 4d 02 00     mov    ebx,DWORD PTR [ecx+edi*4+0x24de4]
00475988  5f                       pop    edi
00475989  85 db                    test   ebx,ebx
0047598b  5b                       pop    ebx
0047598c  74 34                    je     0x4759c2
0047598e  66 8b 4a 08              mov    cx,WORD PTR [edx+0x8]
00475992  66 81 f9 d0 07           cmp    cx,0x7d0
00475997  73 29                    jae    0x4759c2
00475999  66 3d e8 03              cmp    ax,0x3e8
0047599d  73 23                    jae    0x4759c2
0047599f  8b 56 14                 mov    edx,DWORD PTR [esi+0x14]
004759a2  0f b7 c0                 movzx  eax,ax
004759a5  05 e9 03 00 00           add    eax,0x3e9
004759aa  69 c0 d0 07 00 00        imul   eax,eax,0x7d0
004759b0  0f b7 c9                 movzx  ecx,cx
004759b3  03 c1                    add    eax,ecx
004759b5  83 3c 82 00              cmp    DWORD PTR [edx+eax*4],0x0
004759b9  74 07                    je     0x4759c2
004759bb  b8 01 00 00 00           mov    eax,0x1
004759c0  5e                       pop    esi
004759c1  c3                       ret
004759c2  33 c0                    xor    eax,eax
004759c4  5e                       pop    esi
004759c5  c3                       ret
