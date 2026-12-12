; __isnan @ 0x004a24dd, 46 bytes
004a24dd  8b 44 24 0a              MOV EAX,dword ptr [ESP + 0xa]
004a24e1  b9 f8 7f 00 00           MOV ECX,0x7ff8
004a24e6  23 c1                    AND EAX,ECX
004a24e8  66 3d f0 7f              CMP AX,0x7ff0
004a24ec  75 11                    JNZ 0x004a24ff
004a24ee  f7 44 24 08 ff ff 07 00  TEST dword ptr [ESP + 0x8],0x7ffff
004a24f6  75 0c                    JNZ 0x004a2504
004a24f8  83 7c 24 04 00           CMP dword ptr [ESP + 0x4],0x0
004a24fd  75 05                    JNZ 0x004a2504
004a24ff  66 3b c1                 CMP AX,CX
004a2502  75 04                    JNZ 0x004a2508
004a2504  33 c0                    XOR EAX,EAX
004a2506  40                       INC EAX
004a2507  c3                       RET
004a2508  33 c0                    XOR EAX,EAX
004a250a  c3                       RET
