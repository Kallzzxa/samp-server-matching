; FUN_004635f0 @ 0x004635f0, 56 bytes
004635f0  a1 38 63 4f 00           MOV EAX,[0x004f6338]
004635f5  85 c0                    TEST EAX,EAX
004635f7  7e 2e                    JLE 0x00463627
004635f9  48                       DEC EAX
004635fa  a3 38 63 4f 00           MOV [0x004f6338],EAX
004635ff  75 26                    JNZ 0x00463627
00463601  8b 0d 34 63 4f 00        MOV ECX,dword ptr [0x004f6334]
00463607  85 c9                    TEST ECX,ECX
00463609  56                       PUSH ESI
0046360a  8b f1                    MOV ESI,ECX
0046360c  74 0e                    JZ 0x0046361c
0046360e  e8 ed fe ff ff           CALL 0x00463500
00463613  56                       PUSH ESI
00463614  e8 4f dd 03 00           CALL 0x004a1368
00463619  83 c4 04                 ADD ESP,0x4
0046361c  c7 05 34 63 4f 00 00 00 00 00 MOV dword ptr [0x004f6334],0x0
00463626  5e                       POP ESI
00463627  c3                       RET
