; FUN_0046b570 @ 0x0046b570, 125 bytes
0046b570  51                       PUSH ECX
0046b571  53                       PUSH EBX
0046b572  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046b576  55                       PUSH EBP
0046b577  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046b57b  56                       PUSH ESI
0046b57c  33 f6                    XOR ESI,ESI
0046b57e  57                       PUSH EDI
0046b57f  8b f9                    MOV EDI,ECX
0046b581  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046b585  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b588  85 c0                    TEST EAX,EAX
0046b58a  74 4f                    JZ 0x0046b5db
0046b58c  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046b590  51                       PUSH ECX
0046b591  68 48 bc 4b 00           PUSH 0x4bbc48
0046b596  50                       PUSH EAX
0046b597  e8 74 61 f9 ff           CALL 0x00401710
0046b59c  83 c4 0c                 ADD ESP,0xc
0046b59f  85 c0                    TEST EAX,EAX
0046b5a1  75 38                    JNZ 0x0046b5db
0046b5a3  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b5a6  53                       PUSH EBX
0046b5a7  52                       PUSH EDX
0046b5a8  e8 a3 66 f9 ff           CALL 0x00401c50
0046b5ad  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b5b0  55                       PUSH EBP
0046b5b1  50                       PUSH EAX
0046b5b2  e8 99 66 f9 ff           CALL 0x00401c50
0046b5b7  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046b5bb  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b5be  51                       PUSH ECX
0046b5bf  52                       PUSH EDX
0046b5c0  e8 8b 66 f9 ff           CALL 0x00401c50
0046b5c5  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0046b5c9  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b5cc  50                       PUSH EAX
0046b5cd  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046b5d1  51                       PUSH ECX
0046b5d2  52                       PUSH EDX
0046b5d3  e8 b8 66 f9 ff           CALL 0x00401c90
0046b5d8  83 c4 24                 ADD ESP,0x24
0046b5db  46                       INC ESI
0046b5dc  83 fe 10                 CMP ESI,0x10
0046b5df  7c a4                    JL 0x0046b585
0046b5e1  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046b5e5  5f                       POP EDI
0046b5e6  5e                       POP ESI
0046b5e7  5d                       POP EBP
0046b5e8  5b                       POP EBX
0046b5e9  59                       POP ECX
0046b5ea  c2 0c 00                 RET 0xc
