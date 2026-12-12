; FUN_00405d90 @ 0x00405d90, 69 bytes
00405d90  8b 44 24 04              mov eax, dword ptr [esp + 4]
00405d94  85 c0                    test eax, eax
00405d96  53                       push ebx
00405d97  8b d9                    mov ebx, ecx
00405d99  74 36                    je 0x405dd1
00405d9b  56                       push esi
00405d9c  57                       push edi
00405d9d  8d b3 ad 03 00 00        lea esi, [ebx + 0x3ad]
00405da3  50                       push eax
00405da4  8b ce                    mov ecx, esi
00405da6  e8 c5 ea ff ff           call 0x404870
00405dab  8b f8                    mov edi, eax
00405dad  83 ff ff                 cmp edi, -1
00405db0  74 1d                    je 0x405dcf
00405db2  8b 06                    mov eax, dword ptr [esi]
00405db4  8b 0c b8                 mov ecx, dword ptr [eax + edi*4]
00405db7  8b 11                    mov edx, dword ptr [ecx]
00405db9  53                       push ebx
00405dba  ff 52 04                 call dword ptr [edx + 4]
00405dbd  8b 06                    mov eax, dword ptr [esi]
00405dbf  8b 8b b1 03 00 00        mov ecx, dword ptr [ebx + 0x3b1]
00405dc5  8b 54 88 fc              mov edx, dword ptr [eax + ecx*4 - 4]
00405dc9  89 14 b8                 mov dword ptr [eax + edi*4], edx
00405dcc  ff 4e 04                 dec dword ptr [esi + 4]
00405dcf  5f                       pop edi
00405dd0  5e                       pop esi
00405dd1  5b                       pop ebx
00405dd2  c2 04 00                 ret 4
