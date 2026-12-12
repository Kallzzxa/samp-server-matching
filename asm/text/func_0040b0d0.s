; FUN_0040b0d0 @ 0x0040b0d0, 13 bytes
0040b0d0  83 38 00                 CMP dword ptr [EAX],0x0
0040b0d3  75 03                    JNZ 0x0040b0d8
0040b0d5  33 c0                    XOR EAX,EAX
0040b0d7  c3                       RET
0040b0d8  e9 83 ca ff ff           JMP 0x00407b60
