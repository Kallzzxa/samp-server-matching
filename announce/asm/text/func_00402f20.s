; FUN_00402f20 @ 0x00402f20, 48 bytes
00402f20  68 9c 73 40 00           push 0x40739c
00402f25  ff 15 28 70 40 00        call dword ptr [0x407028]
00402f2b  85 c0                    test eax, eax
00402f2d  74 16                    je 0x402f45
00402f2f  68 8c 73 40 00           push 0x40738c
00402f34  50                       push eax
00402f35  ff 15 48 70 40 00        call dword ptr [0x407048]
00402f3b  85 c0                    test eax, eax
00402f3d  74 06                    je 0x402f45
00402f3f  ff 74 24 04              push dword ptr [esp + 4]
00402f43  ff d0                    call eax
00402f45  ff 74 24 04              push dword ptr [esp + 4]
00402f49  ff 15 24 70 40 00        call dword ptr [0x407024]
00402f4f  cc                       int3
