; FUN_0046f910 @ 0x0046f910, 345 bytes
0046f910  83 ec 08                 SUB ESP,0x8
0046f913  55                       PUSH EBP
0046f914  56                       PUSH ESI
0046f915  8b f1                    MOV ESI,ECX
0046f917  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046f91a  84 c0                    TEST AL,AL
0046f91c  74 05                    JZ 0x0046f923
0046f91e  e8 6d e1 ff ff           CALL 0x0046da90
0046f923  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046f927  68 a0 25 4b 00           PUSH 0x4b25a0
0046f92c  55                       PUSH EBP
0046f92d  e8 b7 02 03 00           CALL 0x0049fbe9
0046f932  83 c4 08                 ADD ESP,0x8
0046f935  85 c0                    TEST EAX,EAX
0046f937  74 5d                    JZ 0x0046f996
0046f939  57                       PUSH EDI
0046f93a  50                       PUSH EAX
0046f93b  e8 08 03 03 00           CALL 0x0049fc48
0046f940  33 c0                    XOR EAX,EAX
0046f942  b9 1a 00 00 00           MOV ECX,0x1a
0046f947  8b fe                    MOV EDI,ESI
0046f949  f3 ab                    STOSD.REP ES:EDI
0046f94b  83 c4 04                 ADD ESP,0x4
0046f94e  ba 00 b3 4f 00           MOV EDX,0x4fb300
0046f953  89 46 6a                 MOV dword ptr [ESI + 0x6a],EAX
0046f956  8b c5                    MOV EAX,EBP
0046f958  2b d5                    SUB EDX,EBP
0046f95a  5f                       POP EDI
0046f95b  eb 03                    JMP 0x0046f960
0046f95d  8d 49 00                 ; alignment pad
0046f960  8a 08                    MOV CL,byte ptr [EAX]
0046f962  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
0046f965  40                       INC EAX
0046f966  84 c9                    TEST CL,CL
0046f968  75 f6                    JNZ 0x0046f960
0046f96a  68 00 b3 4f 00           PUSH 0x4fb300
0046f96f  56                       PUSH ESI
0046f970  e8 fb 00 00 00           CALL 0x0046fa70
0046f975  83 c4 08                 ADD ESP,0x8
0046f978  85 c0                    TEST EAX,EAX
0046f97a  74 24                    JZ 0x0046f9a0
0046f97c  50                       PUSH EAX
0046f97d  56                       PUSH ESI
0046f97e  56                       PUSH ESI
0046f97f  e8 ec 02 00 00           CALL 0x0046fc70
0046f984  68 00 b3 4f 00           PUSH 0x4fb300
0046f989  68 38 c0 4b 00           PUSH 0x4bc038
0046f98e  e8 0d 26 02 00           CALL 0x00491fa0
0046f993  83 c4 14                 ADD ESP,0x14
0046f996  5e                       POP ESI
0046f997  32 c0                    XOR AL,AL
0046f999  5d                       POP EBP
0046f99a  83 c4 08                 ADD ESP,0x8
0046f99d  c2 04 00                 RET 0x4
0046f9a0  56                       PUSH ESI
0046f9a1  e8 9a 51 f9 ff           CALL 0x00404b40
0046f9a6  56                       PUSH ESI
0046f9a7  e8 94 65 f9 ff           CALL 0x00405f40
0046f9ac  56                       PUSH ESI
0046f9ad  e8 2e 76 f9 ff           CALL 0x00406fe0
0046f9b2  56                       PUSH ESI
0046f9b3  e8 08 62 f9 ff           CALL 0x00405bc0
0046f9b8  56                       PUSH ESI
0046f9b9  e8 32 79 f9 ff           CALL 0x004072f0
0046f9be  56                       PUSH ESI
0046f9bf  e8 3c a7 00 00           CALL 0x0047a100
0046f9c4  56                       PUSH ESI
0046f9c5  e8 b6 1e 01 00           CALL 0x00481880
0046f9ca  8b 0d 40 c4 4f 00        MOV ECX,dword ptr [0x004fc440]
0046f9d0  83 c4 1c                 ADD ESP,0x1c
0046f9d3  56                       PUSH ESI
0046f9d4  e8 57 a2 ff ff           CALL 0x00469c30
0046f9d9  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f9dd  50                       PUSH EAX
0046f9de  68 68 bb 4b 00           PUSH 0x4bbb68
0046f9e3  56                       PUSH ESI
0046f9e4  c6 46 68 01              MOV byte ptr [ESI + 0x68],0x1
0046f9e8  e8 23 1d f9 ff           CALL 0x00401710
0046f9ed  83 c4 0c                 ADD ESP,0xc
0046f9f0  85 c0                    TEST EAX,EAX
0046f9f2  75 13                    JNZ 0x0046fa07
0046f9f4  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0046f9f8  51                       PUSH ECX
0046f9f9  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0046f9fd  52                       PUSH EDX
0046f9fe  56                       PUSH ESI
0046f9ff  e8 8c 22 f9 ff           CALL 0x00401c90
0046fa04  83 c4 0c                 ADD ESP,0xc
0046fa07  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0046fa0c  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0046fa0f  e8 0c b5 ff ff           CALL 0x0046af20
0046fa14  6a ff                    PUSH -0x1
0046fa16  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0046fa1a  51                       PUSH ECX
0046fa1b  56                       PUSH ESI
0046fa1c  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
0046fa24  e8 67 22 f9 ff           CALL 0x00401c90
0046fa29  83 c4 0c                 ADD ESP,0xc
0046fa2c  83 f8 0c                 CMP EAX,0xc
0046fa2f  75 1b                    JNZ 0x0046fa4c
0046fa31  db 44 24 0c              FILD dword ptr [ESP + 0xc]
0046fa35  c6 46 69 01              MOV byte ptr [ESI + 0x69],0x1
0046fa39  b0 01                    MOV AL,0x1
0046fa3b  d8 0d dc a5 4b 00        FMUL float ptr [0x004ba5dc]
0046fa41  d9 5e 6a                 FSTP float ptr [ESI + 0x6a]
0046fa44  5e                       POP ESI
0046fa45  5d                       POP EBP
0046fa46  83 c4 08                 ADD ESP,0x8
0046fa49  c2 04 00                 RET 0x4
0046fa4c  85 c0                    TEST EAX,EAX
0046fa4e  74 0f                    JZ 0x0046fa5f
0046fa50  50                       PUSH EAX
0046fa51  56                       PUSH ESI
0046fa52  56                       PUSH ESI
0046fa53  c6 46 69 00              MOV byte ptr [ESI + 0x69],0x0
0046fa57  e8 14 02 00 00           CALL 0x0046fc70
0046fa5c  83 c4 0c                 ADD ESP,0xc
0046fa5f  5e                       POP ESI
0046fa60  b0 01                    MOV AL,0x1
0046fa62  5d                       POP EBP
0046fa63  83 c4 08                 ADD ESP,0x8
0046fa66  c2 04 00                 RET 0x4
