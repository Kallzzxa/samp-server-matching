; FUN_0048fd60 @ 0x0048fd60, 171 bytes
0048fd60  83 ec 10                 SUB ESP,0x10
0048fd63  53                       PUSH EBX
0048fd64  55                       PUSH EBP
0048fd65  56                       PUSH ESI
0048fd66  57                       PUSH EDI
0048fd67  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0048fd6b  8b c7                    MOV EAX,EDI
0048fd6d  8b 28                    MOV EBP,dword ptr [EAX]
0048fd6f  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0048fd72  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0048fd75  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0048fd78  68 84 6c 4b 00           PUSH 0x4b6c84
0048fd7d  57                       PUSH EDI
0048fd7e  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0048fd82  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0048fd86  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0048fd8a  33 db                    XOR EBX,EBX
0048fd8c  e8 b5 24 01 00           CALL 0x004a2246
0048fd91  8b f0                    MOV ESI,EAX
0048fd93  83 c4 08                 ADD ESP,0x8
0048fd96  85 f6                    TEST ESI,ESI
0048fd98  74 46                    JZ 0x0048fde0
0048fd9a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0048fda0  43                       INC EBX
0048fda1  81 fe 74 e8 4b 00        CMP ESI,0x4be874
0048fda7  74 1d                    JZ 0x0048fdc6
0048fda9  56                       PUSH ESI
0048fdaa  e8 41 fa 00 00           CALL 0x0049f7f0
0048fdaf  83 c4 04                 ADD ESP,0x4
0048fdb2  85 c0                    TEST EAX,EAX
0048fdb4  7c 2a                    JL 0x0048fde0
0048fdb6  56                       PUSH ESI
0048fdb7  e8 34 fa 00 00           CALL 0x0049f7f0
0048fdbc  83 c4 04                 ADD ESP,0x4
0048fdbf  3d ff 00 00 00           CMP EAX,0xff
0048fdc4  7f 1a                    JG 0x0048fde0
0048fdc6  68 84 6c 4b 00           PUSH 0x4b6c84
0048fdcb  6a 00                    PUSH 0x0
0048fdcd  e8 74 24 01 00           CALL 0x004a2246
0048fdd2  8b f0                    MOV ESI,EAX
0048fdd4  83 c4 08                 ADD ESP,0x8
0048fdd7  85 f6                    TEST ESI,ESI
0048fdd9  75 c5                    JNZ 0x0048fda0
0048fddb  83 fb 04                 CMP EBX,0x4
0048fdde  74 0a                    JZ 0x0048fdea
0048fde0  5f                       POP EDI
0048fde1  5e                       POP ESI
0048fde2  5d                       POP EBP
0048fde3  32 c0                    XOR AL,AL
0048fde5  5b                       POP EBX
0048fde6  83 c4 10                 ADD ESP,0x10
0048fde9  c3                       RET
0048fdea  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048fdee  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0048fdf2  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048fdf6  89 2f                    MOV dword ptr [EDI],EBP
0048fdf8  89 4f 04                 MOV dword ptr [EDI + 0x4],ECX
0048fdfb  89 57 08                 MOV dword ptr [EDI + 0x8],EDX
0048fdfe  89 47 0c                 MOV dword ptr [EDI + 0xc],EAX
0048fe01  5f                       POP EDI
0048fe02  5e                       POP ESI
0048fe03  5d                       POP EBP
0048fe04  b0 01                    MOV AL,0x1
0048fe06  5b                       POP EBX
0048fe07  83 c4 10                 ADD ESP,0x10
0048fe0a  c3                       RET
