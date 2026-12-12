; ___wctomb_mt @ 0x0042fa0d, 96 bytes
0042fa0d  55                       push ebp
0042fa0e  8b ec                    mov ebp, esp
0042fa10  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0042fa13  56                       push esi
0042fa14  33 f6                    xor esi, esi
0042fa16  3b ce                    cmp ecx, esi
0042fa18  75 04                    jne 0x42fa1e
0042fa1a  33 c0                    xor eax, eax
0042fa1c  eb 4c                    jmp 0x42fa6a
0042fa1e  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042fa21  39 70 14                 cmp dword ptr [eax + 0x14], esi
0042fa24  75 11                    jne 0x42fa37
0042fa26  66 8b 45 10              mov ax, word ptr [ebp + 0x10]
0042fa2a  66 3d ff 00              cmp ax, 0xff
0042fa2e  77 2c                    ja 0x42fa5c
0042fa30  88 01                    mov byte ptr [ecx], al
0042fa32  33 c0                    xor eax, eax
0042fa34  40                       inc eax
0042fa35  eb 33                    jmp 0x42fa6a
0042fa37  8d 55 0c                 lea edx, [ebp + 0xc]
0042fa3a  52                       push edx
0042fa3b  56                       push esi
0042fa3c  ff 70 28                 push dword ptr [eax + 0x28]
0042fa3f  89 75 0c                 mov dword ptr [ebp + 0xc], esi
0042fa42  51                       push ecx
0042fa43  6a 01                    push 1
0042fa45  8d 4d 10                 lea ecx, [ebp + 0x10]
0042fa48  51                       push ecx
0042fa49  56                       push esi
0042fa4a  ff 70 04                 push dword ptr [eax + 4]
0042fa4d  ff 15 5c 51 43 00        call dword ptr [0x43515c]
0042fa53  3b c6                    cmp eax, esi
0042fa55  74 05                    je 0x42fa5c
0042fa57  39 75 0c                 cmp dword ptr [ebp + 0xc], esi
0042fa5a  74 0e                    je 0x42fa6a
0042fa5c  e8 7b aa ff ff           call 0x42a4dc
0042fa61  c7 00 2a 00 00 00        mov dword ptr [eax], 0x2a
0042fa67  83 c8 ff                 or eax, 0xffffffff
0042fa6a  5e                       pop esi
0042fa6b  5d                       pop ebp
0042fa6c  c3                       ret
