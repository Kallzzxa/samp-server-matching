; FUN_004813a0 @ 0x004813a0, 110 bytes
004813a0  56                       PUSH ESI
004813a1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004813a5  85 f6                    TEST ESI,ESI
004813a7  74 5f                    JZ 0x00481408
004813a9  83 3e 00                 CMP dword ptr [ESI],0x0
004813ac  74 5a                    JZ 0x00481408
004813ae  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004813b4  85 c9                    TEST ECX,ECX
004813b6  74 08                    JZ 0x004813c0
004813b8  e8 e3 1f 01 00           CALL 0x004933a0
004813bd  89 46 75                 MOV dword ptr [ESI + 0x75],EAX
004813c0  c7 46 04 02 00 00 00     MOV dword ptr [ESI + 0x4],0x2
004813c7  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
004813ca  b8 10 00 00 00           MOV EAX,0x10
004813cf  3b c8                    CMP ECX,EAX
004813d1  72 05                    JC 0x004813d8
004813d3  8b 4e 30                 MOV ECX,dword ptr [ESI + 0x30]
004813d6  eb 03                    JMP 0x004813db
004813d8  8d 4e 30                 LEA ECX,[ESI + 0x30]
004813db  39 46 28                 CMP dword ptr [ESI + 0x28],EAX
004813de  72 05                    JC 0x004813e5
004813e0  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004813e3  eb 03                    JMP 0x004813e8
004813e5  8d 46 14                 LEA EAX,[ESI + 0x14]
004813e8  68 ac e9 4b 00           PUSH 0x4be9ac
004813ed  51                       PUSH ECX
004813ee  8b 0e                    MOV ECX,dword ptr [ESI]
004813f0  50                       PUSH EAX
004813f1  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004813f4  50                       PUSH EAX
004813f5  e8 36 78 fe ff           CALL 0x00468c30
004813fa  c7 46 04 03 00 00 00     MOV dword ptr [ESI + 0x4],0x3
00481401  c7 46 79 00 00 00 00     MOV dword ptr [ESI + 0x79],0x0
00481408  33 c0                    XOR EAX,EAX
0048140a  5e                       POP ESI
0048140b  c2 04 00                 RET 0x4
