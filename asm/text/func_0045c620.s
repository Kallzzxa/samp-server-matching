; FUN_0045c620 @ 0x0045c620, 141 bytes
0045c620  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045c623  85 c0                    TEST EAX,EAX
0045c625  75 0c                    JNZ 0x0045c633
0045c627  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0045c62b  c6 00 00                 MOV byte ptr [EAX],0x0
0045c62e  33 c0                    XOR EAX,EAX
0045c630  c2 08 00                 RET 0x8
0045c633  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045c636  53                       PUSH EBX
0045c637  8b 19                    MOV EBX,dword ptr [ECX]
0045c639  55                       PUSH EBP
0045c63a  8d 68 ff                 LEA EBP,[EAX + -0x1]
0045c63d  99                       CDQ
0045c63e  56                       PUSH ESI
0045c63f  2b c2                    SUB EAX,EDX
0045c641  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0045c645  8b f0                    MOV ESI,EAX
0045c647  57                       PUSH EDI
0045c648  d1 fe                    SAR ESI,0x1
0045c64a  8d 0c b3                 LEA ECX,[EBX + ESI*0x4]
0045c64d  51                       PUSH ECX
0045c64e  52                       PUSH EDX
0045c64f  33 ff                    XOR EDI,EDI
0045c651  e8 6a f7 ff ff           CALL 0x0045bdc0
0045c656  83 c4 08                 ADD ESP,0x8
0045c659  85 c0                    TEST EAX,EAX
0045c65b  74 30                    JZ 0x0045c68d
0045c65d  7d 05                    JGE 0x0045c664
0045c65f  8d 6e ff                 LEA EBP,[ESI + -0x1]
0045c662  eb 03                    JMP 0x0045c667
0045c664  8d 7e 01                 LEA EDI,[ESI + 0x1]
0045c667  8b c5                    MOV EAX,EBP
0045c669  2b c7                    SUB EAX,EDI
0045c66b  99                       CDQ
0045c66c  2b c2                    SUB EAX,EDX
0045c66e  8b f0                    MOV ESI,EAX
0045c670  d1 fe                    SAR ESI,0x1
0045c672  03 f7                    ADD ESI,EDI
0045c674  3b fd                    CMP EDI,EBP
0045c676  7f 25                    JG 0x0045c69d
0045c678  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045c67c  8d 04 b3                 LEA EAX,[EBX + ESI*0x4]
0045c67f  50                       PUSH EAX
0045c680  51                       PUSH ECX
0045c681  e8 3a f7 ff ff           CALL 0x0045bdc0
0045c686  83 c4 08                 ADD ESP,0x8
0045c689  85 c0                    TEST EAX,EAX
0045c68b  75 d0                    JNZ 0x0045c65d
0045c68d  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0045c691  5f                       POP EDI
0045c692  8b c6                    MOV EAX,ESI
0045c694  5e                       POP ESI
0045c695  5d                       POP EBP
0045c696  c6 02 01                 MOV byte ptr [EDX],0x1
0045c699  5b                       POP EBX
0045c69a  c2 08 00                 RET 0x8
0045c69d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045c6a1  c6 00 00                 MOV byte ptr [EAX],0x0
0045c6a4  8b c7                    MOV EAX,EDI
0045c6a6  5f                       POP EDI
0045c6a7  5e                       POP ESI
0045c6a8  5d                       POP EBP
0045c6a9  5b                       POP EBX
0045c6aa  c2 08 00                 RET 0x8
