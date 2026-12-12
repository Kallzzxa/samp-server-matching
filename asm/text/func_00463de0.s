; FUN_00463de0 @ 0x00463de0, 63 bytes
00463de0  53                       PUSH EBX
00463de1  56                       PUSH ESI
00463de2  8b c1                    MOV EAX,ECX
00463de4  57                       PUSH EDI
00463de5  8b f0                    MOV ESI,EAX
00463de7  8d 90 00 10 00 00        LEA EDX,[EAX + 0x1000]
00463ded  bf 00 04 00 00           MOV EDI,0x400
00463df2  33 c9                    XOR ECX,ECX
00463df4  8b da                    MOV EBX,EDX
00463df6  89 0b                    MOV dword ptr [EBX],ECX
00463df8  89 4b 04                 MOV dword ptr [EBX + 0x4],ECX
00463dfb  89 4b 08                 MOV dword ptr [EBX + 0x8],ECX
00463dfe  89 4b 0c                 MOV dword ptr [EBX + 0xc],ECX
00463e01  89 4b 10                 MOV dword ptr [EBX + 0x10],ECX
00463e04  89 4b 14                 MOV dword ptr [EBX + 0x14],ECX
00463e07  89 4b 18                 MOV dword ptr [EBX + 0x18],ECX
00463e0a  89 4b 1c                 MOV dword ptr [EBX + 0x1c],ECX
00463e0d  88 4b 20                 MOV byte ptr [EBX + 0x20],CL
00463e10  89 0e                    MOV dword ptr [ESI],ECX
00463e12  83 c2 21                 ADD EDX,0x21
00463e15  83 c6 04                 ADD ESI,0x4
00463e18  4f                       DEC EDI
00463e19  75 d7                    JNZ 0x00463df2
00463e1b  5f                       POP EDI
00463e1c  5e                       POP ESI
00463e1d  5b                       POP EBX
00463e1e  c3                       RET
