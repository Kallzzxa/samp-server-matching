; FUN_00452280 @ 0x00452280, 31 bytes
00452280  56                       PUSH ESI
00452281  8d b1 d0 0d 00 00        LEA ESI,[ECX + 0xdd0]
00452287  8b ce                    MOV ECX,ESI
00452289  e8 72 eb ff ff           CALL 0x00450e00
0045228e  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00452292  89 08                    MOV dword ptr [EAX],ECX
00452294  8b ce                    MOV ECX,ESI
00452296  e8 a5 eb ff ff           CALL 0x00450e40
0045229b  5e                       POP ESI
0045229c  c2 04 00                 RET 0x4
