; FUN_0040e340 @ 0x0040e340, 72 bytes
0040e340  80 38 1a                 CMP byte ptr [EAX],0x1a
0040e343  53                       PUSH EBX
0040e344  55                       PUSH EBP
0040e345  56                       PUSH ESI
0040e346  57                       PUSH EDI
0040e347  75 30                    JNZ 0x0040e379
0040e349  8b 19                    MOV EBX,dword ptr [ECX]
0040e34b  8b 68 04                 MOV EBP,dword ptr [EAX + 0x4]
0040e34e  33 ff                    XOR EDI,EDI
0040e350  85 db                    TEST EBX,EBX
0040e352  7e 25                    JLE 0x0040e379
0040e354  8b 71 0c                 MOV ESI,dword ptr [ECX + 0xc]
0040e357  83 c6 04                 ADD ESI,0x4
0040e35a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0040e360  8b 0e                    MOV ECX,dword ptr [ESI]
0040e362  85 c9                    TEST ECX,ECX
0040e364  74 0b                    JZ 0x0040e371
0040e366  8b d5                    MOV EDX,EBP
0040e368  e8 e3 a0 ff ff           CALL 0x00408450
0040e36d  85 c0                    TEST EAX,EAX
0040e36f  74 0f                    JZ 0x0040e380
0040e371  47                       INC EDI
0040e372  83 c6 14                 ADD ESI,0x14
0040e375  3b fb                    CMP EDI,EBX
0040e377  7c e7                    JL 0x0040e360
0040e379  5f                       POP EDI
0040e37a  5e                       POP ESI
0040e37b  5d                       POP EBP
0040e37c  33 c0                    XOR EAX,EAX
0040e37e  5b                       POP EBX
0040e37f  c3                       RET
0040e380  8d 47 01                 LEA EAX,[EDI + 0x1]
0040e383  5f                       POP EDI
0040e384  5e                       POP ESI
0040e385  5d                       POP EBP
0040e386  5b                       POP EBX
0040e387  c3                       RET
