; FUN_0046f4f0 @ 0x0046f4f0, 144 bytes
0046f4f0  83 ec 08                 SUB ESP,0x8
0046f4f3  56                       PUSH ESI
0046f4f4  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f4f8  50                       PUSH EAX
0046f4f9  8b f1                    MOV ESI,ECX
0046f4fb  68 44 bf 4b 00           PUSH 0x4bbf44
0046f500  56                       PUSH ESI
0046f501  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046f509  e8 02 22 f9 ff           CALL 0x00401710
0046f50e  83 c4 0c                 ADD ESP,0xc
0046f511  85 c0                    TEST EAX,EAX
0046f513  75 60                    JNZ 0x0046f575
0046f515  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046f519  51                       PUSH ECX
0046f51a  56                       PUSH ESI
0046f51b  e8 30 27 f9 ff           CALL 0x00401c50
0046f520  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0046f524  52                       PUSH EDX
0046f525  56                       PUSH ESI
0046f526  e8 25 27 f9 ff           CALL 0x00401c50
0046f52b  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0046f52f  50                       PUSH EAX
0046f530  56                       PUSH ESI
0046f531  e8 1a 27 f9 ff           CALL 0x00401c50
0046f536  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0046f53a  51                       PUSH ECX
0046f53b  56                       PUSH ESI
0046f53c  e8 0f 27 f9 ff           CALL 0x00401c50
0046f541  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0046f545  52                       PUSH EDX
0046f546  56                       PUSH ESI
0046f547  e8 04 27 f9 ff           CALL 0x00401c50
0046f54c  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0046f550  50                       PUSH EAX
0046f551  56                       PUSH ESI
0046f552  e8 f9 26 f9 ff           CALL 0x00401c50
0046f557  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0046f55b  51                       PUSH ECX
0046f55c  56                       PUSH ESI
0046f55d  e8 ee 26 f9 ff           CALL 0x00401c50
0046f562  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0046f566  52                       PUSH EDX
0046f567  8d 44 24 40              LEA EAX,[ESP + 0x40]
0046f56b  50                       PUSH EAX
0046f56c  56                       PUSH ESI
0046f56d  e8 1e 27 f9 ff           CALL 0x00401c90
0046f572  83 c4 44                 ADD ESP,0x44
0046f575  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f579  5e                       POP ESI
0046f57a  83 c4 08                 ADD ESP,0x8
0046f57d  c2 1c 00                 RET 0x1c
