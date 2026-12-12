; FUN_0046ebc0 @ 0x0046ebc0, 105 bytes
0046ebc0  83 ec 08                 SUB ESP,0x8
0046ebc3  56                       PUSH ESI
0046ebc4  8b f1                    MOV ESI,ECX
0046ebc6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046ebc9  84 c0                    TEST AL,AL
0046ebcb  75 09                    JNZ 0x0046ebd6
0046ebcd  33 c0                    XOR EAX,EAX
0046ebcf  5e                       POP ESI
0046ebd0  83 c4 08                 ADD ESP,0x8
0046ebd3  c2 08 00                 RET 0x8
0046ebd6  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046ebda  50                       PUSH EAX
0046ebdb  68 ec bd 4b 00           PUSH 0x4bbdec
0046ebe0  56                       PUSH ESI
0046ebe1  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046ebe9  e8 22 2b f9 ff           CALL 0x00401710
0046ebee  83 c4 0c                 ADD ESP,0xc
0046ebf1  85 c0                    TEST EAX,EAX
0046ebf3  75 29                    JNZ 0x0046ec1e
0046ebf5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046ebf9  51                       PUSH ECX
0046ebfa  56                       PUSH ESI
0046ebfb  e8 50 30 f9 ff           CALL 0x00401c50
0046ec00  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046ec04  52                       PUSH EDX
0046ec05  56                       PUSH ESI
0046ec06  e8 45 30 f9 ff           CALL 0x00401c50
0046ec0b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046ec0f  50                       PUSH EAX
0046ec10  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046ec14  51                       PUSH ECX
0046ec15  56                       PUSH ESI
0046ec16  e8 75 30 f9 ff           CALL 0x00401c90
0046ec1b  83 c4 1c                 ADD ESP,0x1c
0046ec1e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046ec22  5e                       POP ESI
0046ec23  83 c4 08                 ADD ESP,0x8
0046ec26  c2 08 00                 RET 0x8
