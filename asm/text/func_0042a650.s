; FUN_0042a650 @ 0x0042a650, 67 bytes
0042a650  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0042a653  55                       PUSH EBP
0042a654  33 ed                    XOR EBP,EBP
0042a656  85 c0                    TEST EAX,EAX
0042a658  7e 37                    JLE 0x0042a691
0042a65a  53                       PUSH EBX
0042a65b  56                       PUSH ESI
0042a65c  33 f6                    XOR ESI,ESI
0042a65e  8b ff                    MOV EDI,EDI
0042a660  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0042a663  8b 4c 30 04              MOV ECX,dword ptr [EAX + ESI*0x1 + 0x4]
0042a667  85 c9                    TEST ECX,ECX
0042a669  74 19                    JZ 0x0042a684
0042a66b  8b c1                    MOV EAX,ECX
0042a66d  e8 de 29 fe ff           CALL 0x0040d050
0042a672  85 c0                    TEST EAX,EAX
0042a674  74 0e                    JZ 0x0042a684
0042a676  51                       PUSH ECX
0042a677  bb 04 00 00 00           MOV EBX,0x4
0042a67c  e8 9f db ff ff           CALL 0x00428220
0042a681  83 c4 04                 ADD ESP,0x4
0042a684  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0042a687  45                       INC EBP
0042a688  83 c6 10                 ADD ESI,0x10
0042a68b  3b e8                    CMP EBP,EAX
0042a68d  7c d1                    JL 0x0042a660
0042a68f  5e                       POP ESI
0042a690  5b                       POP EBX
0042a691  5d                       POP EBP
0042a692  c3                       RET
