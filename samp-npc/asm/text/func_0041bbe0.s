; FUN_0041bbe0 @ 0x0041bbe0, 56 bytes
0041bbe0  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041bbe4  8b 01                    mov eax, dword ptr [ecx]
0041bbe6  83 f8 04                 cmp eax, 4
0041bbe9  74 16                    je 0x41bc01
0041bbeb  6a 01                    push 1
0041bbed  c1 e8 02                 shr eax, 2
0041bbf0  50                       push eax
0041bbf1  68 90 61 43 00           push 0x436190
0041bbf6  e8 e5 84 00 00           call 0x4240e0
0041bbfb  83 c4 0c                 add esp, 0xc
0041bbfe  33 c0                    xor eax, eax
0041bc00  c3                       ret
0041bc01  d9 41 04                 fld dword ptr [ecx + 4]
0041bc04  e8 c7 a8 00 00           call 0x4264d0
0041bc09  d8 0d c8 59 43 00        fmul dword ptr [0x4359c8]
0041bc0f  d9 5c 24 08              fstp dword ptr [esp + 8]
0041bc13  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041bc17  c3                       ret
