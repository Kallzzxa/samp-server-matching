; FUN_00422250 @ 0x00422250, 73 bytes
00422250  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00422254  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
00422257  83 ec 08                 sub esp, 8
0042225a  85 c0                    test eax, eax
0042225c  8b 41 08                 mov eax, dword ptr [ecx + 8]
0042225f  74 23                    je 0x422284
00422261  56                       push esi
00422262  8b 71 04                 mov esi, dword ptr [ecx + 4]
00422265  89 44 24 04              mov dword ptr [esp + 4], eax
00422269  6a 01                    push 1
0042226b  8d 44 24 08              lea eax, [esp + 8]
0042226f  c7 44 24 0c 00 00 00 00  mov dword ptr [esp + 0xc], 0
00422277  e8 c4 f8 ff ff           call 0x421b40
0042227c  83 c4 04                 add esp, 4
0042227f  5e                       pop esi
00422280  83 c4 08                 add esp, 8
00422283  c3                       ret
00422284  8b 51 04                 mov edx, dword ptr [ecx + 4]
00422287  52                       push edx
00422288  50                       push eax
00422289  e8 2b 4a 00 00           call 0x426cb9
0042228e  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00422292  83 c4 08                 add esp, 8
00422295  83 c4 08                 add esp, 8
00422298  c3                       ret
