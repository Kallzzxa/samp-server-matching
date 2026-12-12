; FUN_0040a040 @ 0x0040a040, 93 bytes
0040a040  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
0040a043  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
0040a046  56                       PUSH ESI
0040a047  33 f6                    XOR ESI,ESI
0040a049  3b c8                    CMP ECX,EAX
0040a04b  75 17                    JNZ 0x0040a064
0040a04d  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
0040a050  3b ce                    CMP ECX,ESI
0040a052  74 0d                    JZ 0x0040a061
0040a054  f6 41 14 04              TEST byte ptr [ECX + 0x14],0x4
0040a058  74 07                    JZ 0x0040a061
0040a05a  8b 49 20                 MOV ECX,dword ptr [ECX + 0x20]
0040a05d  3b ce                    CMP ECX,ESI
0040a05f  75 f3                    JNZ 0x0040a054
0040a061  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0040a064  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0040a067  3b ce                    CMP ECX,ESI
0040a069  74 0a                    JZ 0x0040a075
0040a06b  57                       PUSH EDI
0040a06c  8b 78 20                 MOV EDI,dword ptr [EAX + 0x20]
0040a06f  89 79 20                 MOV dword ptr [ECX + 0x20],EDI
0040a072  5f                       POP EDI
0040a073  eb 06                    JMP 0x0040a07b
0040a075  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
0040a078  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
0040a07b  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
0040a07e  3b ce                    CMP ECX,ESI
0040a080  74 0e                    JZ 0x0040a090
0040a082  8b 50 1c                 MOV EDX,dword ptr [EAX + 0x1c]
0040a085  89 51 1c                 MOV dword ptr [ECX + 0x1c],EDX
0040a088  89 70 1c                 MOV dword ptr [EAX + 0x1c],ESI
0040a08b  89 70 20                 MOV dword ptr [EAX + 0x20],ESI
0040a08e  5e                       POP ESI
0040a08f  c3                       RET
0040a090  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0040a093  89 0a                    MOV dword ptr [EDX],ECX
0040a095  89 70 1c                 MOV dword ptr [EAX + 0x1c],ESI
0040a098  89 70 20                 MOV dword ptr [EAX + 0x20],ESI
0040a09b  5e                       POP ESI
0040a09c  c3                       RET
