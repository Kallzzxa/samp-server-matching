; FUN_00465960 @ 0x00465960, 161 bytes
00465960  51                       PUSH ECX
00465961  55                       PUSH EBP
00465962  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00465966  81 fd 00 10 00 00        CMP EBP,0x1000
0046596c  8b d1                    MOV EDX,ECX
0046596e  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
00465972  0f 8d 82 00 00 00        JGE 0x004659fa
00465978  8b 84 aa 00 40 01 00     MOV EAX,dword ptr [EDX + EBP*0x4 + 0x14000]
0046597f  85 c0                    TEST EAX,EAX
00465981  74 77                    JZ 0x004659fa
00465983  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00465988  56                       PUSH ESI
00465989  57                       PUSH EDI
0046598a  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
0046598d  33 f6                    XOR ESI,ESI
0046598f  85 ff                    TEST EDI,EDI
00465991  74 5b                    JZ 0x004659ee
00465993  66 81 fe e8 03           CMP SI,0x3e8
00465998  73 2e                    JNC 0x004659c8
0046599a  0f b7 c6                 MOVZX EAX,SI
0046599d  8b 8c 87 e4 4d 02 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0x24de4]
004659a4  85 c9                    TEST ECX,ECX
004659a6  74 20                    JZ 0x004659c8
004659a8  8b 8c 87 84 5d 02 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0x25d84]
004659af  85 c9                    TEST ECX,ECX
004659b1  74 15                    JZ 0x004659c8
004659b3  8a 84 29 dd 18 00 00     MOV AL,byte ptr [ECX + EBP*0x1 + 0x18dd]
004659ba  84 c0                    TEST AL,AL
004659bc  74 0a                    JZ 0x004659c8
004659be  55                       PUSH EBP
004659bf  e8 9c e3 01 00           CALL 0x00483d60
004659c4  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004659c8  46                       INC ESI
004659c9  81 fe e8 03 00 00        CMP ESI,0x3e8
004659cf  75 c2                    JNZ 0x00465993
004659d1  8b ca                    MOV ECX,EDX
004659d3  c7 84 aa 00 40 01 00 00 00 00 00 MOV dword ptr [EDX + EBP*0x4 + 0x14000],0x0
004659de  c7 84 aa 00 80 01 00 00 00 00 00 MOV dword ptr [EDX + EBP*0x4 + 0x18000],0x0
004659e9  e8 82 fe ff ff           CALL 0x00465870
004659ee  5f                       POP EDI
004659ef  5e                       POP ESI
004659f0  b8 01 00 00 00           MOV EAX,0x1
004659f5  5d                       POP EBP
004659f6  59                       POP ECX
004659f7  c2 04 00                 RET 0x4
004659fa  33 c0                    XOR EAX,EAX
004659fc  5d                       POP EBP
004659fd  59                       POP ECX
004659fe  c2 04 00                 RET 0x4
