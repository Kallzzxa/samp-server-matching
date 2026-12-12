; FUN_0041ad90 @ 0x0041ad90, 78 bytes
0041ad90  83 ec 08                 sub esp, 8
0041ad93  56                       push esi
0041ad94  8d 44 24 08              lea eax, [esp + 8]
0041ad98  50                       push eax
0041ad99  8b f1                    mov esi, ecx
0041ad9b  68 48 5c 43 00           push 0x435c48
0041ada0  56                       push esi
0041ada1  c7 44 24 10 01 00 00 00  mov dword ptr [esp + 0x10], 1
0041ada9  e8 c2 36 00 00           call 0x41e470
0041adae  83 c4 0c                 add esp, 0xc
0041adb1  85 c0                    test eax, eax
0041adb3  75 1e                    jne 0x41add3
0041adb5  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041adb9  51                       push ecx
0041adba  56                       push esi
0041adbb  e8 20 39 00 00           call 0x41e6e0
0041adc0  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0041adc4  52                       push edx
0041adc5  8d 44 24 10              lea eax, [esp + 0x10]
0041adc9  50                       push eax
0041adca  56                       push esi
0041adcb  e8 50 39 00 00           call 0x41e720
0041add0  83 c4 14                 add esp, 0x14
0041add3  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041add7  5e                       pop esi
0041add8  83 c4 08                 add esp, 8
0041addb  c2 04 00                 ret 4
