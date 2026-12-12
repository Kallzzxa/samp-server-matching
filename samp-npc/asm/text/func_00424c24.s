; FUN_00424c24 @ 0x00424c24, 82 bytes
00424c24  55                       push ebp
00424c25  8b ec                    mov ebp, esp
00424c27  51                       push ecx
00424c28  51                       push ecx
00424c29  53                       push ebx
00424c2a  56                       push esi
00424c2b  57                       push edi
00424c2c  64 8b 35 00 00 00 00     mov esi, dword ptr fs:[0]
00424c33  89 75 fc                 mov dword ptr [ebp - 4], esi
00424c36  c7 45 f8 4d 4c 42 00     mov dword ptr [ebp - 8], 0x424c4d
00424c3d  6a 00                    push 0
00424c3f  ff 75 0c                 push dword ptr [ebp + 0xc]
00424c42  ff 75 f8                 push dword ptr [ebp - 8]
00424c45  ff 75 08                 push dword ptr [ebp + 8]
00424c48  e8 35 f4 00 00           call 0x434082
00424c4d  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424c50  8b 40 04                 mov eax, dword ptr [eax + 4]
00424c53  83 e0 fd                 and eax, 0xfffffffd
00424c56  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00424c59  89 41 04                 mov dword ptr [ecx + 4], eax
00424c5c  64 8b 3d 00 00 00 00     mov edi, dword ptr fs:[0]
00424c63  8b 5d fc                 mov ebx, dword ptr [ebp - 4]
00424c66  89 3b                    mov dword ptr [ebx], edi
00424c68  64 89 1d 00 00 00 00     mov dword ptr fs:[0], ebx
00424c6f  5f                       pop edi
00424c70  5e                       pop esi
00424c71  5b                       pop ebx
00424c72  c9                       leave
00424c73  c2 08 00                 ret 8
