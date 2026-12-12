; _strpbrk @ 0x00426d20, 64 bytes
00426d20  55                       push ebp
00426d21  8b ec                    mov ebp, esp
00426d23  56                       push esi
00426d24  33 c0                    xor eax, eax
00426d26  50                       push eax
00426d27  50                       push eax
00426d28  50                       push eax
00426d29  50                       push eax
00426d2a  50                       push eax
00426d2b  50                       push eax
00426d2c  50                       push eax
00426d2d  50                       push eax
00426d2e  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
00426d31  8d 49 00                 lea ecx, [ecx]
00426d34  8a 02                    mov al, byte ptr [edx]
00426d36  0a c0                    or al, al
00426d38  74 09                    je 0x426d43
00426d3a  83 c2 01                 add edx, 1
00426d3d  0f ab 04 24              bts dword ptr [esp], eax
00426d41  eb f1                    jmp 0x426d34
00426d43  8b 75 08                 mov esi, dword ptr [ebp + 8]
00426d46  8b ff                    mov edi, edi
00426d48  8a 06                    mov al, byte ptr [esi]
00426d4a  0a c0                    or al, al
00426d4c  74 0c                    je 0x426d5a
00426d4e  83 c6 01                 add esi, 1
00426d51  0f a3 04 24              bt dword ptr [esp], eax
00426d55  73 f1                    jae 0x426d48
00426d57  8d 46 ff                 lea eax, [esi - 1]
00426d5a  83 c4 20                 add esp, 0x20
00426d5d  5e                       pop esi
00426d5e  c9                       leave
00426d5f  c3                       ret
