; FUN_0046c590 @ 0x0046c590, 174 bytes
0046c590  51                       PUSH ECX
0046c591  53                       PUSH EBX
0046c592  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0046c596  55                       PUSH EBP
0046c597  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0046c59b  56                       PUSH ESI
0046c59c  33 f6                    XOR ESI,ESI
0046c59e  57                       PUSH EDI
0046c59f  8b f9                    MOV EDI,ECX
0046c5a1  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046c5a5  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c5a8  85 c0                    TEST EAX,EAX
0046c5aa  74 73                    JZ 0x0046c61f
0046c5ac  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0046c5b0  51                       PUSH ECX
0046c5b1  68 b0 be 4b 00           PUSH 0x4bbeb0
0046c5b6  50                       PUSH EAX
0046c5b7  e8 54 51 f9 ff           CALL 0x00401710
0046c5bc  83 c4 0c                 ADD ESP,0xc
0046c5bf  85 c0                    TEST EAX,EAX
0046c5c1  75 5c                    JNZ 0x0046c61f
0046c5c3  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c5c6  53                       PUSH EBX
0046c5c7  52                       PUSH EDX
0046c5c8  e8 83 56 f9 ff           CALL 0x00401c50
0046c5cd  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c5d0  55                       PUSH EBP
0046c5d1  50                       PUSH EAX
0046c5d2  e8 79 56 f9 ff           CALL 0x00401c50
0046c5d7  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0046c5db  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c5de  51                       PUSH ECX
0046c5df  52                       PUSH EDX
0046c5e0  e8 6b 56 f9 ff           CALL 0x00401c50
0046c5e5  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0046c5e9  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c5ec  50                       PUSH EAX
0046c5ed  51                       PUSH ECX
0046c5ee  e8 5d 56 f9 ff           CALL 0x00401c50
0046c5f3  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0046c5f7  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c5fa  52                       PUSH EDX
0046c5fb  50                       PUSH EAX
0046c5fc  e8 4f 56 f9 ff           CALL 0x00401c50
0046c601  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0046c605  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c608  51                       PUSH ECX
0046c609  8d 54 24 3c              LEA EDX,[ESP + 0x3c]
0046c60d  52                       PUSH EDX
0046c60e  50                       PUSH EAX
0046c60f  e8 7c 56 f9 ff           CALL 0x00401c90
0046c614  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0046c618  83 c4 34                 ADD ESP,0x34
0046c61b  85 c0                    TEST EAX,EAX
0046c61d  75 12                    JNZ 0x0046c631
0046c61f  46                       INC ESI
0046c620  83 fe 10                 CMP ESI,0x10
0046c623  7c 80                    JL 0x0046c5a5
0046c625  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c629  5f                       POP EDI
0046c62a  5e                       POP ESI
0046c62b  5d                       POP EBP
0046c62c  5b                       POP EBX
0046c62d  59                       POP ECX
0046c62e  c2 14 00                 RET 0x14
0046c631  5f                       POP EDI
0046c632  5e                       POP ESI
0046c633  5d                       POP EBP
0046c634  b8 01 00 00 00           MOV EAX,0x1
0046c639  5b                       POP EBX
0046c63a  59                       POP ECX
0046c63b  c2 14 00                 RET 0x14
