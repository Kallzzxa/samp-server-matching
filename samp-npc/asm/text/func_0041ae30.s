; FUN_0041ae30 @ 0x0041ae30, 78 bytes
0041ae30  83 ec 08                 sub esp, 8
0041ae33  56                       push esi
0041ae34  8d 44 24 08              lea eax, [esp + 8]
0041ae38  50                       push eax
0041ae39  8b f1                    mov esi, ecx
0041ae3b  68 70 5c 43 00           push 0x435c70
0041ae40  56                       push esi
0041ae41  c7 44 24 10 01 00 00 00  mov dword ptr [esp + 0x10], 1
0041ae49  e8 22 36 00 00           call 0x41e470
0041ae4e  83 c4 0c                 add esp, 0xc
0041ae51  85 c0                    test eax, eax
0041ae53  75 1e                    jne 0x41ae73
0041ae55  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041ae59  51                       push ecx
0041ae5a  56                       push esi
0041ae5b  e8 80 38 00 00           call 0x41e6e0
0041ae60  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0041ae64  52                       push edx
0041ae65  8d 44 24 10              lea eax, [esp + 0x10]
0041ae69  50                       push eax
0041ae6a  56                       push esi
0041ae6b  e8 b0 38 00 00           call 0x41e720
0041ae70  83 c4 14                 add esp, 0x14
0041ae73  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041ae77  5e                       pop esi
0041ae78  83 c4 08                 add esp, 8
0041ae7b  c2 04 00                 ret 4
