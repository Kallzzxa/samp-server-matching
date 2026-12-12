; FUN_00429c62 @ 0x00429c62, 117 bytes
00429c62  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
00429c65  8b 4d 14                 mov ecx, dword ptr [ebp + 0x14]
00429c68  8b 41 08                 mov eax, dword ptr [ecx + 8]
00429c6b  89 45 d0                 mov dword ptr [ebp - 0x30], eax
00429c6e  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
00429c71  8b 47 08                 mov eax, dword ptr [edi + 8]
00429c74  89 45 d8                 mov dword ptr [ebp - 0x28], eax
00429c77  8b 51 10                 mov edx, dword ptr [ecx + 0x10]
00429c7a  89 55 d4                 mov dword ptr [ebp - 0x2c], edx
00429c7d  33 d2                    xor edx, edx
00429c7f  89 55 cc                 mov dword ptr [ebp - 0x34], edx
00429c82  3b 51 0c                 cmp edx, dword ptr [ecx + 0xc]
00429c85  73 24                    jae 0x429cab
00429c87  8d 34 92                 lea esi, [edx + edx*4]
00429c8a  8b 5d d4                 mov ebx, dword ptr [ebp - 0x2c]
00429c8d  8d 34 b3                 lea esi, [ebx + esi*4]
00429c90  8b 5e 04                 mov ebx, dword ptr [esi + 4]
00429c93  3b c3                    cmp eax, ebx
00429c95  7e 3d                    jle 0x429cd4
00429c97  3b 46 08                 cmp eax, dword ptr [esi + 8]
00429c9a  7f 38                    jg 0x429cd4
00429c9c  8d 43 01                 lea eax, [ebx + 1]
00429c9f  89 45 d8                 mov dword ptr [ebp - 0x28], eax
00429ca2  8b 55 d0                 mov edx, dword ptr [ebp - 0x30]
00429ca5  8b 04 c2                 mov eax, dword ptr [edx + eax*8]
00429ca8  89 45 d8                 mov dword ptr [ebp - 0x28], eax
00429cab  50                       push eax
00429cac  51                       push ecx
00429cad  33 f6                    xor esi, esi
00429caf  56                       push esi
00429cb0  57                       push edi
00429cb1  e8 a0 fd ff ff           call 0x429a56
00429cb6  83 c4 10                 add esp, 0x10
00429cb9  89 75 e0                 mov dword ptr [ebp - 0x20], esi
00429cbc  89 75 fc                 mov dword ptr [ebp - 4], esi
00429cbf  8b 75 08                 mov esi, dword ptr [ebp + 8]
00429cc2  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00429cc6  e8 12 00 00 00           call 0x429cdd
00429ccb  8b 45 e0                 mov eax, dword ptr [ebp - 0x20]
00429cce  e8 44 e9 ff ff           call 0x428617
00429cd3  c3                       ret
00429cd4  42                       inc edx
00429cd5  eb a8                    jmp 0x429c7f
