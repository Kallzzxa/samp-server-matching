; FUN_00408090 @ 0x00408090, 668 bytes
00408090  83 ec 60                 sub esp, 0x60
00408093  56                       push esi
00408094  8b 74 24 68              mov esi, dword ptr [esp + 0x68]
00408098  57                       push edi
00408099  8b 7c 24 70              mov edi, dword ptr [esp + 0x70]
0040809d  8d 4c 24 58              lea ecx, [esp + 0x58]
004080a1  51                       push ecx
004080a2  33 c0                    xor eax, eax
004080a4  8d 54 24 3c              lea edx, [esp + 0x3c]
004080a8  52                       push edx
004080a9  89 44 24 24              mov dword ptr [esp + 0x24], eax
004080ad  89 44 24 28              mov dword ptr [esp + 0x28], eax
004080b1  56                       push esi
004080b2  57                       push edi
004080b3  c7 44 24 28 01 00 00 00  mov dword ptr [esp + 0x28], 1
004080bb  89 44 24 34              mov dword ptr [esp + 0x34], eax
004080bf  e8 1c ea ff ff           call 0x406ae0
004080c4  8b c7                    mov eax, edi
004080c6  8b 08                    mov ecx, dword ptr [eax]
004080c8  8b 50 04                 mov edx, dword ptr [eax + 4]
004080cb  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
004080cf  8b 48 08                 mov ecx, dword ptr [eax + 8]
004080d2  89 54 24 1c              mov dword ptr [esp + 0x1c], edx
004080d6  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
004080d9  8d 44 24 48              lea eax, [esp + 0x48]
004080dd  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
004080e1  50                       push eax
004080e2  8d 4c 24 1c              lea ecx, [esp + 0x1c]
004080e6  51                       push ecx
004080e7  89 54 24 2c              mov dword ptr [esp + 0x2c], edx
004080eb  e8 10 ce ff ff           call 0x404f00
004080f0  8b 16                    mov edx, dword ptr [esi]
004080f2  8b 46 04                 mov eax, dword ptr [esi + 4]
004080f5  8b 4e 08                 mov ecx, dword ptr [esi + 8]
004080f8  89 54 24 40              mov dword ptr [esp + 0x40], edx
004080fc  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
004080ff  83 c4 18                 add esp, 0x18
00408102  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
00408106  89 4c 24 30              mov dword ptr [esp + 0x30], ecx
0040810a  89 54 24 34              mov dword ptr [esp + 0x34], edx
0040810e  8b ff                    mov edi, edi
00408110  8d 44 24 28              lea eax, [esp + 0x28]
00408114  50                       push eax
00408115  8d 4c 24 3c              lea ecx, [esp + 0x3c]
00408119  51                       push ecx
0040811a  8d 54 24 60              lea edx, [esp + 0x60]
0040811e  52                       push edx
0040811f  50                       push eax
00408120  e8 bb e9 ff ff           call 0x406ae0
00408125  83 c4 10                 add esp, 0x10
00408128  33 c0                    xor eax, eax
0040812a  8d 9b 00 00 00 00        lea ebx, [ebx]
00408130  8b 4c 84 28              mov ecx, dword ptr [esp + eax*4 + 0x28]
00408134  85 c9                    test ecx, ecx
00408136  75 2b                    jne 0x408163
00408138  40                       inc eax
00408139  83 f8 04                 cmp eax, 4
0040813c  72 f2                    jb 0x408130
0040813e  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00408142  8b 44 24 74              mov eax, dword ptr [esp + 0x74]
00408146  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
0040814a  89 08                    mov dword ptr [eax], ecx
0040814c  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
00408150  89 50 04                 mov dword ptr [eax + 4], edx
00408153  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00408157  89 48 08                 mov dword ptr [eax + 8], ecx
0040815a  5f                       pop edi
0040815b  89 50 0c                 mov dword ptr [eax + 0xc], edx
0040815e  5e                       pop esi
0040815f  83 c4 60                 add esp, 0x60
00408162  c3                       ret
00408163  8d 4c 24 48              lea ecx, [esp + 0x48]
00408167  51                       push ecx
00408168  57                       push edi
00408169  8d 54 24 20              lea edx, [esp + 0x20]
0040816d  52                       push edx
0040816e  8d 44 24 44              lea eax, [esp + 0x44]
00408172  50                       push eax
00408173  8d 4c 24 18              lea ecx, [esp + 0x18]
00408177  51                       push ecx
00408178  e8 03 eb ff ff           call 0x406c80
0040817d  8d 54 24 6c              lea edx, [esp + 0x6c]
00408181  52                       push edx
00408182  8d 44 24 50              lea eax, [esp + 0x50]
00408186  50                       push eax
00408187  8d 4c 24 44              lea ecx, [esp + 0x44]
0040818b  51                       push ecx
0040818c  52                       push edx
0040818d  e8 4e e9 ff ff           call 0x406ae0
00408192  83 c4 24                 add esp, 0x24
00408195  33 c0                    xor eax, eax
00408197  8b 4c 84 58              mov ecx, dword ptr [esp + eax*4 + 0x58]
0040819b  85 c9                    test ecx, ecx
0040819d  75 2b                    jne 0x4081ca
0040819f  40                       inc eax
004081a0  83 f8 04                 cmp eax, 4
004081a3  72 f2                    jb 0x408197
004081a5  8b 4c 24 48              mov ecx, dword ptr [esp + 0x48]
004081a9  8b 44 24 74              mov eax, dword ptr [esp + 0x74]
004081ad  8b 54 24 4c              mov edx, dword ptr [esp + 0x4c]
004081b1  89 08                    mov dword ptr [eax], ecx
004081b3  8b 4c 24 50              mov ecx, dword ptr [esp + 0x50]
004081b7  89 50 04                 mov dword ptr [eax + 4], edx
004081ba  8b 54 24 54              mov edx, dword ptr [esp + 0x54]
004081be  89 48 08                 mov dword ptr [eax + 8], ecx
004081c1  5f                       pop edi
004081c2  89 50 0c                 mov dword ptr [eax + 0xc], edx
004081c5  5e                       pop esi
004081c6  83 c4 60                 add esp, 0x60
004081c9  c3                       ret
004081ca  8d 44 24 18              lea eax, [esp + 0x18]
004081ce  50                       push eax
004081cf  57                       push edi
004081d0  8d 4c 24 10              lea ecx, [esp + 0x10]
004081d4  51                       push ecx
004081d5  8d 54 24 44              lea edx, [esp + 0x44]
004081d9  52                       push edx
004081da  8d 44 24 58              lea eax, [esp + 0x58]
004081de  50                       push eax
004081df  e8 9c ea ff ff           call 0x406c80
004081e4  8d 4c 24 3c              lea ecx, [esp + 0x3c]
004081e8  51                       push ecx
004081e9  8d 54 24 50              lea edx, [esp + 0x50]
004081ed  52                       push edx
004081ee  8d 44 24 74              lea eax, [esp + 0x74]
004081f2  50                       push eax
004081f3  51                       push ecx
004081f4  e8 e7 e8 ff ff           call 0x406ae0
004081f9  83 c4 24                 add esp, 0x24
004081fc  33 c0                    xor eax, eax
004081fe  8b ff                    mov edi, edi
00408200  8b 4c 84 28              mov ecx, dword ptr [esp + eax*4 + 0x28]
00408204  85 c9                    test ecx, ecx
00408206  75 2b                    jne 0x408233
00408208  40                       inc eax
00408209  83 f8 04                 cmp eax, 4
0040820c  72 f2                    jb 0x408200
0040820e  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00408212  8b 44 24 74              mov eax, dword ptr [esp + 0x74]
00408216  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0040821a  89 08                    mov dword ptr [eax], ecx
0040821c  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
00408220  89 50 04                 mov dword ptr [eax + 4], edx
00408223  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00408227  89 48 08                 mov dword ptr [eax + 8], ecx
0040822a  5f                       pop edi
0040822b  89 50 0c                 mov dword ptr [eax + 0xc], edx
0040822e  5e                       pop esi
0040822f  83 c4 60                 add esp, 0x60
00408232  c3                       ret
00408233  8d 54 24 08              lea edx, [esp + 8]
00408237  52                       push edx
00408238  57                       push edi
00408239  8d 44 24 50              lea eax, [esp + 0x50]
0040823d  50                       push eax
0040823e  8d 4c 24 44              lea ecx, [esp + 0x44]
00408242  51                       push ecx
00408243  8d 54 24 28              lea edx, [esp + 0x28]
00408247  52                       push edx
00408248  e8 33 ea ff ff           call 0x406c80
0040824d  8d 44 24 6c              lea eax, [esp + 0x6c]
00408251  50                       push eax
00408252  8d 4c 24 50              lea ecx, [esp + 0x50]
00408256  51                       push ecx
00408257  8d 54 24 44              lea edx, [esp + 0x44]
0040825b  52                       push edx
0040825c  50                       push eax
0040825d  e8 7e e8 ff ff           call 0x406ae0
00408262  83 c4 24                 add esp, 0x24
00408265  33 c0                    xor eax, eax
00408267  8b 4c 84 58              mov ecx, dword ptr [esp + eax*4 + 0x58]
0040826b  85 c9                    test ecx, ecx
0040826d  75 0b                    jne 0x40827a
0040826f  40                       inc eax
00408270  83 f8 04                 cmp eax, 4
00408273  72 f2                    jb 0x408267
00408275  e9 c4 fe ff ff           jmp 0x40813e
0040827a  8d 4c 24 48              lea ecx, [esp + 0x48]
0040827e  51                       push ecx
0040827f  57                       push edi
00408280  8d 54 24 20              lea edx, [esp + 0x20]
00408284  52                       push edx
00408285  8d 44 24 44              lea eax, [esp + 0x44]
00408289  50                       push eax
0040828a  8d 4c 24 18              lea ecx, [esp + 0x18]
0040828e  51                       push ecx
0040828f  e8 ec e9 ff ff           call 0x406c80
00408294  8d 54 24 3c              lea edx, [esp + 0x3c]
00408298  52                       push edx
00408299  8d 44 24 50              lea eax, [esp + 0x50]
0040829d  50                       push eax
0040829e  8d 4c 24 74              lea ecx, [esp + 0x74]
004082a2  51                       push ecx
004082a3  52                       push edx
004082a4  e8 37 e8 ff ff           call 0x406ae0
004082a9  83 c4 24                 add esp, 0x24
004082ac  33 c0                    xor eax, eax
004082ae  8b ff                    mov edi, edi
004082b0  8b 4c 84 28              mov ecx, dword ptr [esp + eax*4 + 0x28]
004082b4  85 c9                    test ecx, ecx
004082b6  75 0b                    jne 0x4082c3
004082b8  40                       inc eax
004082b9  83 f8 04                 cmp eax, 4
004082bc  72 f2                    jb 0x4082b0
004082be  e9 e2 fe ff ff           jmp 0x4081a5
004082c3  8d 44 24 18              lea eax, [esp + 0x18]
004082c7  50                       push eax
004082c8  57                       push edi
004082c9  8d 4c 24 10              lea ecx, [esp + 0x10]
004082cd  51                       push ecx
004082ce  8d 54 24 44              lea edx, [esp + 0x44]
004082d2  52                       push edx
004082d3  8d 44 24 58              lea eax, [esp + 0x58]
004082d7  50                       push eax
004082d8  e8 a3 e9 ff ff           call 0x406c80
004082dd  8d 4c 24 6c              lea ecx, [esp + 0x6c]
004082e1  51                       push ecx
004082e2  8d 54 24 50              lea edx, [esp + 0x50]
004082e6  52                       push edx
004082e7  8d 44 24 44              lea eax, [esp + 0x44]
004082eb  50                       push eax
004082ec  51                       push ecx
004082ed  e8 ee e7 ff ff           call 0x406ae0
004082f2  83 c4 24                 add esp, 0x24
004082f5  33 c0                    xor eax, eax
004082f7  8b 4c 84 58              mov ecx, dword ptr [esp + eax*4 + 0x58]
004082fb  85 c9                    test ecx, ecx
004082fd  75 0b                    jne 0x40830a
004082ff  40                       inc eax
00408300  83 f8 04                 cmp eax, 4
00408303  72 f2                    jb 0x4082f7
00408305  e9 04 ff ff ff           jmp 0x40820e
0040830a  8d 54 24 08              lea edx, [esp + 8]
0040830e  52                       push edx
0040830f  57                       push edi
00408310  8d 44 24 50              lea eax, [esp + 0x50]
00408314  50                       push eax
00408315  8d 4c 24 44              lea ecx, [esp + 0x44]
00408319  51                       push ecx
0040831a  8d 54 24 28              lea edx, [esp + 0x28]
0040831e  52                       push edx
0040831f  e8 5c e9 ff ff           call 0x406c80
00408324  83 c4 14                 add esp, 0x14
00408327  e9 e4 fd ff ff           jmp 0x408110
