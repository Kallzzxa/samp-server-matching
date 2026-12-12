; FUN_0041de40 @ 0x0041de40, 216 bytes
0041de40  53                       push ebx
0041de41  55                       push ebp
0041de42  8b 6c 24 0c              mov ebp, dword ptr [esp + 0xc]
0041de46  8b 45 00                 mov eax, dword ptr [ebp]
0041de49  8b 48 0c                 mov ecx, dword ptr [eax + 0xc]
0041de4c  8b 58 10                 mov ebx, dword ptr [eax + 0x10]
0041de4f  8d 14 01                 lea edx, [ecx + eax]
0041de52  2b d9                    sub ebx, ecx
0041de54  56                       push esi
0041de55  33 c0                    xor eax, eax
0041de57  85 db                    test ebx, ebx
0041de59  57                       push edi
0041de5a  c7 45 28 00 40 00 00     mov dword ptr [ebp + 0x28], 0x4000
0041de61  c7 45 64 87 00 00 00     mov dword ptr [ebp + 0x64], 0x87
0041de68  7e 66                    jle 0x41ded0
0041de6a  8d 9b 00 00 00 00        lea ebx, [ebx]
0041de70  8b 0c 10                 mov ecx, dword ptr [eax + edx]
0041de73  81 f9 00 01 00 00        cmp ecx, 0x100
0041de79  7d 6e                    jge 0x41dee9
0041de7b  83 c0 04                 add eax, 4
0041de7e  49                       dec ecx
0041de7f  81 f9 88 00 00 00        cmp ecx, 0x88
0041de85  77 62                    ja 0x41dee9
0041de87  0f b6 89 18 df 41 00     movzx ecx, byte ptr [ecx + 0x41df18]
0041de8e  ff 24 8d 00 df 41 00     jmp dword ptr [ecx*4 + 0x41df00]
0041de95  01 14 10                 add dword ptr [eax + edx], edx
0041de98  83 c0 04                 add eax, 4
0041de9b  eb 2f                    jmp 0x41decc
0041de9d  8b 0c 10                 mov ecx, dword ptr [eax + edx]
0041dea0  8d 44 08 04              lea eax, [eax + ecx + 4]
0041dea4  eb 26                    jmp 0x41decc
0041dea6  83 c0 08                 add eax, 8
0041dea9  eb 21                    jmp 0x41decc
0041deab  8b 3c 10                 mov edi, dword ptr [eax + edx]
0041deae  83 c0 04                 add eax, 4
0041deb1  85 ff                    test edi, edi
0041deb3  7c 13                    jl 0x41dec8
0041deb5  8d 0c 10                 lea ecx, [eax + edx]
0041deb8  8d 77 01                 lea esi, [edi + 1]
0041debb  eb 03                    jmp 0x41dec0
0041debd  8d 49 00                 lea ecx, [ecx]
0041dec0  01 11                    add dword ptr [ecx], edx
0041dec2  83 c1 08                 add ecx, 8
0041dec5  4e                       dec esi
0041dec6  75 f8                    jne 0x41dec0
0041dec8  8d 44 f8 04              lea eax, [eax + edi*8 + 4]
0041decc  3b c3                    cmp eax, ebx
0041dece  7c a0                    jl 0x41de70
0041ded0  8b 55 28                 mov edx, dword ptr [ebp + 0x28]
0041ded3  81 e2 ff bf ff ff        and edx, 0xffffbfff
0041ded9  5f                       pop edi
0041deda  81 ca 00 80 00 00        or edx, 0x8000
0041dee0  5e                       pop esi
0041dee1  89 55 28                 mov dword ptr [ebp + 0x28], edx
0041dee4  5d                       pop ebp
0041dee5  33 c0                    xor eax, eax
0041dee7  5b                       pop ebx
0041dee8  c3                       ret
0041dee9  8b 45 28                 mov eax, dword ptr [ebp + 0x28]
0041deec  5f                       pop edi
0041deed  25 ff bf ff ff           and eax, 0xffffbfff
0041def2  5e                       pop esi
0041def3  89 45 28                 mov dword ptr [ebp + 0x28], eax
0041def6  5d                       pop ebp
0041def7  b8 06 00 00 00           mov eax, 6
0041defc  5b                       pop ebx
0041defd  c3                       ret
0041defe  8b ff                    mov edi, edi
0041df00  98 de 41 00              dd 0x0041de98
0041df04  cc de 41 00              dd 0x0041decc
0041df08  95 de 41 00              dd 0x0041de95
0041df0c  9d de 41 00              dd 0x0041de9d
0041df10  a6 de 41 00              dd 0x0041dea6
0041df14  ab de 41 00              dd 0x0041deab
