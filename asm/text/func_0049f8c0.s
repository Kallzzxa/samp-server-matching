; _strchr @ 0x0049f8c0, 206 bytes
0049f8b0  8d 42 ff                 LEA EAX,[EDX + -0x1]
0049f8b3  5b                       POP EBX
0049f8b4  c3                       RET
0049f8b5  8d a4 24 00 00 00 00 8d 64 24 00 ; alignment pad
0049f8c0  33 c0                    XOR EAX,EAX
0049f8c2  8a 44 24 08              MOV AL,byte ptr [ESP + 0x8]
0049f8c6  53                       PUSH EBX
0049f8c7  8b d8                    MOV EBX,EAX
0049f8c9  c1 e0 08                 SHL EAX,0x8
0049f8cc  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0049f8d0  f7 c2 03 00 00 00        TEST EDX,0x3
0049f8d6  74 15                    JZ 0x0049f8ed
0049f8d8  8a 0a                    MOV CL,byte ptr [EDX]
0049f8da  83 c2 01                 ADD EDX,0x1
0049f8dd  38 d9                    CMP CL,BL
0049f8df  74 cf                    JZ 0x0049f8b0
0049f8e1  84 c9                    TEST CL,CL
0049f8e3  74 51                    JZ 0x0049f936
0049f8e5  f7 c2 03 00 00 00        TEST EDX,0x3
0049f8eb  75 eb                    JNZ 0x0049f8d8
0049f8ed  0b d8                    OR EBX,EAX
0049f8ef  57                       PUSH EDI
0049f8f0  8b c3                    MOV EAX,EBX
0049f8f2  c1 e3 10                 SHL EBX,0x10
0049f8f5  56                       PUSH ESI
0049f8f6  0b d8                    OR EBX,EAX
0049f8f8  8b 0a                    MOV ECX,dword ptr [EDX]
0049f8fa  bf ff fe fe 7e           MOV EDI,0x7efefeff
0049f8ff  8b c1                    MOV EAX,ECX
0049f901  8b f7                    MOV ESI,EDI
0049f903  33 cb                    XOR ECX,EBX
0049f905  03 f0                    ADD ESI,EAX
0049f907  03 f9                    ADD EDI,ECX
0049f909  83 f1 ff                 XOR ECX,0xffffffff
0049f90c  83 f0 ff                 XOR EAX,0xffffffff
0049f90f  33 cf                    XOR ECX,EDI
0049f911  33 c6                    XOR EAX,ESI
0049f913  83 c2 04                 ADD EDX,0x4
0049f916  81 e1 00 01 01 81        AND ECX,0x81010100
0049f91c  75 1c                    JNZ 0x0049f93a
0049f91e  25 00 01 01 81           AND EAX,0x81010100
0049f923  74 d3                    JZ 0x0049f8f8
0049f925  25 00 01 01 01           AND EAX,0x1010100
0049f92a  75 08                    JNZ 0x0049f934
0049f92c  81 e6 00 00 00 80        AND ESI,0x80000000
0049f932  75 c4                    JNZ 0x0049f8f8
0049f934  5e                       POP ESI
0049f935  5f                       POP EDI
0049f936  5b                       POP EBX
0049f937  33 c0                    XOR EAX,EAX
0049f939  c3                       RET
0049f93a  8b 42 fc                 MOV EAX,dword ptr [EDX + -0x4]
0049f93d  38 d8                    CMP AL,BL
0049f93f  74 36                    JZ 0x0049f977
0049f941  84 c0                    TEST AL,AL
0049f943  74 ef                    JZ 0x0049f934
0049f945  38 dc                    CMP AH,BL
0049f947  74 27                    JZ 0x0049f970
0049f949  84 e4                    TEST AH,AH
0049f94b  74 e7                    JZ 0x0049f934
0049f94d  c1 e8 10                 SHR EAX,0x10
0049f950  38 d8                    CMP AL,BL
0049f952  74 15                    JZ 0x0049f969
0049f954  84 c0                    TEST AL,AL
0049f956  74 dc                    JZ 0x0049f934
0049f958  38 dc                    CMP AH,BL
0049f95a  74 06                    JZ 0x0049f962
0049f95c  84 e4                    TEST AH,AH
0049f95e  74 d4                    JZ 0x0049f934
0049f960  eb 96                    JMP 0x0049f8f8
0049f962  5e                       POP ESI
0049f963  5f                       POP EDI
0049f964  8d 42 ff                 LEA EAX,[EDX + -0x1]
0049f967  5b                       POP EBX
0049f968  c3                       RET
0049f969  8d 42 fe                 LEA EAX,[EDX + -0x2]
0049f96c  5e                       POP ESI
0049f96d  5f                       POP EDI
0049f96e  5b                       POP EBX
0049f96f  c3                       RET
0049f970  8d 42 fd                 LEA EAX,[EDX + -0x3]
0049f973  5e                       POP ESI
0049f974  5f                       POP EDI
0049f975  5b                       POP EBX
0049f976  c3                       RET
0049f977  8d 42 fc                 LEA EAX,[EDX + -0x4]
0049f97a  5e                       POP ESI
0049f97b  5f                       POP EDI
0049f97c  5b                       POP EBX
0049f97d  c3                       RET
