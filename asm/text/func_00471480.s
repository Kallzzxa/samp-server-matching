; FUN_00471480 @ 0x00471480, 27 bytes
00471480  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00471485  85 c0                    test   eax,eax
00471487  74 0e                    je     0x471497
00471489  8b 40 0c                 mov    eax,DWORD PTR [eax+0xc]
0047148c  85 c0                    test   eax,eax
0047148e  74 07                    je     0x471497
00471490  8b 80 94 5e 00 00        mov    eax,DWORD PTR [eax+0x5e94]
00471496  c3                       ret
00471497  83 c8 ff                 or     eax,0xffffffff
0047149a  c3                       ret
