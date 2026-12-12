; FUN_0041bc20 @ 0x0041bc20, 56 bytes
0041bc20  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041bc24  8b 01                    mov eax, dword ptr [ecx]
0041bc26  83 f8 04                 cmp eax, 4
0041bc29  74 16                    je 0x41bc41
0041bc2b  6a 01                    push 1
0041bc2d  c1 e8 02                 shr eax, 2
0041bc30  50                       push eax
0041bc31  68 90 61 43 00           push 0x436190
0041bc36  e8 a5 84 00 00           call 0x4240e0
0041bc3b  83 c4 0c                 add esp, 0xc
0041bc3e  33 c0                    xor eax, eax
0041bc40  c3                       ret
0041bc41  d9 41 04                 fld dword ptr [ecx + 4]
0041bc44  e8 b7 a7 00 00           call 0x426400
0041bc49  d8 0d c8 59 43 00        fmul dword ptr [0x4359c8]
0041bc4f  d9 5c 24 08              fstp dword ptr [esp + 8]
0041bc53  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041bc57  c3                       ret
