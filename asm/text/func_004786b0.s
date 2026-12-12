; FUN_004786b0 @ 0x004786b0, 188 bytes
004786b0  55                       PUSH EBP
004786b1  8b ec                    MOV EBP,ESP
004786b3  83 ec 08                 SUB ESP,0x8
004786b6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004786bb  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004786be  85 c9                    TEST ECX,ECX
004786c0  53                       PUSH EBX
004786c1  56                       PUSH ESI
004786c2  57                       PUSH EDI
004786c3  0f 84 97 00 00 00        JZ 0x00478760
004786c9  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004786cc  66 8b 42 04              MOV AX,word ptr [EDX + 0x4]
004786d0  66 3d e8 03              CMP AX,0x3e8
004786d4  0f 83 86 00 00 00        JNC 0x00478760
004786da  0f b7 f0                 MOVZX ESI,AX
004786dd  8b bc b1 e4 4d 02 00     MOV EDI,dword ptr [ECX + ESI*0x4 + 0x24de4]
004786e4  85 ff                    TEST EDI,EDI
004786e6  74 78                    JZ 0x00478760
004786e8  66 3d e8 03              CMP AX,0x3e8
004786ec  72 04                    JC 0x004786f2
004786ee  33 db                    XOR EBX,EBX
004786f0  eb 0a                    JMP 0x004786fc
004786f2  0f b7 c0                 MOVZX EAX,AX
004786f5  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
004786fc  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
004786ff  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00478702  8d 4d fc                 LEA ECX,[EBP + -0x4]
00478705  51                       PUSH ECX
00478706  52                       PUSH EDX
00478707  50                       PUSH EAX
00478708  e8 f3 a9 f8 ff           CALL 0x00403100
0047870d  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00478710  8d 4d f8                 LEA ECX,[EBP + -0x8]
00478713  51                       PUSH ECX
00478714  52                       PUSH EDX
00478715  e8 b6 aa f8 ff           CALL 0x004031d0
0047871a  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0047871d  83 c4 14                 ADD ESP,0x14
00478720  85 c0                    TEST EAX,EAX
00478722  7e 3c                    JLE 0x00478760
00478724  8d 78 01                 LEA EDI,[EAX + 0x1]
00478727  8b c7                    MOV EAX,EDI
00478729  83 c0 03                 ADD EAX,0x3
0047872c  83 e0 fc                 AND EAX,0xfffffffc
0047872f  e8 3c 6e 02 00           CALL 0x0049f570
00478734  8b f4                    MOV ESI,ESP
00478736  85 f6                    TEST ESI,ESI
00478738  74 26                    JZ 0x00478760
0047873a  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0047873d  57                       PUSH EDI
0047873e  6a 00                    PUSH 0x0
00478740  50                       PUSH EAX
00478741  56                       PUSH ESI
00478742  e8 09 ac f8 ff           CALL 0x00403350
00478747  8b 8b cb 30 00 00        MOV ECX,dword ptr [EBX + 0x30cb]
0047874d  83 c4 10                 ADD ESP,0x10
00478750  56                       PUSH ESI
00478751  e8 fa 09 01 00           CALL 0x00489150
00478756  8d 65 ec                 LEA ESP,[EBP + -0x14]
00478759  5f                       POP EDI
0047875a  5e                       POP ESI
0047875b  5b                       POP EBX
0047875c  8b e5                    MOV ESP,EBP
0047875e  5d                       POP EBP
0047875f  c3                       RET
00478760  33 c0                    XOR EAX,EAX
00478762  8d 65 ec                 LEA ESP,[EBP + -0x14]
00478765  5f                       POP EDI
00478766  5e                       POP ESI
00478767  5b                       POP EBX
00478768  8b e5                    MOV ESP,EBP
0047876a  5d                       POP EBP
0047876b  c3                       RET
