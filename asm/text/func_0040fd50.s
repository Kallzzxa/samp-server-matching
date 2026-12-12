; FUN_0040fd50 @ 0x0040fd50, 72 bytes
0040fd50  55                       PUSH EBP
0040fd51  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040fd55  56                       PUSH ESI
0040fd56  33 f6                    XOR ESI,ESI
0040fd58  85 db                    TEST EBX,EBX
0040fd5a  57                       PUSH EDI
0040fd5b  7e 1c                    JLE 0x0040fd79
0040fd5d  8b f8                    MOV EDI,EAX
0040fd5f  83 c7 14                 ADD EDI,0x14
0040fd62  8b 07                    MOV EAX,dword ptr [EDI]
0040fd64  55                       PUSH EBP
0040fd65  e8 a6 ff ff ff           CALL 0x0040fd10
0040fd6a  83 c4 04                 ADD ESP,0x4
0040fd6d  85 c0                    TEST EAX,EAX
0040fd6f  7d 0e                    JGE 0x0040fd7f
0040fd71  46                       INC ESI
0040fd72  83 c7 38                 ADD EDI,0x38
0040fd75  3b f3                    CMP ESI,EBX
0040fd77  7c e9                    JL 0x0040fd62
0040fd79  5f                       POP EDI
0040fd7a  5e                       POP ESI
0040fd7b  33 c0                    XOR EAX,EAX
0040fd7d  5d                       POP EBP
0040fd7e  c3                       RET
0040fd7f  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040fd83  85 c9                    TEST ECX,ECX
0040fd85  74 08                    JZ 0x0040fd8f
0040fd87  89 31                    MOV dword ptr [ECX],ESI
0040fd89  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0040fd8d  89 01                    MOV dword ptr [ECX],EAX
0040fd8f  5f                       POP EDI
0040fd90  5e                       POP ESI
0040fd91  b8 01 00 00 00           MOV EAX,0x1
0040fd96  5d                       POP EBP
0040fd97  c3                       RET
