; FUN_00417430 @ 0x00417430, 144 bytes
00417430  85 db                    TEST EBX,EBX
00417432  0f 84 87 00 00 00        JZ 0x004174bf
00417438  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0041743b  55                       PUSH EBP
0041743c  33 ed                    XOR EBP,EBP
0041743e  85 c0                    TEST EAX,EAX
00417440  7e 65                    JLE 0x004174a7
00417442  56                       PUSH ESI
00417443  57                       PUSH EDI
00417444  8d 7b 28                 LEA EDI,[EBX + 0x28]
00417447  8b 77 3c                 MOV ESI,dword ptr [EDI + 0x3c]
0041744a  85 f6                    TEST ESI,ESI
0041744c  74 21                    JZ 0x0041746f
0041744e  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
00417451  85 c0                    TEST EAX,EAX
00417453  74 0c                    JZ 0x00417461
00417455  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00417458  50                       PUSH EAX
00417459  e8 72 0c ff ff           CALL 0x004080d0
0041745e  83 c4 04                 ADD ESP,0x4
00417461  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00417465  56                       PUSH ESI
00417466  51                       PUSH ECX
00417467  e8 c4 0c ff ff           CALL 0x00408130
0041746c  83 c4 08                 ADD ESP,0x8
0041746f  f7 07 00 00 00 20        TEST dword ptr [EDI],0x20000000
00417475  74 23                    JZ 0x0041749a
00417477  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
0041747a  85 f6                    TEST ESI,ESI
0041747c  74 1c                    JZ 0x0041749a
0041747e  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
00417481  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00417485  52                       PUSH EDX
00417486  50                       PUSH EAX
00417487  e8 a4 0c ff ff           CALL 0x00408130
0041748c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00417490  56                       PUSH ESI
00417491  51                       PUSH ECX
00417492  e8 99 0c ff ff           CALL 0x00408130
00417497  83 c4 10                 ADD ESP,0x10
0041749a  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0041749d  45                       INC EBP
0041749e  83 c7 40                 ADD EDI,0x40
004174a1  3b e8                    CMP EBP,EAX
004174a3  7c a2                    JL 0x00417447
004174a5  5f                       POP EDI
004174a6  5e                       POP ESI
004174a7  8b 53 1c                 MOV EDX,dword ptr [EBX + 0x1c]
004174aa  52                       PUSH EDX
004174ab  e8 90 fa ff ff           CALL 0x00416f40
004174b0  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004174b4  53                       PUSH EBX
004174b5  50                       PUSH EAX
004174b6  e8 75 0c ff ff           CALL 0x00408130
004174bb  83 c4 0c                 ADD ESP,0xc
004174be  5d                       POP EBP
004174bf  c3                       RET
