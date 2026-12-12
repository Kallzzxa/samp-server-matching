; FUN_0040e030 @ 0x0040e030, 92 bytes
0040e030  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040e034  8b 08                    MOV ECX,dword ptr [EAX]
0040e036  8b 51 44                 MOV EDX,dword ptr [ECX + 0x44]
0040e039  55                       PUSH EBP
0040e03a  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040e03e  57                       PUSH EDI
0040e03f  52                       PUSH EDX
0040e040  e8 0b 9e ff ff           CALL 0x00407e50
0040e045  33 ff                    XOR EDI,EDI
0040e047  83 c4 04                 ADD ESP,0x4
0040e04a  66 39 7d 3a              CMP word ptr [EBP + 0x3a],DI
0040e04e  7e 25                    JLE 0x0040e075
0040e050  53                       PUSH EBX
0040e051  56                       PUSH ESI
0040e052  33 f6                    XOR ESI,ESI
0040e054  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040e058  8b 5d 3c                 MOV EBX,dword ptr [EBP + 0x3c]
0040e05b  8b 40 3c                 MOV EAX,dword ptr [EAX + 0x3c]
0040e05e  03 de                    ADD EBX,ESI
0040e060  03 c6                    ADD EAX,ESI
0040e062  e8 99 f3 ff ff           CALL 0x0040d400
0040e067  0f bf 4d 3a              MOVSX ECX,word ptr [EBP + 0x3a]
0040e06b  47                       INC EDI
0040e06c  83 c6 28                 ADD ESI,0x28
0040e06f  3b f9                    CMP EDI,ECX
0040e071  7c e1                    JL 0x0040e054
0040e073  5e                       POP ESI
0040e074  5b                       POP EBX
0040e075  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040e079  8b 02                    MOV EAX,dword ptr [EDX]
0040e07b  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0040e07e  51                       PUSH ECX
0040e07f  e8 0c 9e ff ff           CALL 0x00407e90
0040e084  83 c4 04                 ADD ESP,0x4
0040e087  5f                       POP EDI
0040e088  33 c0                    XOR EAX,EAX
0040e08a  5d                       POP EBP
0040e08b  c3                       RET
