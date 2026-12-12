; FUN_0040a600 @ 0x0040a600, 20 bytes
0040a600  8b 49 28                 MOV ECX,dword ptr [ECX + 0x28]
0040a603  33 c0                    XOR EAX,EAX
0040a605  85 c9                    TEST ECX,ECX
0040a607  74 0a                    JZ 0x0040a613
0040a609  51                       PUSH ECX
0040a60a  ff 15 98 a1 4c 00        CALL dword ptr [0x004ca198]
0040a610  83 c4 04                 ADD ESP,0x4
0040a613  c3                       RET
