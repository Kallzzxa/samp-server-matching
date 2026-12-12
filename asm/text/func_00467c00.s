; FUN_00467c00 @ 0x00467c00, 25 bytes
00467c00  56                       PUSH ESI
00467c01  57                       PUSH EDI
00467c02  8b f9                    MOV EDI,ECX
00467c04  33 f6                    XOR ESI,ESI
00467c06  56                       PUSH ESI
00467c07  8b cf                    MOV ECX,EDI
00467c09  e8 c2 fb ff ff           CALL 0x004677d0
00467c0e  46                       INC ESI
00467c0f  66 81 fe d0 07           CMP SI,0x7d0
00467c14  75 f0                    JNZ 0x00467c06
00467c16  5f                       POP EDI
00467c17  5e                       POP ESI
00467c18  c3                       RET
