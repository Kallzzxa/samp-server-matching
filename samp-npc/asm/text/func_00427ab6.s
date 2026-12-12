; FUN_00427ab6 @ 0x00427ab6, 72 bytes
00427ab6  68 40 01 00 00           push 0x140
00427abb  6a 00                    push 0
00427abd  ff 35 3c 75 47 00        push dword ptr [0x47753c]
00427ac3  ff 15 c0 50 43 00        call dword ptr [0x4350c0]
00427ac9  85 c0                    test eax, eax
00427acb  a3 28 75 47 00           mov dword ptr [0x477528], eax
00427ad0  75 01                    jne 0x427ad3
00427ad2  c3                       ret
00427ad3  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00427ad7  83 25 20 75 47 00 00     and dword ptr [0x477520], 0
00427ade  83 25 24 75 47 00 00     and dword ptr [0x477524], 0
00427ae5  a3 30 75 47 00           mov dword ptr [0x477530], eax
00427aea  33 c0                    xor eax, eax
00427aec  89 0d 2c 75 47 00        mov dword ptr [0x47752c], ecx
00427af2  c7 05 34 75 47 00 10 00 00 00 mov dword ptr [0x477534], 0x10
00427afc  40                       inc eax
00427afd  c3                       ret
