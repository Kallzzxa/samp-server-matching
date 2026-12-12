; FUN_0043003f @ 0x0043003f, 217 bytes
0043003f  56                       push esi
00430040  8b 74 24 08              mov esi, dword ptr [esp + 8]
00430044  85 f6                    test esi, esi
00430046  0f 84 ca 00 00 00        je 0x430116
0043004c  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0043004f  8b 0d 1c 2e 44 00        mov ecx, dword ptr [0x442e1c]
00430055  3b 41 0c                 cmp eax, dword ptr [ecx + 0xc]
00430058  74 0f                    je 0x430069
0043005a  3b 05 f8 2d 44 00        cmp eax, dword ptr [0x442df8]
00430060  74 07                    je 0x430069
00430062  50                       push eax
00430063  e8 25 45 ff ff           call 0x42458d
00430068  59                       pop ecx
00430069  8b 46 10                 mov eax, dword ptr [esi + 0x10]
0043006c  8b 0d 1c 2e 44 00        mov ecx, dword ptr [0x442e1c]
00430072  3b 41 10                 cmp eax, dword ptr [ecx + 0x10]
00430075  74 0f                    je 0x430086
00430077  3b 05 fc 2d 44 00        cmp eax, dword ptr [0x442dfc]
0043007d  74 07                    je 0x430086
0043007f  50                       push eax
00430080  e8 08 45 ff ff           call 0x42458d
00430085  59                       pop ecx
00430086  8b 46 14                 mov eax, dword ptr [esi + 0x14]
00430089  8b 0d 1c 2e 44 00        mov ecx, dword ptr [0x442e1c]
0043008f  3b 41 14                 cmp eax, dword ptr [ecx + 0x14]
00430092  74 0f                    je 0x4300a3
00430094  3b 05 00 2e 44 00        cmp eax, dword ptr [0x442e00]
0043009a  74 07                    je 0x4300a3
0043009c  50                       push eax
0043009d  e8 eb 44 ff ff           call 0x42458d
004300a2  59                       pop ecx
004300a3  8b 46 18                 mov eax, dword ptr [esi + 0x18]
004300a6  8b 0d 1c 2e 44 00        mov ecx, dword ptr [0x442e1c]
004300ac  3b 41 18                 cmp eax, dword ptr [ecx + 0x18]
004300af  74 0f                    je 0x4300c0
004300b1  3b 05 04 2e 44 00        cmp eax, dword ptr [0x442e04]
004300b7  74 07                    je 0x4300c0
004300b9  50                       push eax
004300ba  e8 ce 44 ff ff           call 0x42458d
004300bf  59                       pop ecx
004300c0  8b 46 1c                 mov eax, dword ptr [esi + 0x1c]
004300c3  8b 0d 1c 2e 44 00        mov ecx, dword ptr [0x442e1c]
004300c9  3b 41 1c                 cmp eax, dword ptr [ecx + 0x1c]
004300cc  74 0f                    je 0x4300dd
004300ce  3b 05 08 2e 44 00        cmp eax, dword ptr [0x442e08]
004300d4  74 07                    je 0x4300dd
004300d6  50                       push eax
004300d7  e8 b1 44 ff ff           call 0x42458d
004300dc  59                       pop ecx
004300dd  8b 46 20                 mov eax, dword ptr [esi + 0x20]
004300e0  8b 0d 1c 2e 44 00        mov ecx, dword ptr [0x442e1c]
004300e6  3b 41 20                 cmp eax, dword ptr [ecx + 0x20]
004300e9  74 0f                    je 0x4300fa
004300eb  3b 05 0c 2e 44 00        cmp eax, dword ptr [0x442e0c]
004300f1  74 07                    je 0x4300fa
004300f3  50                       push eax
004300f4  e8 94 44 ff ff           call 0x42458d
004300f9  59                       pop ecx
004300fa  8b 76 24                 mov esi, dword ptr [esi + 0x24]
004300fd  a1 1c 2e 44 00           mov eax, dword ptr [0x442e1c]
00430102  3b 70 24                 cmp esi, dword ptr [eax + 0x24]
00430105  74 0f                    je 0x430116
00430107  3b 35 10 2e 44 00        cmp esi, dword ptr [0x442e10]
0043010d  74 07                    je 0x430116
0043010f  56                       push esi
00430110  e8 78 44 ff ff           call 0x42458d
00430115  59                       pop ecx
00430116  5e                       pop esi
00430117  c3                       ret
