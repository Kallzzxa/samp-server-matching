; FUN_00471460 @ 0x00471460, 27 bytes
00471460  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00471465  85 c0                    test   eax,eax
00471467  74 0e                    je     0x471477
00471469  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
0047146c  85 c0                    test   eax,eax
0047146e  74 07                    je     0x471477
00471470  8b 80 50 0d 03 00        mov    eax,DWORD PTR [eax+0x30d50]
00471476  c3                       ret
00471477  83 c8 ff                 or     eax,0xffffffff
0047147a  c3                       ret
