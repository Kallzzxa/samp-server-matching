; FUN_0046b480 @ 0x0046b480, 125 bytes
0046b480  51                       PUSH ECX
0046b481  53                       PUSH EBX
0046b482  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046b486  55                       PUSH EBP
0046b487  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046b48b  56                       PUSH ESI
0046b48c  33 f6                    XOR ESI,ESI
0046b48e  57                       PUSH EDI
0046b48f  8b f9                    MOV EDI,ECX
0046b491  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046b495  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b498  85 c0                    TEST EAX,EAX
0046b49a  74 4f                    JZ 0x0046b4eb
0046b49c  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046b4a0  51                       PUSH ECX
0046b4a1  68 1c bc 4b 00           PUSH 0x4bbc1c
0046b4a6  50                       PUSH EAX
0046b4a7  e8 64 62 f9 ff           CALL 0x00401710
0046b4ac  83 c4 0c                 ADD ESP,0xc
0046b4af  85 c0                    TEST EAX,EAX
0046b4b1  75 38                    JNZ 0x0046b4eb
0046b4b3  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b4b6  53                       PUSH EBX
0046b4b7  52                       PUSH EDX
0046b4b8  e8 93 67 f9 ff           CALL 0x00401c50
0046b4bd  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b4c0  55                       PUSH EBP
0046b4c1  50                       PUSH EAX
0046b4c2  e8 89 67 f9 ff           CALL 0x00401c50
0046b4c7  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046b4cb  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b4ce  51                       PUSH ECX
0046b4cf  52                       PUSH EDX
0046b4d0  e8 7b 67 f9 ff           CALL 0x00401c50
0046b4d5  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0046b4d9  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b4dc  50                       PUSH EAX
0046b4dd  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046b4e1  51                       PUSH ECX
0046b4e2  52                       PUSH EDX
0046b4e3  e8 a8 67 f9 ff           CALL 0x00401c90
0046b4e8  83 c4 24                 ADD ESP,0x24
0046b4eb  46                       INC ESI
0046b4ec  83 fe 10                 CMP ESI,0x10
0046b4ef  7c a4                    JL 0x0046b495
0046b4f1  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046b4f5  5f                       POP EDI
0046b4f6  5e                       POP ESI
0046b4f7  5d                       POP EBP
0046b4f8  5b                       POP EBX
0046b4f9  59                       POP ECX
0046b4fa  c2 0c 00                 RET 0xc
