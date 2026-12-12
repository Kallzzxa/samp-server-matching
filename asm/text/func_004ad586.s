; __IsZeroMan @ 0x004ad586, 25 bytes
004ad586  33 c0                    XOR EAX,EAX
004ad588  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004ad58c  83 3c 81 00              CMP dword ptr [ECX + EAX*0x4],0x0
004ad590  75 0a                    JNZ 0x004ad59c
004ad592  40                       INC EAX
004ad593  83 f8 03                 CMP EAX,0x3
004ad596  7c f0                    JL 0x004ad588
004ad598  33 c0                    XOR EAX,EAX
004ad59a  40                       INC EAX
004ad59b  c3                       RET
004ad59c  33 c0                    XOR EAX,EAX
004ad59e  c3                       RET
