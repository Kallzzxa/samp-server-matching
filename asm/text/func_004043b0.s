; FUN_004043b0 @ 0x004043b0, 102 bytes
004043b0  83 ec 10                 SUB ESP,0x10
004043b3  56                       PUSH ESI
004043b4  57                       PUSH EDI
004043b5  e8 d6 f5 ff ff           CALL 0x00403990
004043ba  8d 44 24 14              LEA EAX,[ESP + 0x14]
004043be  50                       PUSH EAX
004043bf  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004043c3  51                       PUSH ECX
004043c4  e8 77 f4 ff ff           CALL 0x00403840
004043c9  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
004043cd  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004043d0  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
004043d4  8d 54 24 10              LEA EDX,[ESP + 0x10]
004043d8  52                       PUSH EDX
004043d9  50                       PUSH EAX
004043da  57                       PUSH EDI
004043db  e8 20 ed ff ff           CALL 0x00403100
004043e0  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
004043e3  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004043e7  51                       PUSH ECX
004043e8  52                       PUSH EDX
004043e9  57                       PUSH EDI
004043ea  e8 11 ed ff ff           CALL 0x00403100
004043ef  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004043f3  83 c4 20                 ADD ESP,0x20
004043f6  85 c0                    TEST EAX,EAX
004043f8  5f                       POP EDI
004043f9  5e                       POP ESI
004043fa  74 06                    JZ 0x00404402
004043fc  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00404400  89 08                    MOV dword ptr [EAX],ECX
00404402  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00404406  85 c0                    TEST EAX,EAX
00404408  74 06                    JZ 0x00404410
0040440a  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0040440e  89 10                    MOV dword ptr [EAX],EDX
00404410  33 c0                    XOR EAX,EAX
00404412  83 c4 10                 ADD ESP,0x10
00404415  c3                       RET
