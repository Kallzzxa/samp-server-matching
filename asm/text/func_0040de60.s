; FUN_0040de60 @ 0x0040de60, 16 bytes
0040de60  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0040de64  85 c0                    TEST EAX,EAX
0040de66  74 05                    JZ 0x0040de6d
0040de68  0f b7 40 30              MOVZX EAX,word ptr [EAX + 0x30]
0040de6c  c3                       RET
0040de6d  33 c0                    XOR EAX,EAX
0040de6f  c3                       RET
