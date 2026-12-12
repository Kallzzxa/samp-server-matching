; FUN_0040cb30 @ 0x0040cb30, 18 bytes
0040cb30  56                       PUSH ESI
0040cb31  8b 77 50                 MOV ESI,dword ptr [EDI + 0x50]
0040cb34  e8 c7 db ff ff           CALL 0x0040a700
0040cb39  c7 47 50 00 00 00 00     MOV dword ptr [EDI + 0x50],0x0
0040cb40  5e                       POP ESI
0040cb41  c3                       RET
