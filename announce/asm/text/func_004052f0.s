; FUN_004052f0 @ 0x004052f0, 95 bytes
004052f0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004052f4  a3 f0 96 40 00           mov dword ptr [0x4096f0], eax
004052f9  33 c9                    xor ecx, ecx
004052fb  3b 04 cd 48 95 40 00     cmp eax, dword ptr [ecx*8 + 0x409548]
00405302  74 1b                    je 0x40531f
00405304  41                       inc ecx
00405305  83 f9 2d                 cmp ecx, 0x2d
00405308  72 f1                    jb 0x4052fb
0040530a  83 f8 13                 cmp eax, 0x13
0040530d  72 1d                    jb 0x40532c
0040530f  83 f8 24                 cmp eax, 0x24
00405312  77 18                    ja 0x40532c
00405314  c7 05 ec 96 40 00 0d 00 00 00 mov dword ptr [0x4096ec], 0xd
0040531e  c3                       ret
0040531f  8b 04 cd 4c 95 40 00     mov eax, dword ptr [ecx*8 + 0x40954c]
00405326  a3 ec 96 40 00           mov dword ptr [0x4096ec], eax
0040532b  c3                       ret
0040532c  3d bc 00 00 00           cmp eax, 0xbc
00405331  72 11                    jb 0x405344
00405333  3d ca 00 00 00           cmp eax, 0xca
00405338  c7 05 ec 96 40 00 08 00 00 00 mov dword ptr [0x4096ec], 8
00405342  76 0a                    jbe 0x40534e
00405344  c7 05 ec 96 40 00 16 00 00 00 mov dword ptr [0x4096ec], 0x16
0040534e  c3                       ret
