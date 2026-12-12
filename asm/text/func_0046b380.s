; FUN_0046b380 @ 0x0046b380, 122 bytes
0046b380  51                       PUSH ECX
0046b381  53                       PUSH EBX
0046b382  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046b386  55                       PUSH EBP
0046b387  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046b38b  56                       PUSH ESI
0046b38c  57                       PUSH EDI
0046b38d  8b f9                    MOV EDI,ECX
0046b38f  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046b397  33 f6                    XOR ESI,ESI
0046b399  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046b3a0  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b3a3  85 c0                    TEST EAX,EAX
0046b3a5  74 41                    JZ 0x0046b3e8
0046b3a7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046b3ab  51                       PUSH ECX
0046b3ac  68 ec bb 4b 00           PUSH 0x4bbbec
0046b3b1  50                       PUSH EAX
0046b3b2  e8 59 63 f9 ff           CALL 0x00401710
0046b3b7  83 c4 0c                 ADD ESP,0xc
0046b3ba  85 c0                    TEST EAX,EAX
0046b3bc  75 2a                    JNZ 0x0046b3e8
0046b3be  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b3c1  53                       PUSH EBX
0046b3c2  52                       PUSH EDX
0046b3c3  e8 88 68 f9 ff           CALL 0x00401c50
0046b3c8  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b3cb  55                       PUSH EBP
0046b3cc  50                       PUSH EAX
0046b3cd  e8 7e 68 f9 ff           CALL 0x00401c50
0046b3d2  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046b3d6  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b3d9  51                       PUSH ECX
0046b3da  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046b3de  52                       PUSH EDX
0046b3df  50                       PUSH EAX
0046b3e0  e8 ab 68 f9 ff           CALL 0x00401c90
0046b3e5  83 c4 1c                 ADD ESP,0x1c
0046b3e8  46                       INC ESI
0046b3e9  83 fe 10                 CMP ESI,0x10
0046b3ec  7c b2                    JL 0x0046b3a0
0046b3ee  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046b3f2  5f                       POP EDI
0046b3f3  5e                       POP ESI
0046b3f4  5d                       POP EBP
0046b3f5  5b                       POP EBX
0046b3f6  59                       POP ECX
0046b3f7  c2 08 00                 RET 0x8
