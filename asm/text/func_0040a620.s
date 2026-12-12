; FUN_0040a620 @ 0x0040a620, 22 bytes
0040a620  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0040a623  8b 40 28                 MOV EAX,dword ptr [EAX + 0x28]
0040a626  85 c0                    TEST EAX,EAX
0040a628  74 0b                    JZ 0x0040a635
0040a62a  51                       PUSH ECX
0040a62b  50                       PUSH EAX
0040a62c  ff 15 94 a1 4c 00        CALL dword ptr [0x004ca194]
0040a632  83 c4 08                 ADD ESP,0x8
0040a635  c3                       RET
