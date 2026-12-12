; FUN_00415440 @ 0x00415440, 174 bytes
00415440  81 ec e8 05 00 00        sub esp, 0x5e8
00415446  8b 84 24 ec 05 00 00     mov eax, dword ptr [esp + 0x5ec]
0041544d  83 f8 ff                 cmp eax, -1
00415450  c7 04 24 10 00 00 00     mov dword ptr [esp], 0x10
00415457  66 c7 44 24 04 02 00     mov word ptr [esp + 4], 2
0041545e  75 19                    jne 0x415479
00415460  8b 84 24 f4 05 00 00     mov eax, dword ptr [esp + 0x5f4]
00415467  c7 00 ff ff ff ff        mov dword ptr [eax], 0xffffffff
0041546d  83 c8 ff                 or eax, 0xffffffff
00415470  81 c4 e8 05 00 00        add esp, 0x5e8
00415476  c2 0c 00                 ret 0xc
00415479  56                       push esi
0041547a  8d 4c 24 04              lea ecx, [esp + 4]
0041547e  51                       push ecx
0041547f  8d 54 24 0c              lea edx, [esp + 0xc]
00415483  52                       push edx
00415484  6a 00                    push 0
00415486  68 d4 05 00 00           push 0x5d4
0041548b  8d 4c 24 28              lea ecx, [esp + 0x28]
0041548f  51                       push ecx
00415490  50                       push eax
00415491  ff 15 a8 51 43 00        call dword ptr [0x4351a8]
00415497  8b f0                    mov esi, eax
00415499  83 fe ff                 cmp esi, -1
0041549c  74 37                    je 0x4154d5
0041549e  8b 54 24 0a              mov edx, dword ptr [esp + 0xa]
004154a2  52                       push edx
004154a3  ff 15 dc 51 43 00        call dword ptr [0x4351dc]
004154a9  85 f6                    test esi, esi
004154ab  7e 19                    jle 0x4154c6
004154ad  8b 8c 24 f4 05 00 00     mov ecx, dword ptr [esp + 0x5f4]
004154b4  51                       push ecx
004154b5  56                       push esi
004154b6  8d 54 24 20              lea edx, [esp + 0x20]
004154ba  52                       push edx
004154bb  50                       push eax
004154bc  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
004154c0  50                       push eax
004154c1  e8 ea 4c ff ff           call 0x40a1b0
004154c6  b8 01 00 00 00           mov eax, 1
004154cb  5e                       pop esi
004154cc  81 c4 e8 05 00 00        add esp, 0x5e8
004154d2  c2 0c 00                 ret 0xc
004154d5  8b 8c 24 f8 05 00 00     mov ecx, dword ptr [esp + 0x5f8]
004154dc  c7 01 00 00 00 00        mov dword ptr [ecx], 0
004154e2  33 c0                    xor eax, eax
004154e4  5e                       pop esi
004154e5  81 c4 e8 05 00 00        add esp, 0x5e8
004154eb  c2 0c 00                 ret 0xc
