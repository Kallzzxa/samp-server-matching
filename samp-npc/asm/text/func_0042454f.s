; __nh_malloc @ 0x0042454f, 44 bytes
0042454f  83 7c 24 04 e0           cmp dword ptr [esp + 4], -0x20
00424554  77 22                    ja 0x424578
00424556  ff 74 24 04              push dword ptr [esp + 4]
0042455a  e8 75 ff ff ff           call 0x4244d4
0042455f  85 c0                    test eax, eax
00424561  59                       pop ecx
00424562  75 16                    jne 0x42457a
00424564  39 44 24 08              cmp dword ptr [esp + 8], eax
00424568  74 10                    je 0x42457a
0042456a  ff 74 24 04              push dword ptr [esp + 4]
0042456e  e8 be 41 00 00           call 0x428731
00424573  85 c0                    test eax, eax
00424575  59                       pop ecx
00424576  75 de                    jne 0x424556
00424578  33 c0                    xor eax, eax
0042457a  c3                       ret
