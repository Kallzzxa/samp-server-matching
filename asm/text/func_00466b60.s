; FUN_00466b60 @ 0x00466b60, 27 bytes
00466b60  56                       PUSH ESI
00466b61  57                       PUSH EDI
00466b62  8b f9                    MOV EDI,ECX
00466b64  33 f6                    XOR ESI,ESI
00466b66  6a 00                    PUSH 0x0
00466b68  56                       PUSH ESI
00466b69  8b cf                    MOV ECX,EDI
00466b6b  e8 e0 f9 ff ff           CALL 0x00466550
00466b70  46                       INC ESI
00466b71  66 81 fe e8 03           CMP SI,0x3e8
00466b76  72 ee                    JC 0x00466b66
00466b78  5f                       POP EDI
00466b79  5e                       POP ESI
00466b7a  c3                       RET
