; FUN_0044dff0 @ 0x0044dff0, 113 bytes
0044dff0  53                       PUSH EBX
0044dff1  55                       PUSH EBP
0044dff2  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0044dff6  85 ed                    TEST EBP,EBP
0044dff8  8b d9                    MOV EBX,ECX
0044dffa  74 60                    JZ 0x0044e05c
0044dffc  56                       PUSH ESI
0044dffd  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0044e001  85 f6                    TEST ESI,ESI
0044e003  74 56                    JZ 0x0044e05b
0044e005  f6 03 07                 TEST byte ptr [EBX],0x7
0044e008  75 3f                    JNZ 0x0044e049
0044e00a  57                       PUSH EDI
0044e00b  8d 04 ed 00 00 00 00     LEA EAX,[EBP*0x8 + 0x0]
0044e012  50                       PUSH EAX
0044e013  e8 18 fc ff ff           CALL 0x0044dc30
0044e018  8b 3b                    MOV EDI,dword ptr [EBX]
0044e01a  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
0044e01d  83 c7 07                 ADD EDI,0x7
0044e020  c1 ff 03                 SAR EDI,0x3
0044e023  03 fa                    ADD EDI,EDX
0044e025  8b cd                    MOV ECX,EBP
0044e027  8b d1                    MOV EDX,ECX
0044e029  c1 e9 02                 SHR ECX,0x2
0044e02c  f3 a5                    MOVSD.REP ES:EDI,ESI
0044e02e  8b ca                    MOV ECX,EDX
0044e030  83 e1 03                 AND ECX,0x3
0044e033  f3 a4                    MOVSB.REP ES:EDI,ESI
0044e035  8b 0b                    MOV ECX,dword ptr [EBX]
0044e037  5f                       POP EDI
0044e038  8d 04 ed 00 00 00 00     LEA EAX,[EBP*0x8 + 0x0]
0044e03f  5e                       POP ESI
0044e040  03 c8                    ADD ECX,EAX
0044e042  5d                       POP EBP
0044e043  89 0b                    MOV dword ptr [EBX],ECX
0044e045  5b                       POP EBX
0044e046  c2 08 00                 RET 0x8
0044e049  6a 01                    PUSH 0x1
0044e04b  8d 0c ed 00 00 00 00     LEA ECX,[EBP*0x8 + 0x0]
0044e052  51                       PUSH ECX
0044e053  56                       PUSH ESI
0044e054  8b cb                    MOV ECX,EBX
0044e056  e8 e5 fe ff ff           CALL 0x0044df40
0044e05b  5e                       POP ESI
0044e05c  5d                       POP EBP
0044e05d  5b                       POP EBX
0044e05e  c2 08 00                 RET 0x8
