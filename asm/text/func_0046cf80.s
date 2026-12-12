; FUN_0046cf80 @ 0x0046cf80, 122 bytes
0046cf80  51                       PUSH ECX
0046cf81  53                       PUSH EBX
0046cf82  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046cf86  55                       PUSH EBP
0046cf87  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046cf8b  56                       PUSH ESI
0046cf8c  57                       PUSH EDI
0046cf8d  8b f9                    MOV EDI,ECX
0046cf8f  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046cf97  33 f6                    XOR ESI,ESI
0046cf99  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046cfa0  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cfa3  85 c0                    TEST EAX,EAX
0046cfa5  74 41                    JZ 0x0046cfe8
0046cfa7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046cfab  51                       PUSH ECX
0046cfac  68 d4 bf 4b 00           PUSH 0x4bbfd4
0046cfb1  50                       PUSH EAX
0046cfb2  e8 59 47 f9 ff           CALL 0x00401710
0046cfb7  83 c4 0c                 ADD ESP,0xc
0046cfba  85 c0                    TEST EAX,EAX
0046cfbc  75 2a                    JNZ 0x0046cfe8
0046cfbe  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046cfc1  53                       PUSH EBX
0046cfc2  52                       PUSH EDX
0046cfc3  e8 88 4c f9 ff           CALL 0x00401c50
0046cfc8  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cfcb  55                       PUSH EBP
0046cfcc  50                       PUSH EAX
0046cfcd  e8 7e 4c f9 ff           CALL 0x00401c50
0046cfd2  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046cfd6  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cfd9  51                       PUSH ECX
0046cfda  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046cfde  52                       PUSH EDX
0046cfdf  50                       PUSH EAX
0046cfe0  e8 ab 4c f9 ff           CALL 0x00401c90
0046cfe5  83 c4 1c                 ADD ESP,0x1c
0046cfe8  46                       INC ESI
0046cfe9  83 fe 10                 CMP ESI,0x10
0046cfec  7c b2                    JL 0x0046cfa0
0046cfee  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046cff2  5f                       POP EDI
0046cff3  5e                       POP ESI
0046cff4  5d                       POP EBP
0046cff5  5b                       POP EBX
0046cff6  59                       POP ECX
0046cff7  c2 08 00                 RET 0x8
