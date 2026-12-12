; FUN_0042f490 @ 0x0042f490, 62 bytes
0042f490  56                       PUSH ESI
0042f491  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0042f495  6a 00                    PUSH 0x0
0042f497  56                       PUSH ESI
0042f498  e8 03 60 fe ff           CALL 0x004154a0
0042f49d  83 c4 08                 ADD ESP,0x8
0042f4a0  85 c0                    TEST EAX,EAX
0042f4a2  74 13                    JZ 0x0042f4b7
0042f4a4  dd 00                    FLD double ptr [EAX]
0042f4a6  83 ec 08                 SUB ESP,0x8
0042f4a9  dd 1c 24                 FSTP double ptr [ESP]
0042f4ac  56                       PUSH ESI
0042f4ad  e8 9e f4 ff ff           CALL 0x0042e950
0042f4b2  83 c4 0c                 ADD ESP,0xc
0042f4b5  5e                       POP ESI
0042f4b6  c3                       RET
0042f4b7  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0042f4bd  83 ec 08                 SUB ESP,0x8
0042f4c0  dd 1c 24                 FSTP double ptr [ESP]
0042f4c3  56                       PUSH ESI
0042f4c4  e8 87 f4 ff ff           CALL 0x0042e950
0042f4c9  83 c4 0c                 ADD ESP,0xc
0042f4cc  5e                       POP ESI
0042f4cd  c3                       RET
