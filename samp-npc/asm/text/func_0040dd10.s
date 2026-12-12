; FUN_0040dd10 @ 0x0040dd10, 221 bytes
0040dd10  56                       push esi
0040dd11  8b f1                    mov esi, ecx
0040dd13  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
0040dd16  85 c9                    test ecx, ecx
0040dd18  75 2d                    jne 0x40dd47
0040dd1a  6a 40                    push 0x40
0040dd1c  e8 06 6b 01 00           call 0x424827
0040dd21  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0040dd25  89 06                    mov dword ptr [esi], eax
0040dd27  c7 46 04 00 00 00 00     mov dword ptr [esi + 4], 0
0040dd2e  c7 46 08 01 00 00 00     mov dword ptr [esi + 8], 1
0040dd35  8b 11                    mov edx, dword ptr [ecx]
0040dd37  83 c4 04                 add esp, 4
0040dd3a  89 10                    mov dword ptr [eax], edx
0040dd3c  c7 46 0c 10 00 00 00     mov dword ptr [esi + 0xc], 0x10
0040dd43  5e                       pop esi
0040dd44  c2 08 00                 ret 8
0040dd47  8b 46 04                 mov eax, dword ptr [esi + 4]
0040dd4a  85 c0                    test eax, eax
0040dd4c  75 06                    jne 0x40dd54
0040dd4e  49                       dec ecx
0040dd4f  89 4e 04                 mov dword ptr [esi + 4], ecx
0040dd52  eb 04                    jmp 0x40dd58
0040dd54  48                       dec eax
0040dd55  89 46 04                 mov dword ptr [esi + 4], eax
0040dd58  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
0040dd5c  33 c0                    xor eax, eax
0040dd5e  85 d2                    test edx, edx
0040dd60  57                       push edi
0040dd61  76 14                    jbe 0x40dd77
0040dd63  8b 4e 04                 mov ecx, dword ptr [esi + 4]
0040dd66  8b 3e                    mov edi, dword ptr [esi]
0040dd68  03 c8                    add ecx, eax
0040dd6a  8d 0c 8f                 lea ecx, [edi + ecx*4]
0040dd6d  8b 79 04                 mov edi, dword ptr [ecx + 4]
0040dd70  40                       inc eax
0040dd71  3b c2                    cmp eax, edx
0040dd73  89 39                    mov dword ptr [ecx], edi
0040dd75  72 ec                    jb 0x40dd63
0040dd77  8b 56 04                 mov edx, dword ptr [esi + 4]
0040dd7a  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0040dd7e  8b 09                    mov ecx, dword ptr [ecx]
0040dd80  03 d0                    add edx, eax
0040dd82  8b 06                    mov eax, dword ptr [esi]
0040dd84  89 0c 90                 mov dword ptr [eax + edx*4], ecx
0040dd87  8b 56 08                 mov edx, dword ptr [esi + 8]
0040dd8a  3b 56 04                 cmp edx, dword ptr [esi + 4]
0040dd8d  75 59                    jne 0x40dde8
0040dd8f  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040dd92  c1 e0 03                 shl eax, 3
0040dd95  50                       push eax
0040dd96  e8 8c 6a 01 00           call 0x424827
0040dd9b  8b f8                    mov edi, eax
0040dd9d  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040dda0  83 c4 04                 add esp, 4
0040dda3  33 c9                    xor ecx, ecx
0040dda5  85 c0                    test eax, eax
0040dda7  76 20                    jbe 0x40ddc9
0040dda9  8d a4 24 00 00 00 00     lea esp, [esp]
0040ddb0  8b 46 04                 mov eax, dword ptr [esi + 4]
0040ddb3  03 c1                    add eax, ecx
0040ddb5  33 d2                    xor edx, edx
0040ddb7  f7 76 0c                 div dword ptr [esi + 0xc]
0040ddba  8b 06                    mov eax, dword ptr [esi]
0040ddbc  41                       inc ecx
0040ddbd  8b 14 90                 mov edx, dword ptr [eax + edx*4]
0040ddc0  89 54 8f fc              mov dword ptr [edi + ecx*4 - 4], edx
0040ddc4  3b 4e 0c                 cmp ecx, dword ptr [esi + 0xc]
0040ddc7  72 e7                    jb 0x40ddb0
0040ddc9  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040ddcc  8b 0e                    mov ecx, dword ptr [esi]
0040ddce  89 46 08                 mov dword ptr [esi + 8], eax
0040ddd1  03 c0                    add eax, eax
0040ddd3  51                       push ecx
0040ddd4  c7 46 04 00 00 00 00     mov dword ptr [esi + 4], 0
0040dddb  89 46 0c                 mov dword ptr [esi + 0xc], eax
0040ddde  e8 bb 6a 01 00           call 0x42489e
0040dde3  83 c4 04                 add esp, 4
0040dde6  89 3e                    mov dword ptr [esi], edi
0040dde8  5f                       pop edi
0040dde9  5e                       pop esi
0040ddea  c2 08 00                 ret 8
