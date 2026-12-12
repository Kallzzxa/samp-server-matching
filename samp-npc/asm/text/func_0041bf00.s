; FUN_0041bf00 @ 0x0041bf00, 163 bytes
0041bf00  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041bf06  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041bf09  83 ec 10                 sub esp, 0x10
0041bf0c  85 d2                    test edx, edx
0041bf0e  75 06                    jne 0x41bf16
0041bf10  33 c0                    xor eax, eax
0041bf12  83 c4 10                 add esp, 0x10
0041bf15  c3                       ret
0041bf16  56                       push esi
0041bf17  57                       push edi
0041bf18  8b 7c 24 20              mov edi, dword ptr [esp + 0x20]
0041bf1c  66 8b 47 04              mov ax, word ptr [edi + 4]
0041bf20  66 3d e8 03              cmp ax, 0x3e8
0041bf24  73 75                    jae 0x41bf9b
0041bf26  0f b7 f0                 movzx esi, ax
0041bf29  83 3c b2 00              cmp dword ptr [edx + esi*4], 0
0041bf2d  74 6c                    je 0x41bf9b
0041bf2f  8d 54 24 0c              lea edx, [esp + 0xc]
0041bf33  52                       push edx
0041bf34  50                       push eax
0041bf35  e8 d6 9f ff ff           call 0x415f10
0041bf3a  85 c0                    test eax, eax
0041bf3c  74 5d                    je 0x41bf9b
0041bf3e  8b 4f 08                 mov ecx, dword ptr [edi + 8]
0041bf41  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
0041bf45  8d 44 24 08              lea eax, [esp + 8]
0041bf49  50                       push eax
0041bf4a  51                       push ecx
0041bf4b  56                       push esi
0041bf4c  e8 1f 3c 00 00           call 0x41fb70
0041bf51  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0041bf55  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0041bf59  8d 4c 24 14              lea ecx, [esp + 0x14]
0041bf5d  89 02                    mov dword ptr [edx], eax
0041bf5f  8b 57 0c                 mov edx, dword ptr [edi + 0xc]
0041bf62  51                       push ecx
0041bf63  52                       push edx
0041bf64  56                       push esi
0041bf65  e8 06 3c 00 00           call 0x41fb70
0041bf6a  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
0041bf6e  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
0041bf72  8d 54 24 20              lea edx, [esp + 0x20]
0041bf76  89 08                    mov dword ptr [eax], ecx
0041bf78  8b 47 10                 mov eax, dword ptr [edi + 0x10]
0041bf7b  52                       push edx
0041bf7c  50                       push eax
0041bf7d  56                       push esi
0041bf7e  e8 ed 3b 00 00           call 0x41fb70
0041bf83  8b 4c 24 38              mov ecx, dword ptr [esp + 0x38]
0041bf87  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
0041bf8b  83 c4 24                 add esp, 0x24
0041bf8e  5f                       pop edi
0041bf8f  89 0a                    mov dword ptr [edx], ecx
0041bf91  b8 01 00 00 00           mov eax, 1
0041bf96  5e                       pop esi
0041bf97  83 c4 10                 add esp, 0x10
0041bf9a  c3                       ret
0041bf9b  5f                       pop edi
0041bf9c  33 c0                    xor eax, eax
0041bf9e  5e                       pop esi
0041bf9f  83 c4 10                 add esp, 0x10
0041bfa2  c3                       ret
