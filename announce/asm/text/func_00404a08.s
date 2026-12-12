; FUN_00404a08 @ 0x00404a08, 39 bytes
00404a08  8b 44 24 04              mov eax, dword ptr [esp + 4]
00404a0c  3b 05 68 ab 40 00        cmp eax, dword ptr [0x40ab68]
00404a12  72 03                    jb 0x404a17
00404a14  33 c0                    xor eax, eax
00404a16  c3                       ret
00404a17  8b c8                    mov ecx, eax
00404a19  c1 f9 05                 sar ecx, 5
00404a1c  8b 0c 8d 80 ab 40 00     mov ecx, dword ptr [ecx*4 + 0x40ab80]
00404a23  83 e0 1f                 and eax, 0x1f
00404a26  0f be 44 c1 04           movsx eax, byte ptr [ecx + eax*8 + 4]
00404a2b  83 e0 40                 and eax, 0x40
00404a2e  c3                       ret
