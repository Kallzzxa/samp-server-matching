; FUN_00427f70 @ 0x00427f70, 237 bytes
00427f70  83 ec 14                 SUB ESP,0x14
00427f73  53                       PUSH EBX
00427f74  56                       PUSH ESI
00427f75  8b f0                    MOV ESI,EAX
00427f77  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
00427f7a  8a 1e                    MOV BL,byte ptr [ESI]
00427f7c  8b 4e 48                 MOV ECX,dword ptr [ESI + 0x48]
00427f7f  57                       PUSH EDI
00427f80  8b fe                    MOV EDI,ESI
00427f82  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00427f86  88 5c 24 0f              MOV byte ptr [ESP + 0xf],BL
00427f8a  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00427f8e  e8 ed 77 ff ff           CALL 0x0041f780
00427f93  85 c0                    TEST EAX,EAX
00427f95  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00427f99  0f 85 b5 00 00 00        JNZ 0x00428054
00427f9f  0f b7 5e 10              MOVZX EBX,word ptr [ESI + 0x10]
00427fa3  55                       PUSH EBP
00427fa4  33 ed                    XOR EBP,EBP
00427fa6  85 db                    TEST EBX,EBX
00427fa8  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
00427fac  7e 59                    JLE 0x00428007
00427fae  8b ff                    MOV EDI,EDI
00427fb0  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
00427fb3  0f b7 56 0c              MOVZX EDX,word ptr [ESI + 0xc]
00427fb7  03 d0                    ADD EDX,EAX
00427fb9  8d 0c 6a                 LEA ECX,[EDX + EBP*0x2]
00427fbc  0f b6 51 01              MOVZX EDX,byte ptr [ECX + 0x1]
00427fc0  8a 31                    MOV DH,byte ptr [ECX]
00427fc2  0f b7 4e 12              MOVZX ECX,word ptr [ESI + 0x12]
00427fc6  23 d1                    AND EDX,ECX
00427fc8  03 d0                    ADD EDX,EAX
00427fca  8b fa                    MOV EDI,EDX
00427fcc  8d 44 24 14              LEA EAX,[ESP + 0x14]
00427fd0  e8 eb f5 ff ff           CALL 0x004275c0
00427fd5  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
00427fd8  84 c0                    TEST AL,AL
00427fda  75 22                    JNZ 0x00427ffe
00427fdc  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00427fe0  52                       PUSH EDX
00427fe1  6a 05                    PUSH 0x5
00427fe3  8b c7                    MOV EAX,EDI
00427fe5  e8 96 0f fe ff           CALL 0x00408f80
00427fea  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00427fee  8d 5c 24 1c              LEA EBX,[ESP + 0x1c]
00427ff2  e8 69 f4 ff ff           CALL 0x00427460
00427ff7  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00427ffb  83 c4 08                 ADD ESP,0x8
00427ffe  45                       INC EBP
00427fff  3b eb                    CMP EBP,EBX
00428001  7c ad                    JL 0x00427fb0
00428003  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00428007  8a 4e 03                 MOV CL,byte ptr [ESI + 0x3]
0042800a  84 c9                    TEST CL,CL
0042800c  5d                       POP EBP
0042800d  75 38                    JNZ 0x00428047
0042800f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00428013  0f b6 4e 05              MOVZX ECX,byte ptr [ESI + 0x5]
00428017  8b 56 40                 MOV EDX,dword ptr [ESI + 0x40]
0042801a  50                       PUSH EAX
0042801b  6a 05                    PUSH 0x5
0042801d  8d 44 11 08              LEA EAX,[ECX + EDX*0x1 + 0x8]
00428021  e8 5a 0f fe ff           CALL 0x00408f80
00428026  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0042802a  8d 5c 24 18              LEA EBX,[ESP + 0x18]
0042802e  e8 2d f4 ff ff           CALL 0x00427460
00428033  8a 44 24 17              MOV AL,byte ptr [ESP + 0x17]
00428037  83 c4 08                 ADD ESP,0x8
0042803a  5f                       POP EDI
0042803b  88 06                    MOV byte ptr [ESI],AL
0042803d  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00428041  5e                       POP ESI
00428042  5b                       POP EBX
00428043  83 c4 14                 ADD ESP,0x14
00428046  c3                       RET
00428047  8a 4c 24 0f              MOV CL,byte ptr [ESP + 0xf]
0042804b  5f                       POP EDI
0042804c  88 0e                    MOV byte ptr [ESI],CL
0042804e  5e                       POP ESI
0042804f  5b                       POP EBX
00428050  83 c4 14                 ADD ESP,0x14
00428053  c3                       RET
00428054  5f                       POP EDI
00428055  88 1e                    MOV byte ptr [ESI],BL
00428057  5e                       POP ESI
00428058  5b                       POP EBX
00428059  83 c4 14                 ADD ESP,0x14
0042805c  c3                       RET
