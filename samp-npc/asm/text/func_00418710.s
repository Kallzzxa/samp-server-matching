; FUN_00418710 @ 0x00418710, 254 bytes
00418710  6a ff                    push -1
00418712  68 eb 4a 43 00           push 0x434aeb
00418717  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041871d  50                       push eax
0041871e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00418725  81 ec 3c 01 00 00        sub esp, 0x13c
0041872b  8b 84 24 4c 01 00 00     mov eax, dword ptr [esp + 0x14c]
00418732  8b 08                    mov ecx, dword ptr [eax]
00418734  8b 40 04                 mov eax, dword ptr [eax + 4]
00418737  99                       cdq
00418738  83 e2 07                 and edx, 7
0041873b  03 c2                    add eax, edx
0041873d  56                       push esi
0041873e  c1 f8 03                 sar eax, 3
00418741  6a 00                    push 0
00418743  40                       inc eax
00418744  50                       push eax
00418745  51                       push ecx
00418746  8d 4c 24 38              lea ecx, [esp + 0x38]
0041874a  e8 a1 89 fe ff           call 0x4010f0
0041874f  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00418754  8b 70 04                 mov esi, dword ptr [eax + 4]
00418757  6a 01                    push 1
00418759  6a 10                    push 0x10
0041875b  8d 4c 24 10              lea ecx, [esp + 0x10]
0041875f  51                       push ecx
00418760  8d 4c 24 38              lea ecx, [esp + 0x38]
00418764  c7 84 24 54 01 00 00 00 00 00 00 mov dword ptr [esp + 0x154], 0
0041876f  c6 44 24 12 00           mov byte ptr [esp + 0x12], 0
00418774  e8 b7 8a fe ff           call 0x401230
00418779  6a 01                    push 1
0041877b  6a 20                    push 0x20
0041877d  8d 54 24 14              lea edx, [esp + 0x14]
00418781  52                       push edx
00418782  8d 4c 24 38              lea ecx, [esp + 0x38]
00418786  e8 a5 8a fe ff           call 0x401230
0041878b  6a 01                    push 1
0041878d  6a 08                    push 8
0041878f  8d 44 24 0f              lea eax, [esp + 0xf]
00418793  50                       push eax
00418794  8d 4c 24 38              lea ecx, [esp + 0x38]
00418798  e8 93 8a fe ff           call 0x401230
0041879d  6a 01                    push 1
0041879f  6a 08                    push 8
004187a1  8d 4c 24 0e              lea ecx, [esp + 0xe]
004187a5  51                       push ecx
004187a6  8d 4c 24 38              lea ecx, [esp + 0x38]
004187aa  e8 81 8a fe ff           call 0x401230
004187af  8a 44 24 06              mov al, byte ptr [esp + 6]
004187b3  3c 18                    cmp al, 0x18
004187b5  8d 4c 24 2c              lea ecx, [esp + 0x2c]
004187b9  77 2d                    ja 0x4187e8
004187bb  0f b6 d0                 movzx edx, al
004187be  52                       push edx
004187bf  8d 44 24 14              lea eax, [esp + 0x14]
004187c3  50                       push eax
004187c4  e8 e7 8d fe ff           call 0x4015b0
004187c9  0f b6 4c 24 06           movzx ecx, byte ptr [esp + 6]
004187ce  8b 44 24 08              mov eax, dword ptr [esp + 8]
004187d2  8d 54 24 10              lea edx, [esp + 0x10]
004187d6  52                       push edx
004187d7  c6 44 0c 14 00           mov byte ptr [esp + ecx + 0x14], 0
004187dc  50                       push eax
004187dd  8b ce                    mov ecx, esi
004187df  e8 fc 0e 00 00           call 0x4196e0
004187e4  8d 4c 24 2c              lea ecx, [esp + 0x2c]
004187e8  c7 84 24 48 01 00 00 ff ff ff ff mov dword ptr [esp + 0x148], 0xffffffff
004187f3  e8 78 89 fe ff           call 0x401170
004187f8  8b 8c 24 40 01 00 00     mov ecx, dword ptr [esp + 0x140]
004187ff  5e                       pop esi
00418800  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00418807  81 c4 48 01 00 00        add esp, 0x148
0041880d  c3                       ret
