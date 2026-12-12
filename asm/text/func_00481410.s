; FUN_00481410 @ 0x00481410, 62 bytes
00481410  51                       PUSH ECX
00481411  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00481415  8d 04 24                 LEA EAX,[ESP]
00481418  50                       PUSH EAX
00481419  6a 00                    PUSH 0x0
0048141b  51                       PUSH ECX
0048141c  68 a0 13 48 00           PUSH 0x4813a0
00481421  6a 00                    PUSH 0x0
00481423  6a 00                    PUSH 0x0
00481425  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
0048142d  ff 15 10 21 4b 00        CALL dword ptr [0x004b2110]
00481433  85 c0                    TEST EAX,EAX
00481435  74 13                    JZ 0x0048144a
00481437  83 f8 ff                 CMP EAX,-0x1
0048143a  74 0e                    JZ 0x0048144a
0048143c  50                       PUSH EAX
0048143d  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
00481443  b8 01 00 00 00           MOV EAX,0x1
00481448  59                       POP ECX
00481449  c3                       RET
0048144a  33 c0                    XOR EAX,EAX
0048144c  59                       POP ECX
0048144d  c3                       RET
