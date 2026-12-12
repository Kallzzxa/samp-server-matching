; FUN_00406c80 @ 0x00406c80, 275 bytes
00406c80  83 ec 50                 sub esp, 0x50
00406c83  8b 44 24 54              mov eax, dword ptr [esp + 0x54]
00406c87  8b 08                    mov ecx, dword ptr [eax]
00406c89  8b 50 04                 mov edx, dword ptr [eax + 4]
00406c8c  89 4c 24 10              mov dword ptr [esp + 0x10], ecx
00406c90  8b 48 08                 mov ecx, dword ptr [eax + 8]
00406c93  53                       push ebx
00406c94  89 54 24 18              mov dword ptr [esp + 0x18], edx
00406c98  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
00406c9b  33 c0                    xor eax, eax
00406c9d  56                       push esi
00406c9e  89 44 24 28              mov dword ptr [esp + 0x28], eax
00406ca2  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
00406ca6  8b 4c 24 60              mov ecx, dword ptr [esp + 0x60]
00406caa  57                       push edi
00406cab  89 54 24 28              mov dword ptr [esp + 0x28], edx
00406caf  89 44 24 30              mov dword ptr [esp + 0x30], eax
00406cb3  51                       push ecx
00406cb4  8d 54 24 20              lea edx, [esp + 0x20]
00406cb8  89 44 24 38              mov dword ptr [esp + 0x38], eax
00406cbc  52                       push edx
00406cbd  89 44 24 40              mov dword ptr [esp + 0x40], eax
00406cc1  e8 6a e9 ff ff           call 0x405630
00406cc6  8b 7c 24 74              mov edi, dword ptr [esp + 0x74]
00406cca  8b c7                    mov eax, edi
00406ccc  8b 08                    mov ecx, dword ptr [eax]
00406cce  8b 50 04                 mov edx, dword ptr [eax + 4]
00406cd1  89 4c 24 44              mov dword ptr [esp + 0x44], ecx
00406cd5  8b 48 08                 mov ecx, dword ptr [eax + 8]
00406cd8  89 54 24 48              mov dword ptr [esp + 0x48], edx
00406cdc  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
00406cdf  33 c0                    xor eax, eax
00406ce1  89 44 24 54              mov dword ptr [esp + 0x54], eax
00406ce5  89 44 24 58              mov dword ptr [esp + 0x58], eax
00406ce9  89 4c 24 4c              mov dword ptr [esp + 0x4c], ecx
00406ced  8d 4c 24 24              lea ecx, [esp + 0x24]
00406cf1  89 44 24 5c              mov dword ptr [esp + 0x5c], eax
00406cf5  89 54 24 50              mov dword ptr [esp + 0x50], edx
00406cf9  51                       push ecx
00406cfa  8d 54 24 48              lea edx, [esp + 0x48]
00406cfe  89 44 24 64              mov dword ptr [esp + 0x64], eax
00406d02  52                       push edx
00406d03  8b c1                    mov eax, ecx
00406d05  50                       push eax
00406d06  e8 f5 f9 ff ff           call 0x406700
00406d0b  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
00406d0f  8b 4c 24 30              mov ecx, dword ptr [esp + 0x30]
00406d13  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
00406d17  8b b4 24 84 00 00 00     mov esi, dword ptr [esp + 0x84]
00406d1e  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
00406d22  8b 4c 24 3c              mov ecx, dword ptr [esp + 0x3c]
00406d26  89 54 24 24              mov dword ptr [esp + 0x24], edx
00406d2a  89 44 24 28              mov dword ptr [esp + 0x28], eax
00406d2e  8b 44 24 7c              mov eax, dword ptr [esp + 0x7c]
00406d32  89 4c 24 2c              mov dword ptr [esp + 0x2c], ecx
00406d36  8b d0                    mov edx, eax
00406d38  8b 1a                    mov ebx, dword ptr [edx]
00406d3a  8b ce                    mov ecx, esi
00406d3c  89 19                    mov dword ptr [ecx], ebx
00406d3e  8b 5a 04                 mov ebx, dword ptr [edx + 4]
00406d41  89 59 04                 mov dword ptr [ecx + 4], ebx
00406d44  8b 5a 08                 mov ebx, dword ptr [edx + 8]
00406d47  89 59 08                 mov dword ptr [ecx + 8], ebx
00406d4a  8b 52 0c                 mov edx, dword ptr [edx + 0xc]
00406d4d  89 51 0c                 mov dword ptr [ecx + 0xc], edx
00406d50  8d 4c 24 20              lea ecx, [esp + 0x20]
00406d54  51                       push ecx
00406d55  50                       push eax
00406d56  e8 d5 e0 ff ff           call 0x404e30
00406d5b  83 c4 1c                 add esp, 0x1c
00406d5e  84 c0                    test al, al
00406d60  74 15                    je 0x406d77
00406d62  8d 54 24 0c              lea edx, [esp + 0xc]
00406d66  52                       push edx
00406d67  56                       push esi
00406d68  e8 93 e1 ff ff           call 0x404f00
00406d6d  83 c4 08                 add esp, 8
00406d70  5f                       pop edi
00406d71  5e                       pop esi
00406d72  5b                       pop ebx
00406d73  83 c4 50                 add esp, 0x50
00406d76  c3                       ret
00406d77  8d 44 24 0c              lea eax, [esp + 0xc]
00406d7b  50                       push eax
00406d7c  56                       push esi
00406d7d  e8 7e e1 ff ff           call 0x404f00
00406d82  57                       push edi
00406d83  56                       push esi
00406d84  e8 d7 e1 ff ff           call 0x404f60
00406d89  83 c4 10                 add esp, 0x10
00406d8c  5f                       pop edi
00406d8d  5e                       pop esi
00406d8e  5b                       pop ebx
00406d8f  83 c4 50                 add esp, 0x50
00406d92  c3                       ret
