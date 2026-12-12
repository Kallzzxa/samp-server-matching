; FUN_0048df80 @ 0x0048df80, 96 bytes
0048df80  83 ec 38                 SUB ESP,0x38
0048df83  56                       PUSH ESI
0048df84  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
0048df88  57                       PUSH EDI
0048df89  8d 86 98 00 00 00        LEA EAX,[ESI + 0x98]
0048df8f  e8 ac dd ff ff           CALL 0x0048bd40
0048df94  8d 86 d0 00 00 00        LEA EAX,[ESI + 0xd0]
0048df9a  50                       PUSH EAX
0048df9b  e8 10 ca ff ff           CALL 0x0048a9b0
0048dfa0  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0048dfa4  51                       PUSH ECX
0048dfa5  e8 a6 da ff ff           CALL 0x0048ba50
0048dfaa  8d 54 24 10              LEA EDX,[ESP + 0x10]
0048dfae  52                       PUSH EDX
0048dfaf  56                       PUSH ESI
0048dfb0  e8 8b dc ff ff           CALL 0x0048bc40
0048dfb5  8d 86 34 05 03 00        LEA EAX,[ESI + 0x30534]
0048dfbb  50                       PUSH EAX
0048dfbc  e8 0f dc ff ff           CALL 0x0048bbd0
0048dfc1  83 c4 14                 ADD ESP,0x14
0048dfc4  8d be 34 0d 03 00        LEA EDI,[ESI + 0x30d34]
0048dfca  e8 51 e0 ff ff           CALL 0x0048c020
0048dfcf  33 c0                    XOR EAX,EAX
0048dfd1  5f                       POP EDI
0048dfd2  89 46 60                 MOV dword ptr [ESI + 0x60],EAX
0048dfd5  89 86 fc ba 03 00        MOV dword ptr [ESI + 0x3bafc],EAX
0048dfdb  5e                       POP ESI
0048dfdc  83 c4 38                 ADD ESP,0x38
0048dfdf  c3                       RET
