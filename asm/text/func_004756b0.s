; FUN_004756b0 @ 0x004756b0, 200 bytes
004756b0  83 ec 18                 SUB ESP,0x18
004756b3  56                       PUSH ESI
004756b4  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004756b8  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
004756bc  66 3d e8 03              CMP AX,0x3e8
004756c0  57                       PUSH EDI
004756c1  73 17                    JNC 0x004756da
004756c3  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004756c9  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
004756cc  0f b7 d0                 MOVZX EDX,AX
004756cf  8b 94 97 e4 4d 02 00     MOV EDX,dword ptr [EDI + EDX*0x4 + 0x24de4]
004756d6  85 d2                    TEST EDX,EDX
004756d8  75 08                    JNZ 0x004756e2
004756da  5f                       POP EDI
004756db  33 c0                    XOR EAX,EAX
004756dd  5e                       POP ESI
004756de  83 c4 18                 ADD ESP,0x18
004756e1  c3                       RET
004756e2  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
004756e5  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
004756e8  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
004756ec  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
004756ef  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
004756f3  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
004756f6  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
004756fa  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
004756fd  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
00475701  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
00475704  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
00475708  8b 56 20                 MOV EDX,dword ptr [ESI + 0x20]
0047570b  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0047570f  8b 56 24                 MOV EDX,dword ptr [ESI + 0x24]
00475712  52                       PUSH EDX
00475713  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00475717  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0047571b  52                       PUSH EDX
0047571c  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00475720  52                       PUSH EDX
00475721  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00475724  52                       PUSH EDX
00475725  50                       PUSH EAX
00475726  e8 35 fd fe ff           CALL 0x00465460
0047572b  8b f8                    MOV EDI,EAX
0047572d  66 81 ff ff ff           CMP DI,0xffff
00475732  74 3b                    JZ 0x0047576f
00475734  66 81 ff d0 07           CMP DI,0x7d0
00475739  66 8b 76 04              MOV SI,word ptr [ESI + 0x4]
0047573d  73 30                    JNC 0x0047576f
0047573f  66 81 fe e8 03           CMP SI,0x3e8
00475744  73 29                    JNC 0x0047576f
00475746  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0047574c  0f b7 c6                 MOVZX EAX,SI
0047574f  05 e9 03 00 00           ADD EAX,0x3e9
00475754  69 c0 d0 07 00 00        IMUL EAX,EAX,0x7d0
0047575a  0f b7 cf                 MOVZX ECX,DI
0047575d  03 c1                    ADD EAX,ECX
0047575f  8b 4a 14                 MOV ECX,dword ptr [EDX + 0x14]
00475762  8b 0c 81                 MOV ECX,dword ptr [ECX + EAX*0x4]
00475765  85 c9                    TEST ECX,ECX
00475767  74 06                    JZ 0x0047576f
00475769  56                       PUSH ESI
0047576a  e8 51 88 02 00           CALL 0x0049dfc0
0047576f  0f b7 c7                 MOVZX EAX,DI
00475772  5f                       POP EDI
00475773  5e                       POP ESI
00475774  83 c4 18                 ADD ESP,0x18
00475777  c3                       RET
