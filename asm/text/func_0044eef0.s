; FUN_0044eef0 @ 0x0044eef0, 33 bytes
0044eef0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0044eef4  8b 11                    MOV EDX,dword ptr [ECX]
0044eef6  3b 10                    CMP EDX,dword ptr [EAX]
0044eef8  75 0f                    JNZ 0x0044ef09
0044eefa  66 8b 49 04              MOV CX,word ptr [ECX + 0x4]
0044eefe  66 3b 48 04              CMP CX,word ptr [EAX + 0x4]
0044ef02  75 05                    JNZ 0x0044ef09
0044ef04  33 c0                    XOR EAX,EAX
0044ef06  c2 04 00                 RET 0x4
0044ef09  b8 01 00 00 00           MOV EAX,0x1
0044ef0e  c2 04 00                 RET 0x4
