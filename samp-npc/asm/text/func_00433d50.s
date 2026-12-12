; copy_environ @ 0x00433d50, 97 bytes
00433d50  55                       push ebp
00433d51  8b ec                    mov ebp, esp
00433d53  51                       push ecx
00433d54  33 c9                    xor ecx, ecx
00433d56  85 ff                    test edi, edi
00433d58  8b c7                    mov eax, edi
00433d5a  75 02                    jne 0x433d5e
00433d5c  c9                       leave
00433d5d  c3                       ret
00433d5e  83 3f 00                 cmp dword ptr [edi], 0
00433d61  74 09                    je 0x433d6c
00433d63  83 c0 04                 add eax, 4
00433d66  41                       inc ecx
00433d67  83 38 00                 cmp dword ptr [eax], 0
00433d6a  75 f7                    jne 0x433d63
00433d6c  53                       push ebx
00433d6d  8d 04 8d 04 00 00 00     lea eax, [ecx*4 + 4]
00433d74  56                       push esi
00433d75  50                       push eax
00433d76  e8 00 08 ff ff           call 0x42457b
00433d7b  8b f0                    mov esi, eax
00433d7d  85 f6                    test esi, esi
00433d7f  59                       pop ecx
00433d80  89 75 fc                 mov dword ptr [ebp - 4], esi
00433d83  75 08                    jne 0x433d8d
00433d85  6a 09                    push 9
00433d87  e8 32 39 ff ff           call 0x4276be
00433d8c  59                       pop ecx
00433d8d  8b 07                    mov eax, dword ptr [edi]
00433d8f  8b df                    mov ebx, edi
00433d91  eb 11                    jmp 0x433da4
00433d93  50                       push eax
00433d94  e8 fd 8b ff ff           call 0x42c996
00433d99  89 06                    mov dword ptr [esi], eax
00433d9b  83 c6 04                 add esi, 4
00433d9e  83 c3 04                 add ebx, 4
00433da1  8b 03                    mov eax, dword ptr [ebx]
00433da3  59                       pop ecx
00433da4  85 c0                    test eax, eax
00433da6  75 eb                    jne 0x433d93
00433da8  21 06                    and dword ptr [esi], eax
00433daa  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00433dad  5e                       pop esi
00433dae  5b                       pop ebx
00433daf  c9                       leave
00433db0  c3                       ret
