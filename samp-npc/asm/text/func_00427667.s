; _vsprintf @ 0x00427667, 87 bytes
00427667  55                       push ebp
00427668  8b ec                    mov ebp, esp
0042766a  83 ec 20                 sub esp, 0x20
0042766d  56                       push esi
0042766e  8b 75 08                 mov esi, dword ptr [ebp + 8]
00427671  57                       push edi
00427672  ff 75 10                 push dword ptr [ebp + 0x10]
00427675  8d 45 e0                 lea eax, [ebp - 0x20]
00427678  ff 75 0c                 push dword ptr [ebp + 0xc]
0042767b  c7 45 e4 ff ff ff 7f     mov dword ptr [ebp - 0x1c], 0x7fffffff
00427682  50                       push eax
00427683  c7 45 ec 42 00 00 00     mov dword ptr [ebp - 0x14], 0x42
0042768a  89 75 e8                 mov dword ptr [ebp - 0x18], esi
0042768d  89 75 e0                 mov dword ptr [ebp - 0x20], esi
00427690  e8 38 15 00 00           call 0x428bcd
00427695  83 c4 0c                 add esp, 0xc
00427698  85 f6                    test esi, esi
0042769a  8b f8                    mov edi, eax
0042769c  74 1a                    je 0x4276b8
0042769e  ff 4d e4                 dec dword ptr [ebp - 0x1c]
004276a1  78 08                    js 0x4276ab
004276a3  8b 45 e0                 mov eax, dword ptr [ebp - 0x20]
004276a6  c6 00 00                 mov byte ptr [eax], 0
004276a9  eb 0d                    jmp 0x4276b8
004276ab  8d 45 e0                 lea eax, [ebp - 0x20]
004276ae  50                       push eax
004276af  6a 00                    push 0
004276b1  e8 0d 2d 00 00           call 0x42a3c3
004276b6  59                       pop ecx
004276b7  59                       pop ecx
004276b8  8b c7                    mov eax, edi
004276ba  5f                       pop edi
004276bb  5e                       pop esi
004276bc  c9                       leave
004276bd  c3                       ret
