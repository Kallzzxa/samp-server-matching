; FUN_0046f5e0 @ 0x0046f5e0, 89 bytes
0046f5e0  83 ec 08                 SUB ESP,0x8
0046f5e3  56                       PUSH ESI
0046f5e4  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f5e8  50                       PUSH EAX
0046f5e9  8b f1                    MOV ESI,ECX
0046f5eb  68 74 bf 4b 00           PUSH 0x4bbf74
0046f5f0  56                       PUSH ESI
0046f5f1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046f5f9  e8 12 21 f9 ff           CALL 0x00401710
0046f5fe  83 c4 0c                 ADD ESP,0xc
0046f601  85 c0                    TEST EAX,EAX
0046f603  75 29                    JNZ 0x0046f62e
0046f605  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046f609  51                       PUSH ECX
0046f60a  56                       PUSH ESI
0046f60b  e8 40 26 f9 ff           CALL 0x00401c50
0046f610  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046f614  52                       PUSH EDX
0046f615  56                       PUSH ESI
0046f616  e8 35 26 f9 ff           CALL 0x00401c50
0046f61b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046f61f  50                       PUSH EAX
0046f620  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046f624  51                       PUSH ECX
0046f625  56                       PUSH ESI
0046f626  e8 65 26 f9 ff           CALL 0x00401c90
0046f62b  83 c4 1c                 ADD ESP,0x1c
0046f62e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f632  5e                       POP ESI
0046f633  83 c4 08                 ADD ESP,0x8
0046f636  c2 08 00                 RET 0x8
