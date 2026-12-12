; FUN_00405990 @ 0x00405990, 101 bytes
00405990  53                       push ebx
00405991  56                       push esi
00405992  8b f1                    mov esi, ecx
00405994  8d 9e 89 03 00 00        lea ebx, [esi + 0x389]
0040599a  57                       push edi
0040599b  8b cb                    mov ecx, ebx
0040599d  33 ff                    xor edi, edi
0040599f  e8 ec f8 00 00           call 0x415290
004059a4  8b 86 a5 03 00 00        mov eax, dword ptr [esi + 0x3a5]
004059aa  85 c0                    test eax, eax
004059ac  76 30                    jbe 0x4059de
004059ae  8b ff                    mov edi, edi
004059b0  8b 86 a1 03 00 00        mov eax, dword ptr [esi + 0x3a1]
004059b6  8b 0c b8                 mov ecx, dword ptr [eax + edi*4]
004059b9  8b 11                    mov edx, dword ptr [ecx]
004059bb  52                       push edx
004059bc  e8 dd ee 01 00           call 0x42489e
004059c1  8b 86 a1 03 00 00        mov eax, dword ptr [esi + 0x3a1]
004059c7  8b 0c b8                 mov ecx, dword ptr [eax + edi*4]
004059ca  51                       push ecx
004059cb  e8 ce ee 01 00           call 0x42489e
004059d0  8b 86 a5 03 00 00        mov eax, dword ptr [esi + 0x3a5]
004059d6  83 c4 08                 add esp, 8
004059d9  47                       inc edi
004059da  3b f8                    cmp edi, eax
004059dc  72 d2                    jb 0x4059b0
004059de  6a 00                    push 0
004059e0  8d 8e a1 03 00 00        lea ecx, [esi + 0x3a1]
004059e6  e8 a5 84 00 00           call 0x40de90
004059eb  5f                       pop edi
004059ec  5e                       pop esi
004059ed  8b cb                    mov ecx, ebx
004059ef  5b                       pop ebx
004059f0  e9 ab f8 00 00           jmp 0x4152a0
