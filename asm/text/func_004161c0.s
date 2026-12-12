; FUN_004161c0 @ 0x004161c0, 100 bytes
004161c0  53                       PUSH EBX
004161c1  56                       PUSH ESI
004161c2  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004161c6  85 f6                    TEST ESI,ESI
004161c8  57                       PUSH EDI
004161c9  74 4a                    JZ 0x00416215
004161cb  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004161cf  90                       NOP
004161d0  66 8b 46 02              MOV AX,word ptr [ESI + 0x2]
004161d4  f6 c4 20                 TEST AH,0x20
004161d7  75 3c                    JNZ 0x00416215
004161d9  f6 c4 08                 TEST AH,0x8
004161dc  74 0f                    JZ 0x004161ed
004161de  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004161e1  50                       PUSH EAX
004161e2  53                       PUSH EBX
004161e3  e8 28 47 00 00           CALL 0x0041a910
004161e8  83 c4 08                 ADD ESP,0x8
004161eb  eb 0c                    JMP 0x004161f9
004161ed  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
004161f0  53                       PUSH EBX
004161f1  e8 ea 8a ff ff           CALL 0x0040ece0
004161f6  83 c4 04                 ADD ESP,0x4
004161f9  85 c0                    TEST EAX,EAX
004161fb  75 1e                    JNZ 0x0041621b
004161fd  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00416200  51                       PUSH ECX
00416201  53                       PUSH EBX
00416202  e8 b9 ff ff ff           CALL 0x004161c0
00416207  83 c4 08                 ADD ESP,0x8
0041620a  85 c0                    TEST EAX,EAX
0041620c  75 0d                    JNZ 0x0041621b
0041620e  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
00416211  85 f6                    TEST ESI,ESI
00416213  75 bb                    JNZ 0x004161d0
00416215  5f                       POP EDI
00416216  5e                       POP ESI
00416217  33 c0                    XOR EAX,EAX
00416219  5b                       POP EBX
0041621a  c3                       RET
0041621b  5f                       POP EDI
0041621c  5e                       POP ESI
0041621d  b8 01 00 00 00           MOV EAX,0x1
00416222  5b                       POP EBX
00416223  c3                       RET
