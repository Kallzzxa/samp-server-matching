; FUN_004021f0 @ 0x004021f0, 34 bytes
004021f0  56                       push esi
004021f1  8b f1                    mov esi, ecx
004021f3  6a 40                    push 0x40
004021f5  c7 46 0c 10 00 00 00     mov dword ptr [esi + 0xc], 0x10
004021fc  e8 26 26 02 00           call 0x424827
00402201  89 06                    mov dword ptr [esi], eax
00402203  33 c0                    xor eax, eax
00402205  89 46 04                 mov dword ptr [esi + 4], eax
00402208  89 46 08                 mov dword ptr [esi + 8], eax
0040220b  83 c4 04                 add esp, 4
0040220e  8b c6                    mov eax, esi
00402210  5e                       pop esi
00402211  c3                       ret
