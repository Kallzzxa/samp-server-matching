; FUN_004502d0 @ 0x004502d0, 70 bytes
004502d0  56                       PUSH ESI
004502d1  8b f1                    MOV ESI,ECX
004502d3  8b 06                    MOV EAX,dword ptr [ESI]
004502d5  ff 50 28                 CALL dword ptr [EAX + 0x28]
004502d8  84 c0                    TEST AL,AL
004502da  74 06                    JZ 0x004502e2
004502dc  32 c0                    XOR AL,AL
004502de  5e                       POP ESI
004502df  c2 04 00                 RET 0x4
004502e2  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004502e6  3d 00 02 00 00           CMP EAX,0x200
004502eb  7d 11                    JGE 0x004502fe
004502ed  b8 00 02 00 00           MOV EAX,0x200
004502f2  89 86 0c 0c 00 00        MOV dword ptr [ESI + 0xc0c],EAX
004502f8  b0 01                    MOV AL,0x1
004502fa  5e                       POP ESI
004502fb  c2 04 00                 RET 0x4
004502fe  3d d4 05 00 00           CMP EAX,0x5d4
00450303  7e 05                    JLE 0x0045030a
00450305  b8 d4 05 00 00           MOV EAX,0x5d4
0045030a  89 86 0c 0c 00 00        MOV dword ptr [ESI + 0xc0c],EAX
00450310  b0 01                    MOV AL,0x1
00450312  5e                       POP ESI
00450313  c2 04 00                 RET 0x4
