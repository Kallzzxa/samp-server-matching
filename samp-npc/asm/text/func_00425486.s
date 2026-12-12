; FUN_00425486 @ 0x00425486, 42 bytes
00425486  ff 74 24 04              push dword ptr [esp + 4]
0042548a  ff 15 d4 50 43 00        call dword ptr [0x4350d4]
00425490  85 c0                    test eax, eax
00425492  75 08                    jne 0x42549c
00425494  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042549a  eb 02                    jmp 0x42549e
0042549c  33 c0                    xor eax, eax
0042549e  85 c0                    test eax, eax
004254a0  74 0b                    je 0x4254ad
004254a2  50                       push eax
004254a3  e8 46 50 00 00           call 0x42a4ee
004254a8  59                       pop ecx
004254a9  83 c8 ff                 or eax, 0xffffffff
004254ac  c3                       ret
004254ad  33 c0                    xor eax, eax
004254af  c3                       ret
