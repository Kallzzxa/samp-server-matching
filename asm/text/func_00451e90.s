; FUN_00451e90 @ 0x00451e90, 113 bytes
00451e90  56                       PUSH ESI
00451e91  8b f1                    MOV ESI,ECX
00451e93  8b 06                    MOV EAX,dword ptr [ESI]
00451e95  ff 50 28                 CALL dword ptr [EAX + 0x28]
00451e98  84 c0                    TEST AL,AL
00451e9a  74 06                    JZ 0x00451ea2
00451e9c  32 c0                    XOR AL,AL
00451e9e  5e                       POP ESI
00451e9f  c2 04 00                 RET 0x4
00451ea2  8a 44 24 08              MOV AL,byte ptr [ESP + 0x8]
00451ea6  84 c0                    TEST AL,AL
00451ea8  57                       PUSH EDI
00451ea9  74 2b                    JZ 0x00451ed6
00451eab  8b be dc 07 00 00        MOV EDI,dword ptr [ESI + 0x7dc]
00451eb1  85 ff                    TEST EDI,EDI
00451eb3  74 45                    JZ 0x00451efa
00451eb5  8b cf                    MOV ECX,EDI
00451eb7  e8 34 c8 ff ff           CALL 0x0044e6f0
00451ebc  57                       PUSH EDI
00451ebd  e8 a6 f4 04 00           CALL 0x004a1368
00451ec2  83 c4 04                 ADD ESP,0x4
00451ec5  5f                       POP EDI
00451ec6  c7 86 dc 07 00 00 00 00 00 00 MOV dword ptr [ESI + 0x7dc],0x0
00451ed0  b0 01                    MOV AL,0x1
00451ed2  5e                       POP ESI
00451ed3  c2 04 00                 RET 0x4
00451ed6  8b be e0 07 00 00        MOV EDI,dword ptr [ESI + 0x7e0]
00451edc  85 ff                    TEST EDI,EDI
00451ede  74 1a                    JZ 0x00451efa
00451ee0  8b cf                    MOV ECX,EDI
00451ee2  e8 09 c8 ff ff           CALL 0x0044e6f0
00451ee7  57                       PUSH EDI
00451ee8  e8 7b f4 04 00           CALL 0x004a1368
00451eed  c7 86 e0 07 00 00 00 00 00 00 MOV dword ptr [ESI + 0x7e0],0x0
00451ef7  83 c4 04                 ADD ESP,0x4
00451efa  5f                       POP EDI
00451efb  b0 01                    MOV AL,0x1
00451efd  5e                       POP ESI
00451efe  c2 04 00                 RET 0x4
