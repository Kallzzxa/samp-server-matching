; FUN_0041c950 @ 0x0041c950, 104 bytes
0041c950  51                       push ecx
0041c951  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041c954  8b 42 04                 mov eax, dword ptr [edx + 4]
0041c957  53                       push ebx
0041c958  8a 58 15                 mov bl, byte ptr [eax + 0x15]
0041c95b  84 db                    test bl, bl
0041c95d  56                       push esi
0041c95e  57                       push edi
0041c95f  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
0041c963  75 17                    jne 0x41c97c
0041c965  8b 37                    mov esi, dword ptr [edi]
0041c967  39 70 0c                 cmp dword ptr [eax + 0xc], esi
0041c96a  73 05                    jae 0x41c971
0041c96c  8b 40 08                 mov eax, dword ptr [eax + 8]
0041c96f  eb 04                    jmp 0x41c975
0041c971  8b d0                    mov edx, eax
0041c973  8b 00                    mov eax, dword ptr [eax]
0041c975  8a 58 15                 mov bl, byte ptr [eax + 0x15]
0041c978  84 db                    test bl, bl
0041c97a  74 eb                    je 0x41c967
0041c97c  8b 41 04                 mov eax, dword ptr [ecx + 4]
0041c97f  3b d0                    cmp edx, eax
0041c981  89 54 24 18              mov dword ptr [esp + 0x18], edx
0041c985  74 1a                    je 0x41c9a1
0041c987  8b 0f                    mov ecx, dword ptr [edi]
0041c989  3b 4a 0c                 cmp ecx, dword ptr [edx + 0xc]
0041c98c  72 13                    jb 0x41c9a1
0041c98e  8d 44 24 18              lea eax, [esp + 0x18]
0041c992  8b 10                    mov edx, dword ptr [eax]
0041c994  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0041c998  5f                       pop edi
0041c999  5e                       pop esi
0041c99a  89 10                    mov dword ptr [eax], edx
0041c99c  5b                       pop ebx
0041c99d  59                       pop ecx
0041c99e  c2 08 00                 ret 8
0041c9a1  89 44 24 0c              mov dword ptr [esp + 0xc], eax
0041c9a5  8d 44 24 0c              lea eax, [esp + 0xc]
0041c9a9  8b 10                    mov edx, dword ptr [eax]
0041c9ab  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0041c9af  5f                       pop edi
0041c9b0  5e                       pop esi
0041c9b1  89 10                    mov dword ptr [eax], edx
0041c9b3  5b                       pop ebx
0041c9b4  59                       pop ecx
0041c9b5  c2 08 00                 ret 8
