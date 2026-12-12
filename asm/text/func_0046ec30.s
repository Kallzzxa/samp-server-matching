; FUN_0046ec30 @ 0x0046ec30, 105 bytes
0046ec30  83 ec 08                 SUB ESP,0x8
0046ec33  56                       PUSH ESI
0046ec34  8b f1                    MOV ESI,ECX
0046ec36  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046ec39  84 c0                    TEST AL,AL
0046ec3b  75 09                    JNZ 0x0046ec46
0046ec3d  33 c0                    XOR EAX,EAX
0046ec3f  5e                       POP ESI
0046ec40  83 c4 08                 ADD ESP,0x8
0046ec43  c2 08 00                 RET 0x8
0046ec46  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046ec4a  50                       PUSH EAX
0046ec4b  68 00 be 4b 00           PUSH 0x4bbe00
0046ec50  56                       PUSH ESI
0046ec51  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046ec59  e8 b2 2a f9 ff           CALL 0x00401710
0046ec5e  83 c4 0c                 ADD ESP,0xc
0046ec61  85 c0                    TEST EAX,EAX
0046ec63  75 29                    JNZ 0x0046ec8e
0046ec65  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046ec69  51                       PUSH ECX
0046ec6a  56                       PUSH ESI
0046ec6b  e8 e0 2f f9 ff           CALL 0x00401c50
0046ec70  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046ec74  52                       PUSH EDX
0046ec75  56                       PUSH ESI
0046ec76  e8 d5 2f f9 ff           CALL 0x00401c50
0046ec7b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046ec7f  50                       PUSH EAX
0046ec80  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046ec84  51                       PUSH ECX
0046ec85  56                       PUSH ESI
0046ec86  e8 05 30 f9 ff           CALL 0x00401c90
0046ec8b  83 c4 1c                 ADD ESP,0x1c
0046ec8e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046ec92  5e                       POP ESI
0046ec93  83 c4 08                 ADD ESP,0x8
0046ec96  c2 08 00                 RET 0x8
