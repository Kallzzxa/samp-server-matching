; FUN_00415c00 @ 0x00415c00, 34 bytes
00415c00  56                       PUSH ESI
00415c01  e8 9a 5d ff ff           CALL 0x0040b9a0
00415c06  b9 08 00 00 00           MOV ECX,0x8
00415c0b  8b f0                    MOV ESI,EAX
00415c0d  e8 1e cd ff ff           CALL 0x00412930
00415c12  85 c0                    TEST EAX,EAX
00415c14  5e                       POP ESI
00415c15  74 0a                    JZ 0x00415c21
00415c17  8b 0f                    MOV ECX,dword ptr [EDI]
00415c19  89 08                    MOV dword ptr [EAX],ECX
00415c1b  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00415c1e  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00415c21  c3                       RET
