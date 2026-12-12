; FUN_004162c0 @ 0x004162c0, 84 bytes
004162c0  a0 98 30 45 00           mov al, byte ptr [0x453098]
004162c5  3c 01                    cmp al, 1
004162c7  75 21                    jne 0x4162ea
004162c9  d9 05 a6 30 45 00        fld dword ptr [0x4530a6]
004162cf  8b 44 24 04              mov eax, dword ptr [esp + 4]
004162d3  d9 18                    fstp dword ptr [eax]
004162d5  8b 0d aa 30 45 00        mov ecx, dword ptr [0x4530aa]
004162db  89 48 04                 mov dword ptr [eax + 4], ecx
004162de  8b 15 ae 30 45 00        mov edx, dword ptr [0x4530ae]
004162e4  89 50 08                 mov dword ptr [eax + 8], edx
004162e7  c2 04 00                 ret 4
004162ea  3c 02                    cmp al, 2
004162ec  75 21                    jne 0x41630f
004162ee  d9 05 10 c3 44 00        fld dword ptr [0x44c310]
004162f4  8b 44 24 04              mov eax, dword ptr [esp + 4]
004162f8  d9 18                    fstp dword ptr [eax]
004162fa  8b 0d 14 c3 44 00        mov ecx, dword ptr [0x44c314]
00416300  89 48 04                 mov dword ptr [eax + 4], ecx
00416303  8b 15 18 c3 44 00        mov edx, dword ptr [0x44c318]
00416309  89 50 08                 mov dword ptr [eax + 8], edx
0041630c  c2 04 00                 ret 4
0041630f  33 c0                    xor eax, eax
00416311  c2 04 00                 ret 4
