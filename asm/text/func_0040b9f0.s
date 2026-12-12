; FUN_0040b9f0 @ 0x0040b9f0, 40 bytes
0040b9f0  8a 48 0f                 MOV CL,byte ptr [EAX + 0xf]
0040b9f3  84 c9                    TEST CL,CL
0040b9f5  75 18                    JNZ 0x0040ba0f
0040b9f7  8b 48 3c                 MOV ECX,dword ptr [EAX + 0x3c]
0040b9fa  83 39 00                 CMP dword ptr [ECX],0x0
0040b9fd  74 13                    JZ 0x0040ba12
0040b9ff  8b 48 4c                 MOV ECX,dword ptr [EAX + 0x4c]
0040ba02  85 c9                    TEST ECX,ECX
0040ba04  7c 0c                    JL 0x0040ba12
0040ba06  7f 07                    JG 0x0040ba0f
0040ba08  8b 48 48                 MOV ECX,dword ptr [EAX + 0x48]
0040ba0b  85 c9                    TEST ECX,ECX
0040ba0d  76 03                    JBE 0x0040ba12
0040ba0f  33 c0                    XOR EAX,EAX
0040ba11  c3                       RET
0040ba12  b8 01 00 00 00           MOV EAX,0x1
0040ba17  c3                       RET
