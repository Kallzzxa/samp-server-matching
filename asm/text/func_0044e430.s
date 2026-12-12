; FUN_0044e430 @ 0x0044e430, 306 bytes
0044e430  6a ff                    PUSH -0x1
0044e432  68 a8 0c 4b 00           PUSH 0x4b0ca8
0044e437  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0044e43d  50                       PUSH EAX
0044e43e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0044e445  83 ec 14                 SUB ESP,0x14
0044e448  57                       PUSH EDI
0044e449  8b f9                    MOV EDI,ECX
0044e44b  83 3f 00                 CMP dword ptr [EDI],0x0
0044e44e  89 7c 24 04              MOV dword ptr [ESP + 0x4],EDI
0044e452  0f 84 fa 00 00 00        JZ 0x0044e552
0044e458  53                       PUSH EBX
0044e459  55                       PUSH EBP
0044e45a  56                       PUSH ESI
0044e45b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0044e45f  e8 ac 05 00 00           CALL 0x0044ea10
0044e464  57                       PUSH EDI
0044e465  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0044e469  c7 44 24 30 00 00 00 00  MOV dword ptr [ESP + 0x30],0x0
0044e471  e8 2a fe ff ff           CALL 0x0044e2a0
0044e476  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0044e47a  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0044e47e  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0044e482  3b f5                    CMP ESI,EBP
0044e484  77 06                    JA 0x0044e48c
0044e486  8b c5                    MOV EAX,EBP
0044e488  2b c6                    SUB EAX,ESI
0044e48a  eb 06                    JMP 0x0044e492
0044e48c  8b c3                    MOV EAX,EBX
0044e48e  2b c6                    SUB EAX,ESI
0044e490  03 c5                    ADD EAX,EBP
0044e492  85 c0                    TEST EAX,EAX
0044e494  0f 86 81 00 00 00        JBE 0x0044e51b
0044e49a  46                       INC ESI
0044e49b  3b f3                    CMP ESI,EBX
0044e49d  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0044e4a1  75 10                    JNZ 0x0044e4b3
0044e4a3  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044e4a7  8b 7c 98 fc              MOV EDI,dword ptr [EAX + EBX*0x4 + -0x4]
0044e4ab  33 f6                    XOR ESI,ESI
0044e4ad  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0044e4b1  eb 16                    JMP 0x0044e4c9
0044e4b3  85 f6                    TEST ESI,ESI
0044e4b5  75 0a                    JNZ 0x0044e4c1
0044e4b7  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044e4bb  8b 7c 98 fc              MOV EDI,dword ptr [EAX + EBX*0x4 + -0x4]
0044e4bf  eb 08                    JMP 0x0044e4c9
0044e4c1  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044e4c5  8b 7c b1 fc              MOV EDI,dword ptr [ECX + ESI*0x4 + -0x4]
0044e4c9  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0044e4cc  85 c9                    TEST ECX,ECX
0044e4ce  8d 47 08                 LEA EAX,[EDI + 0x8]
0044e4d1  74 16                    JZ 0x0044e4e9
0044e4d3  50                       PUSH EAX
0044e4d4  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0044e4d8  e8 c3 fd ff ff           CALL 0x0044e2a0
0044e4dd  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0044e4e1  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0044e4e5  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0044e4e9  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0044e4ec  85 c9                    TEST ECX,ECX
0044e4ee  8d 47 0c                 LEA EAX,[EDI + 0xc]
0044e4f1  74 16                    JZ 0x0044e509
0044e4f3  50                       PUSH EAX
0044e4f4  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0044e4f8  e8 a3 fd ff ff           CALL 0x0044e2a0
0044e4fd  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0044e501  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0044e505  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0044e509  57                       PUSH EDI
0044e50a  e8 59 2e 05 00           CALL 0x004a1368
0044e50f  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0044e513  83 c4 04                 ADD ESP,0x4
0044e516  e9 67 ff ff ff           JMP 0x0044e482
0044e51b  8d 77 04                 LEA ESI,[EDI + 0x4]
0044e51e  bf 00 01 00 00           MOV EDI,0x100
0044e523  8b 06                    MOV EAX,dword ptr [ESI]
0044e525  50                       PUSH EAX
0044e526  e8 3d 2e 05 00           CALL 0x004a1368
0044e52b  83 c4 04                 ADD ESP,0x4
0044e52e  83 c6 08                 ADD ESI,0x8
0044e531  4f                       DEC EDI
0044e532  75 ef                    JNZ 0x0044e523
0044e534  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044e538  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0044e53c  c7 02 00 00 00 00        MOV dword ptr [EDX],0x0
0044e542  c7 44 24 2c ff ff ff ff  MOV dword ptr [ESP + 0x2c],0xffffffff
0044e54a  e8 f1 d6 00 00           CALL 0x0045bc40
0044e54f  5e                       POP ESI
0044e550  5d                       POP EBP
0044e551  5b                       POP EBX
0044e552  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0044e556  5f                       POP EDI
0044e557  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0044e55e  83 c4 20                 ADD ESP,0x20
0044e561  c3                       RET
