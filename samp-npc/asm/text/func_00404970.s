; FUN_00404970 @ 0x00404970, 91 bytes
00404970  56                       push esi
00404971  8b f1                    mov esi, ecx
00404973  8b 46 04                 mov eax, dword ptr [esi + 4]
00404976  8b 88 17 01 00 00        mov ecx, dword ptr [eax + 0x117]
0040497c  3b 4e 08                 cmp ecx, dword ptr [esi + 8]
0040497f  74 0f                    je 0x404990
00404981  8b 90 17 01 00 00        mov edx, dword ptr [eax + 0x117]
00404987  80 ba 16 01 00 00 01     cmp byte ptr [edx + 0x116], 1
0040498e  75 2d                    jne 0x4049bd
00404990  57                       push edi
00404991  8b b8 17 01 00 00        mov edi, dword ptr [eax + 0x117]
00404997  68 1b 01 00 00           push 0x11b
0040499c  e8 86 fe 01 00           call 0x424827
004049a1  8b 4e 04                 mov ecx, dword ptr [esi + 4]
004049a4  89 81 17 01 00 00        mov dword ptr [ecx + 0x117], eax
004049aa  8b 56 04                 mov edx, dword ptr [esi + 4]
004049ad  8b 82 17 01 00 00        mov eax, dword ptr [edx + 0x117]
004049b3  83 c4 04                 add esp, 4
004049b6  89 b8 17 01 00 00        mov dword ptr [eax + 0x117], edi
004049bc  5f                       pop edi
004049bd  8b 46 04                 mov eax, dword ptr [esi + 4]
004049c0  8b 88 17 01 00 00        mov ecx, dword ptr [eax + 0x117]
004049c6  89 4e 04                 mov dword ptr [esi + 4], ecx
004049c9  5e                       pop esi
004049ca  c3                       ret
