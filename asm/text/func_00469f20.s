; FUN_00469f20 @ 0x00469f20, 160 bytes
00469f20  6a ff                    PUSH -0x1
00469f22  68 7e 15 4b 00           PUSH 0x4b157e
00469f27  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00469f2d  50                       PUSH EAX
00469f2e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00469f35  51                       PUSH ECX
00469f36  53                       PUSH EBX
00469f37  8b d9                    MOV EBX,ECX
00469f39  57                       PUSH EDI
00469f3a  89 5c 24 08              MOV dword ptr [ESP + 0x8],EBX
00469f3e  8b bb b4 04 00 00        MOV EDI,dword ptr [EBX + 0x4b4]
00469f44  3b bb b8 04 00 00        CMP EDI,dword ptr [EBX + 0x4b8]
00469f4a  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
00469f52  74 34                    JZ 0x00469f88
00469f54  55                       PUSH EBP
00469f55  8b 2d b0 20 4b 00        MOV EBP,dword ptr [0x004b20b0]
00469f5b  56                       PUSH ESI
00469f5c  8d 64 24 00              LEA ESP,[ESP]
00469f60  8b 37                    MOV ESI,dword ptr [EDI]
00469f62  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00469f65  85 c0                    TEST EAX,EAX
00469f67  74 02                    JZ 0x00469f6b
00469f69  ff d0                    CALL EAX
00469f6b  8b 06                    MOV EAX,dword ptr [ESI]
00469f6d  50                       PUSH EAX
00469f6e  ff d5                    CALL EBP
00469f70  56                       PUSH ESI
00469f71  e8 f2 73 03 00           CALL 0x004a1368
00469f76  8b 83 b8 04 00 00        MOV EAX,dword ptr [EBX + 0x4b8]
00469f7c  83 c7 04                 ADD EDI,0x4
00469f7f  83 c4 04                 ADD ESP,0x4
00469f82  3b f8                    CMP EDI,EAX
00469f84  75 da                    JNZ 0x00469f60
00469f86  5e                       POP ESI
00469f87  5d                       POP EBP
00469f88  8b 83 b4 04 00 00        MOV EAX,dword ptr [EBX + 0x4b4]
00469f8e  85 c0                    TEST EAX,EAX
00469f90  74 09                    JZ 0x00469f9b
00469f92  50                       PUSH EAX
00469f93  e8 d0 73 03 00           CALL 0x004a1368
00469f98  83 c4 04                 ADD ESP,0x4
00469f9b  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00469f9f  33 c0                    XOR EAX,EAX
00469fa1  89 83 b4 04 00 00        MOV dword ptr [EBX + 0x4b4],EAX
00469fa7  89 83 b8 04 00 00        MOV dword ptr [EBX + 0x4b8],EAX
00469fad  89 83 bc 04 00 00        MOV dword ptr [EBX + 0x4bc],EAX
00469fb3  5f                       POP EDI
00469fb4  5b                       POP EBX
00469fb5  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00469fbc  83 c4 10                 ADD ESP,0x10
00469fbf  c3                       RET
