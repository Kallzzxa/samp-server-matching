; FUN_0041bff0 @ 0x0041bff0, 215 bytes
0041bff0  83 ec 44                 SUB ESP,0x44
0041bff3  53                       PUSH EBX
0041bff4  55                       PUSH EBP
0041bff5  56                       PUSH ESI
0041bff6  8b f0                    MOV ESI,EAX
0041bff8  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0041bffc  8b 28                    MOV EBP,dword ptr [EAX]
0041bffe  b8 44 00 00 00           MOV EAX,0x44
0041c003  8b d5                    MOV EDX,EBP
0041c005  e8 66 bb ff ff           CALL 0x00417b70
0041c00a  8b d8                    MOV EBX,EAX
0041c00c  85 db                    TEST EBX,EBX
0041c00e  75 0f                    JNZ 0x0041c01f
0041c010  57                       PUSH EDI
0041c011  8d 5c 24 10              LEA EBX,[ESP + 0x10]
0041c015  b9 11 00 00 00           MOV ECX,0x11
0041c01a  8b fb                    MOV EDI,EBX
0041c01c  f3 ab                    STOSD.REP ES:EDI
0041c01e  5f                       POP EDI
0041c01f  85 f6                    TEST ESI,ESI
0041c021  75 1c                    JNZ 0x0041c03f
0041c023  6a 71                    PUSH 0x71
0041c025  55                       PUSH EBP
0041c026  33 c9                    XOR ECX,ECX
0041c028  e8 d3 df ff ff           CALL 0x0041a000
0041c02d  8b f0                    MOV ESI,EAX
0041c02f  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0041c033  83 c4 08                 ADD ESP,0x8
0041c036  33 c9                    XOR ECX,ECX
0041c038  e8 23 e5 ff ff           CALL 0x0041a560
0041c03d  8b f0                    MOV ESI,EAX
0041c03f  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
0041c043  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
0041c047  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
0041c04b  89 4b 08                 MOV dword ptr [EBX + 0x8],ECX
0041c04e  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
0041c052  89 43 10                 MOV dword ptr [EBX + 0x10],EAX
0041c055  33 c0                    XOR EAX,EAX
0041c057  89 4b 14                 MOV dword ptr [EBX + 0x14],ECX
0041c05a  8b 4c 24 6c              MOV ECX,dword ptr [ESP + 0x6c]
0041c05e  85 c9                    TEST ECX,ECX
0041c060  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
0041c064  0f 95 c0                 SETNZ AL
0041c067  89 53 0c                 MOV dword ptr [EBX + 0xc],EDX
0041c06a  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
0041c06e  89 53 18                 MOV dword ptr [EBX + 0x18],EDX
0041c071  8b 54 24 74              MOV EDX,dword ptr [ESP + 0x74]
0041c075  89 33                    MOV dword ptr [EBX],ESI
0041c077  c6 43 04 74              MOV byte ptr [EBX + 0x4],0x74
0041c07b  66 89 43 06              MOV word ptr [EBX + 0x6],AX
0041c07f  b8 ff ff ff ff           MOV EAX,0xffffffff
0041c084  89 4b 28                 MOV dword ptr [EBX + 0x28],ECX
0041c087  89 53 2c                 MOV dword ptr [EBX + 0x2c],EDX
0041c08a  89 43 38                 MOV dword ptr [EBX + 0x38],EAX
0041c08d  89 43 3c                 MOV dword ptr [EBX + 0x3c],EAX
0041c090  89 43 40                 MOV dword ptr [EBX + 0x40],EAX
0041c093  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
0041c096  84 c0                    TEST AL,AL
0041c098  74 24                    JZ 0x0041c0be
0041c09a  8b f3                    MOV ESI,EBX
0041c09c  8b c5                    MOV EAX,EBP
0041c09e  e8 bd 3b ff ff           CALL 0x0040fc60
0041c0a3  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0041c0a7  3b d8                    CMP EBX,EAX
0041c0a9  74 0a                    JZ 0x0041c0b5
0041c0ab  53                       PUSH EBX
0041c0ac  55                       PUSH EBP
0041c0ad  e8 7e c0 fe ff           CALL 0x00408130
0041c0b2  83 c4 08                 ADD ESP,0x8
0041c0b5  5e                       POP ESI
0041c0b6  5d                       POP EBP
0041c0b7  33 c0                    XOR EAX,EAX
0041c0b9  5b                       POP EBX
0041c0ba  83 c4 44                 ADD ESP,0x44
0041c0bd  c3                       RET
0041c0be  5e                       POP ESI
0041c0bf  5d                       POP EBP
0041c0c0  8b c3                    MOV EAX,EBX
0041c0c2  5b                       POP EBX
0041c0c3  83 c4 44                 ADD ESP,0x44
0041c0c6  c3                       RET
