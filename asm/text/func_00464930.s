; FUN_00464930 @ 0x00464930, 25 bytes
00464930  56                       PUSH ESI
00464931  57                       PUSH EDI
00464932  8b f9                    MOV EDI,ECX
00464934  33 f6                    XOR ESI,ESI
00464936  56                       PUSH ESI
00464937  8b cf                    MOV ECX,EDI
00464939  e8 d2 fe ff ff           CALL 0x00464810
0046493e  46                       INC ESI
0046493f  66 81 fe e8 03           CMP SI,0x3e8
00464944  75 f0                    JNZ 0x00464936
00464946  5f                       POP EDI
00464947  5e                       POP ESI
00464948  c3                       RET
