; FUN_00423520 @ 0x00423520, 190 bytes
00423520  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00423524  8b 51 04                 mov edx, dword ptr [ecx + 4]
00423527  83 ec 38                 sub esp, 0x38
0042352a  53                       push ebx
0042352b  8d 44 24 44              lea eax, [esp + 0x44]
0042352f  50                       push eax
00423530  8b 44 24 44              mov eax, dword ptr [esp + 0x44]
00423534  52                       push edx
00423535  50                       push eax
00423536  33 db                    xor ebx, ebx
00423538  e8 33 c6 ff ff           call 0x41fb70
0042353d  8b 54 24 50              mov edx, dword ptr [esp + 0x50]
00423541  8d 4c 24 10              lea ecx, [esp + 0x10]
00423545  51                       push ecx
00423546  52                       push edx
00423547  e8 f4 c6 ff ff           call 0x41fc40
0042354c  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00423550  83 c4 14                 add esp, 0x14
00423553  83 f8 32                 cmp eax, 0x32
00423556  7c 07                    jl 0x42355f
00423558  33 c0                    xor eax, eax
0042355a  5b                       pop ebx
0042355b  83 c4 38                 add esp, 0x38
0042355e  c3                       ret
0042355f  8b 44 24 44              mov eax, dword ptr [esp + 0x44]
00423563  56                       push esi
00423564  57                       push edi
00423565  6a 32                    push 0x32
00423567  6a 00                    push 0
00423569  50                       push eax
0042356a  8d 4c 24 1c              lea ecx, [esp + 0x1c]
0042356e  51                       push ecx
0042356f  e8 4c c8 ff ff           call 0x41fdc0
00423574  8a 44 24 20              mov al, byte ptr [esp + 0x20]
00423578  83 c4 10                 add esp, 0x10
0042357b  33 ff                    xor edi, edi
0042357d  84 c0                    test al, al
0042357f  8d 74 24 10              lea esi, [esp + 0x10]
00423583  74 0c                    je 0x423591
00423585  3c 20                    cmp al, 0x20
00423587  7f 08                    jg 0x423591
00423589  8a 46 01                 mov al, byte ptr [esi + 1]
0042358c  46                       inc esi
0042358d  84 c0                    test al, al
0042358f  75 f4                    jne 0x423585
00423591  8a 06                    mov al, byte ptr [esi]
00423593  3c 2d                    cmp al, 0x2d
00423595  75 07                    jne 0x42359e
00423597  bb 01 00 00 00           mov ebx, 1
0042359c  eb 04                    jmp 0x4235a2
0042359e  3c 2b                    cmp al, 0x2b
004235a0  75 01                    jne 0x4235a3
004235a2  46                       inc esi
004235a3  0f be 16                 movsx edx, byte ptr [esi]
004235a6  52                       push edx
004235a7  e8 8e 34 00 00           call 0x426a3a
004235ac  83 c4 04                 add esp, 4
004235af  85 c0                    test eax, eax
004235b1  74 1c                    je 0x4235cf
004235b3  0f be 0e                 movsx ecx, byte ptr [esi]
004235b6  0f be 56 01              movsx edx, byte ptr [esi + 1]
004235ba  46                       inc esi
004235bb  8d 04 bf                 lea eax, [edi + edi*4]
004235be  52                       push edx
004235bf  8d 7c 41 d0              lea edi, [ecx + eax*2 - 0x30]
004235c3  e8 72 34 00 00           call 0x426a3a
004235c8  83 c4 04                 add esp, 4
004235cb  85 c0                    test eax, eax
004235cd  75 e4                    jne 0x4235b3
004235cf  85 db                    test ebx, ebx
004235d1  74 02                    je 0x4235d5
004235d3  f7 df                    neg edi
004235d5  8b c7                    mov eax, edi
004235d7  5f                       pop edi
004235d8  5e                       pop esi
004235d9  5b                       pop ebx
004235da  83 c4 38                 add esp, 0x38
004235dd  c3                       ret
