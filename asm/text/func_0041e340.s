; FUN_0041e340 @ 0x0041e340, 760 bytes
0041e340  83 ec 58                 SUB ESP,0x58
0041e343  53                       PUSH EBX
0041e344  55                       PUSH EBP
0041e345  0f b6 6e 1e              MOVZX EBP,byte ptr [ESI + 0x1e]
0041e349  57                       PUSH EDI
0041e34a  33 ff                    XOR EDI,EDI
0041e34c  45                       INC EBP
0041e34d  bb 08 00 00 00           MOV EBX,0x8
0041e352  2b dd                    SUB EBX,EBP
0041e354  53                       PUSH EBX
0041e355  8b d5                    MOV EDX,EBP
0041e357  8b c6                    MOV EAX,ESI
0041e359  89 7c 24 38              MOV dword ptr [ESP + 0x38],EDI
0041e35d  89 7c 24 3c              MOV dword ptr [ESP + 0x3c],EDI
0041e361  89 6c 24 24              MOV dword ptr [ESP + 0x24],EBP
0041e365  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0041e369  e8 b2 d9 fe ff           CALL 0x0040bd20
0041e36e  83 c4 04                 ADD ESP,0x4
0041e371  3b c7                    CMP EAX,EDI
0041e373  0f 85 b8 02 00 00        JNZ 0x0041e631
0041e379  33 c0                    XOR EAX,EAX
0041e37b  b9 0c 00 00 00           MOV ECX,0xc
0041e380  8d 7e 20                 LEA EDI,[ESI + 0x20]
0041e383  f3 ab                    STOSD.REP ES:EDI
0041e385  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0041e388  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0041e38c  e8 af 97 fe ff           CALL 0x00407b40
0041e391  85 c0                    TEST EAX,EAX
0041e393  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0041e397  0f 85 83 02 00 00        JNZ 0x0041e620
0041e39d  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0041e3a1  85 c0                    TEST EAX,EAX
0041e3a3  0f 8c 34 02 00 00        JL 0x0041e5dd
0041e3a9  7f 0b                    JG 0x0041e3b6
0041e3ab  83 7c 24 2c 20           CMP dword ptr [ESP + 0x2c],0x20
0041e3b0  0f 86 27 02 00 00        JBE 0x0041e5dd
0041e3b6  6a 00                    PUSH 0x0
0041e3b8  6a 00                    PUSH 0x0
0041e3ba  8d 44 24 4c              LEA EAX,[ESP + 0x4c]
0041e3be  6a 20                    PUSH 0x20
0041e3c0  50                       PUSH EAX
0041e3c1  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0041e3c4  e8 07 97 fe ff           CALL 0x00407ad0
0041e3c9  83 c4 10                 ADD ESP,0x10
0041e3cc  85 c0                    TEST EAX,EAX
0041e3ce  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0041e3d2  0f 85 48 02 00 00        JNZ 0x0041e620
0041e3d8  8d 44 24 44              LEA EAX,[ESP + 0x44]
0041e3dc  e8 9f ab fe ff           CALL 0x00408f80
0041e3e1  8b d8                    MOV EBX,EAX
0041e3e3  8d 44 24 4c              LEA EAX,[ESP + 0x4c]
0041e3e7  e8 94 ab fe ff           CALL 0x00408f80
0041e3ec  8b cb                    MOV ECX,EBX
0041e3ee  83 e1 fe                 AND ECX,0xfffffffe
0041e3f1  81 f9 82 06 7f 37        CMP ECX,0x377f0682
0041e3f7  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041e3fb  0f 85 dc 01 00 00        JNZ 0x0041e5dd
0041e401  8d 50 ff                 LEA EDX,[EAX + -0x1]
0041e404  85 d0                    TEST EAX,EDX
0041e406  0f 85 d1 01 00 00        JNZ 0x0041e5dd
0041e40c  3d 00 80 00 00           CMP EAX,0x8000
0041e411  0f 8f c6 01 00 00        JG 0x0041e5dd
0041e417  3d 00 02 00 00           CMP EAX,0x200
0041e41c  0f 8c bb 01 00 00        JL 0x0041e5dd
0041e422  66 89 46 18              MOV word ptr [ESI + 0x18],AX
0041e426  80 e3 01                 AND BL,0x1
0041e429  8d 44 24 50              LEA EAX,[ESP + 0x50]
0041e42d  88 5e 2d                 MOV byte ptr [ESI + 0x2d],BL
0041e430  e8 4b ab fe ff           CALL 0x00408f80
0041e435  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
0041e439  33 d2                    XOR EDX,EDX
0041e43b  84 db                    TEST BL,BL
0041e43d  0f 94 c2                 SETZ DL
0041e440  89 46 54                 MOV dword ptr [ESI + 0x54],EAX
0041e443  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0041e447  8d 7e 38                 LEA EDI,[ESI + 0x38]
0041e44a  57                       PUSH EDI
0041e44b  89 46 40                 MOV dword ptr [ESI + 0x40],EAX
0041e44e  89 4e 44                 MOV dword ptr [ESI + 0x44],ECX
0041e451  52                       PUSH EDX
0041e452  33 c9                    XOR ECX,ECX
0041e454  ba 18 00 00 00           MOV EDX,0x18
0041e459  8d 44 24 4c              LEA EAX,[ESP + 0x4c]
0041e45d  e8 3e d6 fe ff           CALL 0x0040baa0
0041e462  83 c4 08                 ADD ESP,0x8
0041e465  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
0041e469  e8 12 ab fe ff           CALL 0x00408f80
0041e46e  39 07                    CMP dword ptr [EDI],EAX
0041e470  0f 85 67 01 00 00        JNZ 0x0041e5dd
0041e476  8d 44 24 60              LEA EAX,[ESP + 0x60]
0041e47a  e8 01 ab fe ff           CALL 0x00408f80
0041e47f  39 46 3c                 CMP dword ptr [ESI + 0x3c],EAX
0041e482  0f 85 55 01 00 00        JNZ 0x0041e5dd
0041e488  8d 44 24 48              LEA EAX,[ESP + 0x48]
0041e48c  e8 ef aa fe ff           CALL 0x00408f80
0041e491  3d 18 e2 2d 00           CMP EAX,0x2de218
0041e496  74 13                    JZ 0x0041e4ab
0041e498  68 9a a0 00 00           PUSH 0xa09a
0041e49d  e8 4e f3 ff ff           CALL 0x0041d7f0
0041e4a2  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041e4a6  e9 27 01 00 00           JMP 0x0041e5d2
0041e4ab  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0041e4af  83 c5 18                 ADD EBP,0x18
0041e4b2  55                       PUSH EBP
0041e4b3  e8 98 c5 01 00           CALL 0x0043aa50
0041e4b8  33 db                    XOR EBX,EBX
0041e4ba  83 c4 04                 ADD ESP,0x4
0041e4bd  3b c3                    CMP EAX,EBX
0041e4bf  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041e4c3  75 11                    JNZ 0x0041e4d6
0041e4c5  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0041e4c9  c7 44 24 0c 07 00 00 00  MOV dword ptr [ESP + 0xc],0x7
0041e4d1  e9 46 01 00 00           JMP 0x0041e61c
0041e4d6  8b c5                    MOV EAX,EBP
0041e4d8  99                       CDQ
0041e4d9  8b e8                    MOV EBP,EAX
0041e4db  8b c2                    MOV EAX,EDX
0041e4dd  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0041e4e1  bf 20 00 00 00           MOV EDI,0x20
0041e4e6  8b cd                    MOV ECX,EBP
0041e4e8  03 cf                    ADD ECX,EDI
0041e4ea  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0041e4ee  83 d0 00                 ADC EAX,0x0
0041e4f1  3b c2                    CMP EAX,EDX
0041e4f3  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0041e4f7  0f 8f c7 00 00 00        JG 0x0041e5c4
0041e4fd  7c 11                    JL 0x0041e510
0041e4ff  3b 4c 24 2c              CMP ECX,dword ptr [ESP + 0x2c]
0041e503  0f 87 bb 00 00 00        JA 0x0041e5c4
0041e509  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0041e510  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041e514  53                       PUSH EBX
0041e515  83 c0 18                 ADD EAX,0x18
0041e518  57                       PUSH EDI
0041e519  50                       PUSH EAX
0041e51a  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041e51e  50                       PUSH EAX
0041e51f  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0041e522  e8 a9 95 fe ff           CALL 0x00407ad0
0041e527  83 c4 10                 ADD ESP,0x10
0041e52a  85 c0                    TEST EAX,EAX
0041e52c  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0041e530  0f 85 8e 00 00 00        JNZ 0x0041e5c4
0041e536  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041e53a  50                       PUSH EAX
0041e53b  83 c0 18                 ADD EAX,0x18
0041e53e  50                       PUSH EAX
0041e53f  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0041e543  51                       PUSH ECX
0041e544  8d 54 24 30              LEA EDX,[ESP + 0x30]
0041e548  52                       PUSH EDX
0041e549  56                       PUSH ESI
0041e54a  e8 d1 d6 fe ff           CALL 0x0040bc20
0041e54f  83 c4 14                 ADD ESP,0x14
0041e552  85 c0                    TEST EAX,EAX
0041e554  74 6e                    JZ 0x0041e5c4
0041e556  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0041e55a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041e55e  51                       PUSH ECX
0041e55f  40                       INC EAX
0041e560  56                       PUSH ESI
0041e561  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041e565  e8 06 fd ff ff           CALL 0x0041e270
0041e56a  83 c4 08                 ADD ESP,0x8
0041e56d  85 c0                    TEST EAX,EAX
0041e56f  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0041e573  75 4f                    JNZ 0x0041e5c4
0041e575  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0041e579  85 c0                    TEST EAX,EAX
0041e57b  74 21                    JZ 0x0041e59e
0041e57d  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041e581  8b 4e 38                 MOV ECX,dword ptr [ESI + 0x38]
0041e584  89 56 30                 MOV dword ptr [ESI + 0x30],EDX
0041e587  8b 56 3c                 MOV EDX,dword ptr [ESI + 0x3c]
0041e58a  89 46 34                 MOV dword ptr [ESI + 0x34],EAX
0041e58d  66 8b 44 24 14           MOV AX,word ptr [ESP + 0x14]
0041e592  66 89 46 2e              MOV word ptr [ESI + 0x2e],AX
0041e596  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0041e59a  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0041e59e  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0041e5a2  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0041e5a6  03 fd                    ADD EDI,EBP
0041e5a8  13 d8                    ADC EBX,EAX
0041e5aa  8b cd                    MOV ECX,EBP
0041e5ac  03 cf                    ADD ECX,EDI
0041e5ae  13 c3                    ADC EAX,EBX
0041e5b0  3b c2                    CMP EAX,EDX
0041e5b2  0f 8c 58 ff ff ff        JL 0x0041e510
0041e5b8  7f 0a                    JG 0x0041e5c4
0041e5ba  3b 4c 24 2c              CMP ECX,dword ptr [ESP + 0x2c]
0041e5be  0f 86 4c ff ff ff        JBE 0x0041e510
0041e5c4  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041e5c8  50                       PUSH EAX
0041e5c9  e8 02 9b fe ff           CALL 0x004080d0
0041e5ce  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0041e5d2  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041e5d6  83 c4 04                 ADD ESP,0x4
0041e5d9  85 c0                    TEST EAX,EAX
0041e5db  75 3f                    JNZ 0x0041e61c
0041e5dd  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0041e5e1  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0041e5e5  8b de                    MOV EBX,ESI
0041e5e7  89 4e 38                 MOV dword ptr [ESI + 0x38],ECX
0041e5ea  89 56 3c                 MOV dword ptr [ESI + 0x3c],EDX
0041e5ed  e8 5e d5 fe ff           CALL 0x0040bb50
0041e5f2  8b c6                    MOV EAX,ESI
0041e5f4  e8 87 d4 fe ff           CALL 0x0040ba80
0041e5f9  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0041e5ff  c7 40 04 00 00 00 00     MOV dword ptr [EAX + 0x4],0x0
0041e606  83 c0 08                 ADD EAX,0x8
0041e609  b9 04 00 00 00           MOV ECX,0x4
0041e60e  8b ff                    MOV EDI,EDI
0041e610  c7 00 ff ff ff ff        MOV dword ptr [EAX],0xffffffff
0041e616  83 c0 04                 ADD EAX,0x4
0041e619  49                       DEC ECX
0041e61a  75 f4                    JNZ 0x0041e610
0041e61c  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0041e620  53                       PUSH EBX
0041e621  8b d5                    MOV EDX,EBP
0041e623  8b c6                    MOV EAX,ESI
0041e625  e8 26 d7 fe ff           CALL 0x0040bd50
0041e62a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041e62e  83 c4 04                 ADD ESP,0x4
0041e631  5f                       POP EDI
0041e632  5d                       POP EBP
0041e633  5b                       POP EBX
0041e634  83 c4 58                 ADD ESP,0x58
0041e637  c3                       RET
