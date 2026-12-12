; FUN_0045af90 @ 0x0045af90, 68 bytes
0045af90  ff 0d 5c ac 4c 00        DEC dword ptr [0x004cac5c]
0045af96  79 05                    JNS 0x0045af9d
0045af98  e9 d3 fe ff ff           JMP 0x0045ae70
0045af9d  a1 94 e1 4e 00           MOV EAX,[0x004ee194]
0045afa2  8b 08                    MOV ECX,dword ptr [EAX]
0045afa4  83 c0 04                 ADD EAX,0x4
0045afa7  a3 94 e1 4e 00           MOV [0x004ee194],EAX
0045afac  8b c1                    MOV EAX,ECX
0045afae  c1 e8 0b                 SHR EAX,0xb
0045afb1  33 c8                    XOR ECX,EAX
0045afb3  8b d1                    MOV EDX,ECX
0045afb5  81 e2 ad 58 3a ff        AND EDX,0xff3a58ad
0045afbb  c1 e2 07                 SHL EDX,0x7
0045afbe  33 ca                    XOR ECX,EDX
0045afc0  8b c1                    MOV EAX,ECX
0045afc2  25 8c df ff ff           AND EAX,0xffffdf8c
0045afc7  c1 e0 0f                 SHL EAX,0xf
0045afca  33 c8                    XOR ECX,EAX
0045afcc  8b c1                    MOV EAX,ECX
0045afce  c1 e8 12                 SHR EAX,0x12
0045afd1  33 c1                    XOR EAX,ECX
0045afd3  c3                       RET
