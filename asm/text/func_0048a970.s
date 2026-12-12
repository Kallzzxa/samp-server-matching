; FUN_0048a970 @ 0x0048a970, 32 bytes
0048a970  56                       PUSH ESI
0048a971  8b f0                    MOV ESI,EAX
0048a973  56                       PUSH ESI
0048a974  e8 d7 ff ff ff           CALL 0x0048a950
0048a979  83 c4 04                 ADD ESP,0x4
0048a97c  85 c0                    TEST EAX,EAX
0048a97e  74 09                    JZ 0x0048a989
0048a980  56                       PUSH ESI
0048a981  e8 9a ff ff ff           CALL 0x0048a920
0048a986  83 c4 04                 ADD ESP,0x4
0048a989  e8 e2 fe ff ff           CALL 0x0048a870
0048a98e  5e                       POP ESI
0048a98f  c3                       RET
