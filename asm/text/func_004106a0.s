; FUN_004106a0 @ 0x004106a0, 21 bytes
004106a0  56                       PUSH ESI
004106a1  e8 9a 68 00 00           CALL 0x00416f40
004106a6  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004106aa  56                       PUSH ESI
004106ab  50                       PUSH EAX
004106ac  e8 7f 7a ff ff           CALL 0x00408130
004106b1  83 c4 0c                 ADD ESP,0xc
004106b4  c3                       RET
