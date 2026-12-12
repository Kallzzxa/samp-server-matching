; FUN_0041c4e0 @ 0x0041c4e0, 29 bytes
0041c4e0  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041c4e4  8b 48 08                 mov ecx, dword ptr [eax + 8]
0041c4e7  8a 51 15                 mov dl, byte ptr [ecx + 0x15]
0041c4ea  84 d2                    test dl, dl
0041c4ec  75 0e                    jne 0x41c4fc
0041c4ee  8b ff                    mov edi, edi
0041c4f0  8b c1                    mov eax, ecx
0041c4f2  8b 48 08                 mov ecx, dword ptr [eax + 8]
0041c4f5  8a 51 15                 mov dl, byte ptr [ecx + 0x15]
0041c4f8  84 d2                    test dl, dl
0041c4fa  74 f4                    je 0x41c4f0
0041c4fc  c3                       ret
