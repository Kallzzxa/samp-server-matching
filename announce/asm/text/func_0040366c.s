; FUN_0040366c @ 0x0040366c, 162 bytes
0040366c  55                       push ebp
0040366d  8b ec                    mov ebp, esp
0040366f  51                       push ecx
00403670  51                       push ecx
00403671  53                       push ebx
00403672  56                       push esi
00403673  57                       push edi
00403674  33 ff                    xor edi, edi
00403676  39 3d 8c ac 40 00        cmp dword ptr [0x40ac8c], edi
0040367c  75 05                    jne 0x403683
0040367e  e8 4f 1c 00 00           call 0x4052d2
00403683  68 04 01 00 00           push 0x104
00403688  be 48 97 40 00           mov esi, 0x409748
0040368d  56                       push esi
0040368e  57                       push edi
0040368f  c6 05 4c 98 40 00 00     mov byte ptr [0x40984c], 0
00403696  ff 15 5c 70 40 00        call dword ptr [0x40705c]
0040369c  a1 94 ac 40 00           mov eax, dword ptr [0x40ac94]
004036a1  3b c7                    cmp eax, edi
004036a3  89 35 28 97 40 00        mov dword ptr [0x409728], esi
004036a9  74 07                    je 0x4036b2
004036ab  80 38 00                 cmp byte ptr [eax], 0
004036ae  8b d8                    mov ebx, eax
004036b0  75 02                    jne 0x4036b4
004036b2  8b de                    mov ebx, esi
004036b4  8d 45 fc                 lea eax, [ebp - 4]
004036b7  50                       push eax
004036b8  57                       push edi
004036b9  8d 75 f8                 lea esi, [ebp - 8]
004036bc  33 c9                    xor ecx, ecx
004036be  8b c3                    mov eax, ebx
004036c0  e8 3b fe ff ff           call 0x403500
004036c5  8b 75 fc                 mov esi, dword ptr [ebp - 4]
004036c8  8b 45 f8                 mov eax, dword ptr [ebp - 8]
004036cb  c1 e6 02                 shl esi, 2
004036ce  03 c6                    add eax, esi
004036d0  50                       push eax
004036d1  e8 86 f5 ff ff           call 0x402c5c
004036d6  8b f8                    mov edi, eax
004036d8  83 c4 0c                 add esp, 0xc
004036db  85 ff                    test edi, edi
004036dd  75 05                    jne 0x4036e4
004036df  83 c8 ff                 or eax, 0xffffffff
004036e2  eb 25                    jmp 0x403709
004036e4  8d 45 fc                 lea eax, [ebp - 4]
004036e7  50                       push eax
004036e8  8d 0c 3e                 lea ecx, [esi + edi]
004036eb  57                       push edi
004036ec  8d 75 f8                 lea esi, [ebp - 8]
004036ef  8b c3                    mov eax, ebx
004036f1  e8 0a fe ff ff           call 0x403500
004036f6  8b 45 fc                 mov eax, dword ptr [ebp - 4]
004036f9  48                       dec eax
004036fa  59                       pop ecx
004036fb  a3 0c 97 40 00           mov dword ptr [0x40970c], eax
00403700  59                       pop ecx
00403701  89 3d 10 97 40 00        mov dword ptr [0x409710], edi
00403707  33 c0                    xor eax, eax
00403709  5f                       pop edi
0040370a  5e                       pop esi
0040370b  5b                       pop ebx
0040370c  c9                       leave
0040370d  c3                       ret
