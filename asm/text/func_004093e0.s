; FUN_004093e0 @ 0x004093e0, 37 bytes
004093e0  56                       PUSH ESI
004093e1  e8 2a fe ff ff           CALL 0x00409210
004093e6  8b f0                    MOV ESI,EAX
004093e8  85 f6                    TEST ESI,ESI
004093ea  75 02                    JNZ 0x004093ee
004093ec  5e                       POP ESI
004093ed  c3                       RET
004093ee  57                       PUSH EDI
004093ef  56                       PUSH ESI
004093f0  e8 4b ff ff ff           CALL 0x00409340
004093f5  56                       PUSH ESI
004093f6  8b f8                    MOV EDI,EAX
004093f8  e8 69 62 09 00           CALL 0x0049f666
004093fd  83 c4 08                 ADD ESP,0x8
00409400  8b c7                    MOV EAX,EDI
00409402  5f                       POP EDI
00409403  5e                       POP ESI
00409404  c3                       RET
