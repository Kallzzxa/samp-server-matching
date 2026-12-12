; FUN_004281d0 @ 0x004281d0, 67 bytes
004281d0  53                       PUSH EBX
004281d1  56                       PUSH ESI
004281d2  57                       PUSH EDI
004281d3  8b f8                    MOV EDI,EAX
004281d5  8b 5f 04                 MOV EBX,dword ptr [EDI + 0x4]
004281d8  e8 e3 40 fe ff           CALL 0x0040c2c0
004281dd  80 7f 08 02              CMP byte ptr [EDI + 0x8],0x2
004281e1  75 1e                    JNZ 0x00428201
004281e3  8b 33                    MOV ESI,dword ptr [EBX]
004281e5  e8 46 c1 fe ff           CALL 0x00414330
004281ea  8b f0                    MOV ESI,EAX
004281ec  85 f6                    TEST ESI,ESI
004281ee  74 0d                    JZ 0x004281fd
004281f0  8b c7                    MOV EAX,EDI
004281f2  e8 49 41 fe ff           CALL 0x0040c340
004281f7  5f                       POP EDI
004281f8  8b c6                    MOV EAX,ESI
004281fa  5e                       POP ESI
004281fb  5b                       POP EBX
004281fc  c3                       RET
004281fd  c6 43 22 01              MOV byte ptr [EBX + 0x22],0x1
00428201  e8 7a ff ff ff           CALL 0x00428180
00428206  8b c7                    MOV EAX,EDI
00428208  e8 33 41 fe ff           CALL 0x0040c340
0042820d  5f                       POP EDI
0042820e  5e                       POP ESI
0042820f  33 c0                    XOR EAX,EAX
00428211  5b                       POP EBX
00428212  c3                       RET
