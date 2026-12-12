; FUN_0048a7e0 @ 0x0048a7e0, 77 bytes
0048a7e0  56                       PUSH ESI
0048a7e1  8b f0                    MOV ESI,EAX
0048a7e3  8b 56 40                 MOV EDX,dword ptr [ESI + 0x40]
0048a7e6  8a 46 1f                 MOV AL,byte ptr [ESI + 0x1f]
0048a7e9  57                       PUSH EDI
0048a7ea  8b 7e 44                 MOV EDI,dword ptr [ESI + 0x44]
0048a7ed  03 fa                    ADD EDI,EDX
0048a7ef  03 f9                    ADD EDI,ECX
0048a7f1  84 c0                    TEST AL,AL
0048a7f3  74 0b                    JZ 0x0048a800
0048a7f5  89 7e 3c                 MOV dword ptr [ESI + 0x3c],EDI
0048a7f8  5f                       POP EDI
0048a7f9  b8 01 00 00 00           MOV EAX,0x1
0048a7fe  5e                       POP ESI
0048a7ff  c3                       RET
0048a800  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
0048a803  85 c0                    TEST EAX,EAX
0048a805  74 05                    JZ 0x0048a80c
0048a807  39 7e 3c                 CMP dword ptr [ESI + 0x3c],EDI
0048a80a  74 14                    JZ 0x0048a820
0048a80c  8b c3                    MOV EAX,EBX
0048a80e  e8 ad ff ff ff           CALL 0x0048a7c0
0048a813  57                       PUSH EDI
0048a814  53                       PUSH EBX
0048a815  89 7e 3c                 MOV dword ptr [ESI + 0x3c],EDI
0048a818  ff 13                    CALL dword ptr [EBX]
0048a81a  83 c4 08                 ADD ESP,0x8
0048a81d  89 46 34                 MOV dword ptr [ESI + 0x34],EAX
0048a820  8b 4e 34                 MOV ECX,dword ptr [ESI + 0x34]
0048a823  33 c0                    XOR EAX,EAX
0048a825  85 c9                    TEST ECX,ECX
0048a827  5f                       POP EDI
0048a828  0f 95 c0                 SETNZ AL
0048a82b  5e                       POP ESI
0048a82c  c3                       RET
