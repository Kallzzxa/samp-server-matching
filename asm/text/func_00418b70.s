; FUN_00418b70 @ 0x00418b70, 43 bytes
00418b70  8b 40 38                 MOV EAX,dword ptr [EAX + 0x38]
00418b73  3d 90 12 77 4b           CMP EAX,0x4b771290
00418b78  74 1b                    JZ 0x00418b95
00418b7a  3d 97 a6 29 a0           CMP EAX,0xa029a697
00418b7f  74 14                    JZ 0x00418b95
00418b81  3d 06 79 3b f0           CMP EAX,0xf03b7906
00418b86  74 0d                    JZ 0x00418b95
00418b88  b8 10 6d 4b 00           MOV EAX,0x4b6d10
00418b8d  e8 be ff ff ff           CALL 0x00418b50
00418b92  33 c0                    XOR EAX,EAX
00418b94  c3                       RET
00418b95  b8 01 00 00 00           MOV EAX,0x1
00418b9a  c3                       RET
