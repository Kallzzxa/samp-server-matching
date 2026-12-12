; FUN_004013f0 @ 0x004013f0, 132 bytes
004013f0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004013f4  85 c0                    test eax, eax
004013f6  53                       push ebx
004013f7  8b d9                    mov ebx, ecx
004013f9  7e 75                    jle 0x401470
004013fb  8b 0b                    mov ecx, dword ptr [ebx]
004013fd  55                       push ebp
004013fe  8d 2c 01                 lea ebp, [ecx + eax]
00401401  85 ed                    test ebp, ebp
00401403  7e 62                    jle 0x401467
00401405  8b 53 04                 mov edx, dword ptr [ebx + 4]
00401408  4a                       dec edx
00401409  8d 45 ff                 lea eax, [ebp - 1]
0040140c  83 e2 f8                 and edx, 0xfffffff8
0040140f  83 e0 f8                 and eax, 0xfffffff8
00401412  3b d0                    cmp edx, eax
00401414  7d 51                    jge 0x401467
00401416  8b 4b 0c                 mov ecx, dword ptr [ebx + 0xc]
00401419  03 ed                    add ebp, ebp
0040141b  56                       push esi
0040141c  8d 45 07                 lea eax, [ebp + 7]
0040141f  8d 73 11                 lea esi, [ebx + 0x11]
00401422  c1 f8 03                 sar eax, 3
00401425  3b ce                    cmp ecx, esi
00401427  75 30                    jne 0x401459
00401429  3d 00 01 00 00           cmp eax, 0x100
0040142e  7e 36                    jle 0x401466
00401430  57                       push edi
00401431  50                       push eax
00401432  e8 44 31 02 00           call 0x42457b
00401437  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0040143a  83 c1 07                 add ecx, 7
0040143d  c1 f9 03                 sar ecx, 3
00401440  8b d1                    mov edx, ecx
00401442  c1 e9 02                 shr ecx, 2
00401445  89 43 0c                 mov dword ptr [ebx + 0xc], eax
00401448  8b f8                    mov edi, eax
0040144a  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040144c  83 c4 04                 add esp, 4
0040144f  8b ca                    mov ecx, edx
00401451  83 e1 03                 and ecx, 3
00401454  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
00401456  5f                       pop edi
00401457  eb 0d                    jmp 0x401466
00401459  50                       push eax
0040145a  51                       push ecx
0040145b  e8 9e 31 02 00           call 0x4245fe
00401460  83 c4 08                 add esp, 8
00401463  89 43 0c                 mov dword ptr [ebx + 0xc], eax
00401466  5e                       pop esi
00401467  3b 6b 04                 cmp ebp, dword ptr [ebx + 4]
0040146a  7e 03                    jle 0x40146f
0040146c  89 6b 04                 mov dword ptr [ebx + 4], ebp
0040146f  5d                       pop ebp
00401470  5b                       pop ebx
00401471  c2 04 00                 ret 4
