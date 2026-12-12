; FUN_0041a560 @ 0x0041a560, 148 bytes
0041a560  53                       PUSH EBX
0041a561  8b d9                    MOV EBX,ECX
0041a563  85 db                    TEST EBX,EBX
0041a565  57                       PUSH EDI
0041a566  8b 38                    MOV EDI,dword ptr [EAX]
0041a568  75 12                    JNZ 0x0041a57c
0041a56a  b8 10 00 00 00           MOV EAX,0x10
0041a56f  8b d7                    MOV EDX,EDI
0041a571  e8 fa d5 ff ff           CALL 0x00417b70
0041a576  8b d8                    MOV EBX,EAX
0041a578  85 db                    TEST EBX,EBX
0041a57a  74 22                    JZ 0x0041a59e
0041a57c  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0041a57f  3b 03                    CMP EAX,dword ptr [EBX]
0041a581  7f 4a                    JG 0x0041a5cd
0041a583  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
0041a586  8d 44 00 04              LEA EAX,[EAX + EAX*0x1 + 0x4]
0041a58a  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0041a58d  51                       PUSH ECX
0041a58e  c1 e2 02                 SHL EDX,0x2
0041a591  57                       PUSH EDI
0041a592  e8 09 84 ff ff           CALL 0x004129a0
0041a597  83 c4 08                 ADD ESP,0x8
0041a59a  85 c0                    TEST EAX,EAX
0041a59c  75 14                    JNZ 0x0041a5b2
0041a59e  56                       PUSH ESI
0041a59f  57                       PUSH EDI
0041a5a0  e8 2b b3 ff ff           CALL 0x004158d0
0041a5a5  83 c4 08                 ADD ESP,0x8
0041a5a8  e8 d3 3f ff ff           CALL 0x0040e580
0041a5ad  5f                       POP EDI
0041a5ae  33 c0                    XOR EAX,EAX
0041a5b0  5b                       POP EBX
0041a5b1  c3                       RET
0041a5b2  8b d0                    MOV EDX,EAX
0041a5b4  8b cf                    MOV ECX,EDI
0041a5b6  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
0041a5b9  e8 f2 da fe ff           CALL 0x004080b0
0041a5be  8b d0                    MOV EDX,EAX
0041a5c0  b8 cd cc cc cc           MOV EAX,0xcccccccd
0041a5c5  f7 e2                    MUL EDX
0041a5c7  c1 ea 04                 SHR EDX,0x4
0041a5ca  89 53 04                 MOV dword ptr [EBX + 0x4],EDX
0041a5cd  8b 03                    MOV EAX,dword ptr [EBX]
0041a5cf  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
0041a5d2  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0041a5d5  40                       INC EAX
0041a5d6  89 03                    MOV dword ptr [EBX],EAX
0041a5d8  8d 0c 8a                 LEA ECX,[EDX + ECX*0x4]
0041a5db  33 c0                    XOR EAX,EAX
0041a5dd  8b d1                    MOV EDX,ECX
0041a5df  89 02                    MOV dword ptr [EDX],EAX
0041a5e1  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
0041a5e4  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
0041a5e7  89 42 0c                 MOV dword ptr [EDX + 0xc],EAX
0041a5ea  89 42 10                 MOV dword ptr [EDX + 0x10],EAX
0041a5ed  5f                       POP EDI
0041a5ee  8b c3                    MOV EAX,EBX
0041a5f0  89 31                    MOV dword ptr [ECX],ESI
0041a5f2  5b                       POP EBX
0041a5f3  c3                       RET
