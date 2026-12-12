; __clrfp @ 0x0042f0f2, 12 bytes
0042f0f2  51                       push ecx
0042f0f3  dd 3c 24                 fnstsw word ptr [esp]
0042f0f6  db e2                    fnclex
0042f0f8  0f bf 04 24              movsx eax, word ptr [esp]
0042f0fc  59                       pop ecx
0042f0fd  c3                       ret
