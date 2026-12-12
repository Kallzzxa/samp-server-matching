; FUN_00412900 @ 0x00412900, 42 bytes
00412900  56                       PUSH ESI
00412901  8b f0                    MOV ESI,EAX
00412903  56                       PUSH ESI
00412904  e8 a7 fc ff ff           CALL 0x004125b0
00412909  8b d0                    MOV EDX,EAX
0041290b  83 c4 04                 ADD ESP,0x4
0041290e  85 d2                    TEST EDX,EDX
00412910  74 14                    JZ 0x00412926
00412912  57                       PUSH EDI
00412913  8b ce                    MOV ECX,ESI
00412915  c1 e9 02                 SHR ECX,0x2
00412918  33 c0                    XOR EAX,EAX
0041291a  8b fa                    MOV EDI,EDX
0041291c  f3 ab                    STOSD.REP ES:EDI
0041291e  8b ce                    MOV ECX,ESI
00412920  83 e1 03                 AND ECX,0x3
00412923  f3 aa                    STOSB.REP ES:EDI
00412925  5f                       POP EDI
00412926  8b c2                    MOV EAX,EDX
00412928  5e                       POP ESI
00412929  c3                       RET
