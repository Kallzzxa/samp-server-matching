; FUN_0040f0e0 @ 0x0040f0e0, 25 bytes
0040f0e0  8b 80 00 02 00 00        MOV EAX,dword ptr [EAX + 0x200]
0040f0e6  85 c0                    TEST EAX,EAX
0040f0e8  74 0e                    JZ 0x0040f0f8
0040f0ea  8b 40 24                 MOV EAX,dword ptr [EAX + 0x24]
0040f0ed  85 c0                    TEST EAX,EAX
0040f0ef  74 07                    JZ 0x0040f0f8
0040f0f1  8a 4c 24 04              MOV CL,byte ptr [ESP + 0x4]
0040f0f5  88 48 18                 MOV byte ptr [EAX + 0x18],CL
0040f0f8  c3                       RET
