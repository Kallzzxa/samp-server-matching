; FUN_0042f550 @ 0x0042f550, 177 bytes
0042f550  53                       PUSH EBX
0042f551  55                       PUSH EBP
0042f552  56                       PUSH ESI
0042f553  57                       PUSH EDI
0042f554  8b f8                    MOV EDI,EAX
0042f556  8b d9                    MOV EBX,ECX
0042f558  33 ed                    XOR EBP,EBP
0042f55a  be 10 34 4b 00           MOV ESI,0x4b3410
0042f55f  90                       NOP
0042f560  8b 16                    MOV EDX,dword ptr [ESI]
0042f562  8b cf                    MOV ECX,EDI
0042f564  e8 e7 8e fd ff           CALL 0x00408450
0042f569  85 c0                    TEST EAX,EAX
0042f56b  74 10                    JZ 0x0042f57d
0042f56d  45                       INC EBP
0042f56e  83 c6 08                 ADD ESI,0x8
0042f571  83 fd 0e                 CMP EBP,0xe
0042f574  7c ea                    JL 0x0042f560
0042f576  5f                       POP EDI
0042f577  5e                       POP ESI
0042f578  5d                       POP EBP
0042f579  33 c0                    XOR EAX,EAX
0042f57b  5b                       POP EBX
0042f57c  c3                       RET
0042f57d  8b 2b                    MOV EBP,dword ptr [EBX]
0042f57f  8b fb                    MOV EDI,EBX
0042f581  e8 9a d1 fe ff           CALL 0x0041c720
0042f586  8b f8                    MOV EDI,EAX
0042f588  85 ff                    TEST EDI,EDI
0042f58a  74 6b                    JZ 0x0042f5f7
0042f58c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042f590  85 c0                    TEST EAX,EAX
0042f592  75 28                    JNZ 0x0042f5bc
0042f594  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0042f597  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0042f59a  23 c2                    AND EAX,EDX
0042f59c  f7 d8                    NEG EAX
0042f59e  1b c0                    SBB EAX,EAX
0042f5a0  f7 d8                    NEG EAX
0042f5a2  99                       CDQ
0042f5a3  52                       PUSH EDX
0042f5a4  50                       PUSH EAX
0042f5a5  8b 06                    MOV EAX,dword ptr [ESI]
0042f5a7  50                       PUSH EAX
0042f5a8  8b c3                    MOV EAX,EBX
0042f5aa  e8 21 ff ff ff           CALL 0x0042f4d0
0042f5af  83 c4 0c                 ADD ESP,0xc
0042f5b2  5f                       POP EDI
0042f5b3  5e                       POP ESI
0042f5b4  5d                       POP EBP
0042f5b5  b8 01 00 00 00           MOV EAX,0x1
0042f5ba  5b                       POP EBX
0042f5bb  c3                       RET
0042f5bc  8a 4d 1c                 MOV CL,byte ptr [EBP + 0x1c]
0042f5bf  84 c9                    TEST CL,CL
0042f5c1  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0042f5c4  75 06                    JNZ 0x0042f5cc
0042f5c6  81 e6 ff ff ff fb        AND ESI,0xfbffffff
0042f5cc  8b d8                    MOV EBX,EAX
0042f5ce  e8 2d 05 fe ff           CALL 0x0040fb00
0042f5d3  84 c0                    TEST AL,AL
0042f5d5  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0042f5d8  74 04                    JZ 0x0042f5de
0042f5da  0b c6                    OR EAX,ESI
0042f5dc  eb 04                    JMP 0x0042f5e2
0042f5de  f7 d6                    NOT ESI
0042f5e0  23 c6                    AND EAX,ESI
0042f5e2  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
0042f5e5  57                       PUSH EDI
0042f5e6  33 c0                    XOR EAX,EAX
0042f5e8  33 c9                    XOR ECX,ECX
0042f5ea  ba 7a 00 00 00           MOV EDX,0x7a
0042f5ef  e8 7c 58 fe ff           CALL 0x00414e70
0042f5f4  83 c4 04                 ADD ESP,0x4
0042f5f7  5f                       POP EDI
0042f5f8  5e                       POP ESI
0042f5f9  5d                       POP EBP
0042f5fa  b8 01 00 00 00           MOV EAX,0x1
0042f5ff  5b                       POP EBX
0042f600  c3                       RET
