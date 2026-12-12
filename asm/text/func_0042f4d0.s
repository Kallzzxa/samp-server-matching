; FUN_0042f4d0 @ 0x0042f4d0, 120 bytes
0042f4d0  53                       PUSH EBX
0042f4d1  56                       PUSH ESI
0042f4d2  8b f0                    MOV ESI,EAX
0042f4d4  57                       PUSH EDI
0042f4d5  8b fe                    MOV EDI,ESI
0042f4d7  e8 44 d2 fe ff           CALL 0x0041c720
0042f4dc  8b 56 48                 MOV EDX,dword ptr [ESI + 0x48]
0042f4df  42                       INC EDX
0042f4e0  89 56 48                 MOV dword ptr [ESI + 0x48],EDX
0042f4e3  8b 36                    MOV ESI,dword ptr [ESI]
0042f4e5  b9 08 00 00 00           MOV ECX,0x8
0042f4ea  8b f8                    MOV EDI,EAX
0042f4ec  8b da                    MOV EBX,EDX
0042f4ee  e8 3d 34 fe ff           CALL 0x00412930
0042f4f3  85 c0                    TEST EAX,EAX
0042f4f5  74 0d                    JZ 0x0042f504
0042f4f7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042f4fb  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0042f4ff  89 08                    MOV dword ptr [EAX],ECX
0042f501  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0042f504  6a f3                    PUSH -0xd
0042f506  50                       PUSH EAX
0042f507  6a 08                    PUSH 0x8
0042f509  33 c0                    XOR EAX,EAX
0042f50b  8b cb                    MOV ECX,EBX
0042f50d  33 d2                    XOR EDX,EDX
0042f50f  e8 ac a2 fe ff           CALL 0x004197c0
0042f514  6a 01                    PUSH 0x1
0042f516  8b f7                    MOV ESI,EDI
0042f518  e8 53 a8 fe ff           CALL 0x00419d70
0042f51d  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042f521  6a 00                    PUSH 0x0
0042f523  50                       PUSH EAX
0042f524  6a 00                    PUSH 0x0
0042f526  6a 00                    PUSH 0x0
0042f528  8b cf                    MOV ECX,EDI
0042f52a  e8 e1 f3 ff ff           CALL 0x0042e910
0042f52f  57                       PUSH EDI
0042f530  b8 01 00 00 00           MOV EAX,0x1
0042f535  8b cb                    MOV ECX,EBX
0042f537  ba 10 00 00 00           MOV EDX,0x10
0042f53c  e8 2f 59 fe ff           CALL 0x00414e70
0042f541  83 c4 24                 ADD ESP,0x24
0042f544  5f                       POP EDI
0042f545  5e                       POP ESI
0042f546  5b                       POP EBX
0042f547  c3                       RET
