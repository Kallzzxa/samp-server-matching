; FUN_0041d7c0 @ 0x0041d7c0, 35 bytes
0041d7c0  e8 fb 3b ff ff           CALL 0x004113c0
0041d7c5  83 c0 14                 ADD EAX,0x14
0041d7c8  50                       PUSH EAX
0041d7c9  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041d7cd  50                       PUSH EAX
0041d7ce  68 ac 74 4b 00           PUSH 0x4b74ac
0041d7d3  6a 15                    PUSH 0x15
0041d7d5  e8 d6 b2 ff ff           CALL 0x00418ab0
0041d7da  83 c4 10                 ADD ESP,0x10
0041d7dd  b8 15 00 00 00           MOV EAX,0x15
0041d7e2  c3                       RET
