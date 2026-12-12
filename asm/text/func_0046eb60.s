; FUN_0046eb60 @ 0x0046eb60, 94 bytes
0046eb60  83 ec 08                 SUB ESP,0x8
0046eb63  56                       PUSH ESI
0046eb64  8b f1                    MOV ESI,ECX
0046eb66  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046eb69  84 c0                    TEST AL,AL
0046eb6b  75 09                    JNZ 0x0046eb76
0046eb6d  33 c0                    XOR EAX,EAX
0046eb6f  5e                       POP ESI
0046eb70  83 c4 08                 ADD ESP,0x8
0046eb73  c2 04 00                 RET 0x4
0046eb76  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046eb7a  50                       PUSH EAX
0046eb7b  68 dc bd 4b 00           PUSH 0x4bbddc
0046eb80  56                       PUSH ESI
0046eb81  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046eb89  e8 82 2b f9 ff           CALL 0x00401710
0046eb8e  83 c4 0c                 ADD ESP,0xc
0046eb91  85 c0                    TEST EAX,EAX
0046eb93  75 1e                    JNZ 0x0046ebb3
0046eb95  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046eb99  51                       PUSH ECX
0046eb9a  56                       PUSH ESI
0046eb9b  e8 b0 30 f9 ff           CALL 0x00401c50
0046eba0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046eba4  52                       PUSH EDX
0046eba5  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046eba9  50                       PUSH EAX
0046ebaa  56                       PUSH ESI
0046ebab  e8 e0 30 f9 ff           CALL 0x00401c90
0046ebb0  83 c4 14                 ADD ESP,0x14
0046ebb3  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046ebb7  5e                       POP ESI
0046ebb8  83 c4 08                 ADD ESP,0x8
0046ebbb  c2 04 00                 RET 0x4
