; __chkstk @ 0x00425970, 61 bytes
00425970  3d 00 10 00 00           cmp eax, 0x1000
00425975  73 0e                    jae 0x425985
00425977  f7 d8                    neg eax
00425979  03 c4                    add eax, esp
0042597b  83 c0 04                 add eax, 4
0042597e  85 00                    test dword ptr [eax], eax
00425980  94                       xchg esp, eax
00425981  8b 00                    mov eax, dword ptr [eax]
00425983  50                       push eax
00425984  c3                       ret
00425985  51                       push ecx
00425986  8d 4c 24 08              lea ecx, [esp + 8]
0042598a  81 e9 00 10 00 00        sub ecx, 0x1000
00425990  2d 00 10 00 00           sub eax, 0x1000
00425995  85 01                    test dword ptr [ecx], eax
00425997  3d 00 10 00 00           cmp eax, 0x1000
0042599c  73 ec                    jae 0x42598a
0042599e  2b c8                    sub ecx, eax
004259a0  8b c4                    mov eax, esp
004259a2  85 01                    test dword ptr [ecx], eax
004259a4  8b e1                    mov esp, ecx
004259a6  8b 08                    mov ecx, dword ptr [eax]
004259a8  8b 40 04                 mov eax, dword ptr [eax + 4]
004259ab  50                       push eax
004259ac  c3                       ret
