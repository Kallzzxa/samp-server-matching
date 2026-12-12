; FUN_00415aa0 @ 0x00415aa0, 153 bytes
00415aa0  83 ec 08                 sub esp, 8
00415aa3  56                       push esi
00415aa4  57                       push edi
00415aa5  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00415aa9  57                       push edi
00415aaa  8b f1                    mov esi, ecx
00415aac  e8 ff fb ff ff           call 0x4156b0
00415ab1  84 c0                    test al, al
00415ab3  8b ce                    mov ecx, esi
00415ab5  74 1a                    je 0x415ad1
00415ab7  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00415aba  50                       push eax
00415abb  e8 c0 fc ff ff           call 0x415780
00415ac0  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00415ac4  8b 11                    mov edx, dword ptr [ecx]
00415ac6  5f                       pop edi
00415ac7  89 50 04                 mov dword ptr [eax + 4], edx
00415aca  5e                       pop esi
00415acb  83 c4 08                 add esp, 8
00415ace  c2 08 00                 ret 8
00415ad1  53                       push ebx
00415ad2  8d 44 24 18              lea eax, [esp + 0x18]
00415ad6  50                       push eax
00415ad7  57                       push edi
00415ad8  e8 13 fc ff ff           call 0x4156f0
00415add  8b d8                    mov ebx, eax
00415adf  8a 44 24 18              mov al, byte ptr [esp + 0x18]
00415ae3  84 c0                    test al, al
00415ae5  74 23                    je 0x415b0a
00415ae7  53                       push ebx
00415ae8  57                       push edi
00415ae9  8b ce                    mov ecx, esi
00415aeb  e8 a0 fb ff ff           call 0x415690
00415af0  53                       push ebx
00415af1  8b ce                    mov ecx, esi
00415af3  e8 88 fc ff ff           call 0x415780
00415af8  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00415afc  8b 11                    mov edx, dword ptr [ecx]
00415afe  5b                       pop ebx
00415aff  5f                       pop edi
00415b00  89 50 04                 mov dword ptr [eax + 4], edx
00415b03  5e                       pop esi
00415b04  83 c4 08                 add esp, 8
00415b07  c2 08 00                 ret 8
00415b0a  8b 07                    mov eax, dword ptr [edi]
00415b0c  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00415b10  8b 11                    mov edx, dword ptr [ecx]
00415b12  89 44 24 0c              mov dword ptr [esp + 0xc], eax
00415b16  8d 44 24 0c              lea eax, [esp + 0xc]
00415b1a  50                       push eax
00415b1b  57                       push edi
00415b1c  8b ce                    mov ecx, esi
00415b1e  89 54 24 18              mov dword ptr [esp + 0x18], edx
00415b22  e8 b9 fe ff ff           call 0x4159e0
00415b27  50                       push eax
00415b28  57                       push edi
00415b29  8b ce                    mov ecx, esi
00415b2b  e8 60 fb ff ff           call 0x415690
00415b30  5b                       pop ebx
00415b31  5f                       pop edi
00415b32  5e                       pop esi
00415b33  83 c4 08                 add esp, 8
00415b36  c2 08 00                 ret 8
