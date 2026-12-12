; FUN_00422460 @ 0x00422460, 160 bytes
00422460  55                       push ebp
00422461  8b ec                    mov ebp, esp
00422463  81 ec 08 01 00 00        sub esp, 0x108
00422469  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0042246c  8b 51 04                 mov edx, dword ptr [ecx + 4]
0042246f  53                       push ebx
00422470  56                       push esi
00422471  57                       push edi
00422472  8d 45 0c                 lea eax, [ebp + 0xc]
00422475  50                       push eax
00422476  8b 45 08                 mov eax, dword ptr [ebp + 8]
00422479  52                       push edx
0042247a  50                       push eax
0042247b  bb 01 00 00 00           mov ebx, 1
00422480  e8 eb d6 ff ff           call 0x41fb70
00422485  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
00422488  8d 4d fc                 lea ecx, [ebp - 4]
0042248b  51                       push ecx
0042248c  52                       push edx
0042248d  e8 ae d7 ff ff           call 0x41fc40
00422492  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00422495  83 c4 14                 add esp, 0x14
00422498  85 c0                    test eax, eax
0042249a  7e 50                    jle 0x4224ec
0042249c  8d 78 01                 lea edi, [eax + 1]
0042249f  8b c7                    mov eax, edi
004224a1  83 c0 03                 add eax, 3
004224a4  83 e0 fc                 and eax, 0xfffffffc
004224a7  e8 c4 34 00 00           call 0x425970
004224ac  8b f4                    mov esi, esp
004224ae  85 f6                    test esi, esi
004224b0  74 3a                    je 0x4224ec
004224b2  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
004224b5  57                       push edi
004224b6  6a 00                    push 0
004224b8  50                       push eax
004224b9  56                       push esi
004224ba  e8 01 d9 ff ff           call 0x41fdc0
004224bf  8d 8d f8 fe ff ff        lea ecx, [ebp - 0x108]
004224c5  68 04 01 00 00           push 0x104
004224ca  51                       push ecx
004224cb  8b c6                    mov eax, esi
004224cd  e8 1e f9 ff ff           call 0x421df0
004224d2  83 c4 18                 add esp, 0x18
004224d5  85 c0                    test eax, eax
004224d7  74 13                    je 0x4224ec
004224d9  8d 95 f8 fe ff ff        lea edx, [ebp - 0x108]
004224df  6a 00                    push 0
004224e1  52                       push edx
004224e2  e8 69 a4 00 00           call 0x42c950
004224e7  83 c4 08                 add esp, 8
004224ea  8b d8                    mov ebx, eax
004224ec  33 c0                    xor eax, eax
004224ee  85 db                    test ebx, ebx
004224f0  0f 94 c0                 sete al
004224f3  8d a5 ec fe ff ff        lea esp, [ebp - 0x114]
004224f9  5f                       pop edi
004224fa  5e                       pop esi
004224fb  5b                       pop ebx
004224fc  8b e5                    mov esp, ebp
004224fe  5d                       pop ebp
004224ff  c3                       ret
