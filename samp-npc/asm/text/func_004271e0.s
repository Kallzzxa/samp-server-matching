; FUN_004271e0 @ 0x004271e0, 84 bytes
004271e0  83 3d 0c 74 47 00 00     cmp dword ptr [0x47740c], 0
004271e7  74 32                    je 0x42721b
004271e9  83 ec 08                 sub esp, 8
004271ec  0f ae 5c 24 04           stmxcsr dword ptr [esp + 4]
004271f1  8b 44 24 04              mov eax, dword ptr [esp + 4]
004271f5  25 80 1f 00 00           and eax, 0x1f80
004271fa  3d 80 1f 00 00           cmp eax, 0x1f80
004271ff  75 0f                    jne 0x427210
00427201  d9 3c 24                 fnstcw word ptr [esp]
00427204  66 8b 04 24              mov ax, word ptr [esp]
00427208  66 83 e0 7f              and ax, 0x7f
0042720c  66 83 f8 7f              cmp ax, 0x7f
00427210  8d 64 24 08              lea esp, [esp + 8]
00427214  75 05                    jne 0x42721b
00427216  e9 25 60 00 00           jmp 0x42d240
0042721b  83 ec 14                 sub esp, 0x14
0042721e  d9 c9                    fxch st(1)
00427220  dd 1c 24                 fstp qword ptr [esp]
00427223  dd 54 24 08              fst qword ptr [esp + 8]
00427227  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0042722b  e8 0d 00 00 00           call 0x42723d
00427230  83 c4 14                 add esp, 0x14
00427233  c3                       ret
