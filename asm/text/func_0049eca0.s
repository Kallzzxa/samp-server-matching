; FUN_0049eca0 @ 0x0049eca0, 56 bytes
0049eca0  53                       PUSH EBX
0049eca1  56                       PUSH ESI
0049eca2  57                       PUSH EDI
0049eca3  8d b1 90 dc 01 00        LEA ESI,[ECX + 0x1dc90]
0049eca9  8d 79 39                 LEA EDI,[ECX + 0x39]
0049ecac  bb d0 07 00 00           MOV EBX,0x7d0
0049ecb1  83 3e 00                 CMP dword ptr [ESI],0x0
0049ecb4  74 0f                    JZ 0x0049ecc5
0049ecb6  8b 07                    MOV EAX,dword ptr [EDI]
0049ecb8  85 c0                    TEST EAX,EAX
0049ecba  74 09                    JZ 0x0049ecc5
0049ecbc  50                       PUSH EAX
0049ecbd  e8 a4 09 00 00           CALL 0x0049f666
0049ecc2  83 c4 04                 ADD ESP,0x4
0049ecc5  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0049eccb  83 c6 04                 ADD ESI,0x4
0049ecce  83 c7 3d                 ADD EDI,0x3d
0049ecd1  4b                       DEC EBX
0049ecd2  75 dd                    JNZ 0x0049ecb1
0049ecd4  5f                       POP EDI
0049ecd5  5e                       POP ESI
0049ecd6  5b                       POP EBX
0049ecd7  c3                       RET
