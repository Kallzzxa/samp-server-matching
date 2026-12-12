; __ZeroTail @ 0x004ad47a, 50 bytes
004ad47a  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004ad47e  6a 20                    PUSH 0x20
004ad480  59                       POP ECX
004ad481  99                       CDQ
004ad482  f7 f9                    IDIV ECX
004ad484  6a 1f                    PUSH 0x1f
004ad486  59                       POP ECX
004ad487  2b ca                    SUB ECX,EDX
004ad489  83 ca ff                 OR EDX,0xffffffff
004ad48c  d3 e2                    SHL EDX,CL
004ad48e  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004ad492  f7 d2                    NOT EDX
004ad494  85 14 81                 TEST dword ptr [ECX + EAX*0x4],EDX
004ad497  74 09                    JZ 0x004ad4a2
004ad499  33 c0                    XOR EAX,EAX
004ad49b  c3                       RET
004ad49c  83 3c 81 00              CMP dword ptr [ECX + EAX*0x4],0x0
004ad4a0  75 f7                    JNZ 0x004ad499
004ad4a2  40                       INC EAX
004ad4a3  83 f8 03                 CMP EAX,0x3
004ad4a6  7c f4                    JL 0x004ad49c
004ad4a8  33 c0                    XOR EAX,EAX
004ad4aa  40                       INC EAX
004ad4ab  c3                       RET
