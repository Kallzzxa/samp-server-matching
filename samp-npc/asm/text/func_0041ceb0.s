; FUN_0041ceb0 @ 0x0041ceb0, 101 bytes
0041ceb0  6a ff                    push -1
0041ceb2  68 58 4b 43 00           push 0x434b58
0041ceb7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041cebd  50                       push eax
0041cebe  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0041cec5  51                       push ecx
0041cec6  56                       push esi
0041cec7  57                       push edi
0041cec8  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
0041cecc  8b f1                    mov esi, ecx
0041cece  57                       push edi
0041cecf  89 74 24 0c              mov dword ptr [esp + 0xc], esi
0041ced3  e8 0e 97 00 00           call 0x4265e6
0041ced8  33 c0                    xor eax, eax
0041ceda  6a ff                    push -1
0041cedc  8d 4e 0c                 lea ecx, [esi + 0xc]
0041cedf  c7 06 14 b8 43 00        mov dword ptr [esi], 0x43b814
0041cee5  50                       push eax
0041cee6  83 c7 0c                 add edi, 0xc
0041cee9  c7 41 18 0f 00 00 00     mov dword ptr [ecx + 0x18], 0xf
0041cef0  89 41 14                 mov dword ptr [ecx + 0x14], eax
0041cef3  57                       push edi
0041cef4  89 44 24 20              mov dword ptr [esp + 0x20], eax
0041cef8  88 41 04                 mov byte ptr [ecx + 4], al
0041cefb  e8 40 fb ff ff           call 0x41ca40
0041cf00  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0041cf04  5f                       pop edi
0041cf05  8b c6                    mov eax, esi
0041cf07  5e                       pop esi
0041cf08  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041cf0f  83 c4 10                 add esp, 0x10
0041cf12  c2 04 00                 ret 4
