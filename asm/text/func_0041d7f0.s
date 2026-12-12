; FUN_0041d7f0 @ 0x0041d7f0, 35 bytes
0041d7f0  e8 cb 3b ff ff           CALL 0x004113c0
0041d7f5  83 c0 14                 ADD EAX,0x14
0041d7f8  50                       PUSH EAX
0041d7f9  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041d7fd  50                       PUSH EAX
0041d7fe  68 cc 74 4b 00           PUSH 0x4b74cc
0041d803  6a 0e                    PUSH 0xe
0041d805  e8 a6 b2 ff ff           CALL 0x00418ab0
0041d80a  83 c4 10                 ADD ESP,0x10
0041d80d  b8 0e 00 00 00           MOV EAX,0xe
0041d812  c3                       RET
