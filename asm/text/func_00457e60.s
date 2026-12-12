; FUN_00457e60 @ 0x00457e60, 30 bytes
00457e60  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00457e64  6a 00                    PUSH 0x0
00457e66  83 ec 08                 SUB ESP,0x8
00457e69  8b c4                    MOV EAX,ESP
00457e6b  89 10                    MOV dword ptr [EAX],EDX
00457e6d  66 8b 54 24 14           MOV DX,word ptr [ESP + 0x14]
00457e72  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00457e76  e8 c5 e3 ff ff           CALL 0x00456240
00457e7b  c2 08 00                 RET 0x8
