; FUN_0046b000 @ 0x0046b000, 116 bytes
0046b000  51                       PUSH ECX
0046b001  53                       PUSH EBX
0046b002  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046b006  56                       PUSH ESI
0046b007  57                       PUSH EDI
0046b008  8b f9                    MOV EDI,ECX
0046b00a  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0046b012  33 f6                    XOR ESI,ESI
0046b014  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b017  85 c0                    TEST EAX,EAX
0046b019  74 3f                    JZ 0x0046b05a
0046b01b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046b01f  51                       PUSH ECX
0046b020  68 88 bb 4b 00           PUSH 0x4bbb88
0046b025  50                       PUSH EAX
0046b026  e8 e5 66 f9 ff           CALL 0x00401710
0046b02b  83 c4 0c                 ADD ESP,0xc
0046b02e  85 c0                    TEST EAX,EAX
0046b030  75 28                    JNZ 0x0046b05a
0046b032  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b035  53                       PUSH EBX
0046b036  52                       PUSH EDX
0046b037  e8 14 6c f9 ff           CALL 0x00401c50
0046b03c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046b040  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b043  50                       PUSH EAX
0046b044  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046b048  51                       PUSH ECX
0046b049  52                       PUSH EDX
0046b04a  e8 41 6c f9 ff           CALL 0x00401c90
0046b04f  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046b053  83 c4 14                 ADD ESP,0x14
0046b056  85 c0                    TEST EAX,EAX
0046b058  74 11                    JZ 0x0046b06b
0046b05a  46                       INC ESI
0046b05b  83 fe 10                 CMP ESI,0x10
0046b05e  7c b4                    JL 0x0046b014
0046b060  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046b064  5f                       POP EDI
0046b065  5e                       POP ESI
0046b066  5b                       POP EBX
0046b067  59                       POP ECX
0046b068  c2 04 00                 RET 0x4
0046b06b  5f                       POP EDI
0046b06c  5e                       POP ESI
0046b06d  33 c0                    XOR EAX,EAX
0046b06f  5b                       POP EBX
0046b070  59                       POP ECX
0046b071  c2 04 00                 RET 0x4
