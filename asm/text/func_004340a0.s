; FUN_004340a0 @ 0x004340a0, 32 bytes
004340a0  56                       PUSH ESI
004340a1  be 08 a2 4c 00           MOV ESI,0x4ca208
004340a6  68 90 d2 4e 00           PUSH 0x4ed290
004340ab  e8 90 b3 fd ff           CALL 0x0040f440
004340b0  83 c6 20                 ADD ESI,0x20
004340b3  83 c4 04                 ADD ESP,0x4
004340b6  81 fe 08 a3 4c 00        CMP ESI,0x4ca308
004340bc  7c e8                    JL 0x004340a6
004340be  5e                       POP ESI
004340bf  c3                       RET
