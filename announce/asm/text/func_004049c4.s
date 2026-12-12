; FUN_004049c4 @ 0x004049c4, 68 bytes
004049c4  ff 05 54 98 40 00        inc dword ptr [0x409854]
004049ca  68 00 10 00 00           push 0x1000
004049cf  e8 88 e2 ff ff           call 0x402c5c
004049d4  85 c0                    test eax, eax
004049d6  59                       pop ecx
004049d7  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
004049db  89 41 08                 mov dword ptr [ecx + 8], eax
004049de  74 0d                    je 0x4049ed
004049e0  83 49 0c 08              or dword ptr [ecx + 0xc], 8
004049e4  c7 41 18 00 10 00 00     mov dword ptr [ecx + 0x18], 0x1000
004049eb  eb 11                    jmp 0x4049fe
004049ed  83 49 0c 04              or dword ptr [ecx + 0xc], 4
004049f1  8d 41 14                 lea eax, [ecx + 0x14]
004049f4  89 41 08                 mov dword ptr [ecx + 8], eax
004049f7  c7 41 18 02 00 00 00     mov dword ptr [ecx + 0x18], 2
004049fe  8b 41 08                 mov eax, dword ptr [ecx + 8]
00404a01  83 61 04 00              and dword ptr [ecx + 4], 0
00404a05  89 01                    mov dword ptr [ecx], eax
00404a07  c3                       ret
