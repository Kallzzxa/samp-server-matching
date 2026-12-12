; FUN_0041bca0 @ 0x0041bca0, 56 bytes
0041bca0  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041bca4  8b 01                    mov eax, dword ptr [ecx]
0041bca6  83 f8 08                 cmp eax, 8
0041bca9  74 16                    je 0x41bcc1
0041bcab  6a 02                    push 2
0041bcad  c1 e8 02                 shr eax, 2
0041bcb0  50                       push eax
0041bcb1  68 90 61 43 00           push 0x436190
0041bcb6  e8 25 84 00 00           call 0x4240e0
0041bcbb  83 c4 0c                 add esp, 0xc
0041bcbe  33 c0                    xor eax, eax
0041bcc0  c3                       ret
0041bcc1  d9 41 04                 fld dword ptr [ecx + 4]
0041bcc4  d9 41 08                 fld dword ptr [ecx + 8]
0041bcc7  d9 f3                    fpatan
0041bcc9  d8 0d c8 59 43 00        fmul dword ptr [0x4359c8]
0041bccf  d9 5c 24 08              fstp dword ptr [esp + 8]
0041bcd3  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041bcd7  c3                       ret
