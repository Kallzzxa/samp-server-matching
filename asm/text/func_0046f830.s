; FUN_0046f830 @ 0x0046f830, 89 bytes
0046f830  83 ec 08                 SUB ESP,0x8
0046f833  56                       PUSH ESI
0046f834  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f838  50                       PUSH EAX
0046f839  8b f1                    MOV ESI,ECX
0046f83b  68 00 c0 4b 00           PUSH 0x4bc000
0046f840  56                       PUSH ESI
0046f841  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046f849  e8 c2 1e f9 ff           CALL 0x00401710
0046f84e  83 c4 0c                 ADD ESP,0xc
0046f851  85 c0                    TEST EAX,EAX
0046f853  75 29                    JNZ 0x0046f87e
0046f855  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046f859  51                       PUSH ECX
0046f85a  56                       PUSH ESI
0046f85b  e8 f0 23 f9 ff           CALL 0x00401c50
0046f860  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046f864  52                       PUSH EDX
0046f865  56                       PUSH ESI
0046f866  e8 e5 23 f9 ff           CALL 0x00401c50
0046f86b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046f86f  50                       PUSH EAX
0046f870  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046f874  51                       PUSH ECX
0046f875  56                       PUSH ESI
0046f876  e8 15 24 f9 ff           CALL 0x00401c90
0046f87b  83 c4 1c                 ADD ESP,0x1c
0046f87e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f882  5e                       POP ESI
0046f883  83 c4 08                 ADD ESP,0x8
0046f886  c2 08 00                 RET 0x8
