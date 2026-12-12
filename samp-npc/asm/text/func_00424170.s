; FUN_00424170 @ 0x00424170, 152 bytes
00424170  56                       push esi
00424171  8b 74 24 08              mov esi, dword ptr [esp + 8]
00424175  57                       push edi
00424176  56                       push esi
00424177  e8 64 ff ff ff           call 0x4240e0
0042417c  33 c0                    xor eax, eax
0042417e  b9 41 01 00 00           mov ecx, 0x141
00424183  bf 80 67 47 00           mov edi, 0x476780
00424188  f3 ab                    rep stosd dword ptr es:[edi], eax
0042418a  aa                       stosb byte ptr es:[edi], al
0042418b  8a 06                    mov al, byte ptr [esi]
0042418d  83 c4 04                 add esp, 4
00424190  84 c0                    test al, al
00424192  74 56                    je 0x4241ea
00424194  3c 2d                    cmp al, 0x2d
00424196  74 04                    je 0x42419c
00424198  3c 2f                    cmp al, 0x2f
0042419a  75 46                    jne 0x4241e2
0042419c  0f be 46 01              movsx eax, byte ptr [esi + 1]
004241a0  46                       inc esi
004241a1  83 c0 98                 add eax, -0x68
004241a4  83 f8 12                 cmp eax, 0x12
004241a7  77 39                    ja 0x4241e2
004241a9  0f b6 80 08 42 42 00     movzx eax, byte ptr [eax + 0x424208]
004241b0  ff 24 85 f0 41 42 00     jmp dword ptr [eax*4 + 0x4241f0]
004241b7  68 80 67 47 00           push 0x476780
004241bc  eb 1a                    jmp 0x4241d8
004241be  68 81 68 47 00           push 0x476881
004241c3  eb 13                    jmp 0x4241d8
004241c5  68 82 69 47 00           push 0x476982
004241ca  eb 0c                    jmp 0x4241d8
004241cc  68 83 6a 47 00           push 0x476a83
004241d1  eb 05                    jmp 0x4241d8
004241d3  68 84 6b 47 00           push 0x476b84
004241d8  46                       inc esi
004241d9  56                       push esi
004241da  e8 41 ff ff ff           call 0x424120
004241df  83 c4 08                 add esp, 8
004241e2  8a 46 01                 mov al, byte ptr [esi + 1]
004241e5  46                       inc esi
004241e6  84 c0                    test al, al
004241e8  75 aa                    jne 0x424194
004241ea  5f                       pop edi
004241eb  5e                       pop esi
004241ec  c3                       ret
004241ed  8d 49 00                 lea ecx, [ecx]
004241f0  be 41 42 00              dd 0x004241be
004241f4  d3 41 42 00              dd 0x004241d3
004241f8  cc 41 42 00              dd 0x004241cc
004241fc  c5 41 42 00              dd 0x004241c5
00424200  b7 41 42 00              dd 0x004241b7
00424204  e2 41 42 00              dd 0x004241e2
