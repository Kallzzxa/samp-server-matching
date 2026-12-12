; FUN_00472fb0 @ 0x00472fb0, 146 bytes
00472fb0  53                       PUSH EBX
00472fb1  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00472fb5  66 8b 43 04              MOV AX,word ptr [EBX + 0x4]
00472fb9  66 3d e8 03              CMP AX,0x3e8
00472fbd  73 7f                    JNC 0x0047303e
00472fbf  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00472fc5  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00472fc8  0f b7 c0                 MOVZX EAX,AX
00472fcb  8b 84 82 84 5d 02 00     MOV EAX,dword ptr [EDX + EAX*0x4 + 0x25d84]
00472fd2  85 c0                    TEST EAX,EAX
00472fd4  74 68                    JZ 0x0047303e
00472fd6  8a 90 a7 30 00 00        MOV DL,byte ptr [EAX + 0x30a7]
00472fdc  84 d2                    TEST DL,DL
00472fde  56                       PUSH ESI
00472fdf  57                       PUSH EDI
00472fe0  74 0f                    JZ 0x00472ff1
00472fe2  d9 80 a8 30 00 00        FLD float ptr [EAX + 0x30a8]
00472fe8  e8 53 d5 02 00           CALL 0x004a0540
00472fed  8b f0                    MOV ESI,EAX
00472fef  eb 07                    JMP 0x00472ff8
00472ff1  0f b6 71 59              MOVZX ESI,byte ptr [ECX + 0x59]
00472ff5  6b f6 3c                 IMUL ESI,ESI,0x3c
00472ff8  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00472ffb  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00472fff  8d 44 24 14              LEA EAX,[ESP + 0x14]
00473003  50                       PUSH EAX
00473004  51                       PUSH ECX
00473005  57                       PUSH EDI
00473006  e8 f5 00 f9 ff           CALL 0x00403100
0047300b  8b c6                    MOV EAX,ESI
0047300d  99                       CDQ
0047300e  b9 3c 00 00 00           MOV ECX,0x3c
00473013  f7 f9                    IDIV ECX
00473015  8b f2                    MOV ESI,EDX
00473017  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0047301b  89 02                    MOV dword ptr [EDX],EAX
0047301d  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00473020  8d 44 24 20              LEA EAX,[ESP + 0x20]
00473024  50                       PUSH EAX
00473025  51                       PUSH ECX
00473026  57                       PUSH EDI
00473027  e8 d4 00 f9 ff           CALL 0x00403100
0047302c  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00473030  83 c4 18                 ADD ESP,0x18
00473033  5f                       POP EDI
00473034  89 32                    MOV dword ptr [EDX],ESI
00473036  5e                       POP ESI
00473037  b8 01 00 00 00           MOV EAX,0x1
0047303c  5b                       POP EBX
0047303d  c3                       RET
0047303e  33 c0                    XOR EAX,EAX
00473040  5b                       POP EBX
00473041  c3                       RET
