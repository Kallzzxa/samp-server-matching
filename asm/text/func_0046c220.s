; FUN_0046c220 @ 0x0046c220, 122 bytes
0046c220  51                       PUSH ECX
0046c221  53                       PUSH EBX
0046c222  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046c226  55                       PUSH EBP
0046c227  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046c22b  56                       PUSH ESI
0046c22c  57                       PUSH EDI
0046c22d  8b f9                    MOV EDI,ECX
0046c22f  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046c237  33 f6                    XOR ESI,ESI
0046c239  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046c240  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c243  85 c0                    TEST EAX,EAX
0046c245  74 41                    JZ 0x0046c288
0046c247  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046c24b  51                       PUSH ECX
0046c24c  68 4c be 4b 00           PUSH 0x4bbe4c
0046c251  50                       PUSH EAX
0046c252  e8 b9 54 f9 ff           CALL 0x00401710
0046c257  83 c4 0c                 ADD ESP,0xc
0046c25a  85 c0                    TEST EAX,EAX
0046c25c  75 2a                    JNZ 0x0046c288
0046c25e  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c261  53                       PUSH EBX
0046c262  52                       PUSH EDX
0046c263  e8 e8 59 f9 ff           CALL 0x00401c50
0046c268  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c26b  55                       PUSH EBP
0046c26c  50                       PUSH EAX
0046c26d  e8 de 59 f9 ff           CALL 0x00401c50
0046c272  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046c276  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c279  51                       PUSH ECX
0046c27a  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046c27e  52                       PUSH EDX
0046c27f  50                       PUSH EAX
0046c280  e8 0b 5a f9 ff           CALL 0x00401c90
0046c285  83 c4 1c                 ADD ESP,0x1c
0046c288  46                       INC ESI
0046c289  83 fe 10                 CMP ESI,0x10
0046c28c  7c b2                    JL 0x0046c240
0046c28e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c292  5f                       POP EDI
0046c293  5e                       POP ESI
0046c294  5d                       POP EBP
0046c295  5b                       POP EBX
0046c296  59                       POP ECX
0046c297  c2 08 00                 RET 0x8
