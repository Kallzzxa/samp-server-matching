; FUN_0040a4a0 @ 0x0040a4a0, 16 bytes
0040a4a0  8b 40 28                 MOV EAX,dword ptr [EAX + 0x28]
0040a4a3  85 c0                    TEST EAX,EAX
0040a4a5  74 08                    JZ 0x0040a4af
0040a4a7  50                       PUSH EAX
0040a4a8  ff 15 ac a1 4c 00        CALL dword ptr [0x004ca1ac]
0040a4ae  59                       POP ECX
0040a4af  c3                       RET
