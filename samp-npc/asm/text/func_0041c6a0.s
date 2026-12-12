; FUN_0041c6a0 @ 0x0041c6a0, 55 bytes
0041c6a0  53                       push ebx
0041c6a1  56                       push esi
0041c6a2  57                       push edi
0041c6a3  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
0041c6a7  8a 47 15                 mov al, byte ptr [edi + 0x15]
0041c6aa  84 c0                    test al, al
0041c6ac  8b d9                    mov ebx, ecx
0041c6ae  8b f7                    mov esi, edi
0041c6b0  75 1f                    jne 0x41c6d1
0041c6b2  8b 46 08                 mov eax, dword ptr [esi + 8]
0041c6b5  50                       push eax
0041c6b6  8b cb                    mov ecx, ebx
0041c6b8  e8 e3 ff ff ff           call 0x41c6a0
0041c6bd  8b 36                    mov esi, dword ptr [esi]
0041c6bf  57                       push edi
0041c6c0  e8 d9 81 00 00           call 0x42489e
0041c6c5  8a 46 15                 mov al, byte ptr [esi + 0x15]
0041c6c8  83 c4 04                 add esp, 4
0041c6cb  84 c0                    test al, al
0041c6cd  8b fe                    mov edi, esi
0041c6cf  74 e1                    je 0x41c6b2
0041c6d1  5f                       pop edi
0041c6d2  5e                       pop esi
0041c6d3  5b                       pop ebx
0041c6d4  c2 04 00                 ret 4
