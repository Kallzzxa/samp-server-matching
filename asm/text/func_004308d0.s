; FUN_004308d0 @ 0x004308d0, 32 bytes
004308d0  56                       PUSH ESI
004308d1  be 98 a3 4c 00           MOV ESI,0x4ca398
004308d6  68 90 d2 4e 00           PUSH 0x4ed290
004308db  e8 60 eb fd ff           CALL 0x0040f440
004308e0  83 c6 20                 ADD ESI,0x20
004308e3  83 c4 04                 ADD ESP,0x4
004308e6  81 fe f8 a3 4c 00        CMP ESI,0x4ca3f8
004308ec  7c e8                    JL 0x004308d6
004308ee  5e                       POP ESI
004308ef  c3                       RET
