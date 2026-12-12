; FUN_0042f0e7 @ 0x0042f0e7, 11 bytes
0042f0e7  51                       push ecx
0042f0e8  9b                       wait
0042f0e9  dd 3c 24                 fnstsw word ptr [esp]
0042f0ec  0f bf 04 24              movsx eax, word ptr [esp]
0042f0f0  59                       pop ecx
0042f0f1  c3                       ret
