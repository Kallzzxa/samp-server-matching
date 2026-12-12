; FUN_0043427a @ 0x0043427a, 45 bytes
0043427a  a1 04 34 44 00           mov eax, dword ptr [0x443404]
0043427f  83 f8 ff                 cmp eax, -1
00434282  56                       push esi
00434283  8b 35 0c 50 43 00        mov esi, dword ptr [0x43500c]
00434289  74 08                    je 0x434293
0043428b  83 f8 fe                 cmp eax, -2
0043428e  74 03                    je 0x434293
00434290  50                       push eax
00434291  ff d6                    call esi
00434293  a1 00 34 44 00           mov eax, dword ptr [0x443400]
00434298  83 f8 ff                 cmp eax, -1
0043429b  74 08                    je 0x4342a5
0043429d  83 f8 fe                 cmp eax, -2
004342a0  74 03                    je 0x4342a5
004342a2  50                       push eax
004342a3  ff d6                    call esi
004342a5  5e                       pop esi
004342a6  c3                       ret
