; FUN_00450390 @ 0x00450390, 60 bytes
00450390  56                       PUSH ESI
00450391  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00450395  83 fe 0a                 CMP ESI,0xa
00450398  57                       PUSH EDI
00450399  72 05                    JC 0x004503a0
0045039b  be 09 00 00 00           MOV ESI,0x9
004503a0  33 c0                    XOR EAX,EAX
004503a2  b9 28 00 00 00           MOV ECX,0x28
004503a7  bf 30 d7 4e 00           MOV EDI,0x4ed730
004503ac  f3 ab                    STOSD.REP ES:EDI
004503ae  68 30 d7 4e 00           PUSH 0x4ed730
004503b3  b9 31 63 4f 00           MOV ECX,0x4f6331
004503b8  e8 53 29 01 00           CALL 0x00462d10
004503bd  8b c6                    MOV EAX,ESI
004503bf  c1 e0 04                 SHL EAX,0x4
004503c2  5f                       POP EDI
004503c3  05 30 d7 4e 00           ADD EAX,0x4ed730
004503c8  5e                       POP ESI
004503c9  c2 04 00                 RET 0x4
