; FUN_0046e5a0 @ 0x0046e5a0, 117 bytes
0046e5a0  83 ec 0c                 SUB ESP,0xc
0046e5a3  56                       PUSH ESI
0046e5a4  8b f1                    MOV ESI,ECX
0046e5a6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e5a9  84 c0                    TEST AL,AL
0046e5ab  75 09                    JNZ 0x0046e5b6
0046e5ad  33 c0                    XOR EAX,EAX
0046e5af  5e                       POP ESI
0046e5b0  83 c4 0c                 ADD ESP,0xc
0046e5b3  c2 04 00                 RET 0x4
0046e5b6  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e5ba  50                       PUSH EAX
0046e5bb  68 f4 bc 4b 00           PUSH 0x4bbcf4
0046e5c0  56                       PUSH ESI
0046e5c1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046e5c9  e8 42 31 f9 ff           CALL 0x00401710
0046e5ce  83 c4 0c                 ADD ESP,0xc
0046e5d1  85 c0                    TEST EAX,EAX
0046e5d3  75 35                    JNZ 0x0046e60a
0046e5d5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046e5d9  50                       PUSH EAX
0046e5da  50                       PUSH EAX
0046e5db  51                       PUSH ECX
0046e5dc  8d 54 24 18              LEA EDX,[ESP + 0x18]
0046e5e0  52                       PUSH EDX
0046e5e1  8d 44 24 24              LEA EAX,[ESP + 0x24]
0046e5e5  50                       PUSH EAX
0046e5e6  56                       PUSH ESI
0046e5e7  e8 24 50 f9 ff           CALL 0x00403610
0046e5ec  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046e5f0  51                       PUSH ECX
0046e5f1  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046e5f5  52                       PUSH EDX
0046e5f6  56                       PUSH ESI
0046e5f7  e8 94 36 f9 ff           CALL 0x00401c90
0046e5fc  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0046e600  50                       PUSH EAX
0046e601  56                       PUSH ESI
0046e602  e8 a9 4b f9 ff           CALL 0x004031b0
0046e607  83 c4 2c                 ADD ESP,0x2c
0046e60a  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e60e  5e                       POP ESI
0046e60f  83 c4 0c                 ADD ESP,0xc
0046e612  c2 04 00                 RET 0x4
