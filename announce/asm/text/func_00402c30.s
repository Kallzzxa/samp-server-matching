; FUN_00402c30 @ 0x00402c30, 44 bytes
00402c30  83 7c 24 04 e0           cmp dword ptr [esp + 4], -0x20
00402c35  77 22                    ja 0x402c59
00402c37  ff 74 24 04              push dword ptr [esp + 4]
00402c3b  e8 aa ff ff ff           call 0x402bea
00402c40  85 c0                    test eax, eax
00402c42  59                       pop ecx
00402c43  75 16                    jne 0x402c5b
00402c45  39 44 24 08              cmp dword ptr [esp + 8], eax
00402c49  74 10                    je 0x402c5b
00402c4b  ff 74 24 04              push dword ptr [esp + 4]
00402c4f  e8 61 20 00 00           call 0x404cb5
00402c54  85 c0                    test eax, eax
00402c56  59                       pop ecx
00402c57  75 de                    jne 0x402c37
00402c59  33 c0                    xor eax, eax
00402c5b  c3                       ret
