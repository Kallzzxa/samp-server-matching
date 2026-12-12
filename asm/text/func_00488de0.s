; FUN_00488de0 @ 0x00488de0, 56 bytes
00488de0  53                       PUSH EBX
00488de1  56                       PUSH ESI
00488de2  57                       PUSH EDI
00488de3  8d b1 a0 be 00 00        LEA ESI,[ECX + 0xbea0]
00488de9  8d 79 39                 LEA EDI,[ECX + 0x39]
00488dec  bb 20 03 00 00           MOV EBX,0x320
00488df1  83 3e 00                 CMP dword ptr [ESI],0x0
00488df4  74 0f                    JZ 0x00488e05
00488df6  8b 07                    MOV EAX,dword ptr [EDI]
00488df8  85 c0                    TEST EAX,EAX
00488dfa  74 09                    JZ 0x00488e05
00488dfc  50                       PUSH EAX
00488dfd  e8 64 68 01 00           CALL 0x0049f666
00488e02  83 c4 04                 ADD ESP,0x4
00488e05  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
00488e0b  83 c6 04                 ADD ESI,0x4
00488e0e  83 c7 3d                 ADD EDI,0x3d
00488e11  4b                       DEC EBX
00488e12  75 dd                    JNZ 0x00488df1
00488e14  5f                       POP EDI
00488e15  5e                       POP ESI
00488e16  5b                       POP EBX
00488e17  c3                       RET
