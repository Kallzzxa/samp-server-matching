; FUN_0040b8f0 @ 0x0040b8f0, 28 bytes
0040b8f0  66 8b 41 14              MOV AX,word ptr [ECX + 0x14]
0040b8f4  a8 02                    TEST AL,0x2
0040b8f6  74 13                    JZ 0x0040b90b
0040b8f8  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
0040b8fb  56                       PUSH ESI
0040b8fc  8b 72 64                 MOV ESI,dword ptr [EDX + 0x64]
0040b8ff  85 f6                    TEST ESI,ESI
0040b901  5e                       POP ESI
0040b902  75 07                    JNZ 0x0040b90b
0040b904  83 c8 20                 OR EAX,0x20
0040b907  66 89 41 14              MOV word ptr [ECX + 0x14],AX
0040b90b  c3                       RET
