; FUN_0042ffe0 @ 0x0042ffe0, 95 bytes
0042ffe0  56                       push esi
0042ffe1  8b 74 24 08              mov esi, dword ptr [esp + 8]
0042ffe5  85 f6                    test esi, esi
0042ffe7  74 54                    je 0x43003d
0042ffe9  8b 06                    mov eax, dword ptr [esi]
0042ffeb  8b 0d 1c 2e 44 00        mov ecx, dword ptr [0x442e1c]
0042fff1  3b 01                    cmp eax, dword ptr [ecx]
0042fff3  74 0f                    je 0x430004
0042fff5  3b 05 ec 2d 44 00        cmp eax, dword ptr [0x442dec]
0042fffb  74 07                    je 0x430004
0042fffd  50                       push eax
0042fffe  e8 8a 45 ff ff           call 0x42458d
00430003  59                       pop ecx
00430004  8b 46 04                 mov eax, dword ptr [esi + 4]
00430007  8b 0d 1c 2e 44 00        mov ecx, dword ptr [0x442e1c]
0043000d  3b 41 04                 cmp eax, dword ptr [ecx + 4]
00430010  74 0f                    je 0x430021
00430012  3b 05 f0 2d 44 00        cmp eax, dword ptr [0x442df0]
00430018  74 07                    je 0x430021
0043001a  50                       push eax
0043001b  e8 6d 45 ff ff           call 0x42458d
00430020  59                       pop ecx
00430021  8b 76 08                 mov esi, dword ptr [esi + 8]
00430024  a1 1c 2e 44 00           mov eax, dword ptr [0x442e1c]
00430029  3b 70 08                 cmp esi, dword ptr [eax + 8]
0043002c  74 0f                    je 0x43003d
0043002e  3b 35 f4 2d 44 00        cmp esi, dword ptr [0x442df4]
00430034  74 07                    je 0x43003d
00430036  56                       push esi
00430037  e8 51 45 ff ff           call 0x42458d
0043003c  59                       pop ecx
0043003d  5e                       pop esi
0043003e  c3                       ret
