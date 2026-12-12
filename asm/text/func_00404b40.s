; FUN_00404b40 @ 0x00404b40, 21 bytes
00404b40  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00404b44  6a ff                    PUSH -0x1
00404b46  68 b0 23 4b 00           PUSH 0x4b23b0
00404b4b  50                       PUSH EAX
00404b4c  e8 4f d0 ff ff           CALL 0x00401ba0
00404b51  83 c4 0c                 ADD ESP,0xc
00404b54  c3                       RET
