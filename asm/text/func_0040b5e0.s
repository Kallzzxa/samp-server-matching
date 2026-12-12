; FUN_0040b5e0 @ 0x0040b5e0, 72 bytes
0040b5e0  83 f9 01                 CMP ECX,0x1
0040b5e3  74 0b                    JZ 0x0040b5f0
0040b5e5  8a 50 0b                 MOV DL,byte ptr [EAX + 0xb]
0040b5e8  84 d2                    TEST DL,DL
0040b5ea  75 04                    JNZ 0x0040b5f0
0040b5ec  33 d2                    XOR EDX,EDX
0040b5ee  eb 05                    JMP 0x0040b5f5
0040b5f0  ba 01 00 00 00           MOV EDX,0x1
0040b5f5  83 f9 03                 CMP ECX,0x3
0040b5f8  88 50 08                 MOV byte ptr [EAX + 0x8],DL
0040b5fb  75 0e                    JNZ 0x0040b60b
0040b5fd  8a 48 0b                 MOV CL,byte ptr [EAX + 0xb]
0040b600  84 c9                    TEST CL,CL
0040b602  75 07                    JNZ 0x0040b60b
0040b604  b9 01 00 00 00           MOV ECX,0x1
0040b609  eb 02                    JMP 0x0040b60d
0040b60b  33 c9                    XOR ECX,ECX
0040b60d  88 48 09                 MOV byte ptr [EAX + 0x9],CL
0040b610  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0040b614  85 c9                    TEST ECX,ECX
0040b616  0f 95 c1                 SETNZ CL
0040b619  80 c1 02                 ADD CL,0x2
0040b61c  84 d2                    TEST DL,DL
0040b61e  88 48 0a                 MOV byte ptr [EAX + 0xa],CL
0040b621  74 04                    JZ 0x0040b627
0040b623  c6 40 10 00              MOV byte ptr [EAX + 0x10],0x0
0040b627  c3                       RET
