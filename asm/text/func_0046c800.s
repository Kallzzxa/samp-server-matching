; FUN_0046c800 @ 0x0046c800, 160 bytes
0046c800  51                       PUSH ECX
0046c801  53                       PUSH EBX
0046c802  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0046c806  55                       PUSH EBP
0046c807  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0046c80b  56                       PUSH ESI
0046c80c  33 f6                    XOR ESI,ESI
0046c80e  57                       PUSH EDI
0046c80f  8b f9                    MOV EDI,ECX
0046c811  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046c815  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c818  85 c0                    TEST EAX,EAX
0046c81a  74 65                    JZ 0x0046c881
0046c81c  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046c820  51                       PUSH ECX
0046c821  68 00 bf 4b 00           PUSH 0x4bbf00
0046c826  50                       PUSH EAX
0046c827  e8 e4 4e f9 ff           CALL 0x00401710
0046c82c  83 c4 0c                 ADD ESP,0xc
0046c82f  85 c0                    TEST EAX,EAX
0046c831  75 4e                    JNZ 0x0046c881
0046c833  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c836  53                       PUSH EBX
0046c837  52                       PUSH EDX
0046c838  e8 13 54 f9 ff           CALL 0x00401c50
0046c83d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c840  55                       PUSH EBP
0046c841  50                       PUSH EAX
0046c842  e8 09 54 f9 ff           CALL 0x00401c50
0046c847  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046c84b  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c84e  51                       PUSH ECX
0046c84f  52                       PUSH EDX
0046c850  e8 fb 53 f9 ff           CALL 0x00401c50
0046c855  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0046c859  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c85c  50                       PUSH EAX
0046c85d  51                       PUSH ECX
0046c85e  e8 ed 53 f9 ff           CALL 0x00401c50
0046c863  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0046c867  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c86a  52                       PUSH EDX
0046c86b  8d 44 24 34              LEA EAX,[ESP + 0x34]
0046c86f  50                       PUSH EAX
0046c870  51                       PUSH ECX
0046c871  e8 1a 54 f9 ff           CALL 0x00401c90
0046c876  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0046c87a  83 c4 2c                 ADD ESP,0x2c
0046c87d  85 c0                    TEST EAX,EAX
0046c87f  75 12                    JNZ 0x0046c893
0046c881  46                       INC ESI
0046c882  83 fe 10                 CMP ESI,0x10
0046c885  7c 8e                    JL 0x0046c815
0046c887  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c88b  5f                       POP EDI
0046c88c  5e                       POP ESI
0046c88d  5d                       POP EBP
0046c88e  5b                       POP EBX
0046c88f  59                       POP ECX
0046c890  c2 10 00                 RET 0x10
0046c893  5f                       POP EDI
0046c894  5e                       POP ESI
0046c895  5d                       POP EBP
0046c896  b8 01 00 00 00           MOV EAX,0x1
0046c89b  5b                       POP EBX
0046c89c  59                       POP ECX
0046c89d  c2 10 00                 RET 0x10
