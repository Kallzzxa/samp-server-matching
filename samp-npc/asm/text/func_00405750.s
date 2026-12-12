; FUN_00405750 @ 0x00405750, 174 bytes
00405750  8b 44 24 08              mov eax, dword ptr [esp + 8]
00405754  85 c0                    test eax, eax
00405756  53                       push ebx
00405757  56                       push esi
00405758  57                       push edi
00405759  74 53                    je 0x4057ae
0040575b  8b 7c 24 3c              mov edi, dword ptr [esp + 0x3c]
0040575f  57                       push edi
00405760  8b 7c 24 3c              mov edi, dword ptr [esp + 0x3c]
00405764  8b 5c 24 28              mov ebx, dword ptr [esp + 0x28]
00405768  57                       push edi
00405769  8b 7c 24 3c              mov edi, dword ptr [esp + 0x3c]
0040576d  57                       push edi
0040576e  8b 7c 24 3c              mov edi, dword ptr [esp + 0x3c]
00405772  8b 10                    mov edx, dword ptr [eax]
00405774  57                       push edi
00405775  8b 7c 24 3c              mov edi, dword ptr [esp + 0x3c]
00405779  8b 40 0c                 mov eax, dword ptr [eax + 0xc]
0040577c  57                       push edi
0040577d  8b 31                    mov esi, dword ptr [ecx]
0040577f  83 ec 08                 sub esp, 8
00405782  8b fc                    mov edi, esp
00405784  89 1f                    mov dword ptr [edi], ebx
00405786  66 8b 5c 24 44           mov bx, word ptr [esp + 0x44]
0040578b  66 89 5f 04              mov word ptr [edi + 4], bx
0040578f  8b 7c 24 3c              mov edi, dword ptr [esp + 0x3c]
00405793  57                       push edi
00405794  8b 7c 24 3c              mov edi, dword ptr [esp + 0x3c]
00405798  57                       push edi
00405799  8b 7c 24 3c              mov edi, dword ptr [esp + 0x3c]
0040579d  57                       push edi
0040579e  52                       push edx
0040579f  50                       push eax
004057a0  8b 44 24 40              mov eax, dword ptr [esp + 0x40]
004057a4  50                       push eax
004057a5  ff 56 54                 call dword ptr [esi + 0x54]
004057a8  5f                       pop edi
004057a9  5e                       pop esi
004057aa  5b                       pop ebx
004057ab  c2 30 00                 ret 0x30
004057ae  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
004057b2  50                       push eax
004057b3  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
004057b7  8b 74 24 28              mov esi, dword ptr [esp + 0x28]
004057bb  50                       push eax
004057bc  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
004057c0  50                       push eax
004057c1  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
004057c5  50                       push eax
004057c6  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
004057ca  50                       push eax
004057cb  8b 11                    mov edx, dword ptr [ecx]
004057cd  83 ec 08                 sub esp, 8
004057d0  8b c4                    mov eax, esp
004057d2  89 30                    mov dword ptr [eax], esi
004057d4  66 8b 74 24 44           mov si, word ptr [esp + 0x44]
004057d9  66 89 70 04              mov word ptr [eax + 4], si
004057dd  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
004057e1  50                       push eax
004057e2  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
004057e6  50                       push eax
004057e7  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
004057eb  50                       push eax
004057ec  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
004057f0  6a 00                    push 0
004057f2  6a 00                    push 0
004057f4  50                       push eax
004057f5  ff 52 54                 call dword ptr [edx + 0x54]
004057f8  5f                       pop edi
004057f9  5e                       pop esi
004057fa  5b                       pop ebx
004057fb  c2 30 00                 ret 0x30
