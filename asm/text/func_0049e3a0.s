; FUN_0049e3a0 @ 0x0049e3a0, 210 bytes
0049e3a0  a1 a0 c1 51 00           MOV EAX,[0x0051c1a0]
0049e3a5  85 c0                    TEST EAX,EAX
0049e3a7  0f 84 c4 00 00 00        JZ 0x0049e471
0049e3ad  53                       PUSH EBX
0049e3ae  55                       PUSH EBP
0049e3af  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0049e3b3  56                       PUSH ESI
0049e3b4  8b c5                    MOV EAX,EBP
0049e3b6  57                       PUSH EDI
0049e3b7  8d 50 01                 LEA EDX,[EAX + 0x1]
0049e3ba  8d 9b 00 00 00 00        LEA EBX,[EBX]
0049e3c0  8a 08                    MOV CL,byte ptr [EAX]
0049e3c2  40                       INC EAX
0049e3c3  84 c9                    TEST CL,CL
0049e3c5  75 f9                    JNZ 0x0049e3c0
0049e3c7  8b 0d a8 c1 51 00        MOV ECX,dword ptr [0x0051c1a8]
0049e3cd  2b c2                    SUB EAX,EDX
0049e3cf  8d 54 08 02              LEA EDX,[EAX + ECX*0x1 + 0x2]
0049e3d3  52                       PUSH EDX
0049e3d4  e8 7b 12 00 00           CALL 0x0049f654
0049e3d9  8b 0d a8 c1 51 00        MOV ECX,dword ptr [0x0051c1a8]
0049e3df  8b 35 a4 c1 51 00        MOV ESI,dword ptr [0x0051c1a4]
0049e3e5  8b d1                    MOV EDX,ECX
0049e3e7  c1 e9 02                 SHR ECX,0x2
0049e3ea  8b f8                    MOV EDI,EAX
0049e3ec  f3 a5                    MOVSD.REP ES:EDI,ESI
0049e3ee  8b ca                    MOV ECX,EDX
0049e3f0  83 e1 03                 AND ECX,0x3
0049e3f3  f3 a4                    MOVSB.REP ES:EDI,ESI
0049e3f5  8b 0d a8 c1 51 00        MOV ECX,dword ptr [0x0051c1a8]
0049e3fb  83 c4 04                 ADD ESP,0x4
0049e3fe  8b d8                    MOV EBX,EAX
0049e400  03 c1                    ADD EAX,ECX
0049e402  8b cd                    MOV ECX,EBP
0049e404  8d 71 01                 LEA ESI,[ECX + 0x1]
0049e407  8a 11                    MOV DL,byte ptr [ECX]
0049e409  41                       INC ECX
0049e40a  84 d2                    TEST DL,DL
0049e40c  75 f9                    JNZ 0x0049e407
0049e40e  2b ce                    SUB ECX,ESI
0049e410  66 89 08                 MOV word ptr [EAX],CX
0049e413  8b cd                    MOV ECX,EBP
0049e415  83 c0 02                 ADD EAX,0x2
0049e418  8d 71 01                 LEA ESI,[ECX + 0x1]
0049e41b  eb 03                    JMP 0x0049e420
0049e41d  8d 49 00                 ; alignment pad
0049e420  8a 11                    MOV DL,byte ptr [ECX]
0049e422  41                       INC ECX
0049e423  84 d2                    TEST DL,DL
0049e425  75 f9                    JNZ 0x0049e420
0049e427  2b ce                    SUB ECX,ESI
0049e429  8b d1                    MOV EDX,ECX
0049e42b  c1 e9 02                 SHR ECX,0x2
0049e42e  8b f5                    MOV ESI,EBP
0049e430  8b f8                    MOV EDI,EAX
0049e432  f3 a5                    MOVSD.REP ES:EDI,ESI
0049e434  8b ca                    MOV ECX,EDX
0049e436  83 e1 03                 AND ECX,0x3
0049e439  f3 a4                    MOVSB.REP ES:EDI,ESI
0049e43b  8b cd                    MOV ECX,EBP
0049e43d  8d 71 01                 LEA ESI,[ECX + 0x1]
0049e440  8a 11                    MOV DL,byte ptr [ECX]
0049e442  41                       INC ECX
0049e443  84 d2                    TEST DL,DL
0049e445  75 f9                    JNZ 0x0049e440
0049e447  6a 10                    PUSH 0x10
0049e449  2b ce                    SUB ECX,ESI
0049e44b  68 90 c1 51 00           PUSH 0x51c190
0049e450  6a 00                    PUSH 0x0
0049e452  2b cb                    SUB ECX,EBX
0049e454  03 c8                    ADD ECX,EAX
0049e456  a1 f4 bd 4e 00           MOV EAX,[0x004ebdf4]
0049e45b  51                       PUSH ECX
0049e45c  53                       PUSH EBX
0049e45d  50                       PUSH EAX
0049e45e  ff 15 64 22 4b 00        CALL dword ptr [0x004b2264]
0049e464  53                       PUSH EBX
0049e465  e8 fc 11 00 00           CALL 0x0049f666
0049e46a  83 c4 04                 ADD ESP,0x4
0049e46d  5f                       POP EDI
0049e46e  5e                       POP ESI
0049e46f  5d                       POP EBP
0049e470  5b                       POP EBX
0049e471  c3                       RET
