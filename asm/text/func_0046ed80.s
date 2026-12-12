; FUN_0046ed80 @ 0x0046ed80, 105 bytes
0046ed80  83 ec 08                 SUB ESP,0x8
0046ed83  56                       PUSH ESI
0046ed84  8b f1                    MOV ESI,ECX
0046ed86  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046ed89  84 c0                    TEST AL,AL
0046ed8b  75 09                    JNZ 0x0046ed96
0046ed8d  33 c0                    XOR EAX,EAX
0046ed8f  5e                       POP ESI
0046ed90  83 c4 08                 ADD ESP,0x8
0046ed93  c2 08 00                 RET 0x8
0046ed96  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046ed9a  50                       PUSH EAX
0046ed9b  68 3c be 4b 00           PUSH 0x4bbe3c
0046eda0  56                       PUSH ESI
0046eda1  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046eda9  e8 62 29 f9 ff           CALL 0x00401710
0046edae  83 c4 0c                 ADD ESP,0xc
0046edb1  85 c0                    TEST EAX,EAX
0046edb3  75 29                    JNZ 0x0046edde
0046edb5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046edb9  51                       PUSH ECX
0046edba  56                       PUSH ESI
0046edbb  e8 90 2e f9 ff           CALL 0x00401c50
0046edc0  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046edc4  52                       PUSH EDX
0046edc5  56                       PUSH ESI
0046edc6  e8 85 2e f9 ff           CALL 0x00401c50
0046edcb  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046edcf  50                       PUSH EAX
0046edd0  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046edd4  51                       PUSH ECX
0046edd5  56                       PUSH ESI
0046edd6  e8 b5 2e f9 ff           CALL 0x00401c90
0046eddb  83 c4 1c                 ADD ESP,0x1c
0046edde  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046ede2  5e                       POP ESI
0046ede3  83 c4 08                 ADD ESP,0x8
0046ede6  c2 08 00                 RET 0x8
