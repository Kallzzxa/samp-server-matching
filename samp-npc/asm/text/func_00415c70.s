; FUN_00415c70 @ 0x00415c70, 112 bytes
00415c70  6a ff                    push -1
00415c72  68 eb 48 43 00           push 0x4348eb
00415c77  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00415c7d  50                       push eax
00415c7e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00415c85  51                       push ecx
00415c86  a1 c8 c1 44 00           mov eax, dword ptr [0x44c1c8]
00415c8b  40                       inc eax
00415c8c  83 f8 01                 cmp eax, 1
00415c8f  a3 c8 c1 44 00           mov dword ptr [0x44c1c8], eax
00415c94  75 3b                    jne 0x415cd1
00415c96  6a 15                    push 0x15
00415c98  e8 8a eb 00 00           call 0x424827
00415c9d  83 c4 04                 add esp, 4
00415ca0  89 04 24                 mov dword ptr [esp], eax
00415ca3  85 c0                    test eax, eax
00415ca5  c7 44 24 0c 00 00 00 00  mov dword ptr [esp + 0xc], 0
00415cad  74 1b                    je 0x415cca
00415caf  8b c8                    mov ecx, eax
00415cb1  e8 8a fe ff ff           call 0x415b40
00415cb6  a3 c4 c1 44 00           mov dword ptr [0x44c1c4], eax
00415cbb  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00415cbf  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00415cc6  83 c4 10                 add esp, 0x10
00415cc9  c3                       ret
00415cca  33 c0                    xor eax, eax
00415ccc  a3 c4 c1 44 00           mov dword ptr [0x44c1c4], eax
00415cd1  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00415cd5  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00415cdc  83 c4 10                 add esp, 0x10
00415cdf  c3                       ret
