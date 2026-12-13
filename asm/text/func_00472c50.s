; FUN_00472c50 @ 0x00472c50, 83 bytes
00472c50  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00472c54  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00472c58  66 3d e8 03              cmp    ax,0x3e8
00472c5c  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472c62  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00472c65  73 39                    jae    0x472ca0
00472c67  0f b7 c0                 movzx  eax,ax
00472c6a  8b 94 81 e4 4d 02 00     mov    edx,DWORD PTR [ecx+eax*4+0x24de4]
00472c71  85 d2                    test   edx,edx
00472c73  74 2b                    je     0x472ca0
00472c75  56                       push   esi
00472c76  8b b4 81 84 5d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x25d84]
00472c7d  33 d2                    xor    edx,edx
00472c7f  8a 96 75 30 00 00        mov    dl,BYTE PTR [esi+0x3075]
00472c85  8b ce                    mov    ecx,esi
00472c87  52                       push   edx
00472c88  e8 13 15 01 00           call   0x4841a0
00472c8d  83 f8 ff                 cmp    eax,0xffffffff
00472c90  75 04                    jne    0x472c96
00472c92  33 c0                    xor    eax,eax
00472c94  5e                       pop    esi
00472c95  c3                       ret
00472c96  0f bf 84 86 34 30 00 00  movsx  eax,WORD PTR [esi+eax*4+0x3034]
00472c9e  5e                       pop    esi
00472c9f  c3                       ret
00472ca0  33 c0                    xor    eax,eax
00472ca2  c3                       ret
