; FUN_0046cc10 @ 0x0046cc10, 132 bytes
0046cc10  51                       PUSH ECX
0046cc11  53                       PUSH EBX
0046cc12  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046cc16  55                       PUSH EBP
0046cc17  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046cc1b  56                       PUSH ESI
0046cc1c  33 f6                    XOR ESI,ESI
0046cc1e  57                       PUSH EDI
0046cc1f  8b f9                    MOV EDI,ECX
0046cc21  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046cc25  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cc28  85 c0                    TEST EAX,EAX
0046cc2a  74 49                    JZ 0x0046cc75
0046cc2c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046cc30  51                       PUSH ECX
0046cc31  68 5c bf 4b 00           PUSH 0x4bbf5c
0046cc36  50                       PUSH EAX
0046cc37  e8 d4 4a f9 ff           CALL 0x00401710
0046cc3c  83 c4 0c                 ADD ESP,0xc
0046cc3f  85 c0                    TEST EAX,EAX
0046cc41  75 32                    JNZ 0x0046cc75
0046cc43  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046cc46  53                       PUSH EBX
0046cc47  52                       PUSH EDX
0046cc48  e8 03 50 f9 ff           CALL 0x00401c50
0046cc4d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cc50  55                       PUSH EBP
0046cc51  50                       PUSH EAX
0046cc52  e8 f9 4f f9 ff           CALL 0x00401c50
0046cc57  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046cc5b  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cc5e  51                       PUSH ECX
0046cc5f  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046cc63  52                       PUSH EDX
0046cc64  50                       PUSH EAX
0046cc65  e8 26 50 f9 ff           CALL 0x00401c90
0046cc6a  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0046cc6e  83 c4 1c                 ADD ESP,0x1c
0046cc71  85 c0                    TEST EAX,EAX
0046cc73  75 12                    JNZ 0x0046cc87
0046cc75  46                       INC ESI
0046cc76  83 fe 10                 CMP ESI,0x10
0046cc79  7c aa                    JL 0x0046cc25
0046cc7b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046cc7f  5f                       POP EDI
0046cc80  5e                       POP ESI
0046cc81  5d                       POP EBP
0046cc82  5b                       POP EBX
0046cc83  59                       POP ECX
0046cc84  c2 08 00                 RET 0x8
0046cc87  5f                       POP EDI
0046cc88  5e                       POP ESI
0046cc89  5d                       POP EBP
0046cc8a  b8 01 00 00 00           MOV EAX,0x1
0046cc8f  5b                       POP EBX
0046cc90  59                       POP ECX
0046cc91  c2 08 00                 RET 0x8
