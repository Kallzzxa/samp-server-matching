; FUN_0040a6d0 @ 0x0040a6d0, 35 bytes
0040a6d0  56                       PUSH ESI
0040a6d1  8b f0                    MOV ESI,EAX
0040a6d3  85 f6                    TEST ESI,ESI
0040a6d5  74 1a                    JZ 0x0040a6f1
0040a6d7  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0040a6da  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0040a6dd  85 c9                    TEST ECX,ECX
0040a6df  74 06                    JZ 0x0040a6e7
0040a6e1  ff 0d f8 d2 4e 00        DEC dword ptr [0x004ed2f8]
0040a6e7  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0040a6ea  2b 31                    SUB ESI,dword ptr [ECX]
0040a6ec  e8 8f ff ff ff           CALL 0x0040a680
0040a6f1  5e                       POP ESI
0040a6f2  c3                       RET
