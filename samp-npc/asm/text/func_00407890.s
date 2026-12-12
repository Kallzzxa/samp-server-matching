; FUN_00407890 @ 0x00407890, 103 bytes
00407890  8b 54 24 04              mov edx, dword ptr [esp + 4]
00407894  53                       push ebx
00407895  56                       push esi
00407896  57                       push edi
00407897  6a 01                    push 1
00407899  6a 01                    push 1
0040789b  83 ec 08                 sub esp, 8
0040789e  8b c4                    mov eax, esp
004078a0  89 10                    mov dword ptr [eax], edx
004078a2  66 8b 54 24 24           mov dx, word ptr [esp + 0x24]
004078a7  66 89 50 04              mov word ptr [eax + 4], dx
004078ab  e8 e0 fe ff ff           call 0x407790
004078b0  85 c0                    test eax, eax
004078b2  75 06                    jne 0x4078ba
004078b4  5f                       pop edi
004078b5  5e                       pop esi
004078b6  5b                       pop ebx
004078b7  c2 08 00                 ret 8
004078ba  33 db                    xor ebx, ebx
004078bc  be ff ff 00 00           mov esi, 0xffff
004078c1  33 ff                    xor edi, edi
004078c3  8d 88 10 07 00 00        lea ecx, [eax + 0x710]
004078c9  8d a4 24 00 00 00 00     lea esp, [esp]
004078d0  66 8b 11                 mov dx, word ptr [ecx]
004078d3  66 81 fa ff ff           cmp dx, 0xffff
004078d8  74 15                    je 0x4078ef
004078da  0f b7 d2                 movzx edx, dx
004078dd  3b d6                    cmp edx, esi
004078df  7d 05                    jge 0x4078e6
004078e1  8b 59 02                 mov ebx, dword ptr [ecx + 2]
004078e4  8b f2                    mov esi, edx
004078e6  47                       inc edi
004078e7  83 c1 06                 add ecx, 6
004078ea  83 ff 05                 cmp edi, 5
004078ed  7c e1                    jl 0x4078d0
004078ef  5f                       pop edi
004078f0  5e                       pop esi
004078f1  8b c3                    mov eax, ebx
004078f3  5b                       pop ebx
004078f4  c2 08 00                 ret 8
