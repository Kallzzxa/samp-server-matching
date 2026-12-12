; FUN_0046bd40 @ 0x0046bd40, 136 bytes
0046bd40  51                       PUSH ECX
0046bd41  53                       PUSH EBX
0046bd42  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046bd46  55                       PUSH EBP
0046bd47  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046bd4b  56                       PUSH ESI
0046bd4c  57                       PUSH EDI
0046bd4d  8b f9                    MOV EDI,ECX
0046bd4f  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046bd57  33 f6                    XOR ESI,ESI
0046bd59  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046bd60  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bd63  85 c0                    TEST EAX,EAX
0046bd65  74 4f                    JZ 0x0046bdb6
0046bd67  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046bd6b  51                       PUSH ECX
0046bd6c  68 a4 bd 4b 00           PUSH 0x4bbda4
0046bd71  50                       PUSH EAX
0046bd72  e8 99 59 f9 ff           CALL 0x00401710
0046bd77  83 c4 0c                 ADD ESP,0xc
0046bd7a  85 c0                    TEST EAX,EAX
0046bd7c  75 38                    JNZ 0x0046bdb6
0046bd7e  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bd81  53                       PUSH EBX
0046bd82  52                       PUSH EDX
0046bd83  e8 c8 5e f9 ff           CALL 0x00401c50
0046bd88  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bd8b  55                       PUSH EBP
0046bd8c  50                       PUSH EAX
0046bd8d  e8 be 5e f9 ff           CALL 0x00401c50
0046bd92  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046bd96  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bd99  51                       PUSH ECX
0046bd9a  52                       PUSH EDX
0046bd9b  e8 b0 5e f9 ff           CALL 0x00401c50
0046bda0  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0046bda4  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bda7  50                       PUSH EAX
0046bda8  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046bdac  51                       PUSH ECX
0046bdad  52                       PUSH EDX
0046bdae  e8 dd 5e f9 ff           CALL 0x00401c90
0046bdb3  83 c4 24                 ADD ESP,0x24
0046bdb6  46                       INC ESI
0046bdb7  83 fe 10                 CMP ESI,0x10
0046bdba  7c a4                    JL 0x0046bd60
0046bdbc  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046bdc0  5f                       POP EDI
0046bdc1  5e                       POP ESI
0046bdc2  5d                       POP EBP
0046bdc3  5b                       POP EBX
0046bdc4  59                       POP ECX
0046bdc5  c2 0c 00                 RET 0xc
