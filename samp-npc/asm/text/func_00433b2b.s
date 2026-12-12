; FUN_00433b2b @ 0x00433b2b, 150 bytes
00433b2b  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
00433b2e  e8 5e f3 ff ff           call 0x432e91
00433b33  83 65 cc 00              and dword ptr [ebp - 0x34], 0
00433b37  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00433b3b  8b 5d b8                 mov ebx, dword ptr [ebp - 0x48]
00433b3e  33 f6                    xor esi, esi
00433b40  46                       inc esi
00433b41  33 ff                    xor edi, edi
00433b43  8b 45 cc                 mov eax, dword ptr [ebp - 0x34]
00433b46  3b c7                    cmp eax, edi
00433b48  75 18                    jne 0x433b62
00433b4a  8d 04 1b                 lea eax, [ebx + ebx]
00433b4d  50                       push eax
00433b4e  e8 28 0a ff ff           call 0x42457b
00433b53  59                       pop ecx
00433b54  89 45 cc                 mov dword ptr [ebp - 0x34], eax
00433b57  3b c7                    cmp eax, edi
00433b59  0f 84 12 01 00 00        je 0x433c71
00433b5f  89 75 c4                 mov dword ptr [ebp - 0x3c], esi
00433b62  53                       push ebx
00433b63  50                       push eax
00433b64  ff 75 14                 push dword ptr [ebp + 0x14]
00433b67  ff 75 10                 push dword ptr [ebp + 0x10]
00433b6a  56                       push esi
00433b6b  ff 75 20                 push dword ptr [ebp + 0x20]
00433b6e  ff 15 b4 50 43 00        call dword ptr [0x4350b4]
00433b74  85 c0                    test eax, eax
00433b76  0f 84 b1 00 00 00        je 0x433c2d
00433b7c  6a 00                    push 0
00433b7e  6a 00                    push 0
00433b80  ff 75 1c                 push dword ptr [ebp + 0x1c]
00433b83  ff 75 18                 push dword ptr [ebp + 0x18]
00433b86  6a 09                    push 9
00433b88  ff 75 20                 push dword ptr [ebp + 0x20]
00433b8b  ff 15 b4 50 43 00        call dword ptr [0x4350b4]
00433b91  8b f0                    mov esi, eax
00433b93  89 75 b4                 mov dword ptr [ebp - 0x4c], esi
00433b96  85 f6                    test esi, esi
00433b98  0f 84 8f 00 00 00        je 0x433c2d
00433b9e  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
00433ba5  8d 04 36                 lea eax, [esi + esi]
00433ba8  83 c0 03                 add eax, 3
00433bab  83 e0 fc                 and eax, 0xfffffffc
00433bae  e8 bd 1d ff ff           call 0x425970
00433bb3  89 65 e8                 mov dword ptr [ebp - 0x18], esp
00433bb6  8b fc                    mov edi, esp
00433bb8  89 7d b0                 mov dword ptr [ebp - 0x50], edi
00433bbb  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00433bbf  eb 18                    jmp 0x433bd9
