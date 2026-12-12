; FUN_00428731 @ 0x00428731, 27 bytes
00428731  a1 90 6e 47 00           mov eax, dword ptr [0x476e90]
00428736  85 c0                    test eax, eax
00428738  74 0f                    je 0x428749
0042873a  ff 74 24 04              push dword ptr [esp + 4]
0042873e  ff d0                    call eax
00428740  85 c0                    test eax, eax
00428742  59                       pop ecx
00428743  74 04                    je 0x428749
00428745  33 c0                    xor eax, eax
00428747  40                       inc eax
00428748  c3                       ret
00428749  33 c0                    xor eax, eax
0042874b  c3                       ret
