; FUN_004215b0 @ 0x004215b0, 68 bytes
004215b0  56                       push esi
004215b1  57                       push edi
004215b2  8b f0                    mov esi, eax
004215b4  56                       push esi
004215b5  e8 fc 2e 00 00           call 0x4244b6
004215ba  8b f8                    mov edi, eax
004215bc  83 ff ff                 cmp edi, -1
004215bf  75 2e                    jne 0x4215ef
004215c1  56                       push esi
004215c2  e8 fb 2e 00 00           call 0x4244c2
004215c7  85 c0                    test eax, eax
004215c9  74 24                    je 0x4215ef
004215cb  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
004215ce  8b 02                    mov eax, dword ptr [edx]
004215d0  33 c9                    xor ecx, ecx
004215d2  85 c0                    test eax, eax
004215d4  74 0d                    je 0x4215e3
004215d6  8b c2                    mov eax, edx
004215d8  8b 70 04                 mov esi, dword ptr [eax + 4]
004215db  83 c0 04                 add eax, 4
004215de  41                       inc ecx
004215df  85 f6                    test esi, esi
004215e1  75 f5                    jne 0x4215d8
004215e3  3b d9                    cmp ebx, ecx
004215e5  7d 08                    jge 0x4215ef
004215e7  8b 04 9a                 mov eax, dword ptr [edx + ebx*4]
004215ea  8b 00                    mov eax, dword ptr [eax]
004215ec  5f                       pop edi
004215ed  5e                       pop esi
004215ee  c3                       ret
004215ef  8b c7                    mov eax, edi
004215f1  5f                       pop edi
004215f2  5e                       pop esi
004215f3  c3                       ret
