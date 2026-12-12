; FUN_0046f310 @ 0x0046f310, 282 bytes
0046f310  83 ec 20                 SUB ESP,0x20
0046f313  53                       PUSH EBX
0046f314  55                       PUSH EBP
0046f315  56                       PUSH ESI
0046f316  57                       PUSH EDI
0046f317  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
0046f31b  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
0046f31e  8b 57 18                 MOV EDX,dword ptr [EDI + 0x18]
0046f321  8b 5f 08                 MOV EBX,dword ptr [EDI + 0x8]
0046f324  8b 6f 0c                 MOV EBP,dword ptr [EDI + 0xc]
0046f327  8b f1                    MOV ESI,ECX
0046f329  8b 4f 14                 MOV ECX,dword ptr [EDI + 0x14]
0046f32c  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0046f330  8b 4f 20                 MOV ECX,dword ptr [EDI + 0x20]
0046f333  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0046f337  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0046f33b  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
0046f33e  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046f342  51                       PUSH ECX
0046f343  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0046f347  8b 57 24                 MOV EDX,dword ptr [EDI + 0x24]
0046f34a  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0046f34e  8b 47 28                 MOV EAX,dword ptr [EDI + 0x28]
0046f351  68 14 bf 4b 00           PUSH 0x4bbf14
0046f356  56                       PUSH ESI
0046f357  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
0046f35f  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0046f363  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
0046f367  e8 a4 23 f9 ff           CALL 0x00401710
0046f36c  83 c4 0c                 ADD ESP,0xc
0046f36f  85 c0                    TEST EAX,EAX
0046f371  0f 85 a5 00 00 00        JNZ 0x0046f41c
0046f377  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0046f37b  52                       PUSH EDX
0046f37c  56                       PUSH ESI
0046f37d  e8 ce 28 f9 ff           CALL 0x00401c50
0046f382  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046f386  50                       PUSH EAX
0046f387  56                       PUSH ESI
0046f388  e8 c3 28 f9 ff           CALL 0x00401c50
0046f38d  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046f391  51                       PUSH ECX
0046f392  56                       PUSH ESI
0046f393  e8 b8 28 f9 ff           CALL 0x00401c50
0046f398  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0046f39c  52                       PUSH EDX
0046f39d  56                       PUSH ESI
0046f39e  e8 ad 28 f9 ff           CALL 0x00401c50
0046f3a3  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0046f3a7  50                       PUSH EAX
0046f3a8  56                       PUSH ESI
0046f3a9  e8 a2 28 f9 ff           CALL 0x00401c50
0046f3ae  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0046f3b2  51                       PUSH ECX
0046f3b3  56                       PUSH ESI
0046f3b4  e8 97 28 f9 ff           CALL 0x00401c50
0046f3b9  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0046f3bd  52                       PUSH EDX
0046f3be  56                       PUSH ESI
0046f3bf  e8 8c 28 f9 ff           CALL 0x00401c50
0046f3c4  55                       PUSH EBP
0046f3c5  56                       PUSH ESI
0046f3c6  e8 85 28 f9 ff           CALL 0x00401c50
0046f3cb  83 c4 40                 ADD ESP,0x40
0046f3ce  53                       PUSH EBX
0046f3cf  56                       PUSH ESI
0046f3d0  e8 7b 28 f9 ff           CALL 0x00401c50
0046f3d5  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0046f3d8  50                       PUSH EAX
0046f3d9  56                       PUSH ESI
0046f3da  e8 71 28 f9 ff           CALL 0x00401c50
0046f3df  8b 0f                    MOV ECX,dword ptr [EDI]
0046f3e1  51                       PUSH ECX
0046f3e2  56                       PUSH ESI
0046f3e3  e8 68 28 f9 ff           CALL 0x00401c50
0046f3e8  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
0046f3ec  52                       PUSH EDX
0046f3ed  56                       PUSH ESI
0046f3ee  e8 5d 28 f9 ff           CALL 0x00401c50
0046f3f3  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0046f3f7  50                       PUSH EAX
0046f3f8  56                       PUSH ESI
0046f3f9  e8 52 28 f9 ff           CALL 0x00401c50
0046f3fe  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0046f402  51                       PUSH ECX
0046f403  56                       PUSH ESI
0046f404  e8 47 28 f9 ff           CALL 0x00401c50
0046f409  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
0046f40d  52                       PUSH EDX
0046f40e  8d 44 24 44              LEA EAX,[ESP + 0x44]
0046f412  50                       PUSH EAX
0046f413  56                       PUSH ESI
0046f414  e8 77 28 f9 ff           CALL 0x00401c90
0046f419  83 c4 3c                 ADD ESP,0x3c
0046f41c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046f420  5f                       POP EDI
0046f421  5e                       POP ESI
0046f422  5d                       POP EBP
0046f423  5b                       POP EBX
0046f424  83 c4 20                 ADD ESP,0x20
0046f427  c2 10 00                 RET 0x10
