; FUN_00423350 @ 0x00423350, 464 bytes
00423350  83 ec 0c                 sub esp, 0xc
00423353  55                       push ebp
00423354  56                       push esi
00423355  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
00423359  8b 4e 04                 mov ecx, dword ptr [esi + 4]
0042335c  57                       push edi
0042335d  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
00423361  8d 44 24 0c              lea eax, [esp + 0xc]
00423365  50                       push eax
00423366  51                       push ecx
00423367  57                       push edi
00423368  e8 03 c8 ff ff           call 0x41fb70
0042336d  8b 46 08                 mov eax, dword ptr [esi + 8]
00423370  8d 54 24 1c              lea edx, [esp + 0x1c]
00423374  52                       push edx
00423375  50                       push eax
00423376  57                       push edi
00423377  e8 f4 c7 ff ff           call 0x41fb70
0042337c  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00423380  8d 4c 24 2c              lea ecx, [esp + 0x2c]
00423384  51                       push ecx
00423385  52                       push edx
00423386  e8 b5 c8 ff ff           call 0x41fc40
0042338b  8b 4c 24 30              mov ecx, dword ptr [esp + 0x30]
0042338f  8d 44 24 40              lea eax, [esp + 0x40]
00423393  50                       push eax
00423394  51                       push ecx
00423395  e8 a6 c8 ff ff           call 0x41fc40
0042339a  8b 6e 0c                 mov ebp, dword ptr [esi + 0xc]
0042339d  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
004233a1  83 c4 28                 add esp, 0x28
004233a4  3b e8                    cmp ebp, eax
004233a6  7f 32                    jg 0x4233da
004233a8  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
004233ac  81 3a ff ff ff 00        cmp dword ptr [edx], 0xffffff
004233b2  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
004233b6  76 10                    jbe 0x4233c8
004233b8  8d 54 01 04              lea edx, [ecx + eax + 4]
004233bc  8b 46 04                 mov eax, dword ptr [esi + 4]
004233bf  c1 ea 02                 shr edx, 2
004233c2  8d 4c 90 ff              lea ecx, [eax + edx*4 - 1]
004233c6  eb 09                    jmp 0x4233d1
004233c8  8b 56 04                 mov edx, dword ptr [esi + 4]
004233cb  03 c8                    add ecx, eax
004233cd  8d 4c 8a 03              lea ecx, [edx + ecx*4 + 3]
004233d1  e8 0a f8 ff ff           call 0x422be0
004233d6  85 c0                    test eax, eax
004233d8  74 12                    je 0x4233ec
004233da  6a 0a                    push 0xa
004233dc  57                       push edi
004233dd  e8 7e c7 ff ff           call 0x41fb60
004233e2  83 c4 08                 add esp, 8
004233e5  5f                       pop edi
004233e6  5e                       pop esi
004233e7  5d                       pop ebp
004233e8  83 c4 0c                 add esp, 0xc
004233eb  c3                       ret
004233ec  53                       push ebx
004233ed  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
004233f1  8b 03                    mov eax, dword ptr [ebx]
004233f3  85 c0                    test eax, eax
004233f5  75 42                    jne 0x423439
004233f7  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
004233fb  81 38 ff ff ff 00        cmp dword ptr [eax], 0xffffff
00423401  76 1e                    jbe 0x423421
00423403  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
00423407  51                       push ecx
00423408  33 d2                    xor edx, edx
0042340a  8b cb                    mov ecx, ebx
0042340c  e8 6f f5 ff ff           call 0x422980
00423411  83 c4 04                 add esp, 4
00423414  5b                       pop ebx
00423415  5f                       pop edi
00423416  5e                       pop esi
00423417  b8 01 00 00 00           mov eax, 1
0042341c  5d                       pop ebp
0042341d  83 c4 0c                 add esp, 0xc
00423420  c3                       ret
00423421  8b 7c 24 24              mov edi, dword ptr [esp + 0x24]
00423425  8b d3                    mov edx, ebx
00423427  e8 f4 f6 ff ff           call 0x422b20
0042342c  5b                       pop ebx
0042342d  5f                       pop edi
0042342e  5e                       pop esi
0042342f  b8 01 00 00 00           mov eax, 1
00423434  5d                       pop ebp
00423435  83 c4 0c                 add esp, 0xc
00423438  c3                       ret
00423439  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0042343d  3d ff ff ff 00           cmp eax, 0xffffff
00423442  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
00423446  76 72                    jbe 0x4234ba
00423448  8d 34 10                 lea esi, [eax + edx]
0042344b  3b f5                    cmp esi, ebp
0042344d  7e 27                    jle 0x423476
0042344f  eb 04                    jmp 0x423455
00423451  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
00423455  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00423459  8b c6                    mov eax, esi
0042345b  2b c2                    sub eax, edx
0042345d  8b d3                    mov edx, ebx
0042345f  e8 2c f7 ff ff           call 0x422b90
00423464  8b f8                    mov edi, eax
00423466  8b c6                    mov eax, esi
00423468  e8 23 f7 ff ff           call 0x422b90
0042346d  8a 0f                    mov cl, byte ptr [edi]
0042346f  4e                       dec esi
00423470  3b f5                    cmp esi, ebp
00423472  88 08                    mov byte ptr [eax], cl
00423474  7f db                    jg 0x423451
00423476  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
0042347a  33 f6                    xor esi, esi
0042347c  85 c0                    test eax, eax
0042347e  0f 8e 8f 00 00 00        jle 0x423513
00423484  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00423488  6a 00                    push 0
0042348a  8b c6                    mov eax, esi
0042348c  e8 1f f7 ff ff           call 0x422bb0
00423491  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00423495  8b d8                    mov ebx, eax
00423497  83 c4 04                 add esp, 4
0042349a  8d 04 2e                 lea eax, [esi + ebp]
0042349d  e8 ee f6 ff ff           call 0x422b90
004234a2  88 18                    mov byte ptr [eax], bl
004234a4  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
004234a8  46                       inc esi
004234a9  3b f0                    cmp esi, eax
004234ab  7c d7                    jl 0x423484
004234ad  5b                       pop ebx
004234ae  5f                       pop edi
004234af  5e                       pop esi
004234b0  b8 01 00 00 00           mov eax, 1
004234b5  5d                       pop ebp
004234b6  83 c4 0c                 add esp, 0xc
004234b9  c3                       ret
004234ba  03 c2                    add eax, edx
004234bc  3b c5                    cmp eax, ebp
004234be  7e 19                    jle 0x4234d9
004234c0  eb 04                    jmp 0x4234c6
004234c2  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
004234c6  8b 74 24 24              mov esi, dword ptr [esp + 0x24]
004234ca  8b c8                    mov ecx, eax
004234cc  2b ce                    sub ecx, esi
004234ce  8b 14 8b                 mov edx, dword ptr [ebx + ecx*4]
004234d1  89 14 83                 mov dword ptr [ebx + eax*4], edx
004234d4  48                       dec eax
004234d5  3b c5                    cmp eax, ebp
004234d7  7f e9                    jg 0x4234c2
004234d9  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
004234dd  33 f6                    xor esi, esi
004234df  85 c0                    test eax, eax
004234e1  7e 30                    jle 0x423513
004234e3  8d 3c ad 00 00 00 00     lea edi, [ebp*4]
004234ea  8d 9b 00 00 00 00        lea ebx, [ebx]
004234f0  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004234f4  6a 00                    push 0
004234f6  8b c6                    mov eax, esi
004234f8  e8 b3 f6 ff ff           call 0x422bb0
004234fd  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00423501  83 c4 04                 add esp, 4
00423504  89 04 0f                 mov dword ptr [edi + ecx], eax
00423507  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
0042350b  46                       inc esi
0042350c  83 c7 04                 add edi, 4
0042350f  3b f0                    cmp esi, eax
00423511  7c dd                    jl 0x4234f0
00423513  5b                       pop ebx
00423514  5f                       pop edi
00423515  5e                       pop esi
00423516  b8 01 00 00 00           mov eax, 1
0042351b  5d                       pop ebp
0042351c  83 c4 0c                 add esp, 0xc
0042351f  c3                       ret
