; FUN_00430458 @ 0x00430458, 41 bytes
00430458  57                       push edi
00430459  6a 40                    push 0x40
0043045b  33 c0                    xor eax, eax
0043045d  59                       pop ecx
0043045e  bf e0 71 47 00           mov edi, 0x4771e0
00430463  f3 ab                    rep stosd dword ptr es:[edi], eax
00430465  aa                       stosb byte ptr es:[edi], al
00430466  33 c0                    xor eax, eax
00430468  a3 e4 72 47 00           mov dword ptr [0x4772e4], eax
0043046d  a3 d0 71 47 00           mov dword ptr [0x4771d0], eax
00430472  a3 c8 71 47 00           mov dword ptr [0x4771c8], eax
00430477  bf f0 72 47 00           mov edi, 0x4772f0
0043047c  ab                       stosd dword ptr es:[edi], eax
0043047d  ab                       stosd dword ptr es:[edi], eax
0043047e  ab                       stosd dword ptr es:[edi], eax
0043047f  5f                       pop edi
00430480  c3                       ret
