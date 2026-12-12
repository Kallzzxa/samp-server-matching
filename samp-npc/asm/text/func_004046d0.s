; FUN_004046d0 @ 0x004046d0, 33 bytes
004046d0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004046d4  85 c0                    test eax, eax
004046d6  74 16                    je 0x4046ee
004046d8  50                       push eax
004046d9  ff 15 d0 51 43 00        call dword ptr [0x4351d0]
004046df  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
004046e3  89 01                    mov dword ptr [ecx], eax
004046e5  66 8b 44 24 08           mov ax, word ptr [esp + 8]
004046ea  66 89 41 04              mov word ptr [ecx + 4], ax
004046ee  c2 0c 00                 ret 0xc
