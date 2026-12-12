; FUN_00431b20 @ 0x00431b20, 166 bytes
00431b20  51                       PUSH ECX
00431b21  a1 5c d5 4e 00           MOV EAX,[0x004ed55c]
00431b26  85 c0                    TEST EAX,EAX
00431b28  53                       PUSH EBX
00431b29  bb 01 00 00 00           MOV EBX,0x1
00431b2e  0f 84 8f 00 00 00        JZ 0x00431bc3
00431b34  55                       PUSH EBP
00431b35  56                       PUSH ESI
00431b36  57                       PUSH EDI
00431b37  33 ed                    XOR EBP,EBP
00431b39  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00431b40  6a 02                    PUSH 0x2
00431b42  e8 c9 62 fd ff           CALL 0x00407e10
00431b47  8b f8                    MOV EDI,EAX
00431b49  57                       PUSH EDI
00431b4a  e8 01 63 fd ff           CALL 0x00407e50
00431b4f  a1 5c d5 4e 00           MOV EAX,[0x004ed55c]
00431b54  83 c4 08                 ADD ESP,0x8
00431b57  3b e8                    CMP EBP,EAX
00431b59  7c 06                    JL 0x00431b61
00431b5b  33 f6                    XOR ESI,ESI
00431b5d  33 db                    XOR EBX,EBX
00431b5f  eb 08                    JMP 0x00431b69
00431b61  a1 60 d5 4e 00           MOV EAX,[0x004ed560]
00431b66  8b 34 a8                 MOV ESI,dword ptr [EAX + EBP*0x4]
00431b69  57                       PUSH EDI
00431b6a  e8 21 63 fd ff           CALL 0x00407e90
00431b6f  83 c4 04                 ADD ESP,0x4
00431b72  85 f6                    TEST ESI,ESI
00431b74  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00431b7c  74 30                    JZ 0x00431bae
00431b7e  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00431b82  68 70 31 4b 00           PUSH 0x4b3170
00431b87  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00431b8b  51                       PUSH ECX
00431b8c  57                       PUSH EDI
00431b8d  ff d6                    CALL ESI
00431b8f  83 c4 0c                 ADD ESP,0xc
00431b92  85 c0                    TEST EAX,EAX
00431b94  74 18                    JZ 0x00431bae
00431b96  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00431b9a  52                       PUSH EDX
00431b9b  68 74 80 4b 00           PUSH 0x4b8074
00431ba0  6a 01                    PUSH 0x1
00431ba2  8b c7                    MOV EAX,EDI
00431ba4  e8 e7 dd ff ff           CALL 0x0042f990
00431ba9  83 c4 0c                 ADD ESP,0xc
00431bac  33 db                    XOR EBX,EBX
00431bae  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00431bb2  50                       PUSH EAX
00431bb3  e8 18 65 fd ff           CALL 0x004080d0
00431bb8  83 c4 04                 ADD ESP,0x4
00431bbb  45                       INC EBP
00431bbc  85 db                    TEST EBX,EBX
00431bbe  75 80                    JNZ 0x00431b40
00431bc0  5f                       POP EDI
00431bc1  5e                       POP ESI
00431bc2  5d                       POP EBP
00431bc3  5b                       POP EBX
00431bc4  59                       POP ECX
00431bc5  c3                       RET
