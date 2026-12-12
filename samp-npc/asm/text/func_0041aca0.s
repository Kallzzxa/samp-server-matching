; FUN_0041aca0 @ 0x0041aca0, 78 bytes
0041aca0  83 ec 08                 sub esp, 8
0041aca3  56                       push esi
0041aca4  8d 44 24 08              lea eax, [esp + 8]
0041aca8  50                       push eax
0041aca9  8b f1                    mov esi, ecx
0041acab  68 28 5c 43 00           push 0x435c28
0041acb0  56                       push esi
0041acb1  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
0041acb9  e8 b2 37 00 00           call 0x41e470
0041acbe  83 c4 0c                 add esp, 0xc
0041acc1  85 c0                    test eax, eax
0041acc3  75 1e                    jne 0x41ace3
0041acc5  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041acc9  51                       push ecx
0041acca  56                       push esi
0041accb  e8 10 3a 00 00           call 0x41e6e0
0041acd0  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0041acd4  52                       push edx
0041acd5  8d 44 24 10              lea eax, [esp + 0x10]
0041acd9  50                       push eax
0041acda  56                       push esi
0041acdb  e8 40 3a 00 00           call 0x41e720
0041ace0  83 c4 14                 add esp, 0x14
0041ace3  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041ace7  5e                       pop esi
0041ace8  83 c4 08                 add esp, 8
0041aceb  c2 04 00                 ret 4
