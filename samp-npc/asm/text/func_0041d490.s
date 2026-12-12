; FUN_0041d490 @ 0x0041d490, 322 bytes
0041d490  83 ec 14                 sub esp, 0x14
0041d493  57                       push edi
0041d494  8b f9                    mov edi, ecx
0041d496  8b 4f 04                 mov ecx, dword ptr [edi + 4]
0041d499  8b 01                    mov eax, dword ptr [ecx]
0041d49b  3b c1                    cmp eax, ecx
0041d49d  89 7c 24 0c              mov dword ptr [esp + 0xc], edi
0041d4a1  89 44 24 04              mov dword ptr [esp + 4], eax
0041d4a5  0f 84 20 01 00 00        je 0x41d5cb
0041d4ab  53                       push ebx
0041d4ac  55                       push ebp
0041d4ad  56                       push esi
0041d4ae  8b ff                    mov edi, edi
0041d4b0  8b 48 10                 mov ecx, dword ptr [eax + 0x10]
0041d4b3  8b b1 03 01 00 00        mov esi, dword ptr [ecx + 0x103]
0041d4b9  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
0041d4bd  2b f2                    sub esi, edx
0041d4bf  89 b1 03 01 00 00        mov dword ptr [ecx + 0x103], esi
0041d4c5  8b 48 10                 mov ecx, dword ptr [eax + 0x10]
0041d4c8  8b 91 03 01 00 00        mov edx, dword ptr [ecx + 0x103]
0041d4ce  85 d2                    test edx, edx
0041d4d0  0f 8f d6 00 00 00        jg 0x41d5ac
0041d4d6  8d 4c 24 10              lea ecx, [esp + 0x10]
0041d4da  e8 a1 f0 ff ff           call 0x41c580
0041d4df  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0041d4e3  8d 4c 24 10              lea ecx, [esp + 0x10]
0041d4e7  89 54 24 1c              mov dword ptr [esp + 0x1c], edx
0041d4eb  e8 f0 f0 ff ff           call 0x41c5e0
0041d4f0  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
0041d4f4  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0041d4f7  8b 88 0b 01 00 00        mov ecx, dword ptr [eax + 0x10b]
0041d4fd  85 c9                    test ecx, ecx
0041d4ff  75 73                    jne 0x41d574
0041d501  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041d507  8b 81 86 03 00 00        mov eax, dword ptr [ecx + 0x386]
0041d50d  85 c0                    test eax, eax
0041d50f  74 63                    je 0x41d574
0041d511  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0041d514  8b 98 0f 01 00 00        mov ebx, dword ptr [eax + 0x10f]
0041d51a  85 db                    test ebx, ebx
0041d51c  74 56                    je 0x41d574
0041d51e  8d 54 24 14              lea edx, [esp + 0x14]
0041d522  52                       push edx
0041d523  50                       push eax
0041d524  53                       push ebx
0041d525  e8 46 0f 00 00           call 0x41e470
0041d52a  83 c4 0c                 add esp, 0xc
0041d52d  85 c0                    test eax, eax
0041d52f  75 43                    jne 0x41d574
0041d531  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0041d534  8b b8 13 01 00 00        mov edi, dword ptr [eax + 0x113]
0041d53a  33 f6                    xor esi, esi
0041d53c  85 ff                    test edi, edi
0041d53e  7e 1d                    jle 0x41d55d
0041d540  8b a8 17 01 00 00        mov ebp, dword ptr [eax + 0x117]
0041d546  8b 44 b5 00              mov eax, dword ptr [ebp + esi*4]
0041d54a  50                       push eax
0041d54b  53                       push ebx
0041d54c  e8 8f 11 00 00           call 0x41e6e0
0041d551  83 c4 08                 add esp, 8
0041d554  46                       inc esi
0041d555  3b f7                    cmp esi, edi
0041d557  7c ed                    jl 0x41d546
0041d559  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
0041d55d  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041d561  51                       push ecx
0041d562  8d 54 24 24              lea edx, [esp + 0x24]
0041d566  52                       push edx
0041d567  53                       push ebx
0041d568  e8 b3 11 00 00           call 0x41e720
0041d56d  8b 7c 24 24              mov edi, dword ptr [esp + 0x24]
0041d571  83 c4 0c                 add esp, 0xc
0041d574  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0041d577  8b 88 07 01 00 00        mov ecx, dword ptr [eax + 0x107]
0041d57d  85 c9                    test ecx, ecx
0041d57f  74 10                    je 0x41d591
0041d581  8b e8                    mov ebp, eax
0041d583  8b 85 ff 00 00 00        mov eax, dword ptr [ebp + 0xff]
0041d589  89 85 03 01 00 00        mov dword ptr [ebp + 0x103], eax
0041d58f  eb 13                    jmp 0x41d5a4
0041d591  50                       push eax
0041d592  8b cf                    mov ecx, edi
0041d594  e8 17 ef ff ff           call 0x41c4b0
0041d599  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0041d59c  51                       push ecx
0041d59d  8b cf                    mov ecx, edi
0041d59f  e8 8c fe ff ff           call 0x41d430
0041d5a4  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0041d5a8  89 44 24 10              mov dword ptr [esp + 0x10], eax
0041d5ac  8b 77 04                 mov esi, dword ptr [edi + 4]
0041d5af  3b c6                    cmp eax, esi
0041d5b1  74 15                    je 0x41d5c8
0041d5b3  8d 4c 24 10              lea ecx, [esp + 0x10]
0041d5b7  e8 c4 ef ff ff           call 0x41c580
0041d5bc  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041d5c0  3b c6                    cmp eax, esi
0041d5c2  0f 85 e8 fe ff ff        jne 0x41d4b0
0041d5c8  5e                       pop esi
0041d5c9  5d                       pop ebp
0041d5ca  5b                       pop ebx
0041d5cb  5f                       pop edi
0041d5cc  83 c4 14                 add esp, 0x14
0041d5cf  c2 04 00                 ret 4
