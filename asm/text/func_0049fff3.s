; genfname @ 0x0049fff3, 71 bytes
0049fff3  55                       PUSH EBP
0049fff4  8b ec                    MOV EBP,ESP
0049fff6  51                       PUSH ECX
0049fff7  56                       PUSH ESI
0049fff8  6a 2e                    PUSH 0x2e
0049fffa  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049fffd  e8 ec 69 00 00           CALL 0x004a69ee
004a0002  8b f0                    MOV ESI,EAX
004a0004  6a 20                    PUSH 0x20
004a0006  46                       INC ESI
004a0007  6a 00                    PUSH 0x0
004a0009  56                       PUSH ESI
004a000a  e8 e7 21 00 00           CALL 0x004a21f6
004a000f  83 c4 14                 ADD ESP,0x14
004a0012  40                       INC EAX
004a0013  3d ff 7f 00 00           CMP EAX,0x7fff
004a0018  72 05                    JC 0x004a001f
004a001a  83 c8 ff                 OR EAX,0xffffffff
004a001d  eb 18                    JMP 0x004a0037
004a001f  6a 20                    PUSH 0x20
004a0021  8d 4d fc                 LEA ECX,[EBP + -0x4]
004a0024  51                       PUSH ECX
004a0025  50                       PUSH EAX
004a0026  e8 b7 1d 00 00           CALL 0x004a1de2
004a002b  50                       PUSH EAX
004a002c  56                       PUSH ESI
004a002d  e8 be 68 00 00           CALL 0x004a68f0
004a0032  83 c4 14                 ADD ESP,0x14
004a0035  33 c0                    XOR EAX,EAX
004a0037  5e                       POP ESI
004a0038  c9                       LEAVE
004a0039  c3                       RET
