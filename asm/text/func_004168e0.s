; FUN_004168e0 @ 0x004168e0, 55 bytes
004168e0  56                       PUSH ESI
004168e1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004168e5  6a 00                    PUSH 0x0
004168e7  56                       PUSH ESI
004168e8  e8 b3 eb ff ff           CALL 0x004154a0
004168ed  83 c4 08                 ADD ESP,0x8
004168f0  85 c0                    TEST EAX,EAX
004168f2  74 12                    JZ 0x00416906
004168f4  8b 08                    MOV ECX,dword ptr [EAX]
004168f6  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004168f9  50                       PUSH EAX
004168fa  51                       PUSH ECX
004168fb  56                       PUSH ESI
004168fc  e8 cf 74 ff ff           CALL 0x0040ddd0
00416901  83 c4 0c                 ADD ESP,0xc
00416904  5e                       POP ESI
00416905  c3                       RET
00416906  33 c0                    XOR EAX,EAX
00416908  50                       PUSH EAX
00416909  33 c9                    XOR ECX,ECX
0041690b  51                       PUSH ECX
0041690c  56                       PUSH ESI
0041690d  e8 be 74 ff ff           CALL 0x0040ddd0
00416912  83 c4 0c                 ADD ESP,0xc
00416915  5e                       POP ESI
00416916  c3                       RET
