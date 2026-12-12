; FUN_004018e0 @ 0x004018e0, 49 bytes
004018e0  33 d2                    xor edx, edx
004018e2  66 8b 11                 mov dx, word ptr [ecx]
004018e5  53                       push ebx
004018e6  8a 5c 24 08              mov bl, byte ptr [esp + 8]
004018ea  8a c6                    mov al, dh
004018ec  56                       push esi
004018ed  32 c3                    xor al, bl
004018ef  66 0f b6 f0              movzx si, al
004018f3  0f b6 c0                 movzx eax, al
004018f6  03 f2                    add esi, edx
004018f8  66 0f af 71 02           imul si, word ptr [ecx + 2]
004018fd  66 03 71 04              add si, word ptr [ecx + 4]
00401901  8b 51 06                 mov edx, dword ptr [ecx + 6]
00401904  66 89 31                 mov word ptr [ecx], si
00401907  03 d0                    add edx, eax
00401909  5e                       pop esi
0040190a  89 51 06                 mov dword ptr [ecx + 6], edx
0040190d  5b                       pop ebx
0040190e  c2 04 00                 ret 4
