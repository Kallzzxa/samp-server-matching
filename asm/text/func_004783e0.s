; FUN_004783e0 @ 0x004783e0, 207 bytes
004783e0  55                       PUSH EBP
004783e1  8b ec                    MOV EBP,ESP
004783e3  83 ec 08                 SUB ESP,0x8
004783e6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004783eb  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004783ee  85 c9                    TEST ECX,ECX
004783f0  53                       PUSH EBX
004783f1  56                       PUSH ESI
004783f2  57                       PUSH EDI
004783f3  0f 84 aa 00 00 00        JZ 0x004784a3
004783f9  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004783fc  66 8b 42 04              MOV AX,word ptr [EDX + 0x4]
00478400  66 3d e8 03              CMP AX,0x3e8
00478404  0f 83 99 00 00 00        JNC 0x004784a3
0047840a  0f b7 f0                 MOVZX ESI,AX
0047840d  8b bc b1 e4 4d 02 00     MOV EDI,dword ptr [ECX + ESI*0x4 + 0x24de4]
00478414  85 ff                    TEST EDI,EDI
00478416  0f 84 87 00 00 00        JZ 0x004784a3
0047841c  66 3d e8 03              CMP AX,0x3e8
00478420  72 04                    JC 0x00478426
00478422  33 db                    XOR EBX,EBX
00478424  eb 0a                    JMP 0x00478430
00478426  0f b7 c0                 MOVZX EAX,AX
00478429  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00478430  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
00478433  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00478436  8d 4d fc                 LEA ECX,[EBP + -0x4]
00478439  51                       PUSH ECX
0047843a  52                       PUSH EDX
0047843b  50                       PUSH EAX
0047843c  e8 bf ac f8 ff           CALL 0x00403100
00478441  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00478444  8d 4d f8                 LEA ECX,[EBP + -0x8]
00478447  51                       PUSH ECX
00478448  52                       PUSH EDX
00478449  e8 82 ad f8 ff           CALL 0x004031d0
0047844e  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00478451  83 c4 14                 ADD ESP,0x14
00478454  85 c0                    TEST EAX,EAX
00478456  7e 4b                    JLE 0x004784a3
00478458  8d 78 01                 LEA EDI,[EAX + 0x1]
0047845b  8b c7                    MOV EAX,EDI
0047845d  83 c0 03                 ADD EAX,0x3
00478460  83 e0 fc                 AND EAX,0xfffffffc
00478463  e8 08 71 02 00           CALL 0x0049f570
00478468  8b f4                    MOV ESI,ESP
0047846a  85 f6                    TEST ESI,ESI
0047846c  74 35                    JZ 0x004784a3
0047846e  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478471  57                       PUSH EDI
00478472  6a 00                    PUSH 0x0
00478474  50                       PUSH EAX
00478475  56                       PUSH ESI
00478476  e8 d5 ae f8 ff           CALL 0x00403350
0047847b  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0047847e  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00478481  8b 8b cb 30 00 00        MOV ECX,dword ptr [EBX + 0x30cb]
00478487  83 c4 10                 ADD ESP,0x10
0047848a  6a 00                    PUSH 0x0
0047848c  52                       PUSH EDX
0047848d  56                       PUSH ESI
0047848e  e8 5d 0b 01 00           CALL 0x00488ff0
00478493  f7 d8                    NEG EAX
00478495  1b c0                    SBB EAX,EAX
00478497  f7 d8                    NEG EAX
00478499  8d 65 ec                 LEA ESP,[EBP + -0x14]
0047849c  5f                       POP EDI
0047849d  5e                       POP ESI
0047849e  5b                       POP EBX
0047849f  8b e5                    MOV ESP,EBP
004784a1  5d                       POP EBP
004784a2  c3                       RET
004784a3  33 c0                    XOR EAX,EAX
004784a5  8d 65 ec                 LEA ESP,[EBP + -0x14]
004784a8  5f                       POP EDI
004784a9  5e                       POP ESI
004784aa  5b                       POP EBX
004784ab  8b e5                    MOV ESP,EBP
004784ad  5d                       POP EBP
004784ae  c3                       RET
