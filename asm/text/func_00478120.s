; FUN_00478120 @ 0x00478120, 72 bytes
00478120  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00478126  33 c0                    xor    eax,eax
00478128  85 c9                    test   ecx,ecx
0047812a  74 3b                    je     0x478167
0047812c  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
0047812f  85 c9                    test   ecx,ecx
00478131  74 34                    je     0x478167
00478133  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00478137  66 8b 52 04              mov    dx,WORD PTR [edx+0x4]
0047813b  66 81 fa e8 03           cmp    dx,0x3e8
00478140  73 25                    jae    0x478167
00478142  56                       push   esi
00478143  0f b7 f2                 movzx  esi,dx
00478146  57                       push   edi
00478147  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
0047814e  85 ff                    test   edi,edi
00478150  74 13                    je     0x478165
00478152  0f b7 d2                 movzx  edx,dx
00478155  8b b4 91 6c de 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x2de6c]
0047815c  85 f6                    test   esi,esi
0047815e  74 05                    je     0x478165
00478160  b8 01 00 00 00           mov    eax,0x1
00478165  5f                       pop    edi
00478166  5e                       pop    esi
00478167  c3                       ret
