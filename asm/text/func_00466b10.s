; FUN_00466b10 @ 0x00466b10, 76 bytes
00466b10  53                       PUSH EBX
00466b11  56                       PUSH ESI
00466b12  8b b1 50 0d 03 00        MOV ESI,dword ptr [ECX + 0x30d50]
00466b18  33 d2                    XOR EDX,EDX
00466b1a  33 db                    XOR EBX,EBX
00466b1c  85 f6                    TEST ESI,ESI
00466b1e  7c 37                    JL 0x00466b57
00466b20  55                       PUSH EBP
00466b21  57                       PUSH EDI
00466b22  8d b9 6c de 02 00        LEA EDI,[ECX + 0x2de6c]
00466b28  66 81 fa e8 03           CMP DX,0x3e8
00466b2d  73 1e                    JNC 0x00466b4d
00466b2f  0f b7 c2                 MOVZX EAX,DX
00466b32  8b ac 81 e4 4d 02 00     MOV EBP,dword ptr [ECX + EAX*0x4 + 0x24de4]
00466b39  85 ed                    TEST EBP,EBP
00466b3b  74 10                    JZ 0x00466b4d
00466b3d  52                       PUSH EDX
00466b3e  e8 dd f4 ff ff           CALL 0x00466020
00466b43  84 c0                    TEST AL,AL
00466b45  74 06                    JZ 0x00466b4d
00466b47  83 3f 00                 CMP dword ptr [EDI],0x0
00466b4a  75 01                    JNZ 0x00466b4d
00466b4c  43                       INC EBX
00466b4d  42                       INC EDX
00466b4e  83 c7 04                 ADD EDI,0x4
00466b51  3b d6                    CMP EDX,ESI
00466b53  7e d3                    JLE 0x00466b28
00466b55  5f                       POP EDI
00466b56  5d                       POP EBP
00466b57  5e                       POP ESI
00466b58  8b c3                    MOV EAX,EBX
00466b5a  5b                       POP EBX
00466b5b  c3                       RET
