; FUN_0044eec0 @ 0x0044eec0, 33 bytes
0044eec0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0044eec4  8b 11                    MOV EDX,dword ptr [ECX]
0044eec6  3b 10                    CMP EDX,dword ptr [EAX]
0044eec8  75 12                    JNZ 0x0044eedc
0044eeca  66 8b 49 04              MOV CX,word ptr [ECX + 0x4]
0044eece  66 3b 48 04              CMP CX,word ptr [EAX + 0x4]
0044eed2  75 08                    JNZ 0x0044eedc
0044eed4  b8 01 00 00 00           MOV EAX,0x1
0044eed9  c2 04 00                 RET 0x4
0044eedc  33 c0                    XOR EAX,EAX
0044eede  c2 04 00                 RET 0x4
