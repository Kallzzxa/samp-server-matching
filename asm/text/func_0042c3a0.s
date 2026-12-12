; FUN_0042c3a0 @ 0x0042c3a0, 41 bytes
0042c3a0  56                       PUSH ESI
0042c3a1  57                       PUSH EDI
0042c3a2  8b f8                    MOV EDI,EAX
0042c3a4  e8 17 ff fd ff           CALL 0x0040c2c0
0042c3a9  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042c3ad  50                       PUSH EAX
0042c3ae  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042c3b2  57                       PUSH EDI
0042c3b3  e8 f8 fd ff ff           CALL 0x0042c1b0
0042c3b8  8b f0                    MOV ESI,EAX
0042c3ba  83 c4 08                 ADD ESP,0x8
0042c3bd  8b c7                    MOV EAX,EDI
0042c3bf  e8 7c ff fd ff           CALL 0x0040c340
0042c3c4  5f                       POP EDI
0042c3c5  8b c6                    MOV EAX,ESI
0042c3c7  5e                       POP ESI
0042c3c8  c3                       RET
