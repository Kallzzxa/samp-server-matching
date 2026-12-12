; FUN_00405f40 @ 0x00405f40, 21 bytes
00405f40  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00405f44  6a ff                    PUSH -0x1
00405f46  68 a8 25 4b 00           PUSH 0x4b25a8
00405f4b  50                       PUSH EAX
00405f4c  e8 4f bc ff ff           CALL 0x00401ba0
00405f51  83 c4 0c                 ADD ESP,0xc
00405f54  c3                       RET
