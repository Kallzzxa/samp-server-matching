; FUN_0041bc60 @ 0x0041bc60, 55 bytes
0041bc60  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041bc64  8b 01                    mov eax, dword ptr [ecx]
0041bc66  83 f8 04                 cmp eax, 4
0041bc69  74 16                    je 0x41bc81
0041bc6b  6a 01                    push 1
0041bc6d  c1 e8 02                 shr eax, 2
0041bc70  50                       push eax
0041bc71  68 90 61 43 00           push 0x436190
0041bc76  e8 65 84 00 00           call 0x4240e0
0041bc7b  83 c4 0c                 add esp, 0xc
0041bc7e  33 c0                    xor eax, eax
0041bc80  c3                       ret
0041bc81  d9 41 04                 fld dword ptr [ecx + 4]
0041bc84  d9 e8                    fld1
0041bc86  d9 f3                    fpatan
0041bc88  d8 0d c8 59 43 00        fmul dword ptr [0x4359c8]
0041bc8e  d9 5c 24 08              fstp dword ptr [esp + 8]
0041bc92  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041bc96  c3                       ret
