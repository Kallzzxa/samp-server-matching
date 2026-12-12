; FUN_0046e680 @ 0x0046e680, 105 bytes
0046e680  83 ec 08                 SUB ESP,0x8
0046e683  56                       PUSH ESI
0046e684  8b f1                    MOV ESI,ECX
0046e686  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e689  84 c0                    TEST AL,AL
0046e68b  75 09                    JNZ 0x0046e696
0046e68d  33 c0                    XOR EAX,EAX
0046e68f  5e                       POP ESI
0046e690  83 c4 08                 ADD ESP,0x8
0046e693  c2 08 00                 RET 0x8
0046e696  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e69a  50                       PUSH EAX
0046e69b  68 14 bd 4b 00           PUSH 0x4bbd14
0046e6a0  56                       PUSH ESI
0046e6a1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046e6a9  e8 62 30 f9 ff           CALL 0x00401710
0046e6ae  83 c4 0c                 ADD ESP,0xc
0046e6b1  85 c0                    TEST EAX,EAX
0046e6b3  75 29                    JNZ 0x0046e6de
0046e6b5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046e6b9  51                       PUSH ECX
0046e6ba  56                       PUSH ESI
0046e6bb  e8 90 35 f9 ff           CALL 0x00401c50
0046e6c0  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046e6c4  52                       PUSH EDX
0046e6c5  56                       PUSH ESI
0046e6c6  e8 85 35 f9 ff           CALL 0x00401c50
0046e6cb  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046e6cf  50                       PUSH EAX
0046e6d0  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046e6d4  51                       PUSH ECX
0046e6d5  56                       PUSH ESI
0046e6d6  e8 b5 35 f9 ff           CALL 0x00401c90
0046e6db  83 c4 1c                 ADD ESP,0x1c
0046e6de  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e6e2  5e                       POP ESI
0046e6e3  83 c4 08                 ADD ESP,0x8
0046e6e6  c2 08 00                 RET 0x8
