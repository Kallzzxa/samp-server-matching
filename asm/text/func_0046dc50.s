; FUN_0046dc50 @ 0x0046dc50, 89 bytes
0046dc50  83 ec 08                 SUB ESP,0x8
0046dc53  56                       PUSH ESI
0046dc54  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046dc58  50                       PUSH EAX
0046dc59  8b f1                    MOV ESI,ECX
0046dc5b  68 54 bb 4b 00           PUSH 0x4bbb54
0046dc60  56                       PUSH ESI
0046dc61  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046dc69  e8 a2 3a f9 ff           CALL 0x00401710
0046dc6e  83 c4 0c                 ADD ESP,0xc
0046dc71  85 c0                    TEST EAX,EAX
0046dc73  75 29                    JNZ 0x0046dc9e
0046dc75  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046dc79  51                       PUSH ECX
0046dc7a  56                       PUSH ESI
0046dc7b  e8 d0 3f f9 ff           CALL 0x00401c50
0046dc80  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046dc84  52                       PUSH EDX
0046dc85  56                       PUSH ESI
0046dc86  e8 c5 3f f9 ff           CALL 0x00401c50
0046dc8b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046dc8f  50                       PUSH EAX
0046dc90  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046dc94  51                       PUSH ECX
0046dc95  56                       PUSH ESI
0046dc96  e8 f5 3f f9 ff           CALL 0x00401c90
0046dc9b  83 c4 1c                 ADD ESP,0x1c
0046dc9e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046dca2  5e                       POP ESI
0046dca3  83 c4 08                 ADD ESP,0x8
0046dca6  c2 08 00                 RET 0x8
