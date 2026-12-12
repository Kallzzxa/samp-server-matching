; __lseeki64_lk @ 0x00430f0a, 131 bytes
00430f0a  55                       push ebp
00430f0b  8b ec                    mov ebp, esp
00430f0d  51                       push ecx
00430f0e  51                       push ecx
00430f0f  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00430f12  56                       push esi
00430f13  8b 75 08                 mov esi, dword ptr [ebp + 8]
00430f16  89 45 f8                 mov dword ptr [ebp - 8], eax
00430f19  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
00430f1c  57                       push edi
00430f1d  56                       push esi
00430f1e  89 45 fc                 mov dword ptr [ebp - 4], eax
00430f21  e8 65 fd ff ff           call 0x430c8b
00430f26  83 cf ff                 or edi, 0xffffffff
00430f29  3b c7                    cmp eax, edi
00430f2b  59                       pop ecx
00430f2c  75 0d                    jne 0x430f3b
00430f2e  e8 a9 95 ff ff           call 0x42a4dc
00430f33  c7 00 09 00 00 00        mov dword ptr [eax], 9
00430f39  eb 29                    jmp 0x430f64
00430f3b  ff 75 14                 push dword ptr [ebp + 0x14]
00430f3e  8d 4d fc                 lea ecx, [ebp - 4]
00430f41  51                       push ecx
00430f42  ff 75 f8                 push dword ptr [ebp - 8]
00430f45  50                       push eax
00430f46  ff 15 38 51 43 00        call dword ptr [0x435138]
00430f4c  3b c7                    cmp eax, edi
00430f4e  89 45 f8                 mov dword ptr [ebp - 8], eax
00430f51  75 17                    jne 0x430f6a
00430f53  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
00430f59  85 c0                    test eax, eax
00430f5b  74 0d                    je 0x430f6a
00430f5d  50                       push eax
00430f5e  e8 8b 95 ff ff           call 0x42a4ee
00430f63  59                       pop ecx
00430f64  8b c7                    mov eax, edi
00430f66  8b d7                    mov edx, edi
00430f68  eb 1f                    jmp 0x430f89
00430f6a  8b c6                    mov eax, esi
00430f6c  c1 f8 05                 sar eax, 5
00430f6f  8b 04 85 20 74 47 00     mov eax, dword ptr [eax*4 + 0x477420]
00430f76  83 e6 1f                 and esi, 0x1f
00430f79  8d 0c f6                 lea ecx, [esi + esi*8]
00430f7c  8d 44 88 04              lea eax, [eax + ecx*4 + 4]
00430f80  80 20 fd                 and byte ptr [eax], 0xfd
00430f83  8b 45 f8                 mov eax, dword ptr [ebp - 8]
00430f86  8b 55 fc                 mov edx, dword ptr [ebp - 4]
00430f89  5f                       pop edi
00430f8a  5e                       pop esi
00430f8b  c9                       leave
00430f8c  c3                       ret
