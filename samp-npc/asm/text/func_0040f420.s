; FUN_0040f420 @ 0x0040f420, 45 bytes
0040f420  8b 41 08                 mov eax, dword ptr [ecx + 8]
0040f423  85 c0                    test eax, eax
0040f425  76 25                    jbe 0x40f44c
0040f427  8b 01                    mov eax, dword ptr [ecx]
0040f429  85 c0                    test eax, eax
0040f42b  74 1f                    je 0x40f44c
0040f42d  8b 48 fc                 mov ecx, dword ptr [eax - 4]
0040f430  56                       push esi
0040f431  8d 70 fc                 lea esi, [eax - 4]
0040f434  68 90 85 41 00           push 0x418590
0040f439  51                       push ecx
0040f43a  6a 04                    push 4
0040f43c  50                       push eax
0040f43d  e8 e6 5c 01 00           call 0x425128
0040f442  56                       push esi
0040f443  e8 56 54 01 00           call 0x42489e
0040f448  83 c4 04                 add esp, 4
0040f44b  5e                       pop esi
0040f44c  c3                       ret
