; FUN_004048a0 @ 0x004048a0, 127 bytes
004048a0  56                       push esi
004048a1  57                       push edi
004048a2  68 1b 01 00 00           push 0x11b
004048a7  8b f1                    mov esi, ecx
004048a9  e8 79 ff 01 00           call 0x424827
004048ae  68 1b 01 00 00           push 0x11b
004048b3  89 46 08                 mov dword ptr [esi + 8], eax
004048b6  89 46 0c                 mov dword ptr [esi + 0xc], eax
004048b9  e8 69 ff 01 00           call 0x424827
004048be  8b 4e 08                 mov ecx, dword ptr [esi + 8]
004048c1  83 c4 08                 add esp, 8
004048c4  89 81 17 01 00 00        mov dword ptr [ecx + 0x117], eax
004048ca  bf 06 00 00 00           mov edi, 6
004048cf  90                       nop
004048d0  8b 56 08                 mov edx, dword ptr [esi + 8]
004048d3  8b 82 17 01 00 00        mov eax, dword ptr [edx + 0x117]
004048d9  68 1b 01 00 00           push 0x11b
004048de  89 46 08                 mov dword ptr [esi + 8], eax
004048e1  e8 41 ff 01 00           call 0x424827
004048e6  8b 4e 08                 mov ecx, dword ptr [esi + 8]
004048e9  83 c4 04                 add esp, 4
004048ec  4f                       dec edi
004048ed  89 81 17 01 00 00        mov dword ptr [ecx + 0x117], eax
004048f3  75 db                    jne 0x4048d0
004048f5  8b 56 08                 mov edx, dword ptr [esi + 8]
004048f8  8b 82 17 01 00 00        mov eax, dword ptr [edx + 0x117]
004048fe  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
00404901  89 88 17 01 00 00        mov dword ptr [eax + 0x117], ecx
00404907  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040490a  89 46 08                 mov dword ptr [esi + 8], eax
0040490d  89 06                    mov dword ptr [esi], eax
0040490f  89 46 04                 mov dword ptr [esi + 4], eax
00404912  33 c0                    xor eax, eax
00404914  89 46 14                 mov dword ptr [esi + 0x14], eax
00404917  89 46 10                 mov dword ptr [esi + 0x10], eax
0040491a  5f                       pop edi
0040491b  8b c6                    mov eax, esi
0040491d  5e                       pop esi
0040491e  c3                       ret
