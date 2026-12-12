; FUN_0040dcd0 @ 0x0040dcd0, 27 bytes
0040dcd0  8b 80 88 00 00 00        MOV EAX,dword ptr [EAX + 0x88]
0040dcd6  85 c0                    TEST EAX,EAX
0040dcd8  74 10                    JZ 0x0040dcea
0040dcda  b1 01                    MOV CL,0x1
0040dcdc  8d 64 24 00              LEA ESP,[ESP]
0040dce0  88 48 62                 MOV byte ptr [EAX + 0x62],CL
0040dce3  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040dce6  85 c0                    TEST EAX,EAX
0040dce8  75 f6                    JNZ 0x0040dce0
0040dcea  c3                       RET
