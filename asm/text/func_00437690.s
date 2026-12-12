; FUN_00437690 @ 0x00437690, 113 bytes
00437690  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
00437693  55                       PUSH EBP
00437694  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00437698  56                       PUSH ESI
00437699  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0043769d  57                       PUSH EDI
0043769e  33 c0                    XOR EAX,EAX
004376a0  8d 7b 60                 LEA EDI,[EBX + 0x60]
004376a3  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
004376a6  85 c9                    TEST ECX,ECX
004376a8  7e 0d                    JLE 0x004376b7
004376aa  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004376ae  39 0f                    CMP dword ptr [EDI],ECX
004376b0  75 05                    JNZ 0x004376b7
004376b2  39 77 04                 CMP dword ptr [EDI + 0x4],ESI
004376b5  74 30                    JZ 0x004376e7
004376b7  40                       INC EAX
004376b8  83 c7 18                 ADD EDI,0x18
004376bb  83 f8 0a                 CMP EAX,0xa
004376be  7c e3                    JL 0x004376a3
004376c0  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004376c4  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004376c8  55                       PUSH EBP
004376c9  8b cf                    MOV ECX,EDI
004376cb  e8 60 ff ff ff           CALL 0x00437630
004376d0  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004376d4  55                       PUSH EBP
004376d5  50                       PUSH EAX
004376d6  57                       PUSH EDI
004376d7  8b f3                    MOV ESI,EBX
004376d9  e8 72 72 fd ff           CALL 0x0040e950
004376de  83 c4 10                 ADD ESP,0x10
004376e1  5f                       POP EDI
004376e2  5e                       POP ESI
004376e3  8b c5                    MOV EAX,EBP
004376e5  5d                       POP EBP
004376e6  c3                       RET
004376e7  8b 53 58                 MOV EDX,dword ptr [EBX + 0x58]
004376ea  89 57 14                 MOV dword ptr [EDI + 0x14],EDX
004376ed  ff 43 58                 INC dword ptr [EBX + 0x58]
004376f0  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
004376f3  8b c3                    MOV EAX,EBX
004376f5  e8 e6 73 fd ff           CALL 0x0040eae0
004376fa  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
004376fd  5f                       POP EDI
004376fe  5e                       POP ESI
004376ff  5d                       POP EBP
00437700  c3                       RET
