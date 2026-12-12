; FUN_004331f5 @ 0x004331f5, 222 bytes
004331f5  55                       push ebp
004331f6  8b ec                    mov ebp, esp
004331f8  83 ec 14                 sub esp, 0x14
004331fb  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00433200  53                       push ebx
00433201  8b 5d 10                 mov ebx, dword ptr [ebp + 0x10]
00433204  33 d2                    xor edx, edx
00433206  89 45 fc                 mov dword ptr [ebp - 4], eax
00433209  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0043320c  3b c2                    cmp eax, edx
0043320e  56                       push esi
0043320f  57                       push edi
00433210  c7 45 ec 4e 40 00 00     mov dword ptr [ebp - 0x14], 0x404e
00433217  89 13                    mov dword ptr [ebx], edx
00433219  89 53 04                 mov dword ptr [ebx + 4], edx
0043321c  89 53 08                 mov dword ptr [ebx + 8], edx
0043321f  76 4f                    jbe 0x433270
00433221  89 45 10                 mov dword ptr [ebp + 0x10], eax
00433224  8b f3                    mov esi, ebx
00433226  8d 7d f0                 lea edi, [ebp - 0x10]
00433229  a5                       movsd dword ptr es:[edi], dword ptr [esi]
0043322a  a5                       movsd dword ptr es:[edi], dword ptr [esi]
0043322b  53                       push ebx
0043322c  a5                       movsd dword ptr es:[edi], dword ptr [esi]
0043322d  e8 68 ff ff ff           call 0x43319a
00433232  53                       push ebx
00433233  e8 62 ff ff ff           call 0x43319a
00433238  8d 45 f0                 lea eax, [ebp - 0x10]
0043323b  50                       push eax
0043323c  53                       push ebx
0043323d  e8 fa fe ff ff           call 0x43313c
00433242  53                       push ebx
00433243  e8 52 ff ff ff           call 0x43319a
00433248  8b 45 08                 mov eax, dword ptr [ebp + 8]
0043324b  0f be 00                 movsx eax, byte ptr [eax]
0043324e  83 65 f4 00              and dword ptr [ebp - 0xc], 0
00433252  83 65 f8 00              and dword ptr [ebp - 8], 0
00433256  89 45 f0                 mov dword ptr [ebp - 0x10], eax
00433259  8d 45 f0                 lea eax, [ebp - 0x10]
0043325c  50                       push eax
0043325d  53                       push ebx
0043325e  e8 d9 fe ff ff           call 0x43313c
00433263  83 c4 1c                 add esp, 0x1c
00433266  ff 45 08                 inc dword ptr [ebp + 8]
00433269  ff 4d 10                 dec dword ptr [ebp + 0x10]
0043326c  75 b6                    jne 0x433224
0043326e  33 d2                    xor edx, edx
00433270  39 53 08                 cmp dword ptr [ebx + 8], edx
00433273  75 2f                    jne 0x4332a4
00433275  8b 7b 08                 mov edi, dword ptr [ebx + 8]
00433278  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0043327b  81 45 ec f0 ff 00 00     add dword ptr [ebp - 0x14], 0xfff0
00433282  8b c1                    mov eax, ecx
00433284  c1 e8 10                 shr eax, 0x10
00433287  8b f8                    mov edi, eax
00433289  8b 03                    mov eax, dword ptr [ebx]
0043328b  8b f0                    mov esi, eax
0043328d  c1 ee 10                 shr esi, 0x10
00433290  c1 e1 10                 shl ecx, 0x10
00433293  0b f1                    or esi, ecx
00433295  c1 e0 10                 shl eax, 0x10
00433298  3b fa                    cmp edi, edx
0043329a  89 73 04                 mov dword ptr [ebx + 4], esi
0043329d  89 03                    mov dword ptr [ebx], eax
0043329f  74 d7                    je 0x433278
004332a1  89 7b 08                 mov dword ptr [ebx + 8], edi
004332a4  be 00 80 00 00           mov esi, 0x8000
004332a9  eb 0e                    jmp 0x4332b9
004332ab  53                       push ebx
004332ac  e8 e9 fe ff ff           call 0x43319a
004332b1  81 45 ec ff ff 00 00     add dword ptr [ebp - 0x14], 0xffff
004332b8  59                       pop ecx
004332b9  85 73 08                 test dword ptr [ebx + 8], esi
004332bc  74 ed                    je 0x4332ab
004332be  66 8b 45 ec              mov ax, word ptr [ebp - 0x14]
004332c2  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004332c5  5f                       pop edi
004332c6  5e                       pop esi
004332c7  66 89 43 0a              mov word ptr [ebx + 0xa], ax
004332cb  5b                       pop ebx
004332cc  e8 c8 73 ff ff           call 0x42a699
004332d1  c9                       leave
004332d2  c3                       ret
