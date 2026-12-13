; FUN_00471650 @ 0x00471650, 101 bytes
00471650  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00471654  66 8b 50 04              mov    dx,WORD PTR [eax+0x4]
00471658  66 8b 48 08              mov    cx,WORD PTR [eax+0x8]
0047165c  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00471661  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
00471664  85 c0                    test   eax,eax
00471666  56                       push   esi
00471667  74 48                    je     0x4716b1
00471669  66 81 fa e8 03           cmp    dx,0x3e8
0047166e  73 41                    jae    0x4716b1
00471670  0f b7 f2                 movzx  esi,dx
00471673  57                       push   edi
00471674  8b bc b0 e4 4d 02 00     mov    edi,DWORD PTR [eax+esi*4+0x24de4]
0047167b  85 ff                    test   edi,edi
0047167d  5f                       pop    edi
0047167e  74 31                    je     0x4716b1
00471680  66 81 f9 e8 03           cmp    cx,0x3e8
00471685  73 2a                    jae    0x4716b1
00471687  0f b7 c9                 movzx  ecx,cx
0047168a  8b b4 88 e4 4d 02 00     mov    esi,DWORD PTR [eax+ecx*4+0x24de4]
00471691  85 f6                    test   esi,esi
00471693  74 1c                    je     0x4716b1
00471695  8b 8c 88 84 5d 02 00     mov    ecx,DWORD PTR [eax+ecx*4+0x25d84]
0047169c  85 c9                    test   ecx,ecx
0047169e  74 11                    je     0x4716b1
004716a0  52                       push   edx
004716a1  e8 0a 45 ff ff           call   0x465bb0
004716a6  84 c0                    test   al,al
004716a8  74 07                    je     0x4716b1
004716aa  b8 01 00 00 00           mov    eax,0x1
004716af  5e                       pop    esi
004716b0  c3                       ret
004716b1  33 c0                    xor    eax,eax
004716b3  5e                       pop    esi
004716b4  c3                       ret
