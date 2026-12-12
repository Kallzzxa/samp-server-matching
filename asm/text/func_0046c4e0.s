; FUN_0046c4e0 @ 0x0046c4e0, 174 bytes
0046c4e0  51                       PUSH ECX
0046c4e1  53                       PUSH EBX
0046c4e2  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0046c4e6  55                       PUSH EBP
0046c4e7  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0046c4eb  56                       PUSH ESI
0046c4ec  33 f6                    XOR ESI,ESI
0046c4ee  57                       PUSH EDI
0046c4ef  8b f9                    MOV EDI,ECX
0046c4f1  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046c4f5  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c4f8  85 c0                    TEST EAX,EAX
0046c4fa  74 73                    JZ 0x0046c56f
0046c4fc  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0046c500  51                       PUSH ECX
0046c501  68 9c be 4b 00           PUSH 0x4bbe9c
0046c506  50                       PUSH EAX
0046c507  e8 04 52 f9 ff           CALL 0x00401710
0046c50c  83 c4 0c                 ADD ESP,0xc
0046c50f  85 c0                    TEST EAX,EAX
0046c511  75 5c                    JNZ 0x0046c56f
0046c513  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c516  53                       PUSH EBX
0046c517  52                       PUSH EDX
0046c518  e8 33 57 f9 ff           CALL 0x00401c50
0046c51d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c520  55                       PUSH EBP
0046c521  50                       PUSH EAX
0046c522  e8 29 57 f9 ff           CALL 0x00401c50
0046c527  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0046c52b  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c52e  51                       PUSH ECX
0046c52f  52                       PUSH EDX
0046c530  e8 1b 57 f9 ff           CALL 0x00401c50
0046c535  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0046c539  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c53c  50                       PUSH EAX
0046c53d  51                       PUSH ECX
0046c53e  e8 0d 57 f9 ff           CALL 0x00401c50
0046c543  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0046c547  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c54a  52                       PUSH EDX
0046c54b  50                       PUSH EAX
0046c54c  e8 ff 56 f9 ff           CALL 0x00401c50
0046c551  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0046c555  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c558  51                       PUSH ECX
0046c559  8d 54 24 3c              LEA EDX,[ESP + 0x3c]
0046c55d  52                       PUSH EDX
0046c55e  50                       PUSH EAX
0046c55f  e8 2c 57 f9 ff           CALL 0x00401c90
0046c564  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0046c568  83 c4 34                 ADD ESP,0x34
0046c56b  85 c0                    TEST EAX,EAX
0046c56d  75 12                    JNZ 0x0046c581
0046c56f  46                       INC ESI
0046c570  83 fe 10                 CMP ESI,0x10
0046c573  7c 80                    JL 0x0046c4f5
0046c575  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c579  5f                       POP EDI
0046c57a  5e                       POP ESI
0046c57b  5d                       POP EBP
0046c57c  5b                       POP EBX
0046c57d  59                       POP ECX
0046c57e  c2 14 00                 RET 0x14
0046c581  5f                       POP EDI
0046c582  5e                       POP ESI
0046c583  5d                       POP EBP
0046c584  b8 01 00 00 00           MOV EAX,0x1
0046c589  5b                       POP EBX
0046c58a  59                       POP ECX
0046c58b  c2 14 00                 RET 0x14
