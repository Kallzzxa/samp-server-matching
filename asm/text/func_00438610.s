; FUN_00438610 @ 0x00438610, 41 bytes
00438610  56                       PUSH ESI
00438611  be f8 a3 4c 00           MOV ESI,0x4ca3f8
00438616  68 90 d2 4e 00           PUSH 0x4ed290
0043861b  e8 20 6e fd ff           CALL 0x0040f440
00438620  83 c6 20                 ADD ESI,0x20
00438623  83 c4 04                 ADD ESP,0x4
00438626  81 fe 58 aa 4c 00        CMP ESI,0x4caa58
0043862c  7c e8                    JL 0x00438616
0043862e  e8 6d ba ff ff           CALL 0x004340a0
00438633  5e                       POP ESI
00438634  e9 97 82 ff ff           JMP 0x004308d0
