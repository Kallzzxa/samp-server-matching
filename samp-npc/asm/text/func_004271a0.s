; FUN_004271a0 @ 0x004271a0, 63 bytes
004271a0  83 3d 0c 74 47 00 00     cmp dword ptr [0x47740c], 0
004271a7  0f 84 87 00 00 00        je 0x427234
004271ad  83 ec 08                 sub esp, 8
004271b0  0f ae 5c 24 04           stmxcsr dword ptr [esp + 4]
004271b5  8b 44 24 04              mov eax, dword ptr [esp + 4]
004271b9  25 80 1f 00 00           and eax, 0x1f80
004271be  3d 80 1f 00 00           cmp eax, 0x1f80
004271c3  75 0f                    jne 0x4271d4
004271c5  d9 3c 24                 fnstcw word ptr [esp]
004271c8  66 8b 04 24              mov ax, word ptr [esp]
004271cc  66 83 e0 7f              and ax, 0x7f
004271d0  66 83 f8 7f              cmp ax, 0x7f
004271d4  8d 64 24 08              lea esp, [esp + 8]
004271d8  75 5a                    jne 0x427234
004271da  e9 7a 60 00 00           jmp 0x42d259
