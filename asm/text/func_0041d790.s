; FUN_0041d790 @ 0x0041d790, 35 bytes
0041d790  e8 2b 3c ff ff           CALL 0x004113c0
0041d795  83 c0 14                 ADD EAX,0x14
0041d798  50                       PUSH EAX
0041d799  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041d79d  50                       PUSH EAX
0041d79e  68 80 74 4b 00           PUSH 0x4b7480
0041d7a3  6a 0b                    PUSH 0xb
0041d7a5  e8 06 b3 ff ff           CALL 0x00418ab0
0041d7aa  83 c4 10                 ADD ESP,0x10
0041d7ad  b8 0b 00 00 00           MOV EAX,0xb
0041d7b2  c3                       RET
