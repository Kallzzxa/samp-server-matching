; FUN_0041e470 @ 0x0041e470, 178 bytes
0041e470  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0041e474  83 ec 24                 sub esp, 0x24
0041e477  53                       push ebx
0041e478  55                       push ebp
0041e479  56                       push esi
0041e47a  57                       push edi
0041e47b  8d 44 24 10              lea eax, [esp + 0x10]
0041e47f  50                       push eax
0041e480  51                       push ecx
0041e481  e8 6a ff ff ff           call 0x41e3f0
0041e486  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
0041e48a  83 c4 08                 add esp, 8
0041e48d  4b                       dec ebx
0041e48e  bd 00 00 00 00           mov ebp, 0
0041e493  78 66                    js 0x41e4fb
0041e495  8d 04 2b                 lea eax, [ebx + ebp]
0041e498  99                       cdq
0041e499  2b c2                    sub eax, edx
0041e49b  8b f8                    mov edi, eax
0041e49d  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
0041e4a1  8d 54 24 14              lea edx, [esp + 0x14]
0041e4a5  52                       push edx
0041e4a6  d1 ff                    sar edi, 1
0041e4a8  57                       push edi
0041e4a9  50                       push eax
0041e4aa  e8 61 ff ff ff           call 0x41e410
0041e4af  8b 74 24 48              mov esi, dword ptr [esp + 0x48]
0041e4b3  83 c4 0c                 add esp, 0xc
0041e4b6  8d 44 24 14              lea eax, [esp + 0x14]
0041e4ba  8d 9b 00 00 00 00        lea ebx, [ebx]
0041e4c0  8a 10                    mov dl, byte ptr [eax]
0041e4c2  8a ca                    mov cl, dl
0041e4c4  3a 16                    cmp dl, byte ptr [esi]
0041e4c6  75 1c                    jne 0x41e4e4
0041e4c8  84 c9                    test cl, cl
0041e4ca  74 14                    je 0x41e4e0
0041e4cc  8a 50 01                 mov dl, byte ptr [eax + 1]
0041e4cf  8a ca                    mov cl, dl
0041e4d1  3a 56 01                 cmp dl, byte ptr [esi + 1]
0041e4d4  75 0e                    jne 0x41e4e4
0041e4d6  83 c0 02                 add eax, 2
0041e4d9  83 c6 02                 add esi, 2
0041e4dc  84 c9                    test cl, cl
0041e4de  75 e0                    jne 0x41e4c0
0041e4e0  33 c0                    xor eax, eax
0041e4e2  eb 05                    jmp 0x41e4e9
0041e4e4  1b c0                    sbb eax, eax
0041e4e6  83 d8 ff                 sbb eax, -1
0041e4e9  85 c0                    test eax, eax
0041e4eb  7e 05                    jle 0x41e4f2
0041e4ed  8d 5f ff                 lea ebx, [edi - 1]
0041e4f0  eb 05                    jmp 0x41e4f7
0041e4f2  7d 1e                    jge 0x41e512
0041e4f4  8d 6f 01                 lea ebp, [edi + 1]
0041e4f7  3b eb                    cmp ebp, ebx
0041e4f9  7e 9a                    jle 0x41e495
0041e4fb  8b 4c 24 40              mov ecx, dword ptr [esp + 0x40]
0041e4ff  5f                       pop edi
0041e500  5e                       pop esi
0041e501  5d                       pop ebp
0041e502  c7 01 ff ff ff 7f        mov dword ptr [ecx], 0x7fffffff
0041e508  b8 13 00 00 00           mov eax, 0x13
0041e50d  5b                       pop ebx
0041e50e  83 c4 24                 add esp, 0x24
0041e511  c3                       ret
0041e512  8b 44 24 40              mov eax, dword ptr [esp + 0x40]
0041e516  89 38                    mov dword ptr [eax], edi
0041e518  5f                       pop edi
0041e519  5e                       pop esi
0041e51a  5d                       pop ebp
0041e51b  33 c0                    xor eax, eax
0041e51d  5b                       pop ebx
0041e51e  83 c4 24                 add esp, 0x24
0041e521  c3                       ret
