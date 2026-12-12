; FUN_0046efd0 @ 0x0046efd0, 122 bytes
0046efd0  83 ec 08                 SUB ESP,0x8
0046efd3  56                       PUSH ESI
0046efd4  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046efd8  50                       PUSH EAX
0046efd9  8b f1                    MOV ESI,ECX
0046efdb  68 88 be 4b 00           PUSH 0x4bbe88
0046efe0  56                       PUSH ESI
0046efe1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046efe9  e8 22 27 f9 ff           CALL 0x00401710
0046efee  83 c4 0c                 ADD ESP,0xc
0046eff1  85 c0                    TEST EAX,EAX
0046eff3  75 4a                    JNZ 0x0046f03f
0046eff5  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046eff9  51                       PUSH ECX
0046effa  56                       PUSH ESI
0046effb  e8 50 2c f9 ff           CALL 0x00401c50
0046f000  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0046f004  52                       PUSH EDX
0046f005  56                       PUSH ESI
0046f006  e8 45 2c f9 ff           CALL 0x00401c50
0046f00b  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0046f00f  50                       PUSH EAX
0046f010  56                       PUSH ESI
0046f011  e8 3a 2c f9 ff           CALL 0x00401c50
0046f016  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046f01a  51                       PUSH ECX
0046f01b  56                       PUSH ESI
0046f01c  e8 2f 2c f9 ff           CALL 0x00401c50
0046f021  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0046f025  52                       PUSH EDX
0046f026  56                       PUSH ESI
0046f027  e8 24 2c f9 ff           CALL 0x00401c50
0046f02c  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0046f030  50                       PUSH EAX
0046f031  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0046f035  51                       PUSH ECX
0046f036  56                       PUSH ESI
0046f037  e8 54 2c f9 ff           CALL 0x00401c90
0046f03c  83 c4 34                 ADD ESP,0x34
0046f03f  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f043  5e                       POP ESI
0046f044  83 c4 08                 ADD ESP,0x8
0046f047  c2 14 00                 RET 0x14
