; FUN_0041ae80 @ 0x0041ae80, 78 bytes
0041ae80  83 ec 08                 sub esp, 8
0041ae83  56                       push esi
0041ae84  8d 44 24 08              lea eax, [esp + 8]
0041ae88  50                       push eax
0041ae89  8b f1                    mov esi, ecx
0041ae8b  68 84 5c 43 00           push 0x435c84
0041ae90  56                       push esi
0041ae91  c7 44 24 10 01 00 00 00  mov dword ptr [esp + 0x10], 1
0041ae99  e8 d2 35 00 00           call 0x41e470
0041ae9e  83 c4 0c                 add esp, 0xc
0041aea1  85 c0                    test eax, eax
0041aea3  75 1e                    jne 0x41aec3
0041aea5  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041aea9  51                       push ecx
0041aeaa  56                       push esi
0041aeab  e8 30 38 00 00           call 0x41e6e0
0041aeb0  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0041aeb4  52                       push edx
0041aeb5  8d 44 24 10              lea eax, [esp + 0x10]
0041aeb9  50                       push eax
0041aeba  56                       push esi
0041aebb  e8 60 38 00 00           call 0x41e720
0041aec0  83 c4 14                 add esp, 0x14
0041aec3  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041aec7  5e                       pop esi
0041aec8  83 c4 08                 add esp, 8
0041aecb  c2 04 00                 ret 4
