; FUN_00415d80 @ 0x00415d80, 64 bytes
00415d80  55                       PUSH EBP
00415d81  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00415d85  56                       PUSH ESI
00415d86  57                       PUSH EDI
00415d87  8b c3                    MOV EAX,EBX
00415d89  e8 72 8e ff ff           CALL 0x0040ec00
00415d8e  8b f0                    MOV ESI,EAX
00415d90  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00415d94  56                       PUSH ESI
00415d95  50                       PUSH EAX
00415d96  53                       PUSH EBX
00415d97  e8 74 19 02 00           CALL 0x00437710
00415d9c  8b f8                    MOV EDI,EAX
00415d9e  83 c4 0c                 ADD ESP,0xc
00415da1  3b fe                    CMP EDI,ESI
00415da3  75 07                    JNZ 0x00415dac
00415da5  5f                       POP EDI
00415da6  89 75 00                 MOV dword ptr [EBP],ESI
00415da9  5e                       POP ESI
00415daa  5d                       POP EBP
00415dab  c3                       RET
00415dac  8b d3                    MOV EDX,EBX
00415dae  e8 6d 8e ff ff           CALL 0x0040ec20
00415db3  8b c7                    MOV EAX,EDI
00415db5  5f                       POP EDI
00415db6  5e                       POP ESI
00415db7  c7 45 00 00 00 00 00     MOV dword ptr [EBP],0x0
00415dbe  5d                       POP EBP
00415dbf  c3                       RET
