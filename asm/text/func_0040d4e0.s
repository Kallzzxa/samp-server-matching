; FUN_0040d4e0 @ 0x0040d4e0, 22 bytes
0040d4e0  8b 41 20                 MOV EAX,dword ptr [ECX + 0x20]
0040d4e3  85 c0                    TEST EAX,EAX
0040d4e5  74 0e                    JZ 0x0040d4f5
0040d4e7  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
0040d4ea  8d 14 95 04 00 00 00     LEA EDX,[EDX*0x4 + 0x4]
0040d4f1  2b c2                    SUB EAX,EDX
0040d4f3  89 08                    MOV dword ptr [EAX],ECX
0040d4f5  c3                       RET
