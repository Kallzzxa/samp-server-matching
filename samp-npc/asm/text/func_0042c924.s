; FUN_0042c924 @ 0x0042c924, 17 bytes
0042c924  a1 48 75 47 00           mov eax, dword ptr [0x477548]
0042c929  ff 34 b0                 push dword ptr [eax + esi*4]
0042c92c  56                       push esi
0042c92d  e8 ac a0 ff ff           call 0x4269de
0042c932  59                       pop ecx
0042c933  59                       pop ecx
0042c934  c3                       ret
