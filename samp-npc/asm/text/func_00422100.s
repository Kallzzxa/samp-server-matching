; FUN_00422100 @ 0x00422100, 143 bytes
00422100  55                       push ebp
00422101  8b ec                    mov ebp, esp
00422103  51                       push ecx
00422104  8b 55 08                 mov edx, dword ptr [ebp + 8]
00422107  56                       push esi
00422108  57                       push edi
00422109  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
0042210c  8b 4f 08                 mov ecx, dword ptr [edi + 8]
0042210f  8d 45 0c                 lea eax, [ebp + 0xc]
00422112  50                       push eax
00422113  51                       push ecx
00422114  52                       push edx
00422115  33 f6                    xor esi, esi
00422117  e8 54 da ff ff           call 0x41fb70
0042211c  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0042211f  8d 45 fc                 lea eax, [ebp - 4]
00422122  50                       push eax
00422123  51                       push ecx
00422124  e8 17 db ff ff           call 0x41fc40
00422129  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0042212c  83 c4 14                 add esp, 0x14
0042212f  85 c9                    test ecx, ecx
00422131  75 0b                    jne 0x42213e
00422133  33 c0                    xor eax, eax
00422135  8d 65 f4                 lea esp, [ebp - 0xc]
00422138  5f                       pop edi
00422139  5e                       pop esi
0042213a  8b e5                    mov esp, ebp
0042213c  5d                       pop ebp
0042213d  c3                       ret
0042213e  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00422141  81 38 ff ff ff 00        cmp dword ptr [eax], 0xffffff
00422147  76 2c                    jbe 0x422175
00422149  8d 41 01                 lea eax, [ecx + 1]
0042214c  83 c0 03                 add eax, 3
0042214f  83 e0 fc                 and eax, 0xfffffffc
00422152  e8 19 38 00 00           call 0x425970
00422157  8b c4                    mov eax, esp
00422159  85 c0                    test eax, eax
0042215b  74 27                    je 0x422184
0042215d  8b 57 04                 mov edx, dword ptr [edi + 4]
00422160  52                       push edx
00422161  50                       push eax
00422162  e8 80 3d 00 00           call 0x425ee7
00422167  83 c4 08                 add esp, 8
0042216a  8b f0                    mov esi, eax
0042216c  8d 65 f4                 lea esp, [ebp - 0xc]
0042216f  5f                       pop edi
00422170  5e                       pop esi
00422171  8b e5                    mov esp, ebp
00422173  5d                       pop ebp
00422174  c3                       ret
00422175  8b 77 04                 mov esi, dword ptr [edi + 4]
00422178  6a 01                    push 1
0042217a  e8 c1 f9 ff ff           call 0x421b40
0042217f  83 c4 04                 add esp, 4
00422182  8b f0                    mov esi, eax
00422184  8b c6                    mov eax, esi
00422186  8d 65 f4                 lea esp, [ebp - 0xc]
00422189  5f                       pop edi
0042218a  5e                       pop esi
0042218b  8b e5                    mov esp, ebp
0042218d  5d                       pop ebp
0042218e  c3                       ret
