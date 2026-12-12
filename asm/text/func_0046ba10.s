; FUN_0046ba10 @ 0x0046ba10, 111 bytes
0046ba10  51                       PUSH ECX
0046ba11  53                       PUSH EBX
0046ba12  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046ba16  55                       PUSH EBP
0046ba17  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046ba1b  56                       PUSH ESI
0046ba1c  33 f6                    XOR ESI,ESI
0046ba1e  57                       PUSH EDI
0046ba1f  8b f9                    MOV EDI,ECX
0046ba21  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046ba25  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ba28  85 c0                    TEST EAX,EAX
0046ba2a  74 41                    JZ 0x0046ba6d
0046ba2c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046ba30  51                       PUSH ECX
0046ba31  68 28 bd 4b 00           PUSH 0x4bbd28
0046ba36  50                       PUSH EAX
0046ba37  e8 d4 5c f9 ff           CALL 0x00401710
0046ba3c  83 c4 0c                 ADD ESP,0xc
0046ba3f  85 c0                    TEST EAX,EAX
0046ba41  75 2a                    JNZ 0x0046ba6d
0046ba43  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046ba46  53                       PUSH EBX
0046ba47  52                       PUSH EDX
0046ba48  e8 03 62 f9 ff           CALL 0x00401c50
0046ba4d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ba50  55                       PUSH EBP
0046ba51  50                       PUSH EAX
0046ba52  e8 f9 61 f9 ff           CALL 0x00401c50
0046ba57  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046ba5b  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ba5e  51                       PUSH ECX
0046ba5f  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046ba63  52                       PUSH EDX
0046ba64  50                       PUSH EAX
0046ba65  e8 26 62 f9 ff           CALL 0x00401c90
0046ba6a  83 c4 1c                 ADD ESP,0x1c
0046ba6d  46                       INC ESI
0046ba6e  83 fe 10                 CMP ESI,0x10
0046ba71  7c b2                    JL 0x0046ba25
0046ba73  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046ba77  5f                       POP EDI
0046ba78  5e                       POP ESI
0046ba79  5d                       POP EBP
0046ba7a  5b                       POP EBX
0046ba7b  59                       POP ECX
0046ba7c  c2 08 00                 RET 0x8
