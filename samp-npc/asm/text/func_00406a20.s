; FUN_00406a20 @ 0x00406a20, 185 bytes
00406a20  8b 44 24 04              mov eax, dword ptr [esp + 4]
00406a24  83 ec 20                 sub esp, 0x20
00406a27  56                       push esi
00406a28  8b 74 24 2c              mov esi, dword ptr [esp + 0x2c]
00406a2c  57                       push edi
00406a2d  8b 7c 24 34              mov edi, dword ptr [esp + 0x34]
00406a31  57                       push edi
00406a32  56                       push esi
00406a33  50                       push eax
00406a34  e8 c7 fc ff ff           call 0x406700
00406a39  83 c4 0c                 add esp, 0xc
00406a3c  33 c0                    xor eax, eax
00406a3e  8b ff                    mov edi, edi
00406a40  83 3c 87 00              cmp dword ptr [edi + eax*4], 0
00406a44  75 13                    jne 0x406a59
00406a46  40                       inc eax
00406a47  83 f8 08                 cmp eax, 8
00406a4a  72 f4                    jb 0x406a40
00406a4c  b9 08 00 00 00           mov ecx, 8
00406a51  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00406a53  5f                       pop edi
00406a54  5e                       pop esi
00406a55  83 c4 20                 add esp, 0x20
00406a58  c3                       ret
00406a59  8d 4c 24 08              lea ecx, [esp + 8]
00406a5d  51                       push ecx
00406a5e  57                       push edi
00406a5f  56                       push esi
00406a60  e8 9b fc ff ff           call 0x406700
00406a65  83 c4 0c                 add esp, 0xc
00406a68  33 c0                    xor eax, eax
00406a6a  8d 9b 00 00 00 00        lea ebx, [ebx]
00406a70  8b 4c 84 08              mov ecx, dword ptr [esp + eax*4 + 8]
00406a74  85 c9                    test ecx, ecx
00406a76  75 0c                    jne 0x406a84
00406a78  40                       inc eax
00406a79  83 f8 08                 cmp eax, 8
00406a7c  72 f2                    jb 0x406a70
00406a7e  5f                       pop edi
00406a7f  5e                       pop esi
00406a80  83 c4 20                 add esp, 0x20
00406a83  c3                       ret
00406a84  57                       push edi
00406a85  8d 54 24 0c              lea edx, [esp + 0xc]
00406a89  52                       push edx
00406a8a  57                       push edi
00406a8b  e8 70 fc ff ff           call 0x406700
00406a90  83 c4 0c                 add esp, 0xc
00406a93  33 c0                    xor eax, eax
00406a95  83 3c 87 00              cmp dword ptr [edi + eax*4], 0
00406a99  75 17                    jne 0x406ab2
00406a9b  40                       inc eax
00406a9c  83 f8 08                 cmp eax, 8
00406a9f  72 f4                    jb 0x406a95
00406aa1  8d 74 24 08              lea esi, [esp + 8]
00406aa5  b9 08 00 00 00           mov ecx, 8
00406aaa  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00406aac  5f                       pop edi
00406aad  5e                       pop esi
00406aae  83 c4 20                 add esp, 0x20
00406ab1  c3                       ret
00406ab2  8d 44 24 08              lea eax, [esp + 8]
00406ab6  50                       push eax
00406ab7  8b c8                    mov ecx, eax
00406ab9  57                       push edi
00406aba  51                       push ecx
00406abb  e8 40 fc ff ff           call 0x406700
00406ac0  83 c4 0c                 add esp, 0xc
00406ac3  33 c0                    xor eax, eax
00406ac5  8b 4c 84 08              mov ecx, dword ptr [esp + eax*4 + 8]
00406ac9  85 c9                    test ecx, ecx
00406acb  75 b7                    jne 0x406a84
00406acd  40                       inc eax
00406ace  83 f8 08                 cmp eax, 8
00406ad1  72 f2                    jb 0x406ac5
00406ad3  5f                       pop edi
00406ad4  5e                       pop esi
00406ad5  83 c4 20                 add esp, 0x20
00406ad8  c3                       ret
