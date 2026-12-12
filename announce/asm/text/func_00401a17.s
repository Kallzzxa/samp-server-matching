; _sprintf @ 0x00401a17, 88 bytes
00401a17  55                       push ebp
00401a18  8b ec                    mov ebp, esp
00401a1a  83 ec 20                 sub esp, 0x20
00401a1d  56                       push esi
00401a1e  8b 75 08                 mov esi, dword ptr [ebp + 8]
00401a21  57                       push edi
00401a22  8d 45 10                 lea eax, [ebp + 0x10]
00401a25  50                       push eax
00401a26  ff 75 0c                 push dword ptr [ebp + 0xc]
00401a29  8d 45 e0                 lea eax, [ebp - 0x20]
00401a2c  50                       push eax
00401a2d  c7 45 e4 ff ff ff 7f     mov dword ptr [ebp - 0x1c], 0x7fffffff
00401a34  c7 45 ec 42 00 00 00     mov dword ptr [ebp - 0x14], 0x42
00401a3b  89 75 e8                 mov dword ptr [ebp - 0x18], esi
00401a3e  89 75 e0                 mov dword ptr [ebp - 0x20], esi
00401a41  e8 aa 09 00 00           call 0x4023f0
00401a46  83 c4 0c                 add esp, 0xc
00401a49  85 f6                    test esi, esi
00401a4b  8b f8                    mov edi, eax
00401a4d  74 1a                    je 0x401a69
00401a4f  ff 4d e4                 dec dword ptr [ebp - 0x1c]
00401a52  78 08                    js 0x401a5c
00401a54  8b 45 e0                 mov eax, dword ptr [ebp - 0x20]
00401a57  c6 00 00                 mov byte ptr [eax], 0
00401a5a  eb 0d                    jmp 0x401a69
00401a5c  8d 45 e0                 lea eax, [ebp - 0x20]
00401a5f  50                       push eax
00401a60  6a 00                    push 0
00401a62  e8 e5 07 00 00           call 0x40224c
00401a67  59                       pop ecx
00401a68  59                       pop ecx
00401a69  8b c7                    mov eax, edi
00401a6b  5f                       pop edi
00401a6c  5e                       pop esi
00401a6d  c9                       leave
00401a6e  c3                       ret
