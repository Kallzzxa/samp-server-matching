; FUN_0041abb0 @ 0x0041abb0, 65 bytes
0041abb0  83 ec 08                 sub esp, 8
0041abb3  56                       push esi
0041abb4  8d 44 24 08              lea eax, [esp + 8]
0041abb8  50                       push eax
0041abb9  8b f1                    mov esi, ecx
0041abbb  68 04 5c 43 00           push 0x435c04
0041abc0  56                       push esi
0041abc1  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
0041abc9  e8 a2 38 00 00           call 0x41e470
0041abce  83 c4 0c                 add esp, 0xc
0041abd1  85 c0                    test eax, eax
0041abd3  75 13                    jne 0x41abe8
0041abd5  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041abd9  51                       push ecx
0041abda  8d 54 24 08              lea edx, [esp + 8]
0041abde  52                       push edx
0041abdf  56                       push esi
0041abe0  e8 3b 3b 00 00           call 0x41e720
0041abe5  83 c4 0c                 add esp, 0xc
0041abe8  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041abec  5e                       pop esi
0041abed  83 c4 08                 add esp, 8
0041abf0  c3                       ret
