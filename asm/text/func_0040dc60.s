; FUN_0040dc60 @ 0x0040dc60, 67 bytes
0040dc60  56                       PUSH ESI
0040dc61  8b 73 10                 MOV ESI,dword ptr [EBX + 0x10]
0040dc64  57                       PUSH EDI
0040dc65  33 ff                    XOR EDI,EDI
0040dc67  66 39 7b 04              CMP word ptr [EBX + 0x4],DI
0040dc6b  76 1f                    JBE 0x0040dc8c
0040dc6d  8d 49 00                 LEA ECX,[ECX]
0040dc70  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0040dc73  85 c0                    TEST EAX,EAX
0040dc75  74 09                    JZ 0x0040dc80
0040dc77  56                       PUSH ESI
0040dc78  e8 d3 f5 ff ff           CALL 0x0040d250
0040dc7d  83 c4 04                 ADD ESP,0x4
0040dc80  0f b7 43 04              MOVZX EAX,word ptr [EBX + 0x4]
0040dc84  47                       INC EDI
0040dc85  83 c6 28                 ADD ESI,0x28
0040dc88  3b f8                    CMP EDI,EAX
0040dc8a  7c e4                    JL 0x0040dc70
0040dc8c  f6 43 06 01              TEST byte ptr [EBX + 0x6],0x1
0040dc90  5f                       POP EDI
0040dc91  5e                       POP ESI
0040dc92  74 0e                    JZ 0x0040dca2
0040dc94  8b 0b                    MOV ECX,dword ptr [EBX]
0040dc96  8b 11                    MOV EDX,dword ptr [ECX]
0040dc98  53                       PUSH EBX
0040dc99  52                       PUSH EDX
0040dc9a  e8 91 a4 ff ff           CALL 0x00408130
0040dc9f  83 c4 08                 ADD ESP,0x8
0040dca2  c3                       RET
