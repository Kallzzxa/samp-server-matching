; FUN_0042e5e0 @ 0x0042e5e0, 27 bytes
0042e5e0  53                       PUSH EBX
0042e5e1  8b da                    MOV EBX,EDX
0042e5e3  85 db                    TEST EBX,EBX
0042e5e5  74 12                    JZ 0x0042e5f9
0042e5e7  50                       PUSH EAX
0042e5e8  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042e5ec  51                       PUSH ECX
0042e5ed  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042e5f1  e8 6a fe ff ff           CALL 0x0042e460
0042e5f6  83 c4 08                 ADD ESP,0x8
0042e5f9  5b                       POP EBX
0042e5fa  c3                       RET
