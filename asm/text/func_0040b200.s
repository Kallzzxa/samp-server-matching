; FUN_0040b200 @ 0x0040b200, 58 bytes
0040b200  53                       PUSH EBX
0040b201  56                       PUSH ESI
0040b202  57                       PUSH EDI
0040b203  8b f8                    MOV EDI,EAX
0040b205  8b 4f 48                 MOV ECX,dword ptr [EDI + 0x48]
0040b208  8b 77 4c                 MOV ESI,dword ptr [EDI + 0x4c]
0040b20b  8b d9                    MOV EBX,ECX
0040b20d  33 c0                    XOR EAX,EAX
0040b20f  33 d2                    XOR EDX,EDX
0040b211  0b de                    OR EBX,ESI
0040b213  74 21                    JZ 0x0040b236
0040b215  8b 7f 78                 MOV EDI,dword ptr [EDI + 0x78]
0040b218  33 db                    XOR EBX,EBX
0040b21a  53                       PUSH EBX
0040b21b  83 e9 01                 SUB ECX,0x1
0040b21e  57                       PUSH EDI
0040b21f  1b f3                    SBB ESI,EBX
0040b221  56                       PUSH ESI
0040b222  51                       PUSH ECX
0040b223  e8 e8 5a 09 00           CALL 0x004a0d10
0040b228  53                       PUSH EBX
0040b229  83 c0 01                 ADD EAX,0x1
0040b22c  57                       PUSH EDI
0040b22d  13 d3                    ADC EDX,EBX
0040b22f  52                       PUSH EDX
0040b230  50                       PUSH EAX
0040b231  e8 4a 5c 09 00           CALL 0x004a0e80
0040b236  5f                       POP EDI
0040b237  5e                       POP ESI
0040b238  5b                       POP EBX
0040b239  c3                       RET
