; FUN_00403a50 @ 0x00403a50, 98 bytes
00403a50  6a ff                    push -1
00403a52  68 2b 44 43 00           push 0x43442b
00403a57  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00403a5d  50                       push eax
00403a5e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00403a65  51                       push ecx
00403a66  68 47 32 00 00           push 0x3247
00403a6b  e8 b7 0d 02 00           call 0x424827
00403a70  83 c4 04                 add esp, 4
00403a73  89 04 24                 mov dword ptr [esp], eax
00403a76  85 c0                    test eax, eax
00403a78  c7 44 24 0c 00 00 00 00  mov dword ptr [esp + 0xc], 0
00403a80  74 1f                    je 0x403aa1
00403a82  8b c8                    mov ecx, eax
00403a84  e8 57 f9 ff ff           call 0x4033e0
00403a89  85 c0                    test eax, eax
00403a8b  74 14                    je 0x403aa1
00403a8d  05 de 0d 00 00           add eax, 0xdde
00403a92  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00403a96  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00403a9d  83 c4 10                 add esp, 0x10
00403aa0  c3                       ret
00403aa1  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00403aa5  33 c0                    xor eax, eax
00403aa7  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00403aae  83 c4 10                 add esp, 0x10
00403ab1  c3                       ret
