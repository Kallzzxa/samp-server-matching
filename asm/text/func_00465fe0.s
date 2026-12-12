; FUN_00465fe0 @ 0x00465fe0, 64 bytes
00465fe0  56                       PUSH ESI
00465fe1  8b b1 50 0d 03 00        MOV ESI,dword ptr [ECX + 0x30d50]
00465fe7  33 d2                    XOR EDX,EDX
00465fe9  33 c0                    XOR EAX,EAX
00465feb  85 f6                    TEST ESI,ESI
00465fed  7c 2f                    JL 0x0046601e
00465fef  53                       PUSH EBX
00465ff0  55                       PUSH EBP
00465ff1  57                       PUSH EDI
00465ff2  8d b9 6c de 02 00        LEA EDI,[ECX + 0x2de6c]
00465ff8  66 81 fa e8 03           CMP DX,0x3e8
00465ffd  73 14                    JNC 0x00466013
00465fff  0f b7 da                 MOVZX EBX,DX
00466002  8b ac 99 e4 4d 02 00     MOV EBP,dword ptr [ECX + EBX*0x4 + 0x24de4]
00466009  85 ed                    TEST EBP,EBP
0046600b  74 06                    JZ 0x00466013
0046600d  83 3f 00                 CMP dword ptr [EDI],0x0
00466010  74 01                    JZ 0x00466013
00466012  40                       INC EAX
00466013  42                       INC EDX
00466014  83 c7 04                 ADD EDI,0x4
00466017  3b d6                    CMP EDX,ESI
00466019  7e dd                    JLE 0x00465ff8
0046601b  5f                       POP EDI
0046601c  5d                       POP EBP
0046601d  5b                       POP EBX
0046601e  5e                       POP ESI
0046601f  c3                       RET
