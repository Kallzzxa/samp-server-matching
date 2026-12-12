; FUN_0040fc30 @ 0x0040fc30, 37 bytes
0040fc30  85 f6                    TEST ESI,ESI
0040fc32  b8 c0 bd f0 ff           MOV EAX,0xfff0bdc0
0040fc37  74 1b                    JZ 0x0040fc54
0040fc39  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0040fc3c  33 c0                    XOR EAX,EAX
0040fc3e  85 d2                    TEST EDX,EDX
0040fc40  7e 12                    JLE 0x0040fc54
0040fc42  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0040fc45  83 c1 0c                 ADD ECX,0xc
0040fc48  39 31                    CMP dword ptr [ECX],ESI
0040fc4a  74 08                    JZ 0x0040fc54
0040fc4c  40                       INC EAX
0040fc4d  83 c1 10                 ADD ECX,0x10
0040fc50  3b c2                    CMP EAX,EDX
0040fc52  7c f4                    JL 0x0040fc48
0040fc54  c3                       RET
