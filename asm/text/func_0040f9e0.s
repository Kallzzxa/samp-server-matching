; FUN_0040f9e0 @ 0x0040f9e0, 119 bytes
0040f9e0  51                       PUSH ECX
0040f9e1  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0040f9e4  39 43 04                 CMP dword ptr [EBX + 0x4],EAX
0040f9e7  75 08                    JNZ 0x0040f9f1
0040f9e9  8a 4b 18                 MOV CL,byte ptr [EBX + 0x18]
0040f9ec  3a 4f 18                 CMP CL,byte ptr [EDI + 0x18]
0040f9ef  74 04                    JZ 0x0040f9f5
0040f9f1  33 c0                    XOR EAX,EAX
0040f9f3  59                       POP ECX
0040f9f4  c3                       RET
0040f9f5  55                       PUSH EBP
0040f9f6  56                       PUSH ESI
0040f9f7  33 f6                    XOR ESI,ESI
0040f9f9  85 c0                    TEST EAX,EAX
0040f9fb  7e 4b                    JLE 0x0040fa48
0040f9fd  8b 6f 08                 MOV EBP,dword ptr [EDI + 0x8]
0040fa00  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0040fa03  2b cd                    SUB ECX,EBP
0040fa05  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
0040fa09  eb 05                    JMP 0x0040fa10
0040fa0b  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0040fa0f  90                       NOP
0040fa10  8b 54 b5 00              MOV EDX,dword ptr [EBP + ESI*0x4]
0040fa14  8d 44 b5 00              LEA EAX,[EBP + ESI*0x4]
0040fa18  3b 14 01                 CMP EDX,dword ptr [ECX + EAX*0x1]
0040fa1b  75 34                    JNZ 0x0040fa51
0040fa1d  8b 4f 28                 MOV ECX,dword ptr [EDI + 0x28]
0040fa20  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
0040fa23  8a 14 0e                 MOV DL,byte ptr [ESI + ECX*0x1]
0040fa26  3a 14 06                 CMP DL,byte ptr [ESI + EAX*0x1]
0040fa29  75 26                    JNZ 0x0040fa51
0040fa2b  8b 43 2c                 MOV EAX,dword ptr [EBX + 0x2c]
0040fa2e  8b 4f 2c                 MOV ECX,dword ptr [EDI + 0x2c]
0040fa31  8b 14 b0                 MOV EDX,dword ptr [EAX + ESI*0x4]
0040fa34  8b 0c b1                 MOV ECX,dword ptr [ECX + ESI*0x4]
0040fa37  e8 84 ff ff ff           CALL 0x0040f9c0
0040fa3c  85 c0                    TEST EAX,EAX
0040fa3e  74 11                    JZ 0x0040fa51
0040fa40  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0040fa43  46                       INC ESI
0040fa44  3b f0                    CMP ESI,EAX
0040fa46  7c c3                    JL 0x0040fa0b
0040fa48  5e                       POP ESI
0040fa49  b8 01 00 00 00           MOV EAX,0x1
0040fa4e  5d                       POP EBP
0040fa4f  59                       POP ECX
0040fa50  c3                       RET
0040fa51  5e                       POP ESI
0040fa52  33 c0                    XOR EAX,EAX
0040fa54  5d                       POP EBP
0040fa55  59                       POP ECX
0040fa56  c3                       RET
