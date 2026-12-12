; FUN_00407590 @ 0x00407590, 323 bytes
00407590  83 ec 08                 sub esp, 8
00407593  56                       push esi
00407594  57                       push edi
00407595  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00407599  85 ff                    test edi, edi
0040759b  8b f1                    mov esi, ecx
0040759d  89 74 24 08              mov dword ptr [esp + 8], esi
004075a1  0f 84 22 01 00 00        je 0x4076c9
004075a7  80 3f 00                 cmp byte ptr [edi], 0
004075aa  0f 84 19 01 00 00        je 0x4076c9
004075b0  8b c7                    mov eax, edi
004075b2  8d 50 01                 lea edx, [eax + 1]
004075b5  8a 08                    mov cl, byte ptr [eax]
004075b7  40                       inc eax
004075b8  84 c9                    test cl, cl
004075ba  75 f9                    jne 0x4075b5
004075bc  2b c2                    sub eax, edx
004075be  83 f8 0f                 cmp eax, 0xf
004075c1  0f 87 02 01 00 00        ja 0x4076c9
004075c7  8b 86 a5 03 00 00        mov eax, dword ptr [esi + 0x3a5]
004075cd  53                       push ebx
004075ce  33 db                    xor ebx, ebx
004075d0  85 c0                    test eax, eax
004075d2  75 0b                    jne 0x4075df
004075d4  5b                       pop ebx
004075d5  5f                       pop edi
004075d6  32 c0                    xor al, al
004075d8  5e                       pop esi
004075d9  83 c4 08                 add esp, 8
004075dc  c2 04 00                 ret 4
004075df  55                       push ebp
004075e0  e8 0b ab ff ff           call 0x4020f0
004075e5  8d ae 89 03 00 00        lea ebp, [esi + 0x389]
004075eb  8b cd                    mov ecx, ebp
004075ed  89 44 24 14              mov dword ptr [esp + 0x14], eax
004075f1  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
004075f5  e8 96 dc 00 00           call 0x415290
004075fa  8b 86 a5 03 00 00        mov eax, dword ptr [esi + 0x3a5]
00407600  85 c0                    test eax, eax
00407602  0f 86 99 00 00 00        jbe 0x4076a1
00407608  8d ae a1 03 00 00        lea ebp, [esi + 0x3a1]
0040760e  8b ff                    mov edi, edi
00407610  8b 45 00                 mov eax, dword ptr [ebp]
00407613  8b 0c 98                 mov ecx, dword ptr [eax + ebx*4]
00407616  8b 41 04                 mov eax, dword ptr [ecx + 4]
00407619  85 c0                    test eax, eax
0040761b  76 43                    jbe 0x407660
0040761d  3b 44 24 14              cmp eax, dword ptr [esp + 0x14]
00407621  73 3d                    jae 0x407660
00407623  8b 45 00                 mov eax, dword ptr [ebp]
00407626  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0040762a  8b 91 a5 03 00 00        mov edx, dword ptr [ecx + 0x3a5]
00407630  8b 54 90 fc              mov edx, dword ptr [eax + edx*4 - 4]
00407634  8b 34 98                 mov esi, dword ptr [eax + ebx*4]
00407637  89 14 98                 mov dword ptr [eax + ebx*4], edx
0040763a  8b 81 a5 03 00 00        mov eax, dword ptr [ecx + 0x3a5]
00407640  48                       dec eax
00407641  50                       push eax
00407642  8b cd                    mov ecx, ebp
00407644  e8 97 7d 00 00           call 0x40f3e0
00407649  8b 0e                    mov ecx, dword ptr [esi]
0040764b  51                       push ecx
0040764c  e8 4d d2 01 00           call 0x42489e
00407651  56                       push esi
00407652  e8 47 d2 01 00           call 0x42489e
00407657  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
0040765b  83 c4 08                 add esp, 8
0040765e  eb 31                    jmp 0x407691
00407660  8b 11                    mov edx, dword ptr [ecx]
00407662  8a 0f                    mov cl, byte ptr [edi]
00407664  33 c0                    xor eax, eax
00407666  38 0a                    cmp byte ptr [edx], cl
00407668  75 14                    jne 0x40767e
0040766a  8d 9b 00 00 00 00        lea ebx, [ebx]
00407670  84 c9                    test cl, cl
00407672  74 40                    je 0x4076b4
00407674  8a 4c 38 01              mov cl, byte ptr [eax + edi + 1]
00407678  40                       inc eax
00407679  38 0c 02                 cmp byte ptr [edx + eax], cl
0040767c  74 f2                    je 0x407670
0040767e  8a 14 02                 mov dl, byte ptr [edx + eax]
00407681  84 d2                    test dl, dl
00407683  74 0b                    je 0x407690
00407685  80 3c 38 00              cmp byte ptr [eax + edi], 0
00407689  74 05                    je 0x407690
0040768b  80 fa 2a                 cmp dl, 0x2a
0040768e  74 24                    je 0x4076b4
00407690  43                       inc ebx
00407691  3b 9e a5 03 00 00        cmp ebx, dword ptr [esi + 0x3a5]
00407697  0f 82 73 ff ff ff        jb 0x407610
0040769d  8b 6c 24 1c              mov ebp, dword ptr [esp + 0x1c]
004076a1  8b cd                    mov ecx, ebp
004076a3  e8 f8 db 00 00           call 0x4152a0
004076a8  5d                       pop ebp
004076a9  5b                       pop ebx
004076aa  5f                       pop edi
004076ab  32 c0                    xor al, al
004076ad  5e                       pop esi
004076ae  83 c4 08                 add esp, 8
004076b1  c2 04 00                 ret 4
004076b4  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
004076b8  e8 e3 db 00 00           call 0x4152a0
004076bd  5d                       pop ebp
004076be  5b                       pop ebx
004076bf  5f                       pop edi
004076c0  b0 01                    mov al, 1
004076c2  5e                       pop esi
004076c3  83 c4 08                 add esp, 8
004076c6  c2 04 00                 ret 4
004076c9  5f                       pop edi
004076ca  32 c0                    xor al, al
004076cc  5e                       pop esi
004076cd  83 c4 08                 add esp, 8
004076d0  c2 04 00                 ret 4
