; FUN_0048ad00 @ 0x0048ad00, 13 bytes
0048ad00  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0048ad03  2b 41 50                 SUB EAX,dword ptr [ECX + 0x50]
0048ad06  48                       DEC EAX
0048ad07  25 00 fc ff ff           AND EAX,0xfffffc00
0048ad0c  c3                       RET
