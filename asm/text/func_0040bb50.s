; FUN_0040bb50 @ 0x0040bb50, 92 bytes
0040bb50  51                       PUSH ECX
0040bb51  55                       PUSH EBP
0040bb52  56                       PUSH ESI
0040bb53  57                       PUSH EDI
0040bb54  8b c3                    MOV EAX,EBX
0040bb56  e8 35 ff ff ff           CALL 0x0040ba90
0040bb5b  8b f0                    MOV ESI,EAX
0040bb5d  8d 43 48                 LEA EAX,[EBX + 0x48]
0040bb60  50                       PUSH EAX
0040bb61  8d 6b 20                 LEA EBP,[EBX + 0x20]
0040bb64  6a 01                    PUSH 0x1
0040bb66  33 c9                    XOR ECX,ECX
0040bb68  ba 28 00 00 00           MOV EDX,0x28
0040bb6d  8b c5                    MOV EAX,EBP
0040bb6f  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0040bb73  c6 43 2c 01              MOV byte ptr [EBX + 0x2c],0x1
0040bb77  c7 45 00 18 e2 2d 00     MOV dword ptr [EBP],0x2de218
0040bb7e  e8 1d ff ff ff           CALL 0x0040baa0
0040bb83  8d 7e 30                 LEA EDI,[ESI + 0x30]
0040bb86  b9 0c 00 00 00           MOV ECX,0xc
0040bb8b  8b f5                    MOV ESI,EBP
0040bb8d  f3 a5                    MOVSD.REP ES:EDI,ESI
0040bb8f  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0040bb92  83 c4 08                 ADD ESP,0x8
0040bb95  e8 46 c0 ff ff           CALL 0x00407be0
0040bb9a  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0040bb9e  8b f5                    MOV ESI,EBP
0040bba0  b9 0c 00 00 00           MOV ECX,0xc
0040bba5  f3 a5                    MOVSD.REP ES:EDI,ESI
0040bba7  5f                       POP EDI
0040bba8  5e                       POP ESI
0040bba9  5d                       POP EBP
0040bbaa  59                       POP ECX
0040bbab  c3                       RET
