; FUN_0041cc50 @ 0x0041cc50, 61 bytes
0041cc50  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0041cc53  83 c0 28                 ADD EAX,0x28
0041cc56  e8 15 af ff ff           CALL 0x00417b70
0041cc5b  85 c0                    TEST EAX,EAX
0041cc5d  74 2d                    JZ 0x0041cc8c
0041cc5f  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0041cc62  55                       PUSH EBP
0041cc63  56                       PUSH ESI
0041cc64  8b 33                    MOV ESI,dword ptr [EBX]
0041cc66  8b e9                    MOV EBP,ECX
0041cc68  57                       PUSH EDI
0041cc69  8d 50 28                 LEA EDX,[EAX + 0x28]
0041cc6c  c1 e9 02                 SHR ECX,0x2
0041cc6f  8b fa                    MOV EDI,EDX
0041cc71  f3 a5                    MOVSD.REP ES:EDI,ESI
0041cc73  8b cd                    MOV ECX,EBP
0041cc75  83 e1 03                 AND ECX,0x3
0041cc78  f3 a4                    MOVSB.REP ES:EDI,ESI
0041cc7a  5f                       POP EDI
0041cc7b  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0041cc7e  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0041cc81  8a 54 24 0c              MOV DL,byte ptr [ESP + 0xc]
0041cc85  5e                       POP ESI
0041cc86  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0041cc89  88 10                    MOV byte ptr [EAX],DL
0041cc8b  5d                       POP EBP
0041cc8c  c3                       RET
