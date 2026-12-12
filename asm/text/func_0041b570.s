; FUN_0041b570 @ 0x0041b570, 189 bytes
0041b570  85 c0                    TEST EAX,EAX
0041b572  53                       PUSH EBX
0041b573  55                       PUSH EBP
0041b574  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0041b578  56                       PUSH ESI
0041b579  57                       PUSH EDI
0041b57a  8b f9                    MOV EDI,ECX
0041b57c  8b 1f                    MOV EBX,dword ptr [EDI]
0041b57e  75 53                    JNZ 0x0041b5d3
0041b580  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0041b584  85 c9                    TEST ECX,ECX
0041b586  75 44                    JNZ 0x0041b5cc
0041b588  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0041b58c  85 c9                    TEST ECX,ECX
0041b58e  74 43                    JZ 0x0041b5d3
0041b590  b8 50 71 4b 00           MOV EAX,0x4b7150
0041b595  50                       PUSH EAX
0041b596  68 2c 71 4b 00           PUSH 0x4b712c
0041b59b  e8 60 d5 ff ff           CALL 0x00418b00
0041b5a0  83 c4 08                 ADD ESP,0x8
0041b5a3  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041b5a7  50                       PUSH EAX
0041b5a8  53                       PUSH EBX
0041b5a9  e8 22 a3 ff ff           CALL 0x004158d0
0041b5ae  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0041b5b2  e8 99 3b ff ff           CALL 0x0040f150
0041b5b7  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0041b5bb  51                       PUSH ECX
0041b5bc  53                       PUSH EBX
0041b5bd  e8 1e 47 ff ff           CALL 0x0040fce0
0041b5c2  83 c4 10                 ADD ESP,0x10
0041b5c5  5f                       POP EDI
0041b5c6  5e                       POP ESI
0041b5c7  5d                       POP EBP
0041b5c8  33 c0                    XOR EAX,EAX
0041b5ca  5b                       POP EBX
0041b5cb  c3                       RET
0041b5cc  b8 28 71 4b 00           MOV EAX,0x4b7128
0041b5d1  eb c2                    JMP 0x0041b595
0041b5d3  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041b5d7  51                       PUSH ECX
0041b5d8  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0041b5dc  8b f3                    MOV ESI,EBX
0041b5de  e8 fd fe ff ff           CALL 0x0041b4e0
0041b5e3  8b f0                    MOV ESI,EAX
0041b5e5  83 c4 04                 ADD ESP,0x4
0041b5e8  85 f6                    TEST ESI,ESI
0041b5ea  74 b7                    JZ 0x0041b5a3
0041b5ec  66 8b 06                 MOV AX,word ptr [ESI]
0041b5ef  66 85 c0                 TEST AX,AX
0041b5f2  74 af                    JZ 0x0041b5a3
0041b5f4  0f bf d0                 MOVSX EDX,AX
0041b5f7  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0041b5fa  6b d2 38                 IMUL EDX,EDX,0x38
0041b5fd  85 c0                    TEST EAX,EAX
0041b5ff  8d 7c 32 d0              LEA EDI,[EDX + ESI*0x1 + -0x30]
0041b603  74 0c                    JZ 0x0041b611
0041b605  8b c5                    MOV EAX,EBP
0041b607  8b d3                    MOV EDX,EBX
0041b609  e8 22 ae ff ff           CALL 0x00416430
0041b60e  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
0041b611  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041b615  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0041b619  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0041b61d  89 47 10                 MOV dword ptr [EDI + 0x10],EAX
0041b620  89 4f 1c                 MOV dword ptr [EDI + 0x1c],ECX
0041b623  89 57 20                 MOV dword ptr [EDI + 0x20],EDX
0041b626  5f                       POP EDI
0041b627  8b c6                    MOV EAX,ESI
0041b629  5e                       POP ESI
0041b62a  5d                       POP EBP
0041b62b  5b                       POP EBX
0041b62c  c3                       RET
