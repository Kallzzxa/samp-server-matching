; FUN_00403a7d @ 0x00403a7d, 81 bytes
00403a7d  33 c0                    xor eax, eax
00403a7f  39 44 24 04              cmp dword ptr [esp + 4], eax
00403a83  6a 00                    push 0
00403a85  0f 94 c0                 sete al
00403a88  68 00 10 00 00           push 0x1000
00403a8d  50                       push eax
00403a8e  ff 15 84 70 40 00        call dword ptr [0x407084]
00403a94  85 c0                    test eax, eax
00403a96  a3 60 ab 40 00           mov dword ptr [0x40ab60], eax
00403a9b  74 2a                    je 0x403ac7
00403a9d  e8 c1 ff ff ff           call 0x403a63
00403aa2  83 f8 03                 cmp eax, 3
00403aa5  a3 64 ab 40 00           mov dword ptr [0x40ab64], eax
00403aaa  75 1e                    jne 0x403aca
00403aac  68 f8 03 00 00           push 0x3f8
00403ab1  e8 6f 01 00 00           call 0x403c25
00403ab6  85 c0                    test eax, eax
00403ab8  59                       pop ecx
00403ab9  75 0f                    jne 0x403aca
00403abb  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
00403ac1  ff 15 80 70 40 00        call dword ptr [0x407080]
00403ac7  33 c0                    xor eax, eax
00403ac9  c3                       ret
00403aca  33 c0                    xor eax, eax
00403acc  40                       inc eax
00403acd  c3                       ret
