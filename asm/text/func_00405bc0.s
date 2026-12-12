; FUN_00405bc0 @ 0x00405bc0, 21 bytes
00405bc0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00405bc4  6a ff                    PUSH -0x1
00405bc6  68 b0 a0 4c 00           PUSH 0x4ca0b0
00405bcb  50                       PUSH EAX
00405bcc  e8 cf bf ff ff           CALL 0x00401ba0
00405bd1  83 c4 0c                 ADD ESP,0xc
00405bd4  c3                       RET
