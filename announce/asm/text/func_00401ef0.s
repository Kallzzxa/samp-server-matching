; _strstr @ 0x00401ef0, 134 bytes
00401ef0  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00401ef4  57                       push edi
00401ef5  53                       push ebx
00401ef6  56                       push esi
00401ef7  8a 11                    mov dl, byte ptr [ecx]
00401ef9  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00401efd  84 d2                    test dl, dl
00401eff  74 6f                    je 0x401f70
00401f01  8a 71 01                 mov dh, byte ptr [ecx + 1]
00401f04  84 f6                    test dh, dh
00401f06  74 55                    je 0x401f5d
00401f08  8b f7                    mov esi, edi
00401f0a  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00401f0e  8a 07                    mov al, byte ptr [edi]
00401f10  83 c6 01                 add esi, 1
00401f13  38 d0                    cmp al, dl
00401f15  74 17                    je 0x401f2e
00401f17  84 c0                    test al, al
00401f19  74 0d                    je 0x401f28
00401f1b  8a 06                    mov al, byte ptr [esi]
00401f1d  83 c6 01                 add esi, 1
00401f20  38 d0                    cmp al, dl
00401f22  74 0a                    je 0x401f2e
00401f24  84 c0                    test al, al
00401f26  75 f3                    jne 0x401f1b
00401f28  5e                       pop esi
00401f29  5b                       pop ebx
00401f2a  5f                       pop edi
00401f2b  33 c0                    xor eax, eax
00401f2d  c3                       ret
00401f2e  8a 06                    mov al, byte ptr [esi]
00401f30  83 c6 01                 add esi, 1
00401f33  38 f0                    cmp al, dh
00401f35  75 e9                    jne 0x401f20
00401f37  8d 7e ff                 lea edi, [esi - 1]
00401f3a  8a 61 02                 mov ah, byte ptr [ecx + 2]
00401f3d  84 e4                    test ah, ah
00401f3f  74 28                    je 0x401f69
00401f41  8a 06                    mov al, byte ptr [esi]
00401f43  83 c6 02                 add esi, 2
00401f46  38 e0                    cmp al, ah
00401f48  75 be                    jne 0x401f08
00401f4a  8a 41 03                 mov al, byte ptr [ecx + 3]
00401f4d  84 c0                    test al, al
00401f4f  74 18                    je 0x401f69
00401f51  8a 66 ff                 mov ah, byte ptr [esi - 1]
00401f54  83 c1 02                 add ecx, 2
00401f57  38 e0                    cmp al, ah
00401f59  74 df                    je 0x401f3a
00401f5b  eb ab                    jmp 0x401f08
00401f5d  33 c0                    xor eax, eax
00401f5f  5e                       pop esi
00401f60  5b                       pop ebx
00401f61  5f                       pop edi
00401f62  8a c2                    mov al, dl
00401f64  e9 2d fb ff ff           jmp 0x401a96
00401f69  8d 47 ff                 lea eax, [edi - 1]
00401f6c  5e                       pop esi
00401f6d  5b                       pop ebx
00401f6e  5f                       pop edi
00401f6f  c3                       ret
00401f70  8b c7                    mov eax, edi
00401f72  5e                       pop esi
00401f73  5b                       pop ebx
00401f74  5f                       pop edi
00401f75  c3                       ret
