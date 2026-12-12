; FUN_0041fb70 @ 0x0041fb70, 68 bytes
0041fb70  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0041fb74  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041fb77  85 d2                    test edx, edx
0041fb79  75 07                    jne 0x41fb82
0041fb7b  8b 01                    mov eax, dword ptr [ecx]
0041fb7d  8b 50 10                 mov edx, dword ptr [eax + 0x10]
0041fb80  03 d0                    add edx, eax
0041fb82  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041fb86  3b 41 18                 cmp eax, dword ptr [ecx + 0x18]
0041fb89  7c 05                    jl 0x41fb90
0041fb8b  3b 41 20                 cmp eax, dword ptr [ecx + 0x20]
0041fb8e  7c 14                    jl 0x41fba4
0041fb90  85 c0                    test eax, eax
0041fb92  7c 10                    jl 0x41fba4
0041fb94  3b 41 24                 cmp eax, dword ptr [ecx + 0x24]
0041fb97  7d 0b                    jge 0x41fba4
0041fb99  03 d0                    add edx, eax
0041fb9b  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0041fb9f  89 10                    mov dword ptr [eax], edx
0041fba1  33 c0                    xor eax, eax
0041fba3  c3                       ret
0041fba4  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0041fba8  c7 01 00 00 00 00        mov dword ptr [ecx], 0
0041fbae  b8 05 00 00 00           mov eax, 5
0041fbb3  c3                       ret
