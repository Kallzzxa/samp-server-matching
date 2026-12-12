; FUN_0046f6e0 @ 0x0046f6e0, 125 bytes
0046f6e0  83 ec 0c                 SUB ESP,0xc
0046f6e3  56                       PUSH ESI
0046f6e4  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f6e8  50                       PUSH EAX
0046f6e9  8b f1                    MOV ESI,ECX
0046f6eb  68 bc bf 4b 00           PUSH 0x4bbfbc
0046f6f0  56                       PUSH ESI
0046f6f1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046f6f9  e8 12 20 f9 ff           CALL 0x00401710
0046f6fe  83 c4 0c                 ADD ESP,0xc
0046f701  85 c0                    TEST EAX,EAX
0046f703  75 4d                    JNZ 0x0046f752
0046f705  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0046f709  51                       PUSH ECX
0046f70a  56                       PUSH ESI
0046f70b  e8 40 25 f9 ff           CALL 0x00401c50
0046f710  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0046f714  6a 00                    PUSH 0x0
0046f716  6a 00                    PUSH 0x0
0046f718  52                       PUSH EDX
0046f719  8d 44 24 20              LEA EAX,[ESP + 0x20]
0046f71d  50                       PUSH EAX
0046f71e  8d 4c 24 34              LEA ECX,[ESP + 0x34]
0046f722  51                       PUSH ECX
0046f723  56                       PUSH ESI
0046f724  e8 e7 3e f9 ff           CALL 0x00403610
0046f729  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0046f72d  52                       PUSH EDX
0046f72e  56                       PUSH ESI
0046f72f  e8 1c 25 f9 ff           CALL 0x00401c50
0046f734  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0046f738  50                       PUSH EAX
0046f739  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0046f73d  51                       PUSH ECX
0046f73e  56                       PUSH ESI
0046f73f  e8 4c 25 f9 ff           CALL 0x00401c90
0046f744  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
0046f748  52                       PUSH EDX
0046f749  56                       PUSH ESI
0046f74a  e8 61 3a f9 ff           CALL 0x004031b0
0046f74f  83 c4 3c                 ADD ESP,0x3c
0046f752  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f756  5e                       POP ESI
0046f757  83 c4 0c                 ADD ESP,0xc
0046f75a  c2 0c 00                 RET 0xc
