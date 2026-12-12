; FUN_004106c0 @ 0x004106c0, 45 bytes
004106c0  8b 02                    MOV EAX,dword ptr [EDX]
004106c2  33 c9                    XOR ECX,ECX
004106c4  85 c0                    TEST EAX,EAX
004106c6  7e 14                    JLE 0x004106dc
004106c8  83 c2 04                 ADD EDX,0x4
004106cb  eb 03                    JMP 0x004106d0
004106cd  8d 49 00                 ; alignment pad
004106d0  39 32                    CMP dword ptr [EDX],ESI
004106d2  74 0d                    JZ 0x004106e1
004106d4  41                       INC ECX
004106d5  83 c2 04                 ADD EDX,0x4
004106d8  3b c8                    CMP ECX,EAX
004106da  7c f4                    JL 0x004106d0
004106dc  33 c0                    XOR EAX,EAX
004106de  33 d2                    XOR EDX,EDX
004106e0  c3                       RET
004106e1  b8 01 00 00 00           MOV EAX,0x1
004106e6  33 d2                    XOR EDX,EDX
004106e8  e9 d3 07 09 00           JMP 0x004a0ec0
