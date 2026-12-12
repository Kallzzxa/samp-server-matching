; FUN_004011f0 @ 0x004011f0, 20 bytes
004011f0  8b 01                    mov eax, dword ptr [ecx]
004011f2  85 c0                    test eax, eax
004011f4  74 0d                    je 0x401203
004011f6  8d 50 ff                 lea edx, [eax - 1]
004011f9  83 e2 07                 and edx, 7
004011fc  2b c2                    sub eax, edx
004011fe  83 c0 07                 add eax, 7
00401201  89 01                    mov dword ptr [ecx], eax
00401203  c3                       ret
