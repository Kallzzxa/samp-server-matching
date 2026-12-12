; FUN_00403c25 @ 0x00403c25, 72 bytes
00403c25  68 40 01 00 00           push 0x140
00403c2a  6a 00                    push 0
00403c2c  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
00403c32  ff 15 3c 70 40 00        call dword ptr [0x40703c]
00403c38  85 c0                    test eax, eax
00403c3a  a3 4c ab 40 00           mov dword ptr [0x40ab4c], eax
00403c3f  75 01                    jne 0x403c42
00403c41  c3                       ret
00403c42  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00403c46  83 25 44 ab 40 00 00     and dword ptr [0x40ab44], 0
00403c4d  83 25 48 ab 40 00 00     and dword ptr [0x40ab48], 0
00403c54  a3 54 ab 40 00           mov dword ptr [0x40ab54], eax
00403c59  33 c0                    xor eax, eax
00403c5b  89 0d 50 ab 40 00        mov dword ptr [0x40ab50], ecx
00403c61  c7 05 58 ab 40 00 10 00 00 00 mov dword ptr [0x40ab58], 0x10
00403c6b  40                       inc eax
00403c6c  c3                       ret
