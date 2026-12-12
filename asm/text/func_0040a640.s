; FUN_0040a640 @ 0x0040a640, 61 bytes
0040a640  56                       PUSH ESI
0040a641  8b f1                    MOV ESI,ECX
0040a643  8b 0d 14 d3 4e 00        MOV ECX,dword ptr [0x004ed314]
0040a649  85 c9                    TEST ECX,ECX
0040a64b  74 2e                    JZ 0x0040a67b
0040a64d  83 e2 f8                 AND EDX,0xfffffff8
0040a650  33 c9                    XOR ECX,ECX
0040a652  85 f6                    TEST ESI,ESI
0040a654  89 15 04 d3 4e 00        MOV dword ptr [0x004ed304],EDX
0040a65a  a3 08 d3 4e 00           MOV [0x004ed308],EAX
0040a65f  89 0d 10 d3 4e 00        MOV dword ptr [0x004ed310],ECX
0040a665  74 0f                    JZ 0x0040a676
0040a667  89 08                    MOV dword ptr [EAX],ECX
0040a669  8b c8                    MOV ECX,EAX
0040a66b  03 c2                    ADD EAX,EDX
0040a66d  4e                       DEC ESI
0040a66e  75 f7                    JNZ 0x0040a667
0040a670  89 0d 10 d3 4e 00        MOV dword ptr [0x004ed310],ECX
0040a676  a3 0c d3 4e 00           MOV [0x004ed30c],EAX
0040a67b  5e                       POP ESI
0040a67c  c3                       RET
