; FUN_00417b70 @ 0x00417b70, 44 bytes
00417b70  56                       PUSH ESI
00417b71  57                       PUSH EDI
00417b72  8b f8                    MOV EDI,EAX
00417b74  8b cf                    MOV ECX,EDI
00417b76  8b f2                    MOV ESI,EDX
00417b78  e8 b3 ad ff ff           CALL 0x00412930
00417b7d  8b d0                    MOV EDX,EAX
00417b7f  85 d2                    TEST EDX,EDX
00417b81  74 14                    JZ 0x00417b97
00417b83  8b cf                    MOV ECX,EDI
00417b85  8b f1                    MOV ESI,ECX
00417b87  c1 e9 02                 SHR ECX,0x2
00417b8a  33 c0                    XOR EAX,EAX
00417b8c  8b fa                    MOV EDI,EDX
00417b8e  f3 ab                    STOSD.REP ES:EDI
00417b90  8b ce                    MOV ECX,ESI
00417b92  83 e1 03                 AND ECX,0x3
00417b95  f3 aa                    STOSB.REP ES:EDI
00417b97  5f                       POP EDI
00417b98  8b c2                    MOV EAX,EDX
00417b9a  5e                       POP ESI
00417b9b  c3                       RET
