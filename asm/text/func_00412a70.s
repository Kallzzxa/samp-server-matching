; FUN_00412a70 @ 0x00412a70, 57 bytes
00412a70  85 db                    TEST EBX,EBX
00412a72  75 03                    JNZ 0x00412a77
00412a74  33 c0                    XOR EAX,EAX
00412a76  c3                       RET
00412a77  56                       PUSH ESI
00412a78  57                       PUSH EDI
00412a79  8b cb                    MOV ECX,EBX
00412a7b  e8 00 59 ff ff           CALL 0x00408380
00412a80  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00412a84  8b f8                    MOV EDI,EAX
00412a86  47                       INC EDI
00412a87  8b cf                    MOV ECX,EDI
00412a89  e8 a2 fe ff ff           CALL 0x00412930
00412a8e  85 c0                    TEST EAX,EAX
00412a90  74 14                    JZ 0x00412aa6
00412a92  8b cf                    MOV ECX,EDI
00412a94  8b d1                    MOV EDX,ECX
00412a96  c1 e9 02                 SHR ECX,0x2
00412a99  8b f3                    MOV ESI,EBX
00412a9b  8b f8                    MOV EDI,EAX
00412a9d  f3 a5                    MOVSD.REP ES:EDI,ESI
00412a9f  8b ca                    MOV ECX,EDX
00412aa1  83 e1 03                 AND ECX,0x3
00412aa4  f3 a4                    MOVSB.REP ES:EDI,ESI
00412aa6  5f                       POP EDI
00412aa7  5e                       POP ESI
00412aa8  c3                       RET
