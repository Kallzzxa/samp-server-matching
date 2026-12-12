; FUN_0046c2a0 @ 0x0046c2a0, 226 bytes
0046c2a0  83 ec 08                 SUB ESP,0x8
0046c2a3  53                       PUSH EBX
0046c2a4  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0046c2a8  55                       PUSH EBP
0046c2a9  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0046c2ad  56                       PUSH ESI
0046c2ae  33 f6                    XOR ESI,ESI
0046c2b0  57                       PUSH EDI
0046c2b1  8b f9                    MOV EDI,ECX
0046c2b3  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046c2b7  eb 07                    JMP 0x0046c2c0
0046c2b9  8d a4 24 00 00 00 00     ; alignment pad
0046c2c0  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c2c3  85 c0                    TEST EAX,EAX
0046c2c5  0f 84 90 00 00 00        JZ 0x0046c35b
0046c2cb  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046c2cf  51                       PUSH ECX
0046c2d0  68 60 be 4b 00           PUSH 0x4bbe60
0046c2d5  50                       PUSH EAX
0046c2d6  e8 35 54 f9 ff           CALL 0x00401710
0046c2db  83 c4 0c                 ADD ESP,0xc
0046c2de  85 c0                    TEST EAX,EAX
0046c2e0  75 79                    JNZ 0x0046c35b
0046c2e2  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c2e5  50                       PUSH EAX
0046c2e6  50                       PUSH EAX
0046c2e7  53                       PUSH EBX
0046c2e8  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046c2ec  52                       PUSH EDX
0046c2ed  8d 44 24 38              LEA EAX,[ESP + 0x38]
0046c2f1  50                       PUSH EAX
0046c2f2  51                       PUSH ECX
0046c2f3  e8 18 73 f9 ff           CALL 0x00403610
0046c2f8  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c2fb  55                       PUSH EBP
0046c2fc  52                       PUSH EDX
0046c2fd  e8 4e 59 f9 ff           CALL 0x00401c50
0046c302  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0046c306  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c309  50                       PUSH EAX
0046c30a  51                       PUSH ECX
0046c30b  e8 40 59 f9 ff           CALL 0x00401c50
0046c310  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
0046c314  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c317  52                       PUSH EDX
0046c318  50                       PUSH EAX
0046c319  e8 32 59 f9 ff           CALL 0x00401c50
0046c31e  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0046c322  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c325  51                       PUSH ECX
0046c326  52                       PUSH EDX
0046c327  e8 24 59 f9 ff           CALL 0x00401c50
0046c32c  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0046c330  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c333  50                       PUSH EAX
0046c334  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
0046c338  51                       PUSH ECX
0046c339  52                       PUSH EDX
0046c33a  e8 51 59 f9 ff           CALL 0x00401c90
0046c33f  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
0046c343  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c346  83 c4 44                 ADD ESP,0x44
0046c349  50                       PUSH EAX
0046c34a  51                       PUSH ECX
0046c34b  e8 60 6e f9 ff           CALL 0x004031b0
0046c350  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046c354  83 c4 08                 ADD ESP,0x8
0046c357  85 c0                    TEST EAX,EAX
0046c359  75 18                    JNZ 0x0046c373
0046c35b  46                       INC ESI
0046c35c  83 fe 10                 CMP ESI,0x10
0046c35f  0f 8c 5b ff ff ff        JL 0x0046c2c0
0046c365  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c369  5f                       POP EDI
0046c36a  5e                       POP ESI
0046c36b  5d                       POP EBP
0046c36c  5b                       POP EBX
0046c36d  83 c4 08                 ADD ESP,0x8
0046c370  c2 14 00                 RET 0x14
0046c373  5f                       POP EDI
0046c374  5e                       POP ESI
0046c375  5d                       POP EBP
0046c376  b8 01 00 00 00           MOV EAX,0x1
0046c37b  5b                       POP EBX
0046c37c  83 c4 08                 ADD ESP,0x8
0046c37f  c2 14 00                 RET 0x14
