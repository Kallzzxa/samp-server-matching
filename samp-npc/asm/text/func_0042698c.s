; FUN_0042698c @ 0x0042698c, 35 bytes
0042698c  8b 44 24 04              mov eax, dword ptr [esp + 4]
00426990  83 f8 14                 cmp eax, 0x14
00426993  7d 0b                    jge 0x4269a0
00426995  83 c0 10                 add eax, 0x10
00426998  50                       push eax
00426999  e8 7c 10 00 00           call 0x427a1a
0042699e  59                       pop ecx
0042699f  c3                       ret
004269a0  8b 44 24 08              mov eax, dword ptr [esp + 8]
004269a4  83 c0 20                 add eax, 0x20
004269a7  50                       push eax
004269a8  ff 15 1c 50 43 00        call dword ptr [0x43501c]
004269ae  c3                       ret
