; FUN_0041af90 @ 0x0041af90, 431 bytes
0041af90  83 ec 1c                 SUB ESP,0x1c
0041af93  53                       PUSH EBX
0041af94  55                       PUSH EBP
0041af95  56                       PUSH ESI
0041af96  57                       PUSH EDI
0041af97  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
0041af9b  8b 6f 0c                 MOV EBP,dword ptr [EDI + 0xc]
0041af9e  8b 5f 10                 MOV EBX,dword ptr [EDI + 0x10]
0041afa1  33 f6                    XOR ESI,ESI
0041afa3  85 ed                    TEST EBP,EBP
0041afa5  7e 22                    JLE 0x0041afc9
0041afa7  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0041afab  eb 03                    JMP 0x0041afb0
0041afad  8d 49 00                 ; alignment pad
0041afb0  8b 0b                    MOV ECX,dword ptr [EBX]
0041afb2  e8 b9 40 ff ff           CALL 0x0040f070
0041afb7  8d 74 06 05              LEA ESI,[ESI + EAX*0x1 + 0x5]
0041afbb  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041afbf  83 c3 18                 ADD EBX,0x18
0041afc2  48                       DEC EAX
0041afc3  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041afc7  75 e7                    JNZ 0x0041afb0
0041afc9  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0041afcc  e8 9f 40 ff ff           CALL 0x0040f070
0041afd1  03 f0                    ADD ESI,EAX
0041afd3  83 fe 32                 CMP ESI,0x32
0041afd6  7d 1a                    JGE 0x0041aff2
0041afd8  c7 44 24 14 04 64 4b 00  MOV dword ptr [ESP + 0x14],0x4b6404
0041afe0  c7 44 24 1c 50 70 4b 00  MOV dword ptr [ESP + 0x1c],0x4b7050
0041afe8  c7 44 24 28 4c 70 4b 00  MOV dword ptr [ESP + 0x28],0x4b704c
0041aff0  eb 18                    JMP 0x0041b00a
0041aff2  c7 44 24 14 48 70 4b 00  MOV dword ptr [ESP + 0x14],0x4b7048
0041affa  c7 44 24 1c 40 70 4b 00  MOV dword ptr [ESP + 0x1c],0x4b7040
0041b002  c7 44 24 28 3c 70 4b 00  MOV dword ptr [ESP + 0x28],0x4b703c
0041b00a  8d 44 6d 00              LEA EAX,[EBP + EBP*0x2]
0041b00e  8d 74 46 23              LEA ESI,[ESI + EAX*0x2 + 0x23]
0041b012  56                       PUSH ESI
0041b013  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0041b017  e8 94 75 ff ff           CALL 0x004125b0
0041b01c  8b e8                    MOV EBP,EAX
0041b01e  83 c4 04                 ADD ESP,0x4
0041b021  85 ed                    TEST EBP,EBP
0041b023  75 10                    JNZ 0x0041b035
0041b025  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0041b029  5f                       POP EDI
0041b02a  5e                       POP ESI
0041b02b  5d                       POP EBP
0041b02c  c6 41 1e 01              MOV byte ptr [ECX + 0x1e],0x1
0041b030  5b                       POP EBX
0041b031  83 c4 1c                 ADD ESP,0x1c
0041b034  c3                       RET
0041b035  68 2c 70 4b 00           PUSH 0x4b702c
0041b03a  55                       PUSH EBP
0041b03b  56                       PUSH ESI
0041b03c  e8 af d9 ff ff           CALL 0x004189f0
0041b041  8b cd                    MOV ECX,EBP
0041b043  e8 38 d3 fe ff           CALL 0x00408380
0041b048  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0041b04c  52                       PUSH EDX
0041b04d  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0041b051  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0041b054  55                       PUSH EBP
0041b055  e8 b6 b4 ff ff           CALL 0x00416510
0041b05a  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0041b05e  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0041b062  c6 04 2b 28              MOV byte ptr [EBX + EBP*0x1],0x28
0041b066  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0041b069  8b 7f 10                 MOV EDI,dword ptr [EDI + 0x10]
0041b06c  83 c4 14                 ADD ESP,0x14
0041b06f  43                       INC EBX
0041b070  85 c9                    TEST ECX,ECX
0041b072  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0041b076  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
0041b07e  0f 8e 98 00 00 00        JLE 0x0041b11c
0041b084  eb 0a                    JMP 0x0041b090
0041b086  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0041b08a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0041b090  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041b094  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0041b098  51                       PUSH ECX
0041b099  8d 34 2b                 LEA ESI,[EBX + EBP*0x1]
0041b09c  2b d3                    SUB EDX,EBX
0041b09e  56                       PUSH ESI
0041b09f  52                       PUSH EDX
0041b0a0  e8 4b d9 ff ff           CALL 0x004189f0
0041b0a5  8b ce                    MOV ECX,ESI
0041b0a7  e8 d4 d2 fe ff           CALL 0x00408380
0041b0ac  03 d8                    ADD EBX,EAX
0041b0ae  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0041b0b2  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0041b0b6  51                       PUSH ECX
0041b0b7  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0041b0bb  8b 07                    MOV EAX,dword ptr [EDI]
0041b0bd  55                       PUSH EBP
0041b0be  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
0041b0c2  e8 49 b4 ff ff           CALL 0x00416510
0041b0c7  0f be 57 16              MOVSX EDX,byte ptr [EDI + 0x16]
0041b0cb  8b 34 95 a0 2f 4b 00     MOV ESI,dword ptr [EDX*0x4 + 0x4b2fa0]
0041b0d2  83 c4 14                 ADD ESP,0x14
0041b0d5  8b ce                    MOV ECX,ESI
0041b0d7  e8 a4 d2 fe ff           CALL 0x00408380
0041b0dc  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0041b0e0  8b c8                    MOV ECX,EAX
0041b0e2  8b d1                    MOV EDX,ECX
0041b0e4  c1 e9 02                 SHR ECX,0x2
0041b0e7  8d 3c 2b                 LEA EDI,[EBX + EBP*0x1]
0041b0ea  f3 a5                    MOVSD.REP ES:EDI,ESI
0041b0ec  8b ca                    MOV ECX,EDX
0041b0ee  83 e1 03                 AND ECX,0x3
0041b0f1  f3 a4                    MOVSB.REP ES:EDI,ESI
0041b0f3  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0041b0f7  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0041b0fb  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0041b0fe  03 d8                    ADD EBX,EAX
0041b100  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041b104  40                       INC EAX
0041b105  83 c6 18                 ADD ESI,0x18
0041b108  3b c2                    CMP EAX,EDX
0041b10a  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0041b10e  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0041b112  0f 8c 6e ff ff ff        JL 0x0041b086
0041b118  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0041b11c  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0041b120  52                       PUSH EDX
0041b121  68 ac 23 4b 00           PUSH 0x4b23ac
0041b126  8d 04 2b                 LEA EAX,[EBX + EBP*0x1]
0041b129  50                       PUSH EAX
0041b12a  2b f3                    SUB ESI,EBX
0041b12c  56                       PUSH ESI
0041b12d  e8 be d8 ff ff           CALL 0x004189f0
0041b132  83 c4 10                 ADD ESP,0x10
0041b135  5f                       POP EDI
0041b136  5e                       POP ESI
0041b137  8b c5                    MOV EAX,EBP
0041b139  5d                       POP EBP
0041b13a  5b                       POP EBX
0041b13b  83 c4 1c                 ADD ESP,0x1c
0041b13e  c3                       RET
