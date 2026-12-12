; FUN_0040f370 @ 0x0040f370, 49 bytes
0040f370  8b 51 08                 mov edx, dword ptr [ecx + 8]
0040f373  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040f377  3b d0                    cmp edx, eax
0040f379  73 23                    jae 0x40f39e
0040f37b  56                       push esi
0040f37c  2b c2                    sub eax, edx
0040f37e  57                       push edi
0040f37f  8d 79 04                 lea edi, [ecx + 4]
0040f382  8b f0                    mov esi, eax
0040f384  68 51 01 00 00           push 0x151
0040f389  e8 99 54 01 00           call 0x424827
0040f38e  83 c4 04                 add esp, 4
0040f391  50                       push eax
0040f392  8b cf                    mov ecx, edi
0040f394  e8 f7 f2 ff ff           call 0x40e690
0040f399  4e                       dec esi
0040f39a  75 e8                    jne 0x40f384
0040f39c  5f                       pop edi
0040f39d  5e                       pop esi
0040f39e  c2 04 00                 ret 4
