; FUN_00401480 @ 0x00401480, 63 bytes
00401480  53                       push ebx
00401481  8b d9                    mov ebx, ecx
00401483  8b 03                    mov eax, dword ptr [ebx]
00401485  56                       push esi
00401486  83 c0 07                 add eax, 7
00401489  c1 f8 03                 sar eax, 3
0040148c  57                       push edi
0040148d  50                       push eax
0040148e  e8 94 33 02 00           call 0x424827
00401493  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00401497  89 01                    mov dword ptr [ecx], eax
00401499  8b 0b                    mov ecx, dword ptr [ebx]
0040149b  8b 73 0c                 mov esi, dword ptr [ebx + 0xc]
0040149e  83 c1 07                 add ecx, 7
004014a1  c1 f9 03                 sar ecx, 3
004014a4  8b d1                    mov edx, ecx
004014a6  c1 e9 02                 shr ecx, 2
004014a9  8b f8                    mov edi, eax
004014ab  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004014ad  8b ca                    mov ecx, edx
004014af  83 c4 04                 add esp, 4
004014b2  83 e1 03                 and ecx, 3
004014b5  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004014b7  8b 03                    mov eax, dword ptr [ebx]
004014b9  5f                       pop edi
004014ba  5e                       pop esi
004014bb  5b                       pop ebx
004014bc  c2 04 00                 ret 4
