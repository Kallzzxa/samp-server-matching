; FUN_0040c700 @ 0x0040c700, 20 bytes
0040c700  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
0040c703  50                       PUSH EAX
0040c704  e8 f7 d8 ff ff           CALL 0x0040a000
0040c709  83 c4 04                 ADD ESP,0x4
0040c70c  c7 46 38 00 00 00 00     MOV dword ptr [ESI + 0x38],0x0
0040c713  c3                       RET
