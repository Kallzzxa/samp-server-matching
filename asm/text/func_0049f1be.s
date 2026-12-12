; FUN_0049f1be @ 0x0049f1be, 22 bytes
0049f1be  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049f1c2  66 8b 08                 MOV CX,word ptr [EAX]
0049f1c5  40                       INC EAX
0049f1c6  40                       INC EAX
0049f1c7  66 85 c9                 TEST CX,CX
0049f1ca  75 f6                    JNZ 0x0049f1c2
0049f1cc  2b 44 24 04              SUB EAX,dword ptr [ESP + 0x4]
0049f1d0  d1 f8                    SAR EAX,0x1
0049f1d2  48                       DEC EAX
0049f1d3  c3                       RET
