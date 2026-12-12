; FUN_0041b630 @ 0x0041b630, 172 bytes
0041b630  53                       PUSH EBX
0041b631  55                       PUSH EBP
0041b632  56                       PUSH ESI
0041b633  57                       PUSH EDI
0041b634  8b f8                    MOV EDI,EAX
0041b636  8b cf                    MOV ECX,EDI
0041b638  e8 43 cd fe ff           CALL 0x00408380
0041b63d  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0041b641  8d b5 90 01 00 00        LEA ESI,[EBP + 0x190]
0041b647  8b d8                    MOV EBX,EAX
0041b649  e8 22 db fe ff           CALL 0x00409170
0041b64e  85 c0                    TEST EAX,EAX
0041b650  0f 85 81 00 00 00        JNZ 0x0041b6d7
0041b656  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0041b65a  85 c9                    TEST ECX,ECX
0041b65c  74 79                    JZ 0x0041b6d7
0041b65e  8d 43 3d                 LEA EAX,[EBX + 0x3d]
0041b661  8b d5                    MOV EDX,EBP
0041b663  e8 08 c5 ff ff           CALL 0x00417b70
0041b668  8b e8                    MOV EBP,EAX
0041b66a  85 ed                    TEST EBP,EBP
0041b66c  74 67                    JZ 0x0041b6d5
0041b66e  8d 45 3c                 LEA EAX,[EBP + 0x3c]
0041b671  89 45 00                 MOV dword ptr [EBP],EAX
0041b674  89 45 14                 MOV dword ptr [EBP + 0x14],EAX
0041b677  89 45 28                 MOV dword ptr [EBP + 0x28],EAX
0041b67a  8b f7                    MOV ESI,EDI
0041b67c  8b f8                    MOV EDI,EAX
0041b67e  8b cb                    MOV ECX,EBX
0041b680  8b c1                    MOV EAX,ECX
0041b682  c1 e9 02                 SHR ECX,0x2
0041b685  c6 45 04 01              MOV byte ptr [EBP + 0x4],0x1
0041b689  c6 45 18 02              MOV byte ptr [EBP + 0x18],0x2
0041b68d  c6 45 2c 03              MOV byte ptr [EBP + 0x2c],0x3
0041b691  f3 a5                    MOVSD.REP ES:EDI,ESI
0041b693  8b c8                    MOV ECX,EAX
0041b695  83 e1 03                 AND ECX,0x3
0041b698  f3 a4                    MOVSB.REP ES:EDI,ESI
0041b69a  8b 4d 00                 MOV ECX,dword ptr [EBP]
0041b69d  c6 04 0b 00              MOV byte ptr [EBX + ECX*0x1],0x0
0041b6a1  8b 55 00                 MOV EDX,dword ptr [EBP]
0041b6a4  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041b6a8  55                       PUSH EBP
0041b6a9  52                       PUSH EDX
0041b6aa  81 c1 90 01 00 00        ADD ECX,0x190
0041b6b0  e8 8b 78 ff ff           CALL 0x00412f40
0041b6b5  83 c4 08                 ADD ESP,0x8
0041b6b8  85 c0                    TEST EAX,EAX
0041b6ba  74 19                    JZ 0x0041b6d5
0041b6bc  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041b6c0  50                       PUSH EAX
0041b6c1  51                       PUSH ECX
0041b6c2  c6 41 1e 01              MOV byte ptr [ECX + 0x1e],0x1
0041b6c6  e8 65 ca fe ff           CALL 0x00408130
0041b6cb  83 c4 08                 ADD ESP,0x8
0041b6ce  5f                       POP EDI
0041b6cf  5e                       POP ESI
0041b6d0  5d                       POP EBP
0041b6d1  33 c0                    XOR EAX,EAX
0041b6d3  5b                       POP EBX
0041b6d4  c3                       RET
0041b6d5  8b c5                    MOV EAX,EBP
0041b6d7  5f                       POP EDI
0041b6d8  5e                       POP ESI
0041b6d9  5d                       POP EBP
0041b6da  5b                       POP EBX
0041b6db  c3                       RET
