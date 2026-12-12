; FUN_00430d6c @ 0x00430d6c, 34 bytes
00430d6c  8b 44 24 04              mov eax, dword ptr [esp + 4]
00430d70  8b c8                    mov ecx, eax
00430d72  83 e0 1f                 and eax, 0x1f
00430d75  c1 f9 05                 sar ecx, 5
00430d78  8b 0c 8d 20 74 47 00     mov ecx, dword ptr [ecx*4 + 0x477420]
00430d7f  8d 04 c0                 lea eax, [eax + eax*8]
00430d82  8d 44 81 0c              lea eax, [ecx + eax*4 + 0xc]
00430d86  50                       push eax
00430d87  ff 15 20 50 43 00        call dword ptr [0x435020]
00430d8d  c3                       ret
