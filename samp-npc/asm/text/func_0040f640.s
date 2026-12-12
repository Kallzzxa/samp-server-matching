; FUN_0040f640 @ 0x0040f640, 86 bytes
0040f640  56                       push esi
0040f641  8b f1                    mov esi, ecx
0040f643  8b 46 08                 mov eax, dword ptr [esi + 8]
0040f646  85 c0                    test eax, eax
0040f648  74 48                    je 0x40f692
0040f64a  3d 00 02 00 00           cmp eax, 0x200
0040f64f  76 3a                    jbe 0x40f68b
0040f651  8a 44 24 08              mov al, byte ptr [esp + 8]
0040f655  84 c0                    test al, al
0040f657  75 32                    jne 0x40f68b
0040f659  8b 06                    mov eax, dword ptr [esi]
0040f65b  85 c0                    test eax, eax
0040f65d  74 1f                    je 0x40f67e
0040f65f  8b 48 fc                 mov ecx, dword ptr [eax - 4]
0040f662  57                       push edi
0040f663  8d 78 fc                 lea edi, [eax - 4]
0040f666  68 90 85 41 00           push 0x418590
0040f66b  51                       push ecx
0040f66c  6a 04                    push 4
0040f66e  50                       push eax
0040f66f  e8 b4 5a 01 00           call 0x425128
0040f674  57                       push edi
0040f675  e8 24 52 01 00           call 0x42489e
0040f67a  83 c4 04                 add esp, 4
0040f67d  5f                       pop edi
0040f67e  c7 46 08 00 00 00 00     mov dword ptr [esi + 8], 0
0040f685  c7 06 00 00 00 00        mov dword ptr [esi], 0
0040f68b  c7 46 04 00 00 00 00     mov dword ptr [esi + 4], 0
0040f692  5e                       pop esi
0040f693  c2 04 00                 ret 4
