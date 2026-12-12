; _sprintf @ 0x004253a4, 88 bytes
004253a4  55                       push ebp
004253a5  8b ec                    mov ebp, esp
004253a7  83 ec 20                 sub esp, 0x20
004253aa  56                       push esi
004253ab  8b 75 08                 mov esi, dword ptr [ebp + 8]
004253ae  57                       push edi
004253af  8d 45 10                 lea eax, [ebp + 0x10]
004253b2  50                       push eax
004253b3  ff 75 0c                 push dword ptr [ebp + 0xc]
004253b6  8d 45 e0                 lea eax, [ebp - 0x20]
004253b9  50                       push eax
004253ba  c7 45 e4 ff ff ff 7f     mov dword ptr [ebp - 0x1c], 0x7fffffff
004253c1  c7 45 ec 42 00 00 00     mov dword ptr [ebp - 0x14], 0x42
004253c8  89 75 e8                 mov dword ptr [ebp - 0x18], esi
004253cb  89 75 e0                 mov dword ptr [ebp - 0x20], esi
004253ce  e8 fa 37 00 00           call 0x428bcd
004253d3  83 c4 0c                 add esp, 0xc
004253d6  85 f6                    test esi, esi
004253d8  8b f8                    mov edi, eax
004253da  74 1a                    je 0x4253f6
004253dc  ff 4d e4                 dec dword ptr [ebp - 0x1c]
004253df  78 08                    js 0x4253e9
004253e1  8b 45 e0                 mov eax, dword ptr [ebp - 0x20]
004253e4  c6 00 00                 mov byte ptr [eax], 0
004253e7  eb 0d                    jmp 0x4253f6
004253e9  8d 45 e0                 lea eax, [ebp - 0x20]
004253ec  50                       push eax
004253ed  6a 00                    push 0
004253ef  e8 cf 4f 00 00           call 0x42a3c3
004253f4  59                       pop ecx
004253f5  59                       pop ecx
004253f6  8b c7                    mov eax, edi
004253f8  5f                       pop edi
004253f9  5e                       pop esi
004253fa  c9                       leave
004253fb  c3                       ret
