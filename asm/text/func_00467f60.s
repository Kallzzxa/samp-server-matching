; FUN_00467f60 @ 0x00467f60, 391 bytes
00467f60  b8 00 40 00 00           MOV EAX,0x4000
00467f65  e8 06 76 03 00           CALL 0x0049f570
00467f6a  8b 84 24 10 40 00 00     MOV EAX,dword ptr [ESP + 0x4010]
00467f71  53                       PUSH EBX
00467f72  55                       PUSH EBP
00467f73  56                       PUSH ESI
00467f74  85 c0                    TEST EAX,EAX
00467f76  8b 84 24 14 40 00 00     MOV EAX,dword ptr [ESP + 0x4014]
00467f7d  57                       PUSH EDI
00467f7e  0f 84 8f 00 00 00        JZ 0x00468013
00467f84  85 c0                    TEST EAX,EAX
00467f86  0f 8e 50 01 00 00        JLE 0x004680dc
00467f8c  8b 84 24 14 40 00 00     MOV EAX,dword ptr [ESP + 0x4014]
00467f93  bd f8 ff ff ff           MOV EBP,0xfffffff8
00467f98  8d 58 08                 LEA EBX,[EAX + 0x8]
00467f9b  2b e8                    SUB EBP,EAX
00467f9d  8d 49 00                 LEA ECX,[ECX]
00467fa0  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00467fa3  8b 0b                    MOV ECX,dword ptr [EBX]
00467fa5  8b 53 fc                 MOV EDX,dword ptr [EBX + -0x4]
00467fa8  50                       PUSH EAX
00467fa9  8b 43 f8                 MOV EAX,dword ptr [EBX + -0x8]
00467fac  51                       PUSH ECX
00467fad  52                       PUSH EDX
00467fae  50                       PUSH EAX
00467faf  8d 0c 2b                 LEA ECX,[EBX + EBP*0x1]
00467fb2  51                       PUSH ECX
00467fb3  8d 54 24 24              LEA EDX,[ESP + 0x24]
00467fb7  68 10 b4 4b 00           PUSH 0x4bb410
00467fbc  52                       PUSH EDX
00467fbd  e8 4e 77 03 00           CALL 0x0049f710
00467fc2  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00467fc6  83 c4 1c                 ADD ESP,0x1c
00467fc9  8b f0                    MOV ESI,EAX
00467fcb  eb 03                    JMP 0x00467fd0
00467fcd  8d 49 00                 ; alignment pad
00467fd0  8a 08                    MOV CL,byte ptr [EAX]
00467fd2  40                       INC EAX
00467fd3  84 c9                    TEST CL,CL
00467fd5  75 f9                    JNZ 0x00467fd0
00467fd7  8b bc 24 1c 40 00 00     MOV EDI,dword ptr [ESP + 0x401c]
00467fde  2b c6                    SUB EAX,ESI
00467fe0  4f                       DEC EDI
00467fe1  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
00467fe4  47                       INC EDI
00467fe5  84 c9                    TEST CL,CL
00467fe7  75 f8                    JNZ 0x00467fe1
00467fe9  8b c8                    MOV ECX,EAX
00467feb  c1 e9 02                 SHR ECX,0x2
00467fee  f3 a5                    MOVSD.REP ES:EDI,ESI
00467ff0  8b c8                    MOV ECX,EAX
00467ff2  83 e1 03                 AND ECX,0x3
00467ff5  83 c3 10                 ADD EBX,0x10
00467ff8  f3 a4                    MOVSB.REP ES:EDI,ESI
00467ffa  8b 8c 24 18 40 00 00     MOV ECX,dword ptr [ESP + 0x4018]
00468001  8d 04 2b                 LEA EAX,[EBX + EBP*0x1]
00468004  3b c1                    CMP EAX,ECX
00468006  7c 98                    JL 0x00467fa0
00468008  5f                       POP EDI
00468009  5e                       POP ESI
0046800a  5d                       POP EBP
0046800b  5b                       POP EBX
0046800c  81 c4 00 40 00 00        ADD ESP,0x4000
00468012  c3                       RET
00468013  85 c0                    TEST EAX,EAX
00468015  0f 8e c1 00 00 00        JLE 0x004680dc
0046801b  8b 84 24 14 40 00 00     MOV EAX,dword ptr [ESP + 0x4014]
00468022  bd f2 ff ff ff           MOV EBP,0xfffffff2
00468027  8d 58 0e                 LEA EBX,[EAX + 0xe]
0046802a  2b e8                    SUB EBP,EAX
0046802c  8d 64 24 00              LEA ESP,[ESP]
00468030  0f b6 4b 01              MOVZX ECX,byte ptr [EBX + 0x1]
00468034  0f b6 13                 MOVZX EDX,byte ptr [EBX]
00468037  0f b6 43 ff              MOVZX EAX,byte ptr [EBX + -0x1]
0046803b  51                       PUSH ECX
0046803c  0f b6 4b fe              MOVZX ECX,byte ptr [EBX + -0x2]
00468040  52                       PUSH EDX
00468041  0f b6 53 fd              MOVZX EDX,byte ptr [EBX + -0x3]
00468045  50                       PUSH EAX
00468046  0f b6 43 fc              MOVZX EAX,byte ptr [EBX + -0x4]
0046804a  51                       PUSH ECX
0046804b  0f b6 4b fb              MOVZX ECX,byte ptr [EBX + -0x5]
0046804f  52                       PUSH EDX
00468050  0f b6 53 fa              MOVZX EDX,byte ptr [EBX + -0x6]
00468054  50                       PUSH EAX
00468055  0f b6 43 f9              MOVZX EAX,byte ptr [EBX + -0x7]
00468059  51                       PUSH ECX
0046805a  0f b6 4b f8              MOVZX ECX,byte ptr [EBX + -0x8]
0046805e  52                       PUSH EDX
0046805f  0f b6 53 f7              MOVZX EDX,byte ptr [EBX + -0x9]
00468063  50                       PUSH EAX
00468064  0f b6 43 f6              MOVZX EAX,byte ptr [EBX + -0xa]
00468068  51                       PUSH ECX
00468069  0f b6 4b f5              MOVZX ECX,byte ptr [EBX + -0xb]
0046806d  52                       PUSH EDX
0046806e  0f b6 53 f4              MOVZX EDX,byte ptr [EBX + -0xc]
00468072  50                       PUSH EAX
00468073  0f b6 43 f3              MOVZX EAX,byte ptr [EBX + -0xd]
00468077  51                       PUSH ECX
00468078  0f b6 4b f2              MOVZX ECX,byte ptr [EBX + -0xe]
0046807c  52                       PUSH EDX
0046807d  50                       PUSH EAX
0046807e  51                       PUSH ECX
0046807f  8d 14 2b                 LEA EDX,[EBX + EBP*0x1]
00468082  52                       PUSH EDX
00468083  8d 44 24 54              LEA EAX,[ESP + 0x54]
00468087  68 b0 b3 4b 00           PUSH 0x4bb3b0
0046808c  50                       PUSH EAX
0046808d  e8 7e 76 03 00           CALL 0x0049f710
00468092  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
00468096  83 c4 4c                 ADD ESP,0x4c
00468099  8b f0                    MOV ESI,EAX
0046809b  eb 03                    JMP 0x004680a0
0046809d  8d 49 00                 ; alignment pad
004680a0  8a 08                    MOV CL,byte ptr [EAX]
004680a2  40                       INC EAX
004680a3  84 c9                    TEST CL,CL
004680a5  75 f9                    JNZ 0x004680a0
004680a7  8b bc 24 1c 40 00 00     MOV EDI,dword ptr [ESP + 0x401c]
004680ae  2b c6                    SUB EAX,ESI
004680b0  4f                       DEC EDI
004680b1  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
004680b4  47                       INC EDI
004680b5  84 c9                    TEST CL,CL
004680b7  75 f8                    JNZ 0x004680b1
004680b9  8b c8                    MOV ECX,EAX
004680bb  c1 e9 02                 SHR ECX,0x2
004680be  f3 a5                    MOVSD.REP ES:EDI,ESI
004680c0  8b c8                    MOV ECX,EAX
004680c2  8b 84 24 18 40 00 00     MOV EAX,dword ptr [ESP + 0x4018]
004680c9  83 e1 03                 AND ECX,0x3
004680cc  83 c3 10                 ADD EBX,0x10
004680cf  f3 a4                    MOVSB.REP ES:EDI,ESI
004680d1  8d 0c 2b                 LEA ECX,[EBX + EBP*0x1]
004680d4  3b c8                    CMP ECX,EAX
004680d6  0f 8c 54 ff ff ff        JL 0x00468030
004680dc  5f                       POP EDI
004680dd  5e                       POP ESI
004680de  5d                       POP EBP
004680df  5b                       POP EBX
004680e0  81 c4 00 40 00 00        ADD ESP,0x4000
004680e6  c3                       RET
