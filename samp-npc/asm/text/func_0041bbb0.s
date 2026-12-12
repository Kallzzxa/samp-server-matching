; FUN_0041bbb0 @ 0x0041bbb0, 32 bytes
0041bbb0  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041bbb4  8b 00                    mov eax, dword ptr [eax]
0041bbb6  85 c0                    test eax, eax
0041bbb8  74 16                    je 0x41bbd0
0041bbba  6a 00                    push 0
0041bbbc  c1 e8 02                 shr eax, 2
0041bbbf  50                       push eax
0041bbc0  68 90 61 43 00           push 0x436190
0041bbc5  e8 16 85 00 00           call 0x4240e0
0041bbca  83 c4 0c                 add esp, 0xc
0041bbcd  33 c0                    xor eax, eax
0041bbcf  c3                       ret
