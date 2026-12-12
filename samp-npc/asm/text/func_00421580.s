; FUN_00421580 @ 0x00421580, 40 bytes
00421580  56                       push esi
00421581  8b 35 44 66 47 00        mov esi, dword ptr [0x476644]
00421587  85 f6                    test esi, esi
00421589  74 19                    je 0x4215a4
0042158b  eb 03                    jmp 0x421590
0042158d  8d 49 00                 lea ecx, [ecx]
00421590  b9 44 66 47 00           mov ecx, 0x476644
00421595  e8 36 f9 ff ff           call 0x420ed0
0042159a  8b 35 44 66 47 00        mov esi, dword ptr [0x476644]
004215a0  85 f6                    test esi, esi
004215a2  75 ec                    jne 0x421590
004215a4  33 c0                    xor eax, eax
004215a6  5e                       pop esi
004215a7  c3                       ret
