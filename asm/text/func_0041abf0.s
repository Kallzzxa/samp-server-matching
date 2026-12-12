; FUN_0041abf0 @ 0x0041abf0, 169 bytes
0041abf0  83 ec 74                 SUB ESP,0x74
0041abf3  8b 43 40                 MOV EAX,dword ptr [EBX + 0x40]
0041abf6  85 c0                    TEST EAX,EAX
0041abf8  56                       PUSH ESI
0041abf9  8b 33                    MOV ESI,dword ptr [EBX]
0041abfb  c7 44 24 04 00 00 00 00  MOV dword ptr [ESP + 0x4],0x0
0041ac03  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
0041ac07  0f 85 87 00 00 00        JNZ 0x0041ac94
0041ac0d  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
0041ac11  8d 84 24 80 00 00 00     LEA EAX,[ESP + 0x80]
0041ac18  50                       PUSH EAX
0041ac19  51                       PUSH ECX
0041ac1a  e8 a1 dc ff ff           CALL 0x004188c0
0041ac1f  8b d0                    MOV EDX,EAX
0041ac21  83 c4 08                 ADD ESP,0x8
0041ac24  85 d2                    TEST EDX,EDX
0041ac26  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
0041ac2a  74 68                    JZ 0x0041ac94
0041ac2c  8a 43 13                 MOV AL,byte ptr [EBX + 0x13]
0041ac2f  55                       PUSH EBP
0041ac30  57                       PUSH EDI
0041ac31  fe c0                    INC AL
0041ac33  8d ab c8 01 00 00        LEA EBP,[EBX + 0x1c8]
0041ac39  88 43 13                 MOV byte ptr [EBX + 0x13],AL
0041ac3c  b9 1a 00 00 00           MOV ECX,0x1a
0041ac41  8b f5                    MOV ESI,EBP
0041ac43  8d 7c 24 18              LEA EDI,[ESP + 0x18]
0041ac47  f3 a5                    MOVSD.REP ES:EDI,ESI
0041ac49  33 c0                    XOR EAX,EAX
0041ac4b  b9 1a 00 00 00           MOV ECX,0x1a
0041ac50  8b fd                    MOV EDI,EBP
0041ac52  f3 ab                    STOSD.REP ES:EDI
0041ac54  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0041ac58  50                       PUSH EAX
0041ac59  52                       PUSH EDX
0041ac5a  53                       PUSH EBX
0041ac5b  e8 e0 26 03 00           CALL 0x0044d340
0041ac60  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0041ac64  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0041ac68  51                       PUSH ECX
0041ac69  56                       PUSH ESI
0041ac6a  e8 c1 d4 fe ff           CALL 0x00408130
0041ac6f  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0041ac73  52                       PUSH EDX
0041ac74  56                       PUSH ESI
0041ac75  e8 b6 d4 fe ff           CALL 0x00408130
0041ac7a  8a 43 13                 MOV AL,byte ptr [EBX + 0x13]
0041ac7d  83 c4 1c                 ADD ESP,0x1c
0041ac80  8b fd                    MOV EDI,EBP
0041ac82  b9 1a 00 00 00           MOV ECX,0x1a
0041ac87  8d 74 24 18              LEA ESI,[ESP + 0x18]
0041ac8b  f3 a5                    MOVSD.REP ES:EDI,ESI
0041ac8d  fe c8                    DEC AL
0041ac8f  5f                       POP EDI
0041ac90  88 43 13                 MOV byte ptr [EBX + 0x13],AL
0041ac93  5d                       POP EBP
0041ac94  5e                       POP ESI
0041ac95  83 c4 74                 ADD ESP,0x74
0041ac98  c3                       RET
