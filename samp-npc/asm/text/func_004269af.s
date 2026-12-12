; FUN_004269af @ 0x004269af, 47 bytes
004269af  8b 44 24 04              mov eax, dword ptr [esp + 4]
004269b3  b9 38 22 44 00           mov ecx, 0x442238
004269b8  3b c1                    cmp eax, ecx
004269ba  72 17                    jb 0x4269d3
004269bc  3d 98 24 44 00           cmp eax, 0x442498
004269c1  77 10                    ja 0x4269d3
004269c3  2b c1                    sub eax, ecx
004269c5  c1 f8 05                 sar eax, 5
004269c8  83 c0 10                 add eax, 0x10
004269cb  50                       push eax
004269cc  e8 94 0f 00 00           call 0x427965
004269d1  59                       pop ecx
004269d2  c3                       ret
004269d3  83 c0 20                 add eax, 0x20
004269d6  50                       push eax
004269d7  ff 15 20 50 43 00        call dword ptr [0x435020]
004269dd  c3                       ret
