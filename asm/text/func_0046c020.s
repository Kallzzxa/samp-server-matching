; FUN_0046c020 @ 0x0046c020, 122 bytes
0046c020  51                       PUSH ECX
0046c021  53                       PUSH EBX
0046c022  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046c026  55                       PUSH EBP
0046c027  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046c02b  56                       PUSH ESI
0046c02c  57                       PUSH EDI
0046c02d  8b f9                    MOV EDI,ECX
0046c02f  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046c037  33 f6                    XOR ESI,ESI
0046c039  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046c040  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c043  85 c0                    TEST EAX,EAX
0046c045  74 41                    JZ 0x0046c088
0046c047  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046c04b  51                       PUSH ECX
0046c04c  68 00 be 4b 00           PUSH 0x4bbe00
0046c051  50                       PUSH EAX
0046c052  e8 b9 56 f9 ff           CALL 0x00401710
0046c057  83 c4 0c                 ADD ESP,0xc
0046c05a  85 c0                    TEST EAX,EAX
0046c05c  75 2a                    JNZ 0x0046c088
0046c05e  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c061  53                       PUSH EBX
0046c062  52                       PUSH EDX
0046c063  e8 e8 5b f9 ff           CALL 0x00401c50
0046c068  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c06b  55                       PUSH EBP
0046c06c  50                       PUSH EAX
0046c06d  e8 de 5b f9 ff           CALL 0x00401c50
0046c072  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046c076  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c079  51                       PUSH ECX
0046c07a  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046c07e  52                       PUSH EDX
0046c07f  50                       PUSH EAX
0046c080  e8 0b 5c f9 ff           CALL 0x00401c90
0046c085  83 c4 1c                 ADD ESP,0x1c
0046c088  46                       INC ESI
0046c089  83 fe 10                 CMP ESI,0x10
0046c08c  7c b2                    JL 0x0046c040
0046c08e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c092  5f                       POP EDI
0046c093  5e                       POP ESI
0046c094  5d                       POP EBP
0046c095  5b                       POP EBX
0046c096  59                       POP ECX
0046c097  c2 08 00                 RET 0x8
