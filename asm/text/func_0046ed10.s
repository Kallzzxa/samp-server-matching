; FUN_0046ed10 @ 0x0046ed10, 105 bytes
0046ed10  83 ec 08                 SUB ESP,0x8
0046ed13  56                       PUSH ESI
0046ed14  8b f1                    MOV ESI,ECX
0046ed16  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046ed19  84 c0                    TEST AL,AL
0046ed1b  75 09                    JNZ 0x0046ed26
0046ed1d  33 c0                    XOR EAX,EAX
0046ed1f  5e                       POP ESI
0046ed20  83 c4 08                 ADD ESP,0x8
0046ed23  c2 08 00                 RET 0x8
0046ed26  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046ed2a  50                       PUSH EAX
0046ed2b  68 28 be 4b 00           PUSH 0x4bbe28
0046ed30  56                       PUSH ESI
0046ed31  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046ed39  e8 d2 29 f9 ff           CALL 0x00401710
0046ed3e  83 c4 0c                 ADD ESP,0xc
0046ed41  85 c0                    TEST EAX,EAX
0046ed43  75 29                    JNZ 0x0046ed6e
0046ed45  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046ed49  51                       PUSH ECX
0046ed4a  56                       PUSH ESI
0046ed4b  e8 00 2f f9 ff           CALL 0x00401c50
0046ed50  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046ed54  52                       PUSH EDX
0046ed55  56                       PUSH ESI
0046ed56  e8 f5 2e f9 ff           CALL 0x00401c50
0046ed5b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046ed5f  50                       PUSH EAX
0046ed60  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046ed64  51                       PUSH ECX
0046ed65  56                       PUSH ESI
0046ed66  e8 25 2f f9 ff           CALL 0x00401c90
0046ed6b  83 c4 1c                 ADD ESP,0x1c
0046ed6e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046ed72  5e                       POP ESI
0046ed73  83 c4 08                 ADD ESP,0x8
0046ed76  c2 08 00                 RET 0x8
