; FUN_0041dd40 @ 0x0041dd40, 86 bytes
0041dd40  51                       push ecx
0041dd41  a0 30 66 47 00           mov al, byte ptr [0x476630]
0041dd46  53                       push ebx
0041dd47  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
0041dd4b  8b 0b                    mov ecx, dword ptr [ebx]
0041dd4d  56                       push esi
0041dd4e  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
0041dd52  57                       push edi
0041dd53  51                       push ecx
0041dd54  56                       push esi
0041dd55  88 44 24 14              mov byte ptr [esp + 0x14], al
0041dd59  e8 62 ff ff ff           call 0x41dcc0
0041dd5e  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0041dd62  88 01                    mov byte ptr [ecx], al
0041dd64  8d 41 01                 lea eax, [ecx + 1]
0041dd67  8b 0b                    mov ecx, dword ptr [ebx]
0041dd69  8b d1                    mov edx, ecx
0041dd6b  c1 e9 02                 shr ecx, 2
0041dd6e  8b f8                    mov edi, eax
0041dd70  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041dd72  8b ca                    mov ecx, edx
0041dd74  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0041dd78  83 e1 03                 and ecx, 3
0041dd7b  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0041dd7d  8b 0b                    mov ecx, dword ptr [ebx]
0041dd7f  51                       push ecx
0041dd80  50                       push eax
0041dd81  52                       push edx
0041dd82  6a 00                    push 0
0041dd84  e8 67 ff ff ff           call 0x41dcf0
0041dd89  8b 03                    mov eax, dword ptr [ebx]
0041dd8b  83 c4 18                 add esp, 0x18
0041dd8e  5f                       pop edi
0041dd8f  40                       inc eax
0041dd90  5e                       pop esi
0041dd91  89 03                    mov dword ptr [ebx], eax
0041dd93  5b                       pop ebx
0041dd94  59                       pop ecx
0041dd95  c3                       ret
