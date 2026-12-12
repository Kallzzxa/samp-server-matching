; FUN_0045ae40 @ 0x0045ae40, 47 bytes
0045ae40  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045ae44  83 c8 01                 OR EAX,0x1
0045ae47  c7 05 5c ac 4c 00 00 00 00 00 MOV dword ptr [0x004cac5c],0x0
0045ae51  a3 d0 d7 4e 00           MOV [0x004ed7d0],EAX
0045ae56  b9 d4 d7 4e 00           MOV ECX,0x4ed7d4
0045ae5b  ba 6f 02 00 00           MOV EDX,0x26f
0045ae60  69 c0 cd 0d 01 00        IMUL EAX,EAX,0x10dcd
0045ae66  89 01                    MOV dword ptr [ECX],EAX
0045ae68  83 c1 04                 ADD ECX,0x4
0045ae6b  4a                       DEC EDX
0045ae6c  75 f2                    JNZ 0x0045ae60
0045ae6e  c3                       RET
