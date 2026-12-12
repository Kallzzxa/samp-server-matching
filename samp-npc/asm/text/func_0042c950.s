; FUN_0042c950 @ 0x0042c950, 70 bytes
0042c950  ff 74 24 04              push dword ptr [esp + 4]
0042c954  ff 15 54 51 43 00        call dword ptr [0x435154]
0042c95a  83 f8 ff                 cmp eax, -1
0042c95d  75 11                    jne 0x42c970
0042c95f  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042c965  50                       push eax
0042c966  e8 83 db ff ff           call 0x42a4ee
0042c96b  59                       pop ecx
0042c96c  83 c8 ff                 or eax, 0xffffffff
0042c96f  c3                       ret
0042c970  a8 01                    test al, 1
0042c972  74 1f                    je 0x42c993
0042c974  f6 44 24 08 02           test byte ptr [esp + 8], 2
0042c979  74 18                    je 0x42c993
0042c97b  e8 5c db ff ff           call 0x42a4dc
0042c980  c7 00 0d 00 00 00        mov dword ptr [eax], 0xd
0042c986  e8 5a db ff ff           call 0x42a4e5
0042c98b  c7 00 05 00 00 00        mov dword ptr [eax], 5
0042c991  eb d9                    jmp 0x42c96c
0042c993  33 c0                    xor eax, eax
0042c995  c3                       ret
