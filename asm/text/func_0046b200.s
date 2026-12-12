; FUN_0046b200 @ 0x0046b200, 208 bytes
0046b200  83 ec 0c                 SUB ESP,0xc
0046b203  53                       PUSH EBX
0046b204  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0046b208  55                       PUSH EBP
0046b209  56                       PUSH ESI
0046b20a  8b c3                    MOV EAX,EBX
0046b20c  57                       PUSH EDI
0046b20d  8b f9                    MOV EDI,ECX
0046b20f  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046b217  8d 50 01                 LEA EDX,[EAX + 0x1]
0046b21a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0046b220  8a 08                    MOV CL,byte ptr [EAX]
0046b222  40                       INC EAX
0046b223  84 c9                    TEST CL,CL
0046b225  75 f9                    JNZ 0x0046b220
0046b227  2b c2                    SUB EAX,EDX
0046b229  8d 68 01                 LEA EBP,[EAX + 0x1]
0046b22c  33 f6                    XOR ESI,ESI
0046b22e  8b ff                    MOV EDI,EDI
0046b230  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b233  85 c0                    TEST EAX,EAX
0046b235  74 75                    JZ 0x0046b2ac
0046b237  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046b23b  51                       PUSH ECX
0046b23c  68 c8 bb 4b 00           PUSH 0x4bbbc8
0046b241  50                       PUSH EAX
0046b242  e8 c9 64 f9 ff           CALL 0x00401710
0046b247  83 c4 0c                 ADD ESP,0xc
0046b24a  85 c0                    TEST EAX,EAX
0046b24c  75 5e                    JNZ 0x0046b2ac
0046b24e  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046b251  50                       PUSH EAX
0046b252  50                       PUSH EAX
0046b253  53                       PUSH EBX
0046b254  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046b258  52                       PUSH EDX
0046b259  8d 44 24 28              LEA EAX,[ESP + 0x28]
0046b25d  50                       PUSH EAX
0046b25e  51                       PUSH ECX
0046b25f  e8 ac 83 f9 ff           CALL 0x00403610
0046b264  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0046b268  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b26b  52                       PUSH EDX
0046b26c  50                       PUSH EAX
0046b26d  e8 de 69 f9 ff           CALL 0x00401c50
0046b272  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0046b276  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b279  51                       PUSH ECX
0046b27a  8d 54 24 34              LEA EDX,[ESP + 0x34]
0046b27e  52                       PUSH EDX
0046b27f  50                       PUSH EAX
0046b280  e8 0b 6a f9 ff           CALL 0x00401c90
0046b285  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0046b289  55                       PUSH EBP
0046b28a  6a 00                    PUSH 0x0
0046b28c  51                       PUSH ECX
0046b28d  53                       PUSH EBX
0046b28e  e8 bd 80 f9 ff           CALL 0x00403350
0046b293  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
0046b297  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b29a  52                       PUSH EDX
0046b29b  50                       PUSH EAX
0046b29c  e8 0f 7f f9 ff           CALL 0x004031b0
0046b2a1  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0046b2a5  83 c4 44                 ADD ESP,0x44
0046b2a8  85 c0                    TEST EAX,EAX
0046b2aa  74 18                    JZ 0x0046b2c4
0046b2ac  46                       INC ESI
0046b2ad  83 fe 10                 CMP ESI,0x10
0046b2b0  0f 8c 7a ff ff ff        JL 0x0046b230
0046b2b6  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046b2ba  5f                       POP EDI
0046b2bb  5e                       POP ESI
0046b2bc  5d                       POP EBP
0046b2bd  5b                       POP EBX
0046b2be  83 c4 0c                 ADD ESP,0xc
0046b2c1  c2 08 00                 RET 0x8
0046b2c4  5f                       POP EDI
0046b2c5  5e                       POP ESI
0046b2c6  5d                       POP EBP
0046b2c7  33 c0                    XOR EAX,EAX
0046b2c9  5b                       POP EBX
0046b2ca  83 c4 0c                 ADD ESP,0xc
0046b2cd  c2 08 00                 RET 0x8
