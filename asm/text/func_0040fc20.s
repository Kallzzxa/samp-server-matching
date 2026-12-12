; FUN_0040fc20 @ 0x0040fc20, 16 bytes
0040fc20  83 f8 06                 CMP EAX,0x6
0040fc23  75 03                    JNZ 0x0040fc28
0040fc25  33 c0                    XOR EAX,EAX
0040fc27  c3                       RET
0040fc28  8b 04 85 80 34 4b 00     MOV EAX,dword ptr [EAX*0x4 + 0x4b3480]
0040fc2f  c3                       RET
