; FUN_004072f0 @ 0x004072f0, 98 bytes
004072f0  56                       PUSH ESI
004072f1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004072f5  68 20 a1 4c 00           PUSH 0x4ca120
004072fa  68 9c 28 4b 00           PUSH 0x4b289c
004072ff  56                       PUSH ESI
00407300  e8 0b a4 ff ff           CALL 0x00401710
00407305  83 c4 0c                 ADD ESP,0xc
00407308  85 c0                    TEST EAX,EAX
0040730a  75 34                    JNZ 0x00407340
0040730c  68 84 d1 4e 00           PUSH 0x4ed184
00407311  68 49 64 6c 65           PUSH 0x656c6449
00407316  56                       PUSH ESI
00407317  e8 64 a7 ff ff           CALL 0x00401a80
0040731c  83 c4 0c                 ADD ESP,0xc
0040731f  85 c0                    TEST EAX,EAX
00407321  74 0a                    JZ 0x0040732d
00407323  c7 05 84 d1 4e 00 00 00 00 00 MOV dword ptr [0x004ed184],0x0
0040732d  68 70 72 40 00           PUSH 0x407270
00407332  68 49 64 6c 65           PUSH 0x656c6449
00407337  56                       PUSH ESI
00407338  e8 83 a7 ff ff           CALL 0x00401ac0
0040733d  83 c4 0c                 ADD ESP,0xc
00407340  6a ff                    PUSH -0x1
00407342  68 2c 28 4b 00           PUSH 0x4b282c
00407347  56                       PUSH ESI
00407348  e8 53 a8 ff ff           CALL 0x00401ba0
0040734d  83 c4 0c                 ADD ESP,0xc
00407350  5e                       POP ESI
00407351  c3                       RET
