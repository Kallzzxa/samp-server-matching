; FUN_004094c0 @ 0x004094c0, 49 bytes
004094c0  8b 54 24 08              mov edx, dword ptr [esp + 8]
004094c4  6a 01                    push 1
004094c6  6a 00                    push 0
004094c8  83 ec 08                 sub esp, 8
004094cb  8b c4                    mov eax, esp
004094cd  89 10                    mov dword ptr [eax], edx
004094cf  66 8b 54 24 1c           mov dx, word ptr [esp + 0x1c]
004094d4  66 89 50 04              mov word ptr [eax + 4], dx
004094d8  e8 b3 e2 ff ff           call 0x407790
004094dd  85 c0                    test eax, eax
004094df  74 0d                    je 0x4094ee
004094e1  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
004094e5  51                       push ecx
004094e6  8d 48 0d                 lea ecx, [eax + 0xd]
004094e9  e8 82 45 00 00           call 0x40da70
004094ee  c2 0c 00                 ret 0xc
