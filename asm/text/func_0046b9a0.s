; FUN_0046b9a0 @ 0x0046b9a0, 111 bytes
0046b9a0  51                       PUSH ECX
0046b9a1  53                       PUSH EBX
0046b9a2  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046b9a6  55                       PUSH EBP
0046b9a7  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046b9ab  56                       PUSH ESI
0046b9ac  33 f6                    XOR ESI,ESI
0046b9ae  57                       PUSH EDI
0046b9af  8b f9                    MOV EDI,ECX
0046b9b1  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046b9b5  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b9b8  85 c0                    TEST EAX,EAX
0046b9ba  74 41                    JZ 0x0046b9fd
0046b9bc  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046b9c0  51                       PUSH ECX
0046b9c1  68 14 bd 4b 00           PUSH 0x4bbd14
0046b9c6  50                       PUSH EAX
0046b9c7  e8 44 5d f9 ff           CALL 0x00401710
0046b9cc  83 c4 0c                 ADD ESP,0xc
0046b9cf  85 c0                    TEST EAX,EAX
0046b9d1  75 2a                    JNZ 0x0046b9fd
0046b9d3  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b9d6  53                       PUSH EBX
0046b9d7  52                       PUSH EDX
0046b9d8  e8 73 62 f9 ff           CALL 0x00401c50
0046b9dd  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b9e0  55                       PUSH EBP
0046b9e1  50                       PUSH EAX
0046b9e2  e8 69 62 f9 ff           CALL 0x00401c50
0046b9e7  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046b9eb  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b9ee  51                       PUSH ECX
0046b9ef  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046b9f3  52                       PUSH EDX
0046b9f4  50                       PUSH EAX
0046b9f5  e8 96 62 f9 ff           CALL 0x00401c90
0046b9fa  83 c4 1c                 ADD ESP,0x1c
0046b9fd  46                       INC ESI
0046b9fe  83 fe 10                 CMP ESI,0x10
0046ba01  7c b2                    JL 0x0046b9b5
0046ba03  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046ba07  5f                       POP EDI
0046ba08  5e                       POP ESI
0046ba09  5d                       POP EBP
0046ba0a  5b                       POP EBX
0046ba0b  59                       POP ECX
0046ba0c  c2 08 00                 RET 0x8
