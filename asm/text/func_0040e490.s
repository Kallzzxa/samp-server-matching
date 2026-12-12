; FUN_0040e490 @ 0x0040e490, 36 bytes
0040e490  66 8b 40 02              MOV AX,word ptr [EAX + 0x2]
0040e494  f6 c4 20                 TEST AH,0x20
0040e497  74 06                    JZ 0x0040e49f
0040e499  b8 08 00 00 00           MOV EAX,0x8
0040e49e  c3                       RET
0040e49f  25 00 10 00 00           AND EAX,0x1000
0040e4a4  2d 00 10 00 00           SUB EAX,0x1000
0040e4a9  f7 d8                    NEG EAX
0040e4ab  1b c0                    SBB EAX,EAX
0040e4ad  83 e0 18                 AND EAX,0x18
0040e4b0  83 c0 18                 ADD EAX,0x18
0040e4b3  c3                       RET
