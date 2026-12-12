; FUN_0046ddf0 @ 0x0046ddf0, 105 bytes
0046ddf0  83 ec 08                 SUB ESP,0x8
0046ddf3  56                       PUSH ESI
0046ddf4  8b f1                    MOV ESI,ECX
0046ddf6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046ddf9  84 c0                    TEST AL,AL
0046ddfb  75 09                    JNZ 0x0046de06
0046ddfd  33 c0                    XOR EAX,EAX
0046ddff  5e                       POP ESI
0046de00  83 c4 08                 ADD ESP,0x8
0046de03  c2 08 00                 RET 0x8
0046de06  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046de0a  50                       PUSH EAX
0046de0b  68 b8 bb 4b 00           PUSH 0x4bbbb8
0046de10  56                       PUSH ESI
0046de11  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046de19  e8 f2 38 f9 ff           CALL 0x00401710
0046de1e  83 c4 0c                 ADD ESP,0xc
0046de21  85 c0                    TEST EAX,EAX
0046de23  75 29                    JNZ 0x0046de4e
0046de25  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046de29  51                       PUSH ECX
0046de2a  56                       PUSH ESI
0046de2b  e8 20 3e f9 ff           CALL 0x00401c50
0046de30  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046de34  52                       PUSH EDX
0046de35  56                       PUSH ESI
0046de36  e8 15 3e f9 ff           CALL 0x00401c50
0046de3b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046de3f  50                       PUSH EAX
0046de40  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046de44  51                       PUSH ECX
0046de45  56                       PUSH ESI
0046de46  e8 45 3e f9 ff           CALL 0x00401c90
0046de4b  83 c4 1c                 ADD ESP,0x1c
0046de4e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046de52  5e                       POP ESI
0046de53  83 c4 08                 ADD ESP,0x8
0046de56  c2 08 00                 RET 0x8
