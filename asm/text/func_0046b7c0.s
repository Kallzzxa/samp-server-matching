; FUN_0046b7c0 @ 0x0046b7c0, 99 bytes
0046b7c0  51                       PUSH ECX
0046b7c1  53                       PUSH EBX
0046b7c2  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046b7c6  56                       PUSH ESI
0046b7c7  57                       PUSH EDI
0046b7c8  8b f9                    MOV EDI,ECX
0046b7ca  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0046b7d2  33 f6                    XOR ESI,ESI
0046b7d4  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b7d7  85 c0                    TEST EAX,EAX
0046b7d9  74 37                    JZ 0x0046b812
0046b7db  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046b7df  51                       PUSH ECX
0046b7e0  68 c0 bc 4b 00           PUSH 0x4bbcc0
0046b7e5  50                       PUSH EAX
0046b7e6  e8 25 5f f9 ff           CALL 0x00401710
0046b7eb  83 c4 0c                 ADD ESP,0xc
0046b7ee  85 c0                    TEST EAX,EAX
0046b7f0  75 20                    JNZ 0x0046b812
0046b7f2  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b7f5  53                       PUSH EBX
0046b7f6  52                       PUSH EDX
0046b7f7  e8 54 64 f9 ff           CALL 0x00401c50
0046b7fc  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046b800  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b803  50                       PUSH EAX
0046b804  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046b808  51                       PUSH ECX
0046b809  52                       PUSH EDX
0046b80a  e8 81 64 f9 ff           CALL 0x00401c90
0046b80f  83 c4 14                 ADD ESP,0x14
0046b812  46                       INC ESI
0046b813  83 fe 10                 CMP ESI,0x10
0046b816  7c bc                    JL 0x0046b7d4
0046b818  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046b81c  5f                       POP EDI
0046b81d  5e                       POP ESI
0046b81e  5b                       POP EBX
0046b81f  59                       POP ECX
0046b820  c2 04 00                 RET 0x4
