; FUN_0046f2a0 @ 0x0046f2a0, 111 bytes
0046f2a0  83 ec 08                 SUB ESP,0x8
0046f2a3  56                       PUSH ESI
0046f2a4  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f2a8  50                       PUSH EAX
0046f2a9  8b f1                    MOV ESI,ECX
0046f2ab  68 00 bf 4b 00           PUSH 0x4bbf00
0046f2b0  56                       PUSH ESI
0046f2b1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046f2b9  e8 52 24 f9 ff           CALL 0x00401710
0046f2be  83 c4 0c                 ADD ESP,0xc
0046f2c1  85 c0                    TEST EAX,EAX
0046f2c3  75 3f                    JNZ 0x0046f304
0046f2c5  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0046f2c9  51                       PUSH ECX
0046f2ca  56                       PUSH ESI
0046f2cb  e8 80 29 f9 ff           CALL 0x00401c50
0046f2d0  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0046f2d4  52                       PUSH EDX
0046f2d5  56                       PUSH ESI
0046f2d6  e8 75 29 f9 ff           CALL 0x00401c50
0046f2db  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0046f2df  50                       PUSH EAX
0046f2e0  56                       PUSH ESI
0046f2e1  e8 6a 29 f9 ff           CALL 0x00401c50
0046f2e6  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046f2ea  51                       PUSH ECX
0046f2eb  56                       PUSH ESI
0046f2ec  e8 5f 29 f9 ff           CALL 0x00401c50
0046f2f1  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0046f2f5  52                       PUSH EDX
0046f2f6  8d 44 24 28              LEA EAX,[ESP + 0x28]
0046f2fa  50                       PUSH EAX
0046f2fb  56                       PUSH ESI
0046f2fc  e8 8f 29 f9 ff           CALL 0x00401c90
0046f301  83 c4 2c                 ADD ESP,0x2c
0046f304  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f308  5e                       POP ESI
0046f309  83 c4 08                 ADD ESP,0x8
0046f30c  c2 10 00                 RET 0x10
