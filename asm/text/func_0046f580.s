; FUN_0046f580 @ 0x0046f580, 89 bytes
0046f580  83 ec 08                 SUB ESP,0x8
0046f583  56                       PUSH ESI
0046f584  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f588  50                       PUSH EAX
0046f589  8b f1                    MOV ESI,ECX
0046f58b  68 5c bf 4b 00           PUSH 0x4bbf5c
0046f590  56                       PUSH ESI
0046f591  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046f599  e8 72 21 f9 ff           CALL 0x00401710
0046f59e  83 c4 0c                 ADD ESP,0xc
0046f5a1  85 c0                    TEST EAX,EAX
0046f5a3  75 29                    JNZ 0x0046f5ce
0046f5a5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046f5a9  51                       PUSH ECX
0046f5aa  56                       PUSH ESI
0046f5ab  e8 a0 26 f9 ff           CALL 0x00401c50
0046f5b0  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046f5b4  52                       PUSH EDX
0046f5b5  56                       PUSH ESI
0046f5b6  e8 95 26 f9 ff           CALL 0x00401c50
0046f5bb  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046f5bf  50                       PUSH EAX
0046f5c0  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046f5c4  51                       PUSH ECX
0046f5c5  56                       PUSH ESI
0046f5c6  e8 c5 26 f9 ff           CALL 0x00401c90
0046f5cb  83 c4 1c                 ADD ESP,0x1c
0046f5ce  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f5d2  5e                       POP ESI
0046f5d3  83 c4 08                 ADD ESP,0x8
0046f5d6  c2 08 00                 RET 0x8
