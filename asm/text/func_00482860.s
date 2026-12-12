; FUN_00482860 @ 0x00482860, 68 bytes
00482860  51                       PUSH ECX
00482861  56                       PUSH ESI
00482862  8b f1                    MOV ESI,ECX
00482864  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00482868  50                       PUSH EAX
00482869  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0048286d  51                       PUSH ECX
0048286e  8b ce                    MOV ECX,ESI
00482870  e8 7b ff ff ff           CALL 0x004827f0
00482875  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00482878  8b 00                    MOV EAX,dword ptr [EAX]
0048287a  3b c1                    CMP EAX,ECX
0048287c  5e                       POP ESI
0048287d  74 21                    JZ 0x004828a0
0048287f  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
00482882  33 c9                    XOR ECX,ECX
00482884  89 8a 03 01 00 00        MOV dword ptr [EDX + 0x103],ECX
0048288a  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
0048288d  c7 82 0b 01 00 00 01 00 00 00 MOV dword ptr [EDX + 0x10b],0x1
00482897  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
0048289a  89 88 07 01 00 00        MOV dword ptr [EAX + 0x107],ECX
004828a0  59                       POP ECX
004828a1  c2 04 00                 RET 0x4
