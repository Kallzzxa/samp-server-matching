; FUN_0046e530 @ 0x0046e530, 100 bytes
0046e530  83 ec 08                 SUB ESP,0x8
0046e533  56                       PUSH ESI
0046e534  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046e538  50                       PUSH EAX
0046e539  8b f1                    MOV ESI,ECX
0046e53b  68 dc bc 4b 00           PUSH 0x4bbcdc
0046e540  56                       PUSH ESI
0046e541  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046e549  e8 c2 31 f9 ff           CALL 0x00401710
0046e54e  83 c4 0c                 ADD ESP,0xc
0046e551  85 c0                    TEST EAX,EAX
0046e553  75 34                    JNZ 0x0046e589
0046e555  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046e559  51                       PUSH ECX
0046e55a  56                       PUSH ESI
0046e55b  e8 f0 36 f9 ff           CALL 0x00401c50
0046e560  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046e564  52                       PUSH EDX
0046e565  56                       PUSH ESI
0046e566  e8 e5 36 f9 ff           CALL 0x00401c50
0046e56b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046e56f  50                       PUSH EAX
0046e570  56                       PUSH ESI
0046e571  e8 da 36 f9 ff           CALL 0x00401c50
0046e576  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046e57a  51                       PUSH ECX
0046e57b  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046e57f  52                       PUSH EDX
0046e580  56                       PUSH ESI
0046e581  e8 0a 37 f9 ff           CALL 0x00401c90
0046e586  83 c4 24                 ADD ESP,0x24
0046e589  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046e58d  5e                       POP ESI
0046e58e  83 c4 08                 ADD ESP,0x8
0046e591  c2 0c 00                 RET 0xc
