; FUN_00430ccc @ 0x00430ccc, 148 bytes
00430ccc  6a 08                    push 8
00430cce  68 10 b7 43 00           push 0x43b710
00430cd3  e8 04 79 ff ff           call 0x4285dc
00430cd8  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00430cdb  8b cf                    mov ecx, edi
00430cdd  c1 f9 05                 sar ecx, 5
00430ce0  8b c7                    mov eax, edi
00430ce2  83 e0 1f                 and eax, 0x1f
00430ce5  8d 04 c0                 lea eax, [eax + eax*8]
00430ce8  8b 0c 8d 20 74 47 00     mov ecx, dword ptr [ecx*4 + 0x477420]
00430cef  8d 34 81                 lea esi, [ecx + eax*4]
00430cf2  33 db                    xor ebx, ebx
00430cf4  39 5e 08                 cmp dword ptr [esi + 8], ebx
00430cf7  75 41                    jne 0x430d3a
00430cf9  6a 0a                    push 0xa
00430cfb  e8 1a 6d ff ff           call 0x427a1a
00430d00  59                       pop ecx
00430d01  89 5d fc                 mov dword ptr [ebp - 4], ebx
00430d04  39 5e 08                 cmp dword ptr [esi + 8], ebx
00430d07  75 28                    jne 0x430d31
00430d09  68 a0 0f 00 00           push 0xfa0
00430d0e  8d 46 0c                 lea eax, [esi + 0xc]
00430d11  50                       push eax
00430d12  e8 18 ea ff ff           call 0x42f72f
00430d17  59                       pop ecx
00430d18  59                       pop ecx
00430d19  85 c0                    test eax, eax
00430d1b  75 11                    jne 0x430d2e
00430d1d  6a ff                    push -1
00430d1f  8d 45 f0                 lea eax, [ebp - 0x10]
00430d22  50                       push eax
00430d23  e8 e2 42 ff ff           call 0x42500a
00430d28  59                       pop ecx
00430d29  59                       pop ecx
00430d2a  33 c0                    xor eax, eax
00430d2c  eb 2c                    jmp 0x430d5a
00430d2e  ff 46 08                 inc dword ptr [esi + 8]
00430d31  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00430d35  e8 29 00 00 00           call 0x430d63
00430d3a  8b c7                    mov eax, edi
00430d3c  c1 f8 05                 sar eax, 5
00430d3f  83 e7 1f                 and edi, 0x1f
00430d42  8d 0c ff                 lea ecx, [edi + edi*8]
00430d45  8b 04 85 20 74 47 00     mov eax, dword ptr [eax*4 + 0x477420]
00430d4c  8d 44 88 0c              lea eax, [eax + ecx*4 + 0xc]
00430d50  50                       push eax
00430d51  ff 15 1c 50 43 00        call dword ptr [0x43501c]
00430d57  33 c0                    xor eax, eax
00430d59  40                       inc eax
00430d5a  e8 b8 78 ff ff           call 0x428617
00430d5f  c3                       ret
