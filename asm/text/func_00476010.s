; FUN_00476010 @ 0x00476010, 177 bytes
00476010  55                       PUSH EBP
00476011  8b ec                    MOV EBP,ESP
00476013  83 ec 08                 SUB ESP,0x8
00476016  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047601b  53                       PUSH EBX
0047601c  8b 58 1c                 MOV EBX,dword ptr [EAX + 0x1c]
0047601f  85 db                    TEST EBX,EBX
00476021  56                       PUSH ESI
00476022  57                       PUSH EDI
00476023  0f 84 8c 00 00 00        JZ 0x004760b5
00476029  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0047602c  66 8b 41 04              MOV AX,word ptr [ECX + 0x4]
00476030  66 3d 00 08              CMP AX,0x800
00476034  73 7f                    JNC 0x004760b5
00476036  0f b7 d0                 MOVZX EDX,AX
00476039  83 3c 93 00              CMP dword ptr [EBX + EDX*0x4],0x0
0047603d  74 76                    JZ 0x004760b5
0047603f  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
00476042  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00476045  8d 45 fc                 LEA EAX,[EBP + -0x4]
00476048  50                       PUSH EAX
00476049  51                       PUSH ECX
0047604a  52                       PUSH EDX
0047604b  e8 b0 d0 f8 ff           CALL 0x00403100
00476050  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00476053  8d 45 f8                 LEA EAX,[EBP + -0x8]
00476056  50                       PUSH EAX
00476057  51                       PUSH ECX
00476058  e8 73 d1 f8 ff           CALL 0x004031d0
0047605d  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00476060  83 c4 14                 ADD ESP,0x14
00476063  85 c0                    TEST EAX,EAX
00476065  7e 28                    JLE 0x0047608f
00476067  8d 78 01                 LEA EDI,[EAX + 0x1]
0047606a  8b c7                    MOV EAX,EDI
0047606c  83 c0 03                 ADD EAX,0x3
0047606f  83 e0 fc                 AND EAX,0xfffffffc
00476072  e8 f9 94 02 00           CALL 0x0049f570
00476077  8b f4                    MOV ESI,ESP
00476079  85 f6                    TEST ESI,ESI
0047607b  74 12                    JZ 0x0047608f
0047607d  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00476080  57                       PUSH EDI
00476081  6a 00                    PUSH 0x0
00476083  52                       PUSH EDX
00476084  56                       PUSH ESI
00476085  e8 c6 d2 f8 ff           CALL 0x00403350
0047608a  83 c4 10                 ADD ESP,0x10
0047608d  eb 05                    JMP 0x00476094
0047608f  be 00 c4 4f 00           MOV ESI,0x4fc400
00476094  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00476097  33 c9                    XOR ECX,ECX
00476099  66 8b 48 04              MOV CX,word ptr [EAX + 0x4]
0047609d  56                       PUSH ESI
0047609e  51                       PUSH ECX
0047609f  8b cb                    MOV ECX,EBX
004760a1  e8 2a 12 ff ff           CALL 0x004672d0
004760a6  b8 01 00 00 00           MOV EAX,0x1
004760ab  8d 65 ec                 LEA ESP,[EBP + -0x14]
004760ae  5f                       POP EDI
004760af  5e                       POP ESI
004760b0  5b                       POP EBX
004760b1  8b e5                    MOV ESP,EBP
004760b3  5d                       POP EBP
004760b4  c3                       RET
004760b5  33 c0                    XOR EAX,EAX
004760b7  8d 65 ec                 LEA ESP,[EBP + -0x14]
004760ba  5f                       POP EDI
004760bb  5e                       POP ESI
004760bc  5b                       POP EBX
004760bd  8b e5                    MOV ESP,EBP
004760bf  5d                       POP EBP
004760c0  c3                       RET
