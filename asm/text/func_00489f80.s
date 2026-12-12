; FUN_00489f80 @ 0x00489f80, 55 bytes
00489f80  56                       PUSH ESI
00489f81  68 00 00 7a 44           PUSH 0x447a0000
00489f86  8b f1                    MOV ESI,ECX
00489f88  e8 b3 fc ff ff           CALL 0x00489c40
00489f8d  6a 00                    PUSH 0x0
00489f8f  6a 00                    PUSH 0x0
00489f91  6a 00                    PUSH 0x0
00489f93  6a 00                    PUSH 0x0
00489f95  68 ff ff 00 00           PUSH 0xffff
00489f9a  8b ce                    MOV ECX,ESI
00489f9c  e8 5f fe ff ff           CALL 0x00489e00
00489fa1  c6 86 f3 00 00 00 00     MOV byte ptr [ESI + 0xf3],0x0
00489fa8  c6 86 f4 00 00 00 00     MOV byte ptr [ESI + 0xf4],0x0
00489faf  8b ce                    MOV ECX,ESI
00489fb1  5e                       POP ESI
00489fb2  e9 29 fb ff ff           JMP 0x00489ae0
