; FUN_0040f3e0 @ 0x0040f3e0, 53 bytes
0040f3e0  8b 54 24 04              mov edx, dword ptr [esp + 4]
0040f3e4  56                       push esi
0040f3e5  8b f1                    mov esi, ecx
0040f3e7  8b 46 04                 mov eax, dword ptr [esi + 4]
0040f3ea  3b d0                    cmp edx, eax
0040f3ec  73 23                    jae 0x40f411
0040f3ee  8b 0e                    mov ecx, dword ptr [esi]
0040f3f0  8d 0c 91                 lea ecx, [ecx + edx*4]
0040f3f3  2b c2                    sub eax, edx
0040f3f5  8d 14 85 fc ff ff ff     lea edx, [eax*4 - 4]
0040f3fc  52                       push edx
0040f3fd  8d 41 04                 lea eax, [ecx + 4]
0040f400  50                       push eax
0040f401  51                       push ecx
0040f402  e8 a9 54 01 00           call 0x4248b0
0040f407  8b 46 04                 mov eax, dword ptr [esi + 4]
0040f40a  83 c4 0c                 add esp, 0xc
0040f40d  48                       dec eax
0040f40e  89 46 04                 mov dword ptr [esi + 4], eax
0040f411  5e                       pop esi
0040f412  c2 04 00                 ret 4
