; FUN_0040ba60 @ 0x0040ba60, 26 bytes
0040ba60  8b 48 38                 MOV ECX,dword ptr [EAX + 0x38]
0040ba63  8b 01                    MOV EAX,dword ptr [ECX]
0040ba65  83 38 02                 CMP dword ptr [EAX],0x2
0040ba68  7c 0d                    JL 0x0040ba77
0040ba6a  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0040ba6d  85 c9                    TEST ECX,ECX
0040ba6f  74 06                    JZ 0x0040ba77
0040ba71  b8 01 00 00 00           MOV EAX,0x1
0040ba76  c3                       RET
0040ba77  33 c0                    XOR EAX,EAX
0040ba79  c3                       RET
