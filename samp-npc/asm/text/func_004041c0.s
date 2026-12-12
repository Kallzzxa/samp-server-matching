; FUN_004041c0 @ 0x004041c0, 29 bytes
004041c0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004041c4  81 c1 2d 02 00 00        add ecx, 0x22d
004041ca  56                       push esi
004041cb  8b 31                    mov esi, dword ptr [ecx]
004041cd  8b d0                    mov edx, eax
004041cf  89 32                    mov dword ptr [edx], esi
004041d1  66 8b 49 04              mov cx, word ptr [ecx + 4]
004041d5  66 89 4a 04              mov word ptr [edx + 4], cx
004041d9  5e                       pop esi
004041da  c2 04 00                 ret 4
