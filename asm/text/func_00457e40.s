; FUN_00457e40 @ 0x00457e40, 30 bytes
00457e40  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00457e44  6a 00                    PUSH 0x0
00457e46  83 ec 08                 SUB ESP,0x8
00457e49  8b c4                    MOV EAX,ESP
00457e4b  89 10                    MOV dword ptr [EAX],EDX
00457e4d  66 8b 54 24 14           MOV DX,word ptr [ESP + 0x14]
00457e52  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00457e56  e8 55 e5 ff ff           CALL 0x004563b0
00457e5b  c2 08 00                 RET 0x8
