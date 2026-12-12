; FUN_0046f1c0 @ 0x0046f1c0, 215 bytes
0046f1c0  83 ec 0c                 SUB ESP,0xc
0046f1c3  56                       PUSH ESI
0046f1c4  8b f1                    MOV ESI,ECX
0046f1c6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046f1c9  84 c0                    TEST AL,AL
0046f1cb  75 09                    JNZ 0x0046f1d6
0046f1cd  33 c0                    XOR EAX,EAX
0046f1cf  5e                       POP ESI
0046f1d0  83 c4 0c                 ADD ESP,0xc
0046f1d3  c2 18 00                 RET 0x18
0046f1d6  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0046f1da  53                       PUSH EBX
0046f1db  8b 58 04                 MOV EBX,dword ptr [EAX + 0x4]
0046f1de  55                       PUSH EBP
0046f1df  8b 68 08                 MOV EBP,dword ptr [EAX + 0x8]
0046f1e2  57                       PUSH EDI
0046f1e3  8b 38                    MOV EDI,dword ptr [EAX]
0046f1e5  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0046f1e9  8b 08                    MOV ECX,dword ptr [EAX]
0046f1eb  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0046f1ee  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0046f1f1  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0046f1f5  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046f1f9  51                       PUSH ECX
0046f1fa  68 e4 be 4b 00           PUSH 0x4bbee4
0046f1ff  56                       PUSH ESI
0046f200  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
0046f208  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0046f20c  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0046f210  e8 fb 24 f9 ff           CALL 0x00401710
0046f215  83 c4 0c                 ADD ESP,0xc
0046f218  85 c0                    TEST EAX,EAX
0046f21a  75 6d                    JNZ 0x0046f289
0046f21c  55                       PUSH EBP
0046f21d  56                       PUSH ESI
0046f21e  e8 2d 2a f9 ff           CALL 0x00401c50
0046f223  53                       PUSH EBX
0046f224  56                       PUSH ESI
0046f225  e8 26 2a f9 ff           CALL 0x00401c50
0046f22a  57                       PUSH EDI
0046f22b  56                       PUSH ESI
0046f22c  e8 1f 2a f9 ff           CALL 0x00401c50
0046f231  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0046f235  52                       PUSH EDX
0046f236  56                       PUSH ESI
0046f237  e8 14 2a f9 ff           CALL 0x00401c50
0046f23c  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0046f240  50                       PUSH EAX
0046f241  56                       PUSH ESI
0046f242  e8 09 2a f9 ff           CALL 0x00401c50
0046f247  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0046f24b  51                       PUSH ECX
0046f24c  56                       PUSH ESI
0046f24d  e8 fe 29 f9 ff           CALL 0x00401c50
0046f252  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0046f256  52                       PUSH EDX
0046f257  56                       PUSH ESI
0046f258  e8 f3 29 f9 ff           CALL 0x00401c50
0046f25d  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0046f261  50                       PUSH EAX
0046f262  56                       PUSH ESI
0046f263  e8 e8 29 f9 ff           CALL 0x00401c50
0046f268  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
0046f26c  83 c4 40                 ADD ESP,0x40
0046f26f  51                       PUSH ECX
0046f270  56                       PUSH ESI
0046f271  e8 da 29 f9 ff           CALL 0x00401c50
0046f276  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0046f27a  52                       PUSH EDX
0046f27b  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0046f27f  50                       PUSH EAX
0046f280  56                       PUSH ESI
0046f281  e8 0a 2a f9 ff           CALL 0x00401c90
0046f286  83 c4 14                 ADD ESP,0x14
0046f289  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046f28d  5f                       POP EDI
0046f28e  5d                       POP EBP
0046f28f  5b                       POP EBX
0046f290  5e                       POP ESI
0046f291  83 c4 0c                 ADD ESP,0xc
0046f294  c2 18 00                 RET 0x18
