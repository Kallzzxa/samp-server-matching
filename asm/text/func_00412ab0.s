; FUN_00412ab0 @ 0x00412ab0, 51 bytes
00412ab0  57                       PUSH EDI
00412ab1  8b f8                    MOV EDI,EAX
00412ab3  85 ff                    TEST EDI,EDI
00412ab5  75 02                    JNZ 0x00412ab9
00412ab7  5f                       POP EDI
00412ab8  c3                       RET
00412ab9  56                       PUSH ESI
00412aba  8d 4b 01                 LEA ECX,[EBX + 0x1]
00412abd  8b f2                    MOV ESI,EDX
00412abf  e8 6c fe ff ff           CALL 0x00412930
00412ac4  85 c0                    TEST EAX,EAX
00412ac6  74 18                    JZ 0x00412ae0
00412ac8  8b cb                    MOV ECX,EBX
00412aca  8b d1                    MOV EDX,ECX
00412acc  8b f7                    MOV ESI,EDI
00412ace  c1 e9 02                 SHR ECX,0x2
00412ad1  8b f8                    MOV EDI,EAX
00412ad3  f3 a5                    MOVSD.REP ES:EDI,ESI
00412ad5  8b ca                    MOV ECX,EDX
00412ad7  83 e1 03                 AND ECX,0x3
00412ada  f3 a4                    MOVSB.REP ES:EDI,ESI
00412adc  c6 04 18 00              MOV byte ptr [EAX + EBX*0x1],0x0
00412ae0  5e                       POP ESI
00412ae1  5f                       POP EDI
00412ae2  c3                       RET
