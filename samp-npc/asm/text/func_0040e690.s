; FUN_0040e690 @ 0x0040e690, 105 bytes
0040e690  53                       push ebx
0040e691  8b d9                    mov ebx, ecx
0040e693  8b 43 08                 mov eax, dword ptr [ebx + 8]
0040e696  39 43 04                 cmp dword ptr [ebx + 4], eax
0040e699  75 4b                    jne 0x40e6e6
0040e69b  85 c0                    test eax, eax
0040e69d  75 09                    jne 0x40e6a8
0040e69f  c7 43 08 10 00 00 00     mov dword ptr [ebx + 8], 0x10
0040e6a6  eb 05                    jmp 0x40e6ad
0040e6a8  03 c0                    add eax, eax
0040e6aa  89 43 08                 mov dword ptr [ebx + 8], eax
0040e6ad  8b 4b 08                 mov ecx, dword ptr [ebx + 8]
0040e6b0  55                       push ebp
0040e6b1  56                       push esi
0040e6b2  c1 e1 02                 shl ecx, 2
0040e6b5  57                       push edi
0040e6b6  51                       push ecx
0040e6b7  e8 6b 61 01 00           call 0x424827
0040e6bc  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0040e6bf  8b 33                    mov esi, dword ptr [ebx]
0040e6c1  c1 e1 02                 shl ecx, 2
0040e6c4  8b d1                    mov edx, ecx
0040e6c6  8b e8                    mov ebp, eax
0040e6c8  c1 e9 02                 shr ecx, 2
0040e6cb  8b fd                    mov edi, ebp
0040e6cd  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040e6cf  8b ca                    mov ecx, edx
0040e6d1  83 e1 03                 and ecx, 3
0040e6d4  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040e6d6  8b 03                    mov eax, dword ptr [ebx]
0040e6d8  50                       push eax
0040e6d9  e8 c0 61 01 00           call 0x42489e
0040e6de  83 c4 08                 add esp, 8
0040e6e1  5f                       pop edi
0040e6e2  5e                       pop esi
0040e6e3  89 2b                    mov dword ptr [ebx], ebp
0040e6e5  5d                       pop ebp
0040e6e6  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0040e6e9  8b 13                    mov edx, dword ptr [ebx]
0040e6eb  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040e6ef  89 04 8a                 mov dword ptr [edx + ecx*4], eax
0040e6f2  ff 43 04                 inc dword ptr [ebx + 4]
0040e6f5  5b                       pop ebx
0040e6f6  c2 04 00                 ret 4
