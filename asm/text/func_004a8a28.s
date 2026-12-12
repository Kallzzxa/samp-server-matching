; FUN_004a8a28 @ 0x004a8a28, 22 bytes
004a8a28  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a8a2c  25 00 00 f0 7f           AND EAX,0x7ff00000
004a8a31  3d 00 00 f0 7f           CMP EAX,0x7ff00000
004a8a36  74 01                    JZ 0x004a8a39
004a8a38  c3                       RET
004a8a39  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a8a3d  c3                       RET
