; FUN_0040af70 @ 0x0040af70, 177 bytes
0040af70  83 ec 40                 sub esp, 0x40
0040af73  56                       push esi
0040af74  8b 74 24 4c              mov esi, dword ptr [esp + 0x4c]
0040af78  57                       push edi
0040af79  8b 7c 24 4c              mov edi, dword ptr [esp + 0x4c]
0040af7d  56                       push esi
0040af7e  57                       push edi
0040af7f  e8 9c db ff ff           call 0x408b20
0040af84  8b c6                    mov eax, esi
0040af86  8b 08                    mov ecx, dword ptr [eax]
0040af88  8b 50 04                 mov edx, dword ptr [eax + 4]
0040af8b  89 4c 24 40              mov dword ptr [esp + 0x40], ecx
0040af8f  8b 48 08                 mov ecx, dword ptr [eax + 8]
0040af92  89 54 24 44              mov dword ptr [esp + 0x44], edx
0040af96  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
0040af99  33 c0                    xor eax, eax
0040af9b  89 44 24 30              mov dword ptr [esp + 0x30], eax
0040af9f  89 4c 24 48              mov dword ptr [esp + 0x48], ecx
0040afa3  89 44 24 34              mov dword ptr [esp + 0x34], eax
0040afa7  8d 4c 24 30              lea ecx, [esp + 0x30]
0040afab  89 44 24 38              mov dword ptr [esp + 0x38], eax
0040afaf  51                       push ecx
0040afb0  89 54 24 50              mov dword ptr [esp + 0x50], edx
0040afb4  89 44 24 40              mov dword ptr [esp + 0x40], eax
0040afb8  e8 23 9f ff ff           call 0x404ee0
0040afbd  8b 47 04                 mov eax, dword ptr [edi + 4]
0040afc0  8b 17                    mov edx, dword ptr [edi]
0040afc2  8b 4f 08                 mov ecx, dword ptr [edi + 8]
0040afc5  89 44 24 18              mov dword ptr [esp + 0x18], eax
0040afc9  33 c0                    xor eax, eax
0040afcb  89 44 24 24              mov dword ptr [esp + 0x24], eax
0040afcf  89 54 24 14              mov dword ptr [esp + 0x14], edx
0040afd3  8b 57 0c                 mov edx, dword ptr [edi + 0xc]
0040afd6  89 44 24 28              mov dword ptr [esp + 0x28], eax
0040afda  89 4c 24 1c              mov dword ptr [esp + 0x1c], ecx
0040afde  8d 4c 24 34              lea ecx, [esp + 0x34]
0040afe2  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
0040afe6  51                       push ecx
0040afe7  89 54 24 24              mov dword ptr [esp + 0x24], edx
0040afeb  8d 54 24 18              lea edx, [esp + 0x18]
0040afef  89 44 24 34              mov dword ptr [esp + 0x34], eax
0040aff3  52                       push edx
0040aff4  8b c2                    mov eax, edx
0040aff6  50                       push eax
0040aff7  51                       push ecx
0040aff8  e8 a3 bd ff ff           call 0x406da0
0040affd  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
0040b001  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0040b005  8b 4c 24 2c              mov ecx, dword ptr [esp + 0x2c]
0040b009  89 16                    mov dword ptr [esi], edx
0040b00b  8b 54 24 30              mov edx, dword ptr [esp + 0x30]
0040b00f  83 c4 1c                 add esp, 0x1c
0040b012  89 46 04                 mov dword ptr [esi + 4], eax
0040b015  89 4e 08                 mov dword ptr [esi + 8], ecx
0040b018  5f                       pop edi
0040b019  89 56 0c                 mov dword ptr [esi + 0xc], edx
0040b01c  5e                       pop esi
0040b01d  83 c4 40                 add esp, 0x40
0040b020  c3                       ret
