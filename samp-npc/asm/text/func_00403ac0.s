; FUN_00403ac0 @ 0x00403ac0, 25 bytes
00403ac0  8b 44 24 04              mov eax, dword ptr [esp + 4]
00403ac4  85 c0                    test eax, eax
00403ac6  74 10                    je 0x403ad8
00403ac8  8d 88 22 f2 ff ff        lea ecx, [eax - 0xdde]
00403ace  85 c9                    test ecx, ecx
00403ad0  74 06                    je 0x403ad8
00403ad2  8b 01                    mov eax, dword ptr [ecx]
00403ad4  6a 01                    push 1
00403ad6  ff 10                    call dword ptr [eax]
00403ad8  c3                       ret
