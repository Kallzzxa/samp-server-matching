; __chkstk @ 0x00401f80, 61 bytes
00401f80  3d 00 10 00 00           cmp eax, 0x1000
00401f85  73 0e                    jae 0x401f95
00401f87  f7 d8                    neg eax
00401f89  03 c4                    add eax, esp
00401f8b  83 c0 04                 add eax, 4
00401f8e  85 00                    test dword ptr [eax], eax
00401f90  94                       xchg esp, eax
00401f91  8b 00                    mov eax, dword ptr [eax]
00401f93  50                       push eax
00401f94  c3                       ret
00401f95  51                       push ecx
00401f96  8d 4c 24 08              lea ecx, [esp + 8]
00401f9a  81 e9 00 10 00 00        sub ecx, 0x1000
00401fa0  2d 00 10 00 00           sub eax, 0x1000
00401fa5  85 01                    test dword ptr [ecx], eax
00401fa7  3d 00 10 00 00           cmp eax, 0x1000
00401fac  73 ec                    jae 0x401f9a
00401fae  2b c8                    sub ecx, eax
00401fb0  8b c4                    mov eax, esp
00401fb2  85 01                    test dword ptr [ecx], eax
00401fb4  8b e1                    mov esp, ecx
00401fb6  8b 08                    mov ecx, dword ptr [eax]
00401fb8  8b 40 04                 mov eax, dword ptr [eax + 4]
00401fbb  50                       push eax
00401fbc  c3                       ret
