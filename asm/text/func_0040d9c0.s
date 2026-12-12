; FUN_0040d9c0 @ 0x0040d9c0, 162 bytes
0040d9c0  53                       PUSH EBX
0040d9c1  8b d8                    MOV EBX,EAX
0040d9c3  55                       PUSH EBP
0040d9c4  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0040d9c8  8b cb                    MOV ECX,EBX
0040d9ca  e8 01 ff ff ff           CALL 0x0040d8d0
0040d9cf  83 f8 07                 CMP EAX,0x7
0040d9d2  77 35                    JA 0x0040da09
0040d9d4  85 c0                    TEST EAX,EAX
0040d9d6  76 31                    JBE 0x0040da09
0040d9d8  83 f8 07                 CMP EAX,0x7
0040d9db  75 08                    JNZ 0x0040d9e5
0040d9dd  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0040d9e0  8b 5b 0c                 MOV EBX,dword ptr [EBX + 0xc]
0040d9e3  eb 05                    JMP 0x0040d9ea
0040d9e5  8b 0b                    MOV ECX,dword ptr [EBX]
0040d9e7  8b 5b 04                 MOV EBX,dword ptr [EBX + 0x4]
0040d9ea  e8 b1 ff ff ff           CALL 0x0040d9a0
0040d9ef  85 c0                    TEST EAX,EAX
0040d9f1  8b d0                    MOV EDX,EAX
0040d9f3  74 0f                    JZ 0x0040da04
0040d9f5  48                       DEC EAX
0040d9f6  88 0c 28                 MOV byte ptr [EAX + EBP*0x1],CL
0040d9f9  0f ac d9 08              SHRD ECX,EBX,0x8
0040d9fd  c1 eb 08                 SHR EBX,0x8
0040da00  85 c0                    TEST EAX,EAX
0040da02  75 f1                    JNZ 0x0040d9f5
0040da04  5d                       POP EBP
0040da05  8b c2                    MOV EAX,EDX
0040da07  5b                       POP EBX
0040da08  c3                       RET
0040da09  83 f8 0c                 CMP EAX,0xc
0040da0c  72 4f                    JC 0x0040da5d
0040da0e  8b 53 18                 MOV EDX,dword ptr [EBX + 0x18]
0040da11  56                       PUSH ESI
0040da12  8b 73 14                 MOV ESI,dword ptr [EBX + 0x14]
0040da15  8b ca                    MOV ECX,EDX
0040da17  8b c1                    MOV EAX,ECX
0040da19  c1 e9 02                 SHR ECX,0x2
0040da1c  57                       PUSH EDI
0040da1d  8b fd                    MOV EDI,EBP
0040da1f  f3 a5                    MOVSD.REP ES:EDI,ESI
0040da21  8b c8                    MOV ECX,EAX
0040da23  83 e1 03                 AND ECX,0x3
0040da26  f3 a4                    MOVSB.REP ES:EDI,ESI
0040da28  f6 43 1d 40              TEST byte ptr [EBX + 0x1d],0x40
0040da2c  74 28                    JZ 0x0040da56
0040da2e  8b 33                    MOV ESI,dword ptr [EBX]
0040da30  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040da34  03 d6                    ADD EDX,ESI
0040da36  3b d0                    CMP EDX,EAX
0040da38  76 02                    JBE 0x0040da3c
0040da3a  8b d0                    MOV EDX,EAX
0040da3c  8b 5b 18                 MOV EBX,dword ptr [EBX + 0x18]
0040da3f  8b ca                    MOV ECX,EDX
0040da41  2b cb                    SUB ECX,EBX
0040da43  8b f1                    MOV ESI,ECX
0040da45  c1 e9 02                 SHR ECX,0x2
0040da48  33 c0                    XOR EAX,EAX
0040da4a  8d 3c 2b                 LEA EDI,[EBX + EBP*0x1]
0040da4d  f3 ab                    STOSD.REP ES:EDI
0040da4f  8b ce                    MOV ECX,ESI
0040da51  83 e1 03                 AND ECX,0x3
0040da54  f3 aa                    STOSB.REP ES:EDI
0040da56  5f                       POP EDI
0040da57  5e                       POP ESI
0040da58  5d                       POP EBP
0040da59  8b c2                    MOV EAX,EDX
0040da5b  5b                       POP EBX
0040da5c  c3                       RET
0040da5d  5d                       POP EBP
0040da5e  33 c0                    XOR EAX,EAX
0040da60  5b                       POP EBX
0040da61  c3                       RET
