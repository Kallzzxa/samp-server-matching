; FUN_0042a2c8 @ 0x0042a2c8, 29 bytes
0042a2c8  6a 08                    push 8
0042a2ca  68 08 6e 43 00           push 0x436e08
0042a2cf  e8 08 e3 ff ff           call 0x4285dc
0042a2d4  a1 b0 27 44 00           mov eax, dword ptr [0x4427b0]
0042a2d9  85 c0                    test eax, eax
0042a2db  74 13                    je 0x42a2f0
0042a2dd  83 65 fc 00              and dword ptr [ebp - 4], 0
0042a2e1  ff d0                    call eax
0042a2e3  eb 07                    jmp 0x42a2ec
