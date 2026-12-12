; FUN_0041ba40 @ 0x0041ba40, 96 bytes
0041ba40  55                       push ebp
0041ba41  8b ec                    mov ebp, esp
0041ba43  51                       push ecx
0041ba44  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0041ba47  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041ba4a  56                       push esi
0041ba4b  8d 45 0c                 lea eax, [ebp + 0xc]
0041ba4e  50                       push eax
0041ba4f  8b 45 08                 mov eax, dword ptr [ebp + 8]
0041ba52  52                       push edx
0041ba53  50                       push eax
0041ba54  e8 17 41 00 00           call 0x41fb70
0041ba59  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
0041ba5c  8d 4d fc                 lea ecx, [ebp - 4]
0041ba5f  51                       push ecx
0041ba60  52                       push edx
0041ba61  e8 da 41 00 00           call 0x41fc40
0041ba66  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0041ba69  83 c4 14                 add esp, 0x14
0041ba6c  85 c0                    test eax, eax
0041ba6e  7e 26                    jle 0x41ba96
0041ba70  8d 70 01                 lea esi, [eax + 1]
0041ba73  8b c6                    mov eax, esi
0041ba75  83 c0 03                 add eax, 3
0041ba78  83 e0 fc                 and eax, 0xfffffffc
0041ba7b  e8 f0 9e 00 00           call 0x425970
0041ba80  8b c4                    mov eax, esp
0041ba82  85 c0                    test eax, eax
0041ba84  74 10                    je 0x41ba96
0041ba86  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0041ba89  56                       push esi
0041ba8a  6a 00                    push 0
0041ba8c  51                       push ecx
0041ba8d  50                       push eax
0041ba8e  e8 2d 43 00 00           call 0x41fdc0
0041ba93  83 c4 10                 add esp, 0x10
0041ba96  33 c0                    xor eax, eax
0041ba98  8d 65 f8                 lea esp, [ebp - 8]
0041ba9b  5e                       pop esi
0041ba9c  8b e5                    mov esp, ebp
0041ba9e  5d                       pop ebp
0041ba9f  c3                       ret
