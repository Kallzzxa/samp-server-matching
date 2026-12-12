; FUN_0046bdd0 @ 0x0046bdd0, 136 bytes
0046bdd0  51                       PUSH ECX
0046bdd1  53                       PUSH EBX
0046bdd2  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046bdd6  55                       PUSH EBP
0046bdd7  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046bddb  56                       PUSH ESI
0046bddc  57                       PUSH EDI
0046bddd  8b f9                    MOV EDI,ECX
0046bddf  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046bde7  33 f6                    XOR ESI,ESI
0046bde9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046bdf0  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bdf3  85 c0                    TEST EAX,EAX
0046bdf5  74 4f                    JZ 0x0046be46
0046bdf7  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046bdfb  51                       PUSH ECX
0046bdfc  68 b8 bd 4b 00           PUSH 0x4bbdb8
0046be01  50                       PUSH EAX
0046be02  e8 09 59 f9 ff           CALL 0x00401710
0046be07  83 c4 0c                 ADD ESP,0xc
0046be0a  85 c0                    TEST EAX,EAX
0046be0c  75 38                    JNZ 0x0046be46
0046be0e  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046be11  53                       PUSH EBX
0046be12  52                       PUSH EDX
0046be13  e8 38 5e f9 ff           CALL 0x00401c50
0046be18  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046be1b  55                       PUSH EBP
0046be1c  50                       PUSH EAX
0046be1d  e8 2e 5e f9 ff           CALL 0x00401c50
0046be22  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046be26  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046be29  51                       PUSH ECX
0046be2a  52                       PUSH EDX
0046be2b  e8 20 5e f9 ff           CALL 0x00401c50
0046be30  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0046be34  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046be37  50                       PUSH EAX
0046be38  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046be3c  51                       PUSH ECX
0046be3d  52                       PUSH EDX
0046be3e  e8 4d 5e f9 ff           CALL 0x00401c90
0046be43  83 c4 24                 ADD ESP,0x24
0046be46  46                       INC ESI
0046be47  83 fe 10                 CMP ESI,0x10
0046be4a  7c a4                    JL 0x0046bdf0
0046be4c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046be50  5f                       POP EDI
0046be51  5e                       POP ESI
0046be52  5d                       POP EBP
0046be53  5b                       POP EBX
0046be54  59                       POP ECX
0046be55  c2 0c 00                 RET 0xc
