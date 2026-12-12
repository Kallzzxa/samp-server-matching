; FUN_0046f890 @ 0x0046f890, 100 bytes
0046f890  83 ec 08                 SUB ESP,0x8
0046f893  56                       PUSH ESI
0046f894  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f898  50                       PUSH EAX
0046f899  8b f1                    MOV ESI,ECX
0046f89b  68 1c c0 4b 00           PUSH 0x4bc01c
0046f8a0  56                       PUSH ESI
0046f8a1  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046f8a9  e8 62 1e f9 ff           CALL 0x00401710
0046f8ae  83 c4 0c                 ADD ESP,0xc
0046f8b1  85 c0                    TEST EAX,EAX
0046f8b3  75 34                    JNZ 0x0046f8e9
0046f8b5  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046f8b9  51                       PUSH ECX
0046f8ba  56                       PUSH ESI
0046f8bb  e8 90 23 f9 ff           CALL 0x00401c50
0046f8c0  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046f8c4  52                       PUSH EDX
0046f8c5  56                       PUSH ESI
0046f8c6  e8 85 23 f9 ff           CALL 0x00401c50
0046f8cb  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046f8cf  50                       PUSH EAX
0046f8d0  56                       PUSH ESI
0046f8d1  e8 7a 23 f9 ff           CALL 0x00401c50
0046f8d6  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046f8da  51                       PUSH ECX
0046f8db  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046f8df  52                       PUSH EDX
0046f8e0  56                       PUSH ESI
0046f8e1  e8 aa 23 f9 ff           CALL 0x00401c90
0046f8e6  83 c4 24                 ADD ESP,0x24
0046f8e9  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f8ed  5e                       POP ESI
0046f8ee  83 c4 08                 ADD ESP,0x8
0046f8f1  c2 0c 00                 RET 0xc
