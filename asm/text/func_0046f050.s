; FUN_0046f050 @ 0x0046f050, 122 bytes
0046f050  83 ec 08                 SUB ESP,0x8
0046f053  56                       PUSH ESI
0046f054  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f058  50                       PUSH EAX
0046f059  8b f1                    MOV ESI,ECX
0046f05b  68 9c be 4b 00           PUSH 0x4bbe9c
0046f060  56                       PUSH ESI
0046f061  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046f069  e8 a2 26 f9 ff           CALL 0x00401710
0046f06e  83 c4 0c                 ADD ESP,0xc
0046f071  85 c0                    TEST EAX,EAX
0046f073  75 4a                    JNZ 0x0046f0bf
0046f075  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046f079  51                       PUSH ECX
0046f07a  56                       PUSH ESI
0046f07b  e8 d0 2b f9 ff           CALL 0x00401c50
0046f080  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0046f084  52                       PUSH EDX
0046f085  56                       PUSH ESI
0046f086  e8 c5 2b f9 ff           CALL 0x00401c50
0046f08b  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0046f08f  50                       PUSH EAX
0046f090  56                       PUSH ESI
0046f091  e8 ba 2b f9 ff           CALL 0x00401c50
0046f096  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046f09a  51                       PUSH ECX
0046f09b  56                       PUSH ESI
0046f09c  e8 af 2b f9 ff           CALL 0x00401c50
0046f0a1  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0046f0a5  52                       PUSH EDX
0046f0a6  56                       PUSH ESI
0046f0a7  e8 a4 2b f9 ff           CALL 0x00401c50
0046f0ac  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0046f0b0  50                       PUSH EAX
0046f0b1  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0046f0b5  51                       PUSH ECX
0046f0b6  56                       PUSH ESI
0046f0b7  e8 d4 2b f9 ff           CALL 0x00401c90
0046f0bc  83 c4 34                 ADD ESP,0x34
0046f0bf  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f0c3  5e                       POP ESI
0046f0c4  83 c4 08                 ADD ESP,0x8
0046f0c7  c2 14 00                 RET 0x14
