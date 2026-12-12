; FUN_00404f37 @ 0x00404f37, 41 bytes
00404f37  57                       push edi
00404f38  6a 40                    push 0x40
00404f3a  33 c0                    xor eax, eax
00404f3c  59                       pop ecx
00404f3d  bf 00 99 40 00           mov edi, 0x409900
00404f42  f3 ab                    rep stosd dword ptr es:[edi], eax
00404f44  aa                       stosb byte ptr es:[edi], al
00404f45  33 c0                    xor eax, eax
00404f47  a3 04 9a 40 00           mov dword ptr [0x409a04], eax
00404f4c  a3 fc 98 40 00           mov dword ptr [0x4098fc], eax
00404f51  a3 f8 98 40 00           mov dword ptr [0x4098f8], eax
00404f56  bf 10 9a 40 00           mov edi, 0x409a10
00404f5b  ab                       stosd dword ptr es:[edi], eax
00404f5c  ab                       stosd dword ptr es:[edi], eax
00404f5d  ab                       stosd dword ptr es:[edi], eax
00404f5e  5f                       pop edi
00404f5f  c3                       ret
