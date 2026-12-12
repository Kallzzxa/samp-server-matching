; FUN_0049b690 @ 0x0049b690, 140 bytes
0049b690  57                       PUSH EDI
0049b691  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0049b695  33 c0                    XOR EAX,EAX
0049b697  b9 c8 00 00 00           MOV ECX,0xc8
0049b69c  f3 ab                    STOSD.REP ES:EDI
0049b69e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0049b6a2  85 c0                    TEST EAX,EAX
0049b6a4  74 72                    JZ 0x0049b718
0049b6a6  55                       PUSH EBP
0049b6a7  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0049b6ab  85 ed                    TEST EBP,EBP
0049b6ad  74 68                    JZ 0x0049b717
0049b6af  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0049b6b3  3b f8                    CMP EDI,EAX
0049b6b5  73 60                    JNC 0x0049b717
0049b6b7  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0049b6bb  53                       PUSH EBX
0049b6bc  56                       PUSH ESI
0049b6bd  8d 1c b9                 LEA EBX,[ECX + EDI*0x4]
0049b6c0  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0049b6c4  3b f5                    CMP ESI,EBP
0049b6c6  73 45                    JNC 0x0049b70d
0049b6c8  eb 06                    JMP 0x0049b6d0
0049b6ca  8d 9b 00 00 00 00        ; alignment pad
0049b6d0  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0049b6d4  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0049b6d8  52                       PUSH EDX
0049b6d9  8b 14 b1                 MOV EDX,dword ptr [ECX + ESI*0x4]
0049b6dc  8d 44 24 24              LEA EAX,[ESP + 0x24]
0049b6e0  50                       PUSH EAX
0049b6e1  8b 03                    MOV EAX,dword ptr [EBX]
0049b6e3  52                       PUSH EDX
0049b6e4  50                       PUSH EAX
0049b6e5  e8 d6 c7 ff ff           CALL 0x00497ec0
0049b6ea  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0049b6ee  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0049b6f2  83 c4 10                 ADD ESP,0x10
0049b6f5  8d 0c 3e                 LEA ECX,[ESI + EDI*0x1]
0049b6f8  51                       PUSH ECX
0049b6f9  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0049b6fd  52                       PUSH EDX
0049b6fe  50                       PUSH EAX
0049b6ff  e8 3c fb ff ff           CALL 0x0049b240
0049b704  46                       INC ESI
0049b705  3b f5                    CMP ESI,EBP
0049b707  72 c7                    JC 0x0049b6d0
0049b709  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0049b70d  47                       INC EDI
0049b70e  83 c3 04                 ADD EBX,0x4
0049b711  3b f8                    CMP EDI,EAX
0049b713  72 ab                    JC 0x0049b6c0
0049b715  5e                       POP ESI
0049b716  5b                       POP EBX
0049b717  5d                       POP EBP
0049b718  5f                       POP EDI
0049b719  c2 1c 00                 RET 0x1c
