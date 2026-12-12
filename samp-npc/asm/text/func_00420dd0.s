; FUN_00420dd0 @ 0x00420dd0, 102 bytes
00420dd0  83 ec 10                 sub esp, 0x10
00420dd3  56                       push esi
00420dd4  57                       push edi
00420dd5  e8 d6 f5 ff ff           call 0x4203b0
00420dda  8d 44 24 14              lea eax, [esp + 0x14]
00420dde  50                       push eax
00420ddf  8d 4c 24 10              lea ecx, [esp + 0x10]
00420de3  51                       push ecx
00420de4  e8 77 f4 ff ff           call 0x420260
00420de9  8b 74 24 28              mov esi, dword ptr [esp + 0x28]
00420ded  8b 46 04                 mov eax, dword ptr [esi + 4]
00420df0  8b 7c 24 24              mov edi, dword ptr [esp + 0x24]
00420df4  8d 54 24 10              lea edx, [esp + 0x10]
00420df8  52                       push edx
00420df9  50                       push eax
00420dfa  57                       push edi
00420dfb  e8 70 ed ff ff           call 0x41fb70
00420e00  8b 56 08                 mov edx, dword ptr [esi + 8]
00420e03  8d 4c 24 24              lea ecx, [esp + 0x24]
00420e07  51                       push ecx
00420e08  52                       push edx
00420e09  57                       push edi
00420e0a  e8 61 ed ff ff           call 0x41fb70
00420e0f  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
00420e13  83 c4 20                 add esp, 0x20
00420e16  85 c0                    test eax, eax
00420e18  5f                       pop edi
00420e19  5e                       pop esi
00420e1a  74 06                    je 0x420e22
00420e1c  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00420e20  89 08                    mov dword ptr [eax], ecx
00420e22  8b 44 24 08              mov eax, dword ptr [esp + 8]
00420e26  85 c0                    test eax, eax
00420e28  74 06                    je 0x420e30
00420e2a  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
00420e2e  89 10                    mov dword ptr [eax], edx
00420e30  33 c0                    xor eax, eax
00420e32  83 c4 10                 add esp, 0x10
00420e35  c3                       ret
