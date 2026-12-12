; FUN_0046e4d0 @ 0x0046e4d0, 94 bytes
0046e4d0  83 ec 08                 SUB ESP,0x8
0046e4d3  56                       PUSH ESI
0046e4d4  8b f1                    MOV ESI,ECX
0046e4d6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e4d9  84 c0                    TEST AL,AL
0046e4db  75 09                    JNZ 0x0046e4e6
0046e4dd  33 c0                    XOR EAX,EAX
0046e4df  5e                       POP ESI
0046e4e0  83 c4 08                 ADD ESP,0x8
0046e4e3  c2 04 00                 RET 0x4
0046e4e6  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e4ea  50                       PUSH EAX
0046e4eb  68 c0 bc 4b 00           PUSH 0x4bbcc0
0046e4f0  56                       PUSH ESI
0046e4f1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046e4f9  e8 12 32 f9 ff           CALL 0x00401710
0046e4fe  83 c4 0c                 ADD ESP,0xc
0046e501  85 c0                    TEST EAX,EAX
0046e503  75 1e                    JNZ 0x0046e523
0046e505  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046e509  51                       PUSH ECX
0046e50a  56                       PUSH ESI
0046e50b  e8 40 37 f9 ff           CALL 0x00401c50
0046e510  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046e514  52                       PUSH EDX
0046e515  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e519  50                       PUSH EAX
0046e51a  56                       PUSH ESI
0046e51b  e8 70 37 f9 ff           CALL 0x00401c90
0046e520  83 c4 14                 ADD ESP,0x14
0046e523  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e527  5e                       POP ESI
0046e528  83 c4 08                 ADD ESP,0x8
0046e52b  c2 04 00                 RET 0x4
