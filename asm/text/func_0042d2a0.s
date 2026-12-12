; FUN_0042d2a0 @ 0x0042d2a0, 126 bytes
0042d2a0  81 ec 98 00 00 00        SUB ESP,0x98
0042d2a6  85 f6                    TEST ESI,ESI
0042d2a8  53                       PUSH EBX
0042d2a9  55                       PUSH EBP
0042d2aa  8b ac 24 a4 00 00 00     MOV EBP,dword ptr [ESP + 0xa4]
0042d2b1  57                       PUSH EDI
0042d2b2  8b f8                    MOV EDI,EAX
0042d2b4  74 2c                    JZ 0x0042d2e2
0042d2b6  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
0042d2b9  56                       PUSH ESI
0042d2ba  55                       PUSH EBP
0042d2bb  50                       PUSH EAX
0042d2bc  ba 96 00 00 00           MOV EDX,0x96
0042d2c1  8d 44 24 18              LEA EAX,[ESP + 0x18]
0042d2c5  e8 26 80 fe ff           CALL 0x004152f0
0042d2ca  8b d8                    MOV EBX,EAX
0042d2cc  83 c4 0c                 ADD ESP,0xc
0042d2cf  85 db                    TEST EBX,EBX
0042d2d1  75 11                    JNZ 0x0042d2e4
0042d2d3  5f                       POP EDI
0042d2d4  5d                       POP EBP
0042d2d5  b8 07 00 00 00           MOV EAX,0x7
0042d2da  5b                       POP EBX
0042d2db  81 c4 98 00 00 00        ADD ESP,0x98
0042d2e1  c3                       RET
0042d2e2  33 db                    XOR EBX,EBX
0042d2e4  8b 8c 24 b4 00 00 00     MOV ECX,dword ptr [ESP + 0xb4]
0042d2eb  8b 94 24 b0 00 00 00     MOV EDX,dword ptr [ESP + 0xb0]
0042d2f2  8b 84 24 ac 00 00 00     MOV EAX,dword ptr [ESP + 0xac]
0042d2f9  51                       PUSH ECX
0042d2fa  52                       PUSH EDX
0042d2fb  50                       PUSH EAX
0042d2fc  55                       PUSH EBP
0042d2fd  53                       PUSH EBX
0042d2fe  57                       PUSH EDI
0042d2ff  e8 ac dd ff ff           CALL 0x0042b0b0
0042d304  83 c4 18                 ADD ESP,0x18
0042d307  85 f6                    TEST ESI,ESI
0042d309  8b f8                    MOV EDI,EAX
0042d30b  74 05                    JZ 0x0042d312
0042d30d  e8 4e 09 fe ff           CALL 0x0040dc60
0042d312  8b c7                    MOV EAX,EDI
0042d314  5f                       POP EDI
0042d315  5d                       POP EBP
0042d316  5b                       POP EBX
0042d317  81 c4 98 00 00 00        ADD ESP,0x98
0042d31d  c3                       RET
