; FUN_0041aab0 @ 0x0041aab0, 78 bytes
0041aab0  83 ec 08                 sub esp, 8
0041aab3  56                       push esi
0041aab4  8d 44 24 08              lea eax, [esp + 8]
0041aab8  50                       push eax
0041aab9  8b f1                    mov esi, ecx
0041aabb  68 d4 5b 43 00           push 0x435bd4
0041aac0  56                       push esi
0041aac1  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
0041aac9  e8 a2 39 00 00           call 0x41e470
0041aace  83 c4 0c                 add esp, 0xc
0041aad1  85 c0                    test eax, eax
0041aad3  75 1e                    jne 0x41aaf3
0041aad5  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041aad9  51                       push ecx
0041aada  56                       push esi
0041aadb  e8 00 3c 00 00           call 0x41e6e0
0041aae0  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0041aae4  52                       push edx
0041aae5  8d 44 24 10              lea eax, [esp + 0x10]
0041aae9  50                       push eax
0041aaea  56                       push esi
0041aaeb  e8 30 3c 00 00           call 0x41e720
0041aaf0  83 c4 14                 add esp, 0x14
0041aaf3  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041aaf7  5e                       pop esi
0041aaf8  83 c4 08                 add esp, 8
0041aafb  c2 04 00                 ret 4
