; FUN_0042659b @ 0x0042659b, 58 bytes
0042659b  55                       push ebp
0042659c  8b ec                    mov ebp, esp
0042659e  83 ec 20                 sub esp, 0x20
004265a1  8b 45 08                 mov eax, dword ptr [ebp + 8]
004265a4  56                       push esi
004265a5  57                       push edi
004265a6  6a 08                    push 8
004265a8  59                       pop ecx
004265a9  be b4 69 43 00           mov esi, 0x4369b4
004265ae  8d 7d e0                 lea edi, [ebp - 0x20]
004265b1  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004265b3  89 45 f8                 mov dword ptr [ebp - 8], eax
004265b6  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
004265b9  89 45 fc                 mov dword ptr [ebp - 4], eax
004265bc  8d 45 f4                 lea eax, [ebp - 0xc]
004265bf  50                       push eax
004265c0  ff 75 f0                 push dword ptr [ebp - 0x10]
004265c3  ff 75 e4                 push dword ptr [ebp - 0x1c]
004265c6  ff 75 e0                 push dword ptr [ebp - 0x20]
004265c9  ff 15 f0 50 43 00        call dword ptr [0x4350f0]
004265cf  5f                       pop edi
004265d0  5e                       pop esi
004265d1  c9                       leave
004265d2  c2 08 00                 ret 8
