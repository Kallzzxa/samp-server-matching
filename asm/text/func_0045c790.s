; FUN_0045c790 @ 0x0045c790, 141 bytes
0045c790  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045c793  85 c0                    TEST EAX,EAX
0045c795  75 0c                    JNZ 0x0045c7a3
0045c797  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0045c79b  c6 00 00                 MOV byte ptr [EAX],0x0
0045c79e  33 c0                    XOR EAX,EAX
0045c7a0  c2 08 00                 RET 0x8
0045c7a3  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045c7a6  53                       PUSH EBX
0045c7a7  8b 19                    MOV EBX,dword ptr [ECX]
0045c7a9  55                       PUSH EBP
0045c7aa  8d 68 ff                 LEA EBP,[EAX + -0x1]
0045c7ad  99                       CDQ
0045c7ae  56                       PUSH ESI
0045c7af  2b c2                    SUB EAX,EDX
0045c7b1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0045c7b5  8b f0                    MOV ESI,EAX
0045c7b7  57                       PUSH EDI
0045c7b8  d1 fe                    SAR ESI,0x1
0045c7ba  8d 0c b3                 LEA ECX,[EBX + ESI*0x4]
0045c7bd  51                       PUSH ECX
0045c7be  52                       PUSH EDX
0045c7bf  33 ff                    XOR EDI,EDI
0045c7c1  e8 9a f0 ff ff           CALL 0x0045b860
0045c7c6  83 c4 08                 ADD ESP,0x8
0045c7c9  85 c0                    TEST EAX,EAX
0045c7cb  74 30                    JZ 0x0045c7fd
0045c7cd  7d 05                    JGE 0x0045c7d4
0045c7cf  8d 6e ff                 LEA EBP,[ESI + -0x1]
0045c7d2  eb 03                    JMP 0x0045c7d7
0045c7d4  8d 7e 01                 LEA EDI,[ESI + 0x1]
0045c7d7  8b c5                    MOV EAX,EBP
0045c7d9  2b c7                    SUB EAX,EDI
0045c7db  99                       CDQ
0045c7dc  2b c2                    SUB EAX,EDX
0045c7de  8b f0                    MOV ESI,EAX
0045c7e0  d1 fe                    SAR ESI,0x1
0045c7e2  03 f7                    ADD ESI,EDI
0045c7e4  3b fd                    CMP EDI,EBP
0045c7e6  7f 25                    JG 0x0045c80d
0045c7e8  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045c7ec  8d 04 b3                 LEA EAX,[EBX + ESI*0x4]
0045c7ef  50                       PUSH EAX
0045c7f0  51                       PUSH ECX
0045c7f1  e8 6a f0 ff ff           CALL 0x0045b860
0045c7f6  83 c4 08                 ADD ESP,0x8
0045c7f9  85 c0                    TEST EAX,EAX
0045c7fb  75 d0                    JNZ 0x0045c7cd
0045c7fd  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0045c801  5f                       POP EDI
0045c802  8b c6                    MOV EAX,ESI
0045c804  5e                       POP ESI
0045c805  5d                       POP EBP
0045c806  c6 02 01                 MOV byte ptr [EDX],0x1
0045c809  5b                       POP EBX
0045c80a  c2 08 00                 RET 0x8
0045c80d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045c811  c6 00 00                 MOV byte ptr [EAX],0x0
0045c814  8b c7                    MOV EAX,EDI
0045c816  5f                       POP EDI
0045c817  5e                       POP ESI
0045c818  5d                       POP EBP
0045c819  5b                       POP EBX
0045c81a  c2 08 00                 RET 0x8
