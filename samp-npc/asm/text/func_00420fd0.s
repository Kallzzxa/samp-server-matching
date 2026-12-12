; FUN_00420fd0 @ 0x00420fd0, 29 bytes
00420fd0  8b 54 24 04              mov edx, dword ptr [esp + 4]
00420fd4  8b 42 04                 mov eax, dword ptr [edx + 4]
00420fd7  85 c0                    test eax, eax
00420fd9  75 07                    jne 0x420fe2
00420fdb  8b 0a                    mov ecx, dword ptr [edx]
00420fdd  8b 41 10                 mov eax, dword ptr [ecx + 0x10]
00420fe0  03 c1                    add eax, ecx
00420fe2  8b 4a 14                 mov ecx, dword ptr [edx + 0x14]
00420fe5  8b 44 01 08              mov eax, dword ptr [ecx + eax + 8]
00420fe9  c1 e8 02                 shr eax, 2
00420fec  c3                       ret
