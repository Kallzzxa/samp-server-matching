; FUN_0040d9a0 @ 0x0040d9a0, 19 bytes
0040d9a0  83 f8 0c                 CMP EAX,0xc
0040d9a3  72 06                    JC 0x0040d9ab
0040d9a5  83 c0 f4                 ADD EAX,-0xc
0040d9a8  d1 e8                    SHR EAX,0x1
0040d9aa  c3                       RET
0040d9ab  0f b6 80 18 30 4b 00     MOVZX EAX,byte ptr [EAX + 0x4b3018]
0040d9b2  c3                       RET
