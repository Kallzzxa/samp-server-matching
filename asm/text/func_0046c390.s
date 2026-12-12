; FUN_0046c390 @ 0x0046c390, 146 bytes
0046c390  51                       PUSH ECX
0046c391  53                       PUSH EBX
0046c392  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046c396  55                       PUSH EBP
0046c397  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046c39b  56                       PUSH ESI
0046c39c  33 f6                    XOR ESI,ESI
0046c39e  57                       PUSH EDI
0046c39f  8b f9                    MOV EDI,ECX
0046c3a1  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046c3a5  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c3a8  85 c0                    TEST EAX,EAX
0046c3aa  74 57                    JZ 0x0046c403
0046c3ac  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046c3b0  51                       PUSH ECX
0046c3b1  68 74 be 4b 00           PUSH 0x4bbe74
0046c3b6  50                       PUSH EAX
0046c3b7  e8 54 53 f9 ff           CALL 0x00401710
0046c3bc  83 c4 0c                 ADD ESP,0xc
0046c3bf  85 c0                    TEST EAX,EAX
0046c3c1  75 40                    JNZ 0x0046c403
0046c3c3  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c3c6  53                       PUSH EBX
0046c3c7  52                       PUSH EDX
0046c3c8  e8 83 58 f9 ff           CALL 0x00401c50
0046c3cd  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c3d0  55                       PUSH EBP
0046c3d1  50                       PUSH EAX
0046c3d2  e8 79 58 f9 ff           CALL 0x00401c50
0046c3d7  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046c3db  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c3de  51                       PUSH ECX
0046c3df  52                       PUSH EDX
0046c3e0  e8 6b 58 f9 ff           CALL 0x00401c50
0046c3e5  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0046c3e9  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c3ec  50                       PUSH EAX
0046c3ed  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046c3f1  51                       PUSH ECX
0046c3f2  52                       PUSH EDX
0046c3f3  e8 98 58 f9 ff           CALL 0x00401c90
0046c3f8  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0046c3fc  83 c4 24                 ADD ESP,0x24
0046c3ff  85 c0                    TEST EAX,EAX
0046c401  75 12                    JNZ 0x0046c415
0046c403  46                       INC ESI
0046c404  83 fe 10                 CMP ESI,0x10
0046c407  7c 9c                    JL 0x0046c3a5
0046c409  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c40d  5f                       POP EDI
0046c40e  5e                       POP ESI
0046c40f  5d                       POP EBP
0046c410  5b                       POP EBX
0046c411  59                       POP ECX
0046c412  c2 0c 00                 RET 0xc
0046c415  5f                       POP EDI
0046c416  5e                       POP ESI
0046c417  5d                       POP EBP
0046c418  b8 01 00 00 00           MOV EAX,0x1
0046c41d  5b                       POP EBX
0046c41e  59                       POP ECX
0046c41f  c2 0c 00                 RET 0xc
