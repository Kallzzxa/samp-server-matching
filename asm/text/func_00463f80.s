; FUN_00463f80 @ 0x00463f80, 97 bytes
00463f80  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00463f85  56                       PUSH ESI
00463f86  57                       PUSH EDI
00463f87  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
00463f8a  33 f6                    XOR ESI,ESI
00463f8c  85 ff                    TEST EDI,EDI
00463f8e  74 4c                    JZ 0x00463fdc
00463f90  53                       PUSH EBX
00463f91  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00463f95  66 81 fe e8 03           CMP SI,0x3e8
00463f9a  73 36                    JNC 0x00463fd2
00463f9c  0f b7 c6                 MOVZX EAX,SI
00463f9f  8b 8c 87 e4 4d 02 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0x24de4]
00463fa6  85 c9                    TEST ECX,ECX
00463fa8  74 28                    JZ 0x00463fd2
00463faa  8b 84 87 84 5d 02 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0x25d84]
00463fb1  85 c0                    TEST EAX,EAX
00463fb3  74 1d                    JZ 0x00463fd2
00463fb5  66 81 fb 00 04           CMP BX,0x400
00463fba  73 16                    JNC 0x00463fd2
00463fbc  0f b7 cb                 MOVZX ECX,BX
00463fbf  8a 94 01 dd 14 00 00     MOV DL,byte ptr [ECX + EAX*0x1 + 0x14dd]
00463fc6  84 d2                    TEST DL,DL
00463fc8  74 08                    JZ 0x00463fd2
00463fca  53                       PUSH EBX
00463fcb  8b c8                    MOV ECX,EAX
00463fcd  e8 0e fd 01 00           CALL 0x00483ce0
00463fd2  46                       INC ESI
00463fd3  81 fe e8 03 00 00        CMP ESI,0x3e8
00463fd9  75 ba                    JNZ 0x00463f95
00463fdb  5b                       POP EBX
00463fdc  5f                       POP EDI
00463fdd  5e                       POP ESI
00463fde  c2 04 00                 RET 0x4
