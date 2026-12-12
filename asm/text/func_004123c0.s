; FUN_004123c0 @ 0x004123c0, 132 bytes
004123c0  e8 4b 80 02 00           CALL 0x0043a410
004123c5  85 c0                    TEST EAX,EAX
004123c7  74 03                    JZ 0x004123cc
004123c9  33 c0                    XOR EAX,EAX
004123cb  c3                       RET
004123cc  53                       PUSH EBX
004123cd  57                       PUSH EDI
004123ce  6a 02                    PUSH 0x2
004123d0  e8 3b 5a ff ff           CALL 0x00407e10
004123d5  8b d8                    MOV EBX,EAX
004123d7  53                       PUSH EBX
004123d8  e8 73 5a ff ff           CALL 0x00407e50
004123dd  a1 68 d4 4e 00           MOV EAX,[0x004ed468]
004123e2  83 c4 08                 ADD ESP,0x8
004123e5  85 c0                    TEST EAX,EAX
004123e7  8b f8                    MOV EDI,EAX
004123e9  74 4b                    JZ 0x00412436
004123eb  55                       PUSH EBP
004123ec  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004123f0  56                       PUSH ESI
004123f1  85 ed                    TEST EBP,EBP
004123f3  74 3f                    JZ 0x00412434
004123f5  8b 77 10                 MOV ESI,dword ptr [EDI + 0x10]
004123f8  8b c5                    MOV EAX,EBP
004123fa  8d 9b 00 00 00 00        LEA EBX,[EBX]
00412400  8a 10                    MOV DL,byte ptr [EAX]
00412402  8a ca                    MOV CL,DL
00412404  3a 16                    CMP DL,byte ptr [ESI]
00412406  75 1c                    JNZ 0x00412424
00412408  84 c9                    TEST CL,CL
0041240a  74 14                    JZ 0x00412420
0041240c  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
0041240f  8a ca                    MOV CL,DL
00412411  3a 56 01                 CMP DL,byte ptr [ESI + 0x1]
00412414  75 0e                    JNZ 0x00412424
00412416  83 c0 02                 ADD EAX,0x2
00412419  83 c6 02                 ADD ESI,0x2
0041241c  84 c9                    TEST CL,CL
0041241e  75 e0                    JNZ 0x00412400
00412420  33 c0                    XOR EAX,EAX
00412422  eb 05                    JMP 0x00412429
00412424  1b c0                    SBB EAX,EAX
00412426  83 d8 ff                 SBB EAX,-0x1
00412429  85 c0                    TEST EAX,EAX
0041242b  74 07                    JZ 0x00412434
0041242d  8b 7f 0c                 MOV EDI,dword ptr [EDI + 0xc]
00412430  85 ff                    TEST EDI,EDI
00412432  75 bd                    JNZ 0x004123f1
00412434  5e                       POP ESI
00412435  5d                       POP EBP
00412436  53                       PUSH EBX
00412437  e8 54 5a ff ff           CALL 0x00407e90
0041243c  83 c4 04                 ADD ESP,0x4
0041243f  8b c7                    MOV EAX,EDI
00412441  5f                       POP EDI
00412442  5b                       POP EBX
00412443  c3                       RET
