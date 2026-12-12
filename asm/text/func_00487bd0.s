; FUN_00487bd0 @ 0x00487bd0, 85 bytes
00487bd0  53                       PUSH EBX
00487bd1  55                       PUSH EBP
00487bd2  8b e9                    MOV EBP,ECX
00487bd4  56                       PUSH ESI
00487bd5  57                       PUSH EDI
00487bd6  66 c7 85 00 98 00 00 ff ff MOV word ptr [EBP + 0x9800],0xffff
00487bdf  8d bd 00 94 00 00        LEA EDI,[EBP + 0x9400]
00487be5  8b f5                    MOV ESI,EBP
00487be7  8d 95 00 84 00 00        LEA EDX,[EBP + 0x8400]
00487bed  bb 00 04 00 00           MOV EBX,0x400
00487bf2  33 c0                    XOR EAX,EAX
00487bf4  8b ce                    MOV ECX,ESI
00487bf6  89 01                    MOV dword ptr [ECX],EAX
00487bf8  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00487bfb  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00487bfe  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00487c01  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
00487c04  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
00487c07  89 41 18                 MOV dword ptr [ECX + 0x18],EAX
00487c0a  89 41 1c                 MOV dword ptr [ECX + 0x1c],EAX
00487c0d  88 41 20                 MOV byte ptr [ECX + 0x20],AL
00487c10  89 02                    MOV dword ptr [EDX],EAX
00487c12  83 c2 04                 ADD EDX,0x4
00487c15  83 c6 21                 ADD ESI,0x21
00487c18  88 07                    MOV byte ptr [EDI],AL
00487c1a  47                       INC EDI
00487c1b  4b                       DEC EBX
00487c1c  75 d4                    JNZ 0x00487bf2
00487c1e  5f                       POP EDI
00487c1f  5e                       POP ESI
00487c20  8b c5                    MOV EAX,EBP
00487c22  5d                       POP EBP
00487c23  5b                       POP EBX
00487c24  c3                       RET
