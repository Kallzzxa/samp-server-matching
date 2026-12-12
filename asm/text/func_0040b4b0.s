; FUN_0040b4b0 @ 0x0040b4b0, 26 bytes
0040b4b0  8b c8                    MOV ECX,EAX
0040b4b2  81 e1 ff 00 00 00        AND ECX,0xff
0040b4b8  83 f9 0d                 CMP ECX,0xd
0040b4bb  74 05                    JZ 0x0040b4c2
0040b4bd  83 f9 0a                 CMP ECX,0xa
0040b4c0  75 07                    JNZ 0x0040b4c9
0040b4c2  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0040b4c6  89 41 24                 MOV dword ptr [ECX + 0x24],EAX
0040b4c9  c3                       RET
