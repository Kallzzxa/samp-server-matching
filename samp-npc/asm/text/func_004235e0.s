; FUN_004235e0 @ 0x004235e0, 158 bytes
004235e0  83 ec 34                 sub esp, 0x34
004235e3  53                       push ebx
004235e4  8b 5c 24 40              mov ebx, dword ptr [esp + 0x40]
004235e8  8b 43 08                 mov eax, dword ptr [ebx + 8]
004235eb  56                       push esi
004235ec  33 f6                    xor esi, esi
004235ee  85 c0                    test eax, eax
004235f0  57                       push edi
004235f1  ba 0a 00 00 00           mov edx, 0xa
004235f6  b9 01 00 00 00           mov ecx, 1
004235fb  7d 09                    jge 0x423606
004235fd  8b f1                    mov esi, ecx
004235ff  b9 02 00 00 00           mov ecx, 2
00423604  f7 d8                    neg eax
00423606  83 f8 0a                 cmp eax, 0xa
00423609  7c 0f                    jl 0x42361a
0042360b  eb 03                    jmp 0x423610
0042360d  8d 49 00                 lea ecx, [ecx]
00423610  8d 14 92                 lea edx, [edx + edx*4]
00423613  d1 e2                    shl edx, 1
00423615  41                       inc ecx
00423616  3b c2                    cmp eax, edx
00423618  7d f6                    jge 0x423610
0042361a  8b f9                    mov edi, ecx
0042361c  c6 44 0c 0c 00           mov byte ptr [esp + ecx + 0xc], 0
00423621  49                       dec ecx
00423622  3b ce                    cmp ecx, esi
00423624  7c 16                    jl 0x42363c
00423626  55                       push ebp
00423627  99                       cdq
00423628  bd 0a 00 00 00           mov ebp, 0xa
0042362d  f7 fd                    idiv ebp
0042362f  80 c2 30                 add dl, 0x30
00423632  88 54 0c 10              mov byte ptr [esp + ecx + 0x10], dl
00423636  49                       dec ecx
00423637  3b ce                    cmp ecx, esi
00423639  7d ec                    jge 0x423627
0042363b  5d                       pop ebp
0042363c  85 f6                    test esi, esi
0042363e  74 05                    je 0x423645
00423640  c6 44 24 0c 2d           mov byte ptr [esp + 0xc], 0x2d
00423645  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
00423648  8b 54 24 44              mov edx, dword ptr [esp + 0x44]
0042364c  8d 44 24 48              lea eax, [esp + 0x48]
00423650  50                       push eax
00423651  51                       push ecx
00423652  52                       push edx
00423653  e8 18 c5 ff ff           call 0x41fb70
00423658  8b 43 0c                 mov eax, dword ptr [ebx + 0xc]
0042365b  8b 54 24 54              mov edx, dword ptr [esp + 0x54]
0042365f  68 ff ff ff 7f           push 0x7fffffff
00423664  6a 00                    push 0
00423666  50                       push eax
00423667  8d 4c 24 24              lea ecx, [esp + 0x24]
0042366b  51                       push ecx
0042366c  52                       push edx
0042366d  e8 4e c6 ff ff           call 0x41fcc0
00423672  83 c4 20                 add esp, 0x20
00423675  8b c7                    mov eax, edi
00423677  5f                       pop edi
00423678  5e                       pop esi
00423679  5b                       pop ebx
0042367a  83 c4 34                 add esp, 0x34
0042367d  c3                       ret
