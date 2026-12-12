; FUN_00465ea0 @ 0x00465ea0, 93 bytes
00465ea0  53                       PUSH EBX
00465ea1  55                       PUSH EBP
00465ea2  57                       PUSH EDI
00465ea3  8b f9                    MOV EDI,ECX
00465ea5  8b af 50 0d 03 00        MOV EBP,dword ptr [EDI + 0x30d50]
00465eab  33 db                    XOR EBX,EBX
00465ead  85 ed                    TEST EBP,EBP
00465eaf  7c 46                    JL 0x00465ef7
00465eb1  56                       PUSH ESI
00465eb2  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00465eb6  33 c0                    XOR EAX,EAX
00465eb8  66 3b de                 CMP BX,SI
00465ebb  74 31                    JZ 0x00465eee
00465ebd  8b 8c 87 e4 4d 02 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0x24de4]
00465ec4  85 c9                    TEST ECX,ECX
00465ec6  74 26                    JZ 0x00465eee
00465ec8  8b 8c 87 84 5d 02 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0x25d84]
00465ecf  85 c9                    TEST ECX,ECX
00465ed1  74 1b                    JZ 0x00465eee
00465ed3  66 81 fe e8 03           CMP SI,0x3e8
00465ed8  73 14                    JNC 0x00465eee
00465eda  0f b7 c6                 MOVZX EAX,SI
00465edd  8a 94 08 55 01 00 00     MOV DL,byte ptr [EAX + ECX*0x1 + 0x155]
00465ee4  84 d2                    TEST DL,DL
00465ee6  74 06                    JZ 0x00465eee
00465ee8  56                       PUSH ESI
00465ee9  e8 22 dd 01 00           CALL 0x00483c10
00465eee  43                       INC EBX
00465eef  0f b7 c3                 MOVZX EAX,BX
00465ef2  3b c5                    CMP EAX,EBP
00465ef4  7e c2                    JLE 0x00465eb8
00465ef6  5e                       POP ESI
00465ef7  5f                       POP EDI
00465ef8  5d                       POP EBP
00465ef9  5b                       POP EBX
00465efa  c2 04 00                 RET 0x4
