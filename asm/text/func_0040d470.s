; FUN_0040d470 @ 0x0040d470, 111 bytes
0040d470  55                       PUSH EBP
0040d471  8b ec                    MOV EBP,ESP
0040d473  83 e4 f8                 AND ESP,0xfffffff8
0040d476  81 ec e8 00 00 00        SUB ESP,0xe8
0040d47c  56                       PUSH ESI
0040d47d  57                       PUSH EDI
0040d47e  b9 3a 00 00 00           MOV ECX,0x3a
0040d483  8b f2                    MOV ESI,EDX
0040d485  8d 7c 24 08              LEA EDI,[ESP + 0x8]
0040d489  f3 a5                    MOVSD.REP ES:EDI,ESI
0040d48b  b9 3a 00 00 00           MOV ECX,0x3a
0040d490  8b f0                    MOV ESI,EAX
0040d492  8b fa                    MOV EDI,EDX
0040d494  f3 a5                    MOVSD.REP ES:EDI,ESI
0040d496  b9 3a 00 00 00           MOV ECX,0x3a
0040d49b  8d 74 24 08              LEA ESI,[ESP + 0x8]
0040d49f  8b f8                    MOV EDI,EAX
0040d4a1  f3 a5                    MOVSD.REP ES:EDI,ESI
0040d4a3  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
0040d4a6  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
0040d4a9  89 72 08                 MOV dword ptr [EDX + 0x8],ESI
0040d4ac  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0040d4af  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0040d4b2  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0040d4b5  89 72 04                 MOV dword ptr [EDX + 0x4],ESI
0040d4b8  8b b0 bc 00 00 00        MOV ESI,dword ptr [EAX + 0xbc]
0040d4be  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0040d4c1  8b 8a bc 00 00 00        MOV ECX,dword ptr [EDX + 0xbc]
0040d4c7  89 b2 bc 00 00 00        MOV dword ptr [EDX + 0xbc],ESI
0040d4cd  89 88 bc 00 00 00        MOV dword ptr [EAX + 0xbc],ECX
0040d4d3  8a 4a 68                 MOV CL,byte ptr [EDX + 0x68]
0040d4d6  5f                       POP EDI
0040d4d7  88 48 68                 MOV byte ptr [EAX + 0x68],CL
0040d4da  5e                       POP ESI
0040d4db  8b e5                    MOV ESP,EBP
0040d4dd  5d                       POP EBP
0040d4de  c3                       RET
