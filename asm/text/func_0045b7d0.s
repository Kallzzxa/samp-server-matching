; FUN_0045b7d0 @ 0x0045b7d0, 141 bytes
0045b7d0  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045b7d3  85 c0                    TEST EAX,EAX
0045b7d5  75 0c                    JNZ 0x0045b7e3
0045b7d7  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0045b7db  c6 00 00                 MOV byte ptr [EAX],0x0
0045b7de  33 c0                    XOR EAX,EAX
0045b7e0  c2 08 00                 RET 0x8
0045b7e3  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045b7e6  53                       PUSH EBX
0045b7e7  8b 19                    MOV EBX,dword ptr [ECX]
0045b7e9  55                       PUSH EBP
0045b7ea  8d 68 ff                 LEA EBP,[EAX + -0x1]
0045b7ed  99                       CDQ
0045b7ee  56                       PUSH ESI
0045b7ef  2b c2                    SUB EAX,EDX
0045b7f1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0045b7f5  8b f0                    MOV ESI,EAX
0045b7f7  57                       PUSH EDI
0045b7f8  d1 fe                    SAR ESI,0x1
0045b7fa  8d 0c b3                 LEA ECX,[EBX + ESI*0x4]
0045b7fd  51                       PUSH ECX
0045b7fe  52                       PUSH EDX
0045b7ff  33 ff                    XOR EDI,EDI
0045b801  e8 fa f7 ff ff           CALL 0x0045b000
0045b806  83 c4 08                 ADD ESP,0x8
0045b809  85 c0                    TEST EAX,EAX
0045b80b  74 30                    JZ 0x0045b83d
0045b80d  7d 05                    JGE 0x0045b814
0045b80f  8d 6e ff                 LEA EBP,[ESI + -0x1]
0045b812  eb 03                    JMP 0x0045b817
0045b814  8d 7e 01                 LEA EDI,[ESI + 0x1]
0045b817  8b c5                    MOV EAX,EBP
0045b819  2b c7                    SUB EAX,EDI
0045b81b  99                       CDQ
0045b81c  2b c2                    SUB EAX,EDX
0045b81e  8b f0                    MOV ESI,EAX
0045b820  d1 fe                    SAR ESI,0x1
0045b822  03 f7                    ADD ESI,EDI
0045b824  3b fd                    CMP EDI,EBP
0045b826  7f 25                    JG 0x0045b84d
0045b828  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045b82c  8d 04 b3                 LEA EAX,[EBX + ESI*0x4]
0045b82f  50                       PUSH EAX
0045b830  51                       PUSH ECX
0045b831  e8 ca f7 ff ff           CALL 0x0045b000
0045b836  83 c4 08                 ADD ESP,0x8
0045b839  85 c0                    TEST EAX,EAX
0045b83b  75 d0                    JNZ 0x0045b80d
0045b83d  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0045b841  5f                       POP EDI
0045b842  8b c6                    MOV EAX,ESI
0045b844  5e                       POP ESI
0045b845  5d                       POP EBP
0045b846  c6 02 01                 MOV byte ptr [EDX],0x1
0045b849  5b                       POP EBX
0045b84a  c2 08 00                 RET 0x8
0045b84d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045b851  c6 00 00                 MOV byte ptr [EAX],0x0
0045b854  8b c7                    MOV EAX,EDI
0045b856  5f                       POP EDI
0045b857  5e                       POP ESI
0045b858  5d                       POP EBP
0045b859  5b                       POP EBX
0045b85a  c2 08 00                 RET 0x8
