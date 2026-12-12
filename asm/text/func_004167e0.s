; FUN_004167e0 @ 0x004167e0, 67 bytes
004167e0  83 ec 08                 SUB ESP,0x8
004167e3  8d 04 24                 LEA EAX,[ESP]
004167e6  50                       PUSH EAX
004167e7  6a 08                    PUSH 0x8
004167e9  e8 f2 c5 ff ff           CALL 0x00412de0
004167ee  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004167f2  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004167f6  83 c4 08                 ADD ESP,0x8
004167f9  85 c9                    TEST ECX,ECX
004167fb  7f 16                    JG 0x00416813
004167fd  7c 04                    JL 0x00416803
004167ff  85 c0                    TEST EAX,EAX
00416801  73 10                    JNC 0x00416813
00416803  83 f0 00                 XOR EAX,0x0
00416806  81 f1 00 00 00 80        XOR ECX,0x80000000
0041680c  f7 d8                    NEG EAX
0041680e  83 d1 00                 ADC ECX,0x0
00416811  f7 d9                    NEG ECX
00416813  51                       PUSH ECX
00416814  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00416818  50                       PUSH EAX
00416819  51                       PUSH ECX
0041681a  e8 b1 75 ff ff           CALL 0x0040ddd0
0041681f  83 c4 14                 ADD ESP,0x14
00416822  c3                       RET
