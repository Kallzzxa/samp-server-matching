; FUN_00426dee @ 0x00426dee, 71 bytes
00426dee  55                       push ebp
00426def  8b ec                    mov ebp, esp
00426df1  51                       push ecx
00426df2  56                       push esi
00426df3  6a 2e                    push 0x2e
00426df5  ff 75 08                 push dword ptr [ebp + 8]
00426df8  e8 46 5a 00 00           call 0x42c843
00426dfd  8b f0                    mov esi, eax
00426dff  6a 20                    push 0x20
00426e01  46                       inc esi
00426e02  6a 00                    push 0
00426e04  56                       push esi
00426e05  e8 22 5a 00 00           call 0x42c82c
00426e0a  83 c4 14                 add esp, 0x14
00426e0d  40                       inc eax
00426e0e  3d ff 7f 00 00           cmp eax, 0x7fff
00426e13  72 05                    jb 0x426e1a
00426e15  83 c8 ff                 or eax, 0xffffffff
00426e18  eb 18                    jmp 0x426e32
00426e1a  6a 20                    push 0x20
00426e1c  8d 4d fc                 lea ecx, [ebp - 4]
00426e1f  51                       push ecx
00426e20  50                       push eax
00426e21  e8 a7 f0 ff ff           call 0x425ecd
00426e26  50                       push eax
00426e27  56                       push esi
00426e28  e8 43 37 00 00           call 0x42a570
00426e2d  83 c4 14                 add esp, 0x14
00426e30  33 c0                    xor eax, eax
00426e32  5e                       pop esi
00426e33  c9                       leave
00426e34  c3                       ret
