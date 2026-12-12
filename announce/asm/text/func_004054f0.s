; FUN_004054f0 @ 0x004054f0, 40 bytes
004054f0  68 80 00 00 00           push 0x80
004054f5  e8 62 d7 ff ff           call 0x402c5c
004054fa  85 c0                    test eax, eax
004054fc  59                       pop ecx
004054fd  a3 88 ac 40 00           mov dword ptr [0x40ac88], eax
00405502  75 04                    jne 0x405508
00405504  6a 18                    push 0x18
00405506  58                       pop eax
00405507  c3                       ret
00405508  83 20 00                 and dword ptr [eax], 0
0040550b  a1 88 ac 40 00           mov eax, dword ptr [0x40ac88]
00405510  a3 84 ac 40 00           mov dword ptr [0x40ac84], eax
00405515  33 c0                    xor eax, eax
00405517  c3                       ret
