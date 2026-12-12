; FUN_0040f240 @ 0x0040f240, 135 bytes
0040f240  53                       PUSH EBX
0040f241  8b d8                    MOV EBX,EAX
0040f243  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040f247  85 c0                    TEST EAX,EAX
0040f249  74 7a                    JZ 0x0040f2c5
0040f24b  55                       PUSH EBP
0040f24c  33 ed                    XOR EBP,EBP
0040f24e  66 39 28                 CMP word ptr [EAX],BP
0040f251  57                       PUSH EDI
0040f252  8d 78 08                 LEA EDI,[EAX + 0x8]
0040f255  7e 62                    JLE 0x0040f2b9
0040f257  56                       PUSH ESI
0040f258  8b 07                    MOV EAX,dword ptr [EDI]
0040f25a  50                       PUSH EAX
0040f25b  53                       PUSH EBX
0040f25c  e8 cf 8e ff ff           CALL 0x00408130
0040f261  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0040f264  51                       PUSH ECX
0040f265  53                       PUSH EBX
0040f266  e8 c5 8e ff ff           CALL 0x00408130
0040f26b  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0040f26e  52                       PUSH EDX
0040f26f  53                       PUSH EBX
0040f270  e8 bb 8e ff ff           CALL 0x00408130
0040f275  8b 47 30                 MOV EAX,dword ptr [EDI + 0x30]
0040f278  50                       PUSH EAX
0040f279  53                       PUSH EBX
0040f27a  e8 b1 8e ff ff           CALL 0x00408130
0040f27f  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0040f282  51                       PUSH ECX
0040f283  e8 18 ba 00 00           CALL 0x0041aca0
0040f288  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
0040f28b  52                       PUSH EDX
0040f28c  53                       PUSH EBX
0040f28d  e8 4e 0a 00 00           CALL 0x0040fce0
0040f292  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
0040f295  50                       PUSH EAX
0040f296  53                       PUSH EBX
0040f297  e8 34 66 00 00           CALL 0x004158d0
0040f29c  8b 77 20                 MOV ESI,dword ptr [EDI + 0x20]
0040f29f  83 c4 34                 ADD ESP,0x34
0040f2a2  e8 a9 fe ff ff           CALL 0x0040f150
0040f2a7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040f2ab  0f bf 11                 MOVSX EDX,word ptr [ECX]
0040f2ae  45                       INC EBP
0040f2af  83 c7 38                 ADD EDI,0x38
0040f2b2  3b ea                    CMP EBP,EDX
0040f2b4  7c a2                    JL 0x0040f258
0040f2b6  8b c1                    MOV EAX,ECX
0040f2b8  5e                       POP ESI
0040f2b9  50                       PUSH EAX
0040f2ba  53                       PUSH EBX
0040f2bb  e8 70 8e ff ff           CALL 0x00408130
0040f2c0  83 c4 08                 ADD ESP,0x8
0040f2c3  5f                       POP EDI
0040f2c4  5d                       POP EBP
0040f2c5  5b                       POP EBX
0040f2c6  c3                       RET
