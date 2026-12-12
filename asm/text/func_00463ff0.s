; FUN_00463ff0 @ 0x00463ff0, 107 bytes
00463ff0  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00463ff5  53                       PUSH EBX
00463ff6  8b 58 08                 MOV EBX,dword ptr [EAX + 0x8]
00463ff9  57                       PUSH EDI
00463ffa  33 ff                    XOR EDI,EDI
00463ffc  85 db                    TEST EBX,EBX
00463ffe  74 56                    JZ 0x00464056
00464000  55                       PUSH EBP
00464001  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00464005  56                       PUSH ESI
00464006  66 81 ff e8 03           CMP DI,0x3e8
0046400b  73 3e                    JNC 0x0046404b
0046400d  0f b7 c7                 MOVZX EAX,DI
00464010  8b 8c 83 e4 4d 02 00     MOV ECX,dword ptr [EBX + EAX*0x4 + 0x24de4]
00464017  85 c9                    TEST ECX,ECX
00464019  74 30                    JZ 0x0046404b
0046401b  8b b4 83 84 5d 02 00     MOV ESI,dword ptr [EBX + EAX*0x4 + 0x25d84]
00464022  85 f6                    TEST ESI,ESI
00464024  74 25                    JZ 0x0046404b
00464026  66 81 fd 00 04           CMP BP,0x400
0046402b  73 1e                    JNC 0x0046404b
0046402d  0f b7 cd                 MOVZX ECX,BP
00464030  8a 84 31 dd 14 00 00     MOV AL,byte ptr [ECX + ESI*0x1 + 0x14dd]
00464037  84 c0                    TEST AL,AL
00464039  74 10                    JZ 0x0046404b
0046403b  55                       PUSH EBP
0046403c  8b ce                    MOV ECX,ESI
0046403e  e8 9d fc 01 00           CALL 0x00483ce0
00464043  55                       PUSH EBP
00464044  8b ce                    MOV ECX,ESI
00464046  e8 45 fc 01 00           CALL 0x00483c90
0046404b  47                       INC EDI
0046404c  81 ff e8 03 00 00        CMP EDI,0x3e8
00464052  75 b2                    JNZ 0x00464006
00464054  5e                       POP ESI
00464055  5d                       POP EBP
00464056  5f                       POP EDI
00464057  5b                       POP EBX
00464058  c2 04 00                 RET 0x4
