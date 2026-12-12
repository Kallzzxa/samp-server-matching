; FUN_0041b940 @ 0x0041b940, 27 bytes
0041b940  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041b944  85 c0                    test eax, eax
0041b946  7c 0d                    jl 0x41b955
0041b948  83 f8 1a                 cmp eax, 0x1a
0041b94b  73 08                    jae 0x41b955
0041b94d  8b 04 85 a0 1d 44 00     mov eax, dword ptr [eax*4 + 0x441da0]
0041b954  c3                       ret
0041b955  b8 34 5f 43 00           mov eax, 0x435f34
0041b95a  c3                       ret
