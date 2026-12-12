; FUN_0040faa0 @ 0x0040faa0, 94 bytes
0040faa0  0f b6 03                 MOVZX EAX,byte ptr [EBX]
0040faa3  f6 80 c8 29 4b 00 04     TEST byte ptr [EAX + 0x4b29c8],0x4
0040faaa  74 0a                    JZ 0x0040fab6
0040faac  53                       PUSH EBX
0040faad  e8 3e fd 08 00           CALL 0x0049f7f0
0040fab2  83 c4 04                 ADD ESP,0x4
0040fab5  c3                       RET
0040fab6  56                       PUSH ESI
0040fab7  57                       PUSH EDI
0040fab8  8b cb                    MOV ECX,EBX
0040faba  e8 c1 88 ff ff           CALL 0x00408380
0040fabf  8b f8                    MOV EDI,EAX
0040fac1  33 f6                    XOR ESI,ESI
0040fac3  0f b6 8e fc 33 4b 00     MOVZX ECX,byte ptr [ESI + 0x4b33fc]
0040faca  3b cf                    CMP ECX,EDI
0040facc  75 1c                    JNZ 0x0040faea
0040face  0f b6 96 f4 33 4b 00     MOVZX EDX,byte ptr [ESI + 0x4b33f4]
0040fad5  57                       PUSH EDI
0040fad6  81 c2 dc 33 4b 00        ADD EDX,0x4b33dc
0040fadc  53                       PUSH EBX
0040fadd  52                       PUSH EDX
0040fade  e8 bd 89 ff ff           CALL 0x004084a0
0040fae3  83 c4 0c                 ADD ESP,0xc
0040fae6  85 c0                    TEST EAX,EAX
0040fae8  74 0b                    JZ 0x0040faf5
0040faea  46                       INC ESI
0040faeb  83 fe 07                 CMP ESI,0x7
0040faee  7c d3                    JL 0x0040fac3
0040faf0  5f                       POP EDI
0040faf1  b0 01                    MOV AL,0x1
0040faf3  5e                       POP ESI
0040faf4  c3                       RET
0040faf5  8a 86 04 34 4b 00        MOV AL,byte ptr [ESI + 0x4b3404]
0040fafb  5f                       POP EDI
0040fafc  5e                       POP ESI
0040fafd  c3                       RET
