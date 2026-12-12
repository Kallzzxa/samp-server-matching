; FUN_0046a5d0 @ 0x0046a5d0, 360 bytes
0046a5d0  51                       PUSH ECX
0046a5d1  55                       PUSH EBP
0046a5d2  56                       PUSH ESI
0046a5d3  6a 20                    PUSH 0x20
0046a5d5  8b e9                    MOV EBP,ECX
0046a5d7  e8 15 6d 03 00           CALL 0x004a12f1
0046a5dc  83 c4 04                 ADD ESP,0x4
0046a5df  85 c0                    TEST EAX,EAX
0046a5e1  74 1f                    JZ 0x0046a602
0046a5e3  33 c9                    XOR ECX,ECX
0046a5e5  8b d0                    MOV EDX,EAX
0046a5e7  89 0a                    MOV dword ptr [EDX],ECX
0046a5e9  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
0046a5ec  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0046a5ef  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
0046a5f2  89 4a 10                 MOV dword ptr [EDX + 0x10],ECX
0046a5f5  89 4a 14                 MOV dword ptr [EDX + 0x14],ECX
0046a5f8  89 4a 18                 MOV dword ptr [EDX + 0x18],ECX
0046a5fb  89 4a 1c                 MOV dword ptr [EDX + 0x1c],ECX
0046a5fe  8b f0                    MOV ESI,EAX
0046a600  eb 02                    JMP 0x0046a604
0046a602  33 f6                    XOR ESI,ESI
0046a604  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046a608  50                       PUSH EAX
0046a609  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
0046a60d  ff 15 a4 20 4b 00        CALL dword ptr [0x004b20a4]
0046a613  85 c0                    TEST EAX,EAX
0046a615  89 06                    MOV dword ptr [ESI],EAX
0046a617  75 11                    JNZ 0x0046a62a
0046a619  56                       PUSH ESI
0046a61a  e8 49 6d 03 00           CALL 0x004a1368
0046a61f  83 c4 04                 ADD ESP,0x4
0046a622  5e                       POP ESI
0046a623  33 c0                    XOR EAX,EAX
0046a625  5d                       POP EBP
0046a626  59                       POP ECX
0046a627  c2 04 00                 RET 0x4
0046a62a  57                       PUSH EDI
0046a62b  8b 3d ac 20 4b 00        MOV EDI,dword ptr [0x004b20ac]
0046a631  68 64 ba 4b 00           PUSH 0x4bba64
0046a636  50                       PUSH EAX
0046a637  ff d7                    CALL EDI
0046a639  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0046a63c  8b 0e                    MOV ECX,dword ptr [ESI]
0046a63e  68 5c ba 4b 00           PUSH 0x4bba5c
0046a643  51                       PUSH ECX
0046a644  ff d7                    CALL EDI
0046a646  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0046a649  8b 16                    MOV EDX,dword ptr [ESI]
0046a64b  68 50 ba 4b 00           PUSH 0x4bba50
0046a650  52                       PUSH EDX
0046a651  ff d7                    CALL EDI
0046a653  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0046a656  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0046a659  85 c9                    TEST ECX,ECX
0046a65b  0f 84 af 00 00 00        JZ 0x0046a710
0046a661  85 c0                    TEST EAX,EAX
0046a663  0f 84 a7 00 00 00        JZ 0x0046a710
0046a669  ff d0                    CALL EAX
0046a66b  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0046a66e  25 ff ff 00 00           AND EAX,0xffff
0046a673  3d 20 02 00 00           CMP EAX,0x220
0046a678  7e 1b                    JLE 0x0046a695
0046a67a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0046a67d  25 ff ff 00 00           AND EAX,0xffff
0046a682  50                       PUSH EAX
0046a683  68 14 ba 4b 00           PUSH 0x4bba14
0046a688  e8 13 79 02 00           CALL 0x00491fa0
0046a68d  83 c4 08                 ADD ESP,0x8
0046a690  e9 88 00 00 00           JMP 0x0046a71d
0046a695  f7 46 04 00 00 01 00     TEST dword ptr [ESI + 0x4],0x10000
0046a69c  74 1c                    JZ 0x0046a6ba
0046a69e  8b 16                    MOV EDX,dword ptr [ESI]
0046a6a0  68 0c ba 4b 00           PUSH 0x4bba0c
0046a6a5  52                       PUSH EDX
0046a6a6  ff d7                    CALL EDI
0046a6a8  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0046a6ab  8b 06                    MOV EAX,dword ptr [ESI]
0046a6ad  68 00 ba 4b 00           PUSH 0x4bba00
0046a6b2  50                       PUSH EAX
0046a6b3  ff d7                    CALL EDI
0046a6b5  89 46 1c                 MOV dword ptr [ESI + 0x1c],EAX
0046a6b8  eb 0e                    JMP 0x0046a6c8
0046a6ba  c7 46 18 00 00 00 00     MOV dword ptr [ESI + 0x18],0x0
0046a6c1  c7 46 1c 00 00 00 00     MOV dword ptr [ESI + 0x1c],0x0
0046a6c8  f7 46 04 00 00 02 00     TEST dword ptr [ESI + 0x4],0x20000
0046a6cf  74 0f                    JZ 0x0046a6e0
0046a6d1  8b 0e                    MOV ECX,dword ptr [ESI]
0046a6d3  68 f4 b9 4b 00           PUSH 0x4bb9f4
0046a6d8  51                       PUSH ECX
0046a6d9  ff d7                    CALL EDI
0046a6db  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0046a6de  eb 07                    JMP 0x0046a6e7
0046a6e0  c7 46 14 00 00 00 00     MOV dword ptr [ESI + 0x14],0x0
0046a6e7  55                       PUSH EBP
0046a6e8  ff 56 08                 CALL dword ptr [ESI + 0x8]
0046a6eb  84 c0                    TEST AL,AL
0046a6ed  75 05                    JNZ 0x0046a6f4
0046a6ef  8b 16                    MOV EDX,dword ptr [ESI]
0046a6f1  52                       PUSH EDX
0046a6f2  eb 2c                    JMP 0x0046a720
0046a6f4  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0046a6f8  50                       PUSH EAX
0046a6f9  8d 8d b0 04 00 00        LEA ECX,[EBP + 0x4b0]
0046a6ff  e8 7c fe ff ff           CALL 0x0046a580
0046a704  5f                       POP EDI
0046a705  5e                       POP ESI
0046a706  b8 01 00 00 00           MOV EAX,0x1
0046a70b  5d                       POP EBP
0046a70c  59                       POP ECX
0046a70d  c2 04 00                 RET 0x4
0046a710  68 c8 b9 4b 00           PUSH 0x4bb9c8
0046a715  e8 86 78 02 00           CALL 0x00491fa0
0046a71a  83 c4 04                 ADD ESP,0x4
0046a71d  8b 0e                    MOV ECX,dword ptr [ESI]
0046a71f  51                       PUSH ECX
0046a720  ff 15 b0 20 4b 00        CALL dword ptr [0x004b20b0]
0046a726  56                       PUSH ESI
0046a727  e8 3c 6c 03 00           CALL 0x004a1368
0046a72c  83 c4 04                 ADD ESP,0x4
0046a72f  5f                       POP EDI
0046a730  5e                       POP ESI
0046a731  33 c0                    XOR EAX,EAX
0046a733  5d                       POP EBP
0046a734  59                       POP ECX
0046a735  c2 04 00                 RET 0x4
