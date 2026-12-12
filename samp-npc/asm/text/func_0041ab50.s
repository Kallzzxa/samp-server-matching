; FUN_0041ab50 @ 0x0041ab50, 89 bytes
0041ab50  83 ec 08                 sub esp, 8
0041ab53  56                       push esi
0041ab54  8d 44 24 08              lea eax, [esp + 8]
0041ab58  50                       push eax
0041ab59  8b f1                    mov esi, ecx
0041ab5b  68 f0 5b 43 00           push 0x435bf0
0041ab60  56                       push esi
0041ab61  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
0041ab69  e8 02 39 00 00           call 0x41e470
0041ab6e  83 c4 0c                 add esp, 0xc
0041ab71  85 c0                    test eax, eax
0041ab73  75 29                    jne 0x41ab9e
0041ab75  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041ab79  51                       push ecx
0041ab7a  56                       push esi
0041ab7b  e8 60 3b 00 00           call 0x41e6e0
0041ab80  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0041ab84  52                       push edx
0041ab85  56                       push esi
0041ab86  e8 55 3b 00 00           call 0x41e6e0
0041ab8b  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0041ab8f  50                       push eax
0041ab90  8d 4c 24 18              lea ecx, [esp + 0x18]
0041ab94  51                       push ecx
0041ab95  56                       push esi
0041ab96  e8 85 3b 00 00           call 0x41e720
0041ab9b  83 c4 1c                 add esp, 0x1c
0041ab9e  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041aba2  5e                       pop esi
0041aba3  83 c4 08                 add esp, 8
0041aba6  c2 08 00                 ret 8
