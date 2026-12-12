; FUN_004042a0 @ 0x004042a0, 70 bytes
004042a0  56                       push esi
004042a1  8b f1                    mov esi, ecx
004042a3  8b 06                    mov eax, dword ptr [esi]
004042a5  ff 50 28                 call dword ptr [eax + 0x28]
004042a8  84 c0                    test al, al
004042aa  74 06                    je 0x4042b2
004042ac  32 c0                    xor al, al
004042ae  5e                       pop esi
004042af  c2 04 00                 ret 4
004042b2  8b 44 24 08              mov eax, dword ptr [esp + 8]
004042b6  3d 00 02 00 00           cmp eax, 0x200
004042bb  7d 11                    jge 0x4042ce
004042bd  b8 00 02 00 00           mov eax, 0x200
004042c2  89 86 01 0c 00 00        mov dword ptr [esi + 0xc01], eax
004042c8  b0 01                    mov al, 1
004042ca  5e                       pop esi
004042cb  c2 04 00                 ret 4
004042ce  3d d4 05 00 00           cmp eax, 0x5d4
004042d3  7e 05                    jle 0x4042da
004042d5  b8 d4 05 00 00           mov eax, 0x5d4
004042da  89 86 01 0c 00 00        mov dword ptr [esi + 0xc01], eax
004042e0  b0 01                    mov al, 1
004042e2  5e                       pop esi
004042e3  c2 04 00                 ret 4
