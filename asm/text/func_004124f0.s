; FUN_004124f0 @ 0x004124f0, 23 bytes
004124f0  56                       PUSH ESI
004124f1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004124f5  56                       PUSH ESI
004124f6  ff 15 44 20 4b 00        CALL dword ptr [0x004b2044]
004124fc  56                       PUSH ESI
004124fd  e8 ce 5b ff ff           CALL 0x004080d0
00412502  83 c4 04                 ADD ESP,0x4
00412505  5e                       POP ESI
00412506  c3                       RET
