; FUN_0046ab70 @ 0x0046ab70, 321 bytes
0046ab70  51                       PUSH ECX
0046ab71  53                       PUSH EBX
0046ab72  8b d9                    MOV EBX,ECX
0046ab74  83 bb 30 10 00 00 10     CMP dword ptr [EBX + 0x1030],0x10
0046ab7b  7c 07                    JL 0x0046ab84
0046ab7d  32 c0                    XOR AL,AL
0046ab7f  5b                       POP EBX
0046ab80  59                       POP ECX
0046ab81  c2 08 00                 RET 0x8
0046ab84  55                       PUSH EBP
0046ab85  57                       PUSH EDI
0046ab86  33 ed                    XOR EBP,EBP
0046ab88  8d 7b 40                 LEA EDI,[EBX + 0x40]
0046ab8b  56                       PUSH ESI
0046ab8c  8d 64 24 00              LEA ESP,[ESP]
0046ab90  83 3c ab 00              CMP dword ptr [EBX + EBP*0x4],0x0
0046ab94  74 47                    JZ 0x0046abdd
0046ab96  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046ab9a  8b f7                    MOV ESI,EDI
0046ab9c  8d 64 24 00              LEA ESP,[ESP]
0046aba0  8a 10                    MOV DL,byte ptr [EAX]
0046aba2  8a ca                    MOV CL,DL
0046aba4  3a 16                    CMP DL,byte ptr [ESI]
0046aba6  75 1c                    JNZ 0x0046abc4
0046aba8  84 c9                    TEST CL,CL
0046abaa  74 14                    JZ 0x0046abc0
0046abac  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
0046abaf  8a ca                    MOV CL,DL
0046abb1  3a 56 01                 CMP DL,byte ptr [ESI + 0x1]
0046abb4  75 0e                    JNZ 0x0046abc4
0046abb6  83 c0 02                 ADD EAX,0x2
0046abb9  83 c6 02                 ADD ESI,0x2
0046abbc  84 c9                    TEST CL,CL
0046abbe  75 e0                    JNZ 0x0046aba0
0046abc0  33 c0                    XOR EAX,EAX
0046abc2  eb 05                    JMP 0x0046abc9
0046abc4  1b c0                    SBB EAX,EAX
0046abc6  83 d8 ff                 SBB EAX,-0x1
0046abc9  85 c0                    TEST EAX,EAX
0046abcb  0f 84 d6 00 00 00        JZ 0x0046aca7
0046abd1  45                       INC EBP
0046abd2  81 c7 ff 00 00 00        ADD EDI,0xff
0046abd8  83 fd 10                 CMP EBP,0x10
0046abdb  7c b3                    JL 0x0046ab90
0046abdd  83 fd 10                 CMP EBP,0x10
0046abe0  0f 84 c1 00 00 00        JZ 0x0046aca7
0046abe6  6a 68                    PUSH 0x68
0046abe8  e8 04 67 03 00           CALL 0x004a12f1
0046abed  8b f0                    MOV ESI,EAX
0046abef  33 c0                    XOR EAX,EAX
0046abf1  89 34 ab                 MOV dword ptr [EBX + EBP*0x4],ESI
0046abf4  b9 1a 00 00 00           MOV ECX,0x1a
0046abf9  8b fe                    MOV EDI,ESI
0046abfb  f3 ab                    STOSD.REP ES:EDI
0046abfd  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046ac01  50                       PUSH EAX
0046ac02  56                       PUSH ESI
0046ac03  e8 58 4f 00 00           CALL 0x0046fb60
0046ac08  83 c4 0c                 ADD ESP,0xc
0046ac0b  85 c0                    TEST EAX,EAX
0046ac0d  0f 85 94 00 00 00        JNZ 0x0046aca7
0046ac13  56                       PUSH ESI
0046ac14  e8 27 9f f9 ff           CALL 0x00404b40
0046ac19  56                       PUSH ESI
0046ac1a  e8 21 b3 f9 ff           CALL 0x00405f40
0046ac1f  56                       PUSH ESI
0046ac20  e8 bb c3 f9 ff           CALL 0x00406fe0
0046ac25  56                       PUSH ESI
0046ac26  e8 95 af f9 ff           CALL 0x00405bc0
0046ac2b  56                       PUSH ESI
0046ac2c  e8 bf c6 f9 ff           CALL 0x004072f0
0046ac31  56                       PUSH ESI
0046ac32  e8 c9 f4 00 00           CALL 0x0047a100
0046ac37  56                       PUSH ESI
0046ac38  e8 43 6c 01 00           CALL 0x00481880
0046ac3d  8b 0d 40 c4 4f 00        MOV ECX,dword ptr [0x004fc440]
0046ac43  83 c4 1c                 ADD ESP,0x1c
0046ac46  56                       PUSH ESI
0046ac47  e8 e4 ef ff ff           CALL 0x00469c30
0046ac4c  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0046ac50  51                       PUSH ECX
0046ac51  68 dc ba 4b 00           PUSH 0x4bbadc
0046ac56  56                       PUSH ESI
0046ac57  e8 b4 6a f9 ff           CALL 0x00401710
0046ac5c  83 c4 0c                 ADD ESP,0xc
0046ac5f  85 c0                    TEST EAX,EAX
0046ac61  75 13                    JNZ 0x0046ac76
0046ac63  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046ac67  52                       PUSH EDX
0046ac68  8d 44 24 14              LEA EAX,[ESP + 0x14]
0046ac6c  50                       PUSH EAX
0046ac6d  56                       PUSH ESI
0046ac6e  e8 1d 70 f9 ff           CALL 0x00401c90
0046ac73  83 c4 0c                 ADD ESP,0xc
0046ac76  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046ac7a  69 ed ff 00 00 00        IMUL EBP,EBP,0xff
0046ac80  8d 54 2b 40              LEA EDX,[EBX + EBP*0x1 + 0x40]
0046ac84  2b d0                    SUB EDX,EAX
0046ac86  8a 08                    MOV CL,byte ptr [EAX]
0046ac88  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
0046ac8b  40                       INC EAX
0046ac8c  84 c9                    TEST CL,CL
0046ac8e  75 f6                    JNZ 0x0046ac86
0046ac90  8b 83 30 10 00 00        MOV EAX,dword ptr [EBX + 0x1030]
0046ac96  5e                       POP ESI
0046ac97  5f                       POP EDI
0046ac98  40                       INC EAX
0046ac99  89 83 30 10 00 00        MOV dword ptr [EBX + 0x1030],EAX
0046ac9f  5d                       POP EBP
0046aca0  b0 01                    MOV AL,0x1
0046aca2  5b                       POP EBX
0046aca3  59                       POP ECX
0046aca4  c2 08 00                 RET 0x8
0046aca7  5e                       POP ESI
0046aca8  5f                       POP EDI
0046aca9  5d                       POP EBP
0046acaa  32 c0                    XOR AL,AL
0046acac  5b                       POP EBX
0046acad  59                       POP ECX
0046acae  c2 08 00                 RET 0x8
