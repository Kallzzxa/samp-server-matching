; FUN_00465f60 @ 0x00465f60, 117 bytes
00465f60  83 ec 08                 SUB ESP,0x8
00465f63  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00465f68  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00465f6b  53                       PUSH EBX
00465f6c  55                       PUSH EBP
00465f6d  57                       PUSH EDI
00465f6e  8b f9                    MOV EDI,ECX
00465f70  8b af 50 0d 03 00        MOV EBP,dword ptr [EDI + 0x30d50]
00465f76  8b 08                    MOV ECX,dword ptr [EAX]
00465f78  33 db                    XOR EBX,EBX
00465f7a  85 ed                    TEST EBP,EBP
00465f7c  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
00465f80  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00465f84  7c 48                    JL 0x00465fce
00465f86  56                       PUSH ESI
00465f87  33 f6                    XOR ESI,ESI
00465f89  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00465f90  83 bc b7 e4 4d 02 00 01  CMP dword ptr [EDI + ESI*0x4 + 0x24de4],0x1
00465f98  75 24                    JNZ 0x00465fbe
00465f9a  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00465f9e  6a 01                    PUSH 0x1
00465fa0  56                       PUSH ESI
00465fa1  e8 aa 7c 00 00           CALL 0x0046dc50
00465fa6  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00465faa  6a 01                    PUSH 0x1
00465fac  56                       PUSH ESI
00465fad  e8 de 4e 00 00           CALL 0x0046ae90
00465fb2  8b 8c b7 84 5d 02 00     MOV ECX,dword ptr [EDI + ESI*0x4 + 0x25d84]
00465fb9  e8 42 e6 01 00           CALL 0x00484600
00465fbe  43                       INC EBX
00465fbf  c7 04 b7 00 00 00 00     MOV dword ptr [EDI + ESI*0x4],0x0
00465fc6  0f b7 f3                 MOVZX ESI,BX
00465fc9  3b f5                    CMP ESI,EBP
00465fcb  7e c3                    JLE 0x00465f90
00465fcd  5e                       POP ESI
00465fce  5f                       POP EDI
00465fcf  5d                       POP EBP
00465fd0  5b                       POP EBX
00465fd1  83 c4 08                 ADD ESP,0x8
00465fd4  c3                       RET
