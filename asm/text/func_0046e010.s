; FUN_0046e010 @ 0x0046e010, 134 bytes
0046e010  51                       PUSH ECX
0046e011  56                       PUSH ESI
0046e012  8b f1                    MOV ESI,ECX
0046e014  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e017  84 c0                    TEST AL,AL
0046e019  75 07                    JNZ 0x0046e022
0046e01b  33 c0                    XOR EAX,EAX
0046e01d  5e                       POP ESI
0046e01e  59                       POP ECX
0046e01f  c2 08 00                 RET 0x8
0046e022  57                       PUSH EDI
0046e023  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0046e027  66 81 ff e8 03           CMP DI,0x3e8
0046e02c  b8 01 00 00 00           MOV EAX,0x1
0046e031  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
0046e035  73 59                    JNC 0x0046e090
0046e037  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0046e03d  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
0046e040  0f b7 cf                 MOVZX ECX,DI
0046e043  53                       PUSH EBX
0046e044  8b 9c 8a e4 4d 02 00     MOV EBX,dword ptr [EDX + ECX*0x4 + 0x24de4]
0046e04b  85 db                    TEST EBX,EBX
0046e04d  5b                       POP EBX
0046e04e  74 40                    JZ 0x0046e090
0046e050  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e054  50                       PUSH EAX
0046e055  68 ec bb 4b 00           PUSH 0x4bbbec
0046e05a  56                       PUSH ESI
0046e05b  e8 b0 36 f9 ff           CALL 0x00401710
0046e060  83 c4 0c                 ADD ESP,0xc
0046e063  85 c0                    TEST EAX,EAX
0046e065  75 25                    JNZ 0x0046e08c
0046e067  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046e06b  51                       PUSH ECX
0046e06c  56                       PUSH ESI
0046e06d  e8 de 3b f9 ff           CALL 0x00401c50
0046e072  57                       PUSH EDI
0046e073  56                       PUSH ESI
0046e074  e8 d7 3b f9 ff           CALL 0x00401c50
0046e079  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0046e07d  52                       PUSH EDX
0046e07e  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0046e082  50                       PUSH EAX
0046e083  56                       PUSH ESI
0046e084  e8 07 3c f9 ff           CALL 0x00401c90
0046e089  83 c4 1c                 ADD ESP,0x1c
0046e08c  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046e090  5f                       POP EDI
0046e091  5e                       POP ESI
0046e092  59                       POP ECX
0046e093  c2 08 00                 RET 0x8
