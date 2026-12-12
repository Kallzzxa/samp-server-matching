; FUN_00460a40 @ 0x00460a40, 29 bytes
00460a40  56                       PUSH ESI
00460a41  6a 01                    PUSH 0x1
00460a43  8b f1                    MOV ESI,ECX
00460a45  e8 c6 fe ff ff           CALL 0x00460910
00460a4a  8a 44 24 08              MOV AL,byte ptr [ESP + 0x8]
00460a4e  84 c0                    TEST AL,AL
00460a50  74 07                    JZ 0x00460a59
00460a52  8b ce                    MOV ECX,ESI
00460a54  e8 e7 d2 ff ff           CALL 0x0045dd40
00460a59  5e                       POP ESI
00460a5a  c2 04 00                 RET 0x4
