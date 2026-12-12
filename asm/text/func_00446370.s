; FUN_00446370 @ 0x00446370, 186 bytes
00446370  53                       PUSH EBX
00446371  55                       PUSH EBP
00446372  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00446376  8b 5d 00                 MOV EBX,dword ptr [EBP]
00446379  56                       PUSH ESI
0044637a  8b 73 0c                 MOV ESI,dword ptr [EBX + 0xc]
0044637d  57                       PUSH EDI
0044637e  8b f8                    MOV EDI,EAX
00446380  8b c6                    MOV EAX,ESI
00446382  6a 00                    PUSH 0x0
00446384  25 ff fb ff ff           AND EAX,0xfffffbff
00446389  0d 00 08 00 00           OR EAX,0x800
0044638e  57                       PUSH EDI
0044638f  55                       PUSH EBP
00446390  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
00446393  e8 68 d9 ff ff           CALL 0x00443d00
00446398  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
0044639b  83 c4 0c                 ADD ESP,0xc
0044639e  85 c0                    TEST EAX,EAX
004463a0  75 7a                    JNZ 0x0044641c
004463a2  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
004463a5  85 c0                    TEST EAX,EAX
004463a7  74 10                    JZ 0x004463b9
004463a9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004463b0  8b f8                    MOV EDI,EAX
004463b2  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
004463b5  85 c0                    TEST EAX,EAX
004463b7  75 f7                    JNZ 0x004463b0
004463b9  b8 4c 00 00 00           MOV EAX,0x4c
004463be  8b d3                    MOV EDX,EBX
004463c0  89 73 0c                 MOV dword ptr [EBX + 0xc],ESI
004463c3  e8 a8 17 fd ff           CALL 0x00417b70
004463c8  8b f0                    MOV ESI,EAX
004463ca  85 f6                    TEST ESI,ESI
004463cc  74 4e                    JZ 0x0044641c
004463ce  8d 46 10                 LEA EAX,[ESI + 0x10]
004463d1  50                       PUSH EAX
004463d2  8d 4e 0c                 LEA ECX,[ESI + 0xc]
004463d5  51                       PUSH ECX
004463d6  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
004463dc  66 c7 46 20 01 00        MOV word ptr [ESI + 0x20],0x1
004463e2  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
004463e9  8b 0f                    MOV ECX,dword ptr [EDI]
004463eb  51                       PUSH ECX
004463ec  8b c5                    MOV EAX,EBP
004463ee  e8 3d 61 fd ff           CALL 0x0041c530
004463f3  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
004463f6  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004463f9  52                       PUSH EDX
004463fa  55                       PUSH EBP
004463fb  8b cf                    MOV ECX,EDI
004463fd  e8 6e b8 fe ff           CALL 0x00431c70
00446402  c7 46 08 ff ff ff ff     MOV dword ptr [ESI + 0x8],0xffffffff
00446409  8a 43 1e                 MOV AL,byte ptr [EBX + 0x1e]
0044640c  83 c4 14                 ADD ESP,0x14
0044640f  84 c0                    TEST AL,AL
00446411  74 10                    JZ 0x00446423
00446413  56                       PUSH ESI
00446414  e8 87 48 fd ff           CALL 0x0041aca0
00446419  83 c4 04                 ADD ESP,0x4
0044641c  5f                       POP EDI
0044641d  5e                       POP ESI
0044641e  5d                       POP EBP
0044641f  33 c0                    XOR EAX,EAX
00446421  5b                       POP EBX
00446422  c3                       RET
00446423  5f                       POP EDI
00446424  8b c6                    MOV EAX,ESI
00446426  5e                       POP ESI
00446427  5d                       POP EBP
00446428  5b                       POP EBX
00446429  c3                       RET
