; FUN_00475900 @ 0x00475900, 82 bytes
00475900  56                       push   esi
00475901  8b 35 38 c4 4f 00        mov    esi,DWORD PTR ds:0x4fc438
00475907  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
0047590a  85 c9                    test   ecx,ecx
0047590c  74 40                    je     0x47594e
0047590e  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
00475912  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00475916  66 3d e8 03              cmp    ax,0x3e8
0047591a  73 32                    jae    0x47594e
0047591c  53                       push   ebx
0047591d  57                       push   edi
0047591e  0f b7 f8                 movzx  edi,ax
00475921  8b 9c b9 e4 4d 02 00     mov    ebx,DWORD PTR [ecx+edi*4+0x24de4]
00475928  5f                       pop    edi
00475929  85 db                    test   ebx,ebx
0047592b  5b                       pop    ebx
0047592c  74 20                    je     0x47594e
0047592e  8b 4e 14                 mov    ecx,DWORD PTR [esi+0x14]
00475931  85 c9                    test   ecx,ecx
00475933  74 14                    je     0x475949
00475935  0f b7 52 08              movzx  edx,WORD PTR [edx+0x8]
00475939  52                       push   edx
0047593a  50                       push   eax
0047593b  e8 f0 a4 ff ff           call   0x46fe30
00475940  85 c0                    test   eax,eax
00475942  74 05                    je     0x475949
00475944  8b 40 02                 mov    eax,DWORD PTR [eax+0x2]
00475947  5e                       pop    esi
00475948  c3                       ret
00475949  83 c8 ff                 or     eax,0xffffffff
0047594c  5e                       pop    esi
0047594d  c3                       ret
0047594e  33 c0                    xor    eax,eax
00475950  5e                       pop    esi
00475951  c3                       ret
