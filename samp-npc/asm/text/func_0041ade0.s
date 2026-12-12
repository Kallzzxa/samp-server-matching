; FUN_0041ade0 @ 0x0041ade0, 78 bytes
0041ade0  83 ec 08                 sub esp, 8
0041ade3  56                       push esi
0041ade4  8d 44 24 08              lea eax, [esp + 8]
0041ade8  50                       push eax
0041ade9  8b f1                    mov esi, ecx
0041adeb  68 5c 5c 43 00           push 0x435c5c
0041adf0  56                       push esi
0041adf1  c7 44 24 10 01 00 00 00  mov dword ptr [esp + 0x10], 1
0041adf9  e8 72 36 00 00           call 0x41e470
0041adfe  83 c4 0c                 add esp, 0xc
0041ae01  85 c0                    test eax, eax
0041ae03  75 1e                    jne 0x41ae23
0041ae05  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041ae09  51                       push ecx
0041ae0a  56                       push esi
0041ae0b  e8 d0 38 00 00           call 0x41e6e0
0041ae10  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0041ae14  52                       push edx
0041ae15  8d 44 24 10              lea eax, [esp + 0x10]
0041ae19  50                       push eax
0041ae1a  56                       push esi
0041ae1b  e8 00 39 00 00           call 0x41e720
0041ae20  83 c4 14                 add esp, 0x14
0041ae23  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041ae27  5e                       pop esi
0041ae28  83 c4 08                 add esp, 8
0041ae2b  c2 04 00                 ret 4
