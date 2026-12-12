; FUN_0040e7f0 @ 0x0040e7f0, 83 bytes
0040e7f0  8b 51 08                 mov edx, dword ptr [ecx + 8]
0040e7f3  56                       push esi
0040e7f4  8b 71 04                 mov esi, dword ptr [ecx + 4]
0040e7f7  3b f2                    cmp esi, edx
0040e7f9  77 06                    ja 0x40e801
0040e7fb  2b d6                    sub edx, esi
0040e7fd  8b c2                    mov eax, edx
0040e7ff  eb 07                    jmp 0x40e808
0040e801  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
0040e804  2b c6                    sub eax, esi
0040e806  03 c2                    add eax, edx
0040e808  85 c0                    test eax, eax
0040e80a  74 2b                    je 0x40e837
0040e80c  8b 51 0c                 mov edx, dword ptr [ecx + 0xc]
0040e80f  8d 46 01                 lea eax, [esi + 1]
0040e812  3b c2                    cmp eax, edx
0040e814  89 41 04                 mov dword ptr [ecx + 4], eax
0040e817  75 07                    jne 0x40e820
0040e819  c7 41 04 00 00 00 00     mov dword ptr [ecx + 4], 0
0040e820  8b 41 04                 mov eax, dword ptr [ecx + 4]
0040e823  85 c0                    test eax, eax
0040e825  75 08                    jne 0x40e82f
0040e827  8b 01                    mov eax, dword ptr [ecx]
0040e829  8b 44 90 fc              mov eax, dword ptr [eax + edx*4 - 4]
0040e82d  5e                       pop esi
0040e82e  c3                       ret
0040e82f  8b 09                    mov ecx, dword ptr [ecx]
0040e831  8b 44 81 fc              mov eax, dword ptr [ecx + eax*4 - 4]
0040e835  5e                       pop esi
0040e836  c3                       ret
0040e837  6a 37                    push 0x37
0040e839  e8 e9 5f 01 00           call 0x424827
0040e83e  83 c4 04                 add esp, 4
0040e841  5e                       pop esi
0040e842  c3                       ret
