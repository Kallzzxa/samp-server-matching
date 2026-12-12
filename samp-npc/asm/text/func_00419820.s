; FUN_00419820 @ 0x00419820, 37 bytes
00419820  a1 88 6c 47 00           mov eax, dword ptr [0x476c88]
00419825  66 c7 05 a8 1c 44 00 ff ff mov word ptr [0x441ca8], 0xffff
0041982e  c6 05 c8 53 47 00 00     mov byte ptr [0x4753c8], 0
00419835  8b 88 86 03 00 00        mov ecx, dword ptr [eax + 0x386]
0041983b  85 c9                    test ecx, ecx
0041983d  74 05                    je 0x419844
0041983f  e9 6c 13 00 00           jmp 0x41abb0
00419844  c3                       ret
