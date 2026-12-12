; FUN_0046bc00 @ 0x0046bc00, 154 bytes
0046bc00  83 ec 08                 SUB ESP,0x8
0046bc03  53                       PUSH EBX
0046bc04  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0046bc08  55                       PUSH EBP
0046bc09  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0046bc0d  56                       PUSH ESI
0046bc0e  b8 01 00 00 00           MOV EAX,0x1
0046bc13  57                       PUSH EDI
0046bc14  8b f9                    MOV EDI,ECX
0046bc16  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0046bc1a  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0046bc1e  33 f6                    XOR ESI,ESI
0046bc20  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bc23  85 c0                    TEST EAX,EAX
0046bc25  74 5f                    JZ 0x0046bc86
0046bc27  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046bc2b  51                       PUSH ECX
0046bc2c  68 80 bd 4b 00           PUSH 0x4bbd80
0046bc31  50                       PUSH EAX
0046bc32  e8 d9 5a f9 ff           CALL 0x00401710
0046bc37  83 c4 0c                 ADD ESP,0xc
0046bc3a  85 c0                    TEST EAX,EAX
0046bc3c  75 48                    JNZ 0x0046bc86
0046bc3e  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bc41  53                       PUSH EBX
0046bc42  52                       PUSH EDX
0046bc43  e8 08 60 f9 ff           CALL 0x00401c50
0046bc48  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bc4b  55                       PUSH EBP
0046bc4c  50                       PUSH EAX
0046bc4d  e8 fe 5f f9 ff           CALL 0x00401c50
0046bc52  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046bc56  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bc59  51                       PUSH ECX
0046bc5a  52                       PUSH EDX
0046bc5b  e8 f0 5f f9 ff           CALL 0x00401c50
0046bc60  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0046bc64  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bc67  50                       PUSH EAX
0046bc68  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046bc6c  51                       PUSH ECX
0046bc6d  52                       PUSH EDX
0046bc6e  e8 1d 60 f9 ff           CALL 0x00401c90
0046bc73  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0046bc77  83 c4 24                 ADD ESP,0x24
0046bc7a  85 c0                    TEST EAX,EAX
0046bc7c  75 08                    JNZ 0x0046bc86
0046bc7e  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0046bc86  46                       INC ESI
0046bc87  83 fe 10                 CMP ESI,0x10
0046bc8a  7c 94                    JL 0x0046bc20
0046bc8c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0046bc90  5f                       POP EDI
0046bc91  5e                       POP ESI
0046bc92  5d                       POP EBP
0046bc93  5b                       POP EBX
0046bc94  83 c4 08                 ADD ESP,0x8
0046bc97  c2 0c 00                 RET 0xc
