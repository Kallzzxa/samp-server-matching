; FUN_0041e1ca @ 0x0041e1ca, 139 bytes
0041e1ca  8b d0                    mov edx, eax
0041e1cc  8d 64 24 00              lea esp, [esp]
0041e1d0  8a 08                    mov cl, byte ptr [eax]
0041e1d2  40                       inc eax
0041e1d3  84 c9                    test cl, cl
0041e1d5  75 f9                    jne 0x41e1d0
0041e1d7  8d 7c 24 20              lea edi, [esp + 0x20]
0041e1db  2b c2                    sub eax, edx
0041e1dd  4f                       dec edi
0041e1de  8b ff                    mov edi, edi
0041e1e0  8a 4f 01                 mov cl, byte ptr [edi + 1]
0041e1e3  47                       inc edi
0041e1e4  84 c9                    test cl, cl
0041e1e6  75 f8                    jne 0x41e1e0
0041e1e8  8b c8                    mov ecx, eax
0041e1ea  c1 e9 02                 shr ecx, 2
0041e1ed  8b f2                    mov esi, edx
0041e1ef  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041e1f1  8b c8                    mov ecx, eax
0041e1f3  83 e1 03                 and ecx, 3
0041e1f6  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0041e1f8  8d 7c 24 20              lea edi, [esp + 0x20]
0041e1fc  4f                       dec edi
0041e1fd  8d 49 00                 lea ecx, [ecx]
0041e200  8a 47 01                 mov al, byte ptr [edi + 1]
0041e203  47                       inc edi
0041e204  84 c0                    test al, al
0041e206  75 f8                    jne 0x41e200
0041e208  8b 15 34 62 43 00        mov edx, dword ptr [0x436234]
0041e20e  a0 38 62 43 00           mov al, byte ptr [0x436238]
0041e213  8d 4c 24 20              lea ecx, [esp + 0x20]
0041e217  89 17                    mov dword ptr [edi], edx
0041e219  51                       push ecx
0041e21a  88 47 04                 mov byte ptr [edi + 4], al
0041e21d  ff 15 2c 50 43 00        call dword ptr [0x43502c]
0041e223  85 c0                    test eax, eax
0041e225  89 44 24 18              mov dword ptr [esp + 0x18], eax
0041e229  0f 84 87 00 00 00        je 0x41e2b6
0041e22f  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041e233  66 83 79 0a 08           cmp word ptr [ecx + 0xa], 8
0041e238  8b 15 2c 62 43 00        mov edx, dword ptr [0x43622c]
0041e23e  a0 30 62 43 00           mov al, byte ptr [0x436230]
0041e243  89 54 24 48              mov dword ptr [esp + 0x48], edx
0041e247  88 44 24 4c              mov byte ptr [esp + 0x4c], al
0041e24b  75 06                    jne 0x41e253
0041e24d  8b 03                    mov eax, dword ptr [ebx]
0041e24f  03 c1                    add eax, ecx
0041e251  eb 02                    jmp 0x41e255
0041e253  8b c3                    mov eax, ebx
