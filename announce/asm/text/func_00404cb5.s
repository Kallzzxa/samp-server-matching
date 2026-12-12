; FUN_00404cb5 @ 0x00404cb5, 27 bytes
00404cb5  a1 58 98 40 00           mov eax, dword ptr [0x409858]
00404cba  85 c0                    test eax, eax
00404cbc  74 0f                    je 0x404ccd
00404cbe  ff 74 24 04              push dword ptr [esp + 4]
00404cc2  ff d0                    call eax
00404cc4  85 c0                    test eax, eax
00404cc6  59                       pop ecx
00404cc7  74 04                    je 0x404ccd
00404cc9  33 c0                    xor eax, eax
00404ccb  40                       inc eax
00404ccc  c3                       ret
00404ccd  33 c0                    xor eax, eax
00404ccf  c3                       ret
