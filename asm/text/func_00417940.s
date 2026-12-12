; FUN_00417940 @ 0x00417940, 36 bytes
00417940  56                       PUSH ESI
00417941  8b f0                    MOV ESI,EAX
00417943  85 f6                    TEST ESI,ESI
00417945  74 1b                    JZ 0x00417962
00417947  83 3e 00                 CMP dword ptr [ESI],0x0
0041794a  7c 0e                    JL 0x0041795a
0041794c  8d 64 24 00              LEA ESP,[ESP]
00417950  e8 bb ff ff ff           CALL 0x00417910
00417955  83 3e 00                 CMP dword ptr [ESI],0x0
00417958  7d f6                    JGE 0x00417950
0041795a  56                       PUSH ESI
0041795b  ff 54 24 0c              CALL dword ptr [ESP + 0xc]
0041795f  83 c4 04                 ADD ESP,0x4
00417962  5e                       POP ESI
00417963  c3                       RET
