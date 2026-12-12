; FUN_0041dde0 @ 0x0041dde0, 84 bytes
0041dde0  56                       push esi
0041dde1  8b 74 24 08              mov esi, dword ptr [esp + 8]
0041dde5  8b 06                    mov eax, dword ptr [esi]
0041dde7  0f bf 48 0a              movsx ecx, word ptr [eax + 0xa]
0041ddeb  0f af 4c 24 0c           imul ecx, dword ptr [esp + 0xc]
0041ddf0  03 48 24                 add ecx, dword ptr [eax + 0x24]
0041ddf3  8b 14 01                 mov edx, dword ptr [ecx + eax]
0041ddf6  8b 4e 64                 mov ecx, dword ptr [esi + 0x64]
0041ddf9  85 c9                    test ecx, ecx
0041ddfb  74 1a                    je 0x41de17
0041ddfd  53                       push ebx
0041ddfe  8b 5e 10                 mov ebx, dword ptr [esi + 0x10]
0041de01  57                       push edi
0041de02  8b 78 0c                 mov edi, dword ptr [eax + 0xc]
0041de05  03 fb                    add edi, ebx
0041de07  8d 44 07 fc              lea eax, [edi + eax - 4]
0041de0b  83 38 7a                 cmp dword ptr [eax], 0x7a
0041de0e  5f                       pop edi
0041de0f  5b                       pop ebx
0041de10  74 05                    je 0x41de17
0041de12  89 48 fc                 mov dword ptr [eax - 4], ecx
0041de15  89 10                    mov dword ptr [eax], edx
0041de17  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0041de1b  50                       push eax
0041de1c  56                       push esi
0041de1d  c7 46 4c 00 00 00 00     mov dword ptr [esi + 0x4c], 0
0041de24  ff d2                    call edx
0041de26  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0041de2a  83 c4 08                 add esp, 8
0041de2d  89 01                    mov dword ptr [ecx], eax
0041de2f  8b 46 4c                 mov eax, dword ptr [esi + 0x4c]
0041de32  5e                       pop esi
0041de33  c3                       ret
