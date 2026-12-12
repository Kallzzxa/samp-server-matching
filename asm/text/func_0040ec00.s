; FUN_0040ec00 @ 0x0040ec00, 30 bytes
0040ec00  8a 48 15                 MOV CL,byte ptr [EAX + 0x15]
0040ec03  84 c9                    TEST CL,CL
0040ec05  75 0a                    JNZ 0x0040ec11
0040ec07  8b 48 48                 MOV ECX,dword ptr [EAX + 0x48]
0040ec0a  41                       INC ECX
0040ec0b  89 48 48                 MOV dword ptr [EAX + 0x48],ECX
0040ec0e  8b c1                    MOV EAX,ECX
0040ec10  c3                       RET
0040ec11  fe c9                    DEC CL
0040ec13  88 48 15                 MOV byte ptr [EAX + 0x15],CL
0040ec16  0f b6 c9                 MOVZX ECX,CL
0040ec19  8b 44 88 18              MOV EAX,dword ptr [EAX + ECX*0x4 + 0x18]
0040ec1d  c3                       RET
