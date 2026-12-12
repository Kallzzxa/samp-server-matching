; FUN_00476770 @ 0x00476770, 251 bytes
00476770  55                       PUSH EBP
00476771  8b ec                    MOV EBP,ESP
00476773  83 ec 08                 SUB ESP,0x8
00476776  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047677c  85 c9                    TEST ECX,ECX
0047677e  53                       PUSH EBX
0047677f  56                       PUSH ESI
00476780  57                       PUSH EDI
00476781  0f 84 d8 00 00 00        JZ 0x0047685f
00476787  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
0047678a  66 8b 47 04              MOV AX,word ptr [EDI + 0x4]
0047678e  66 3d e8 03              CMP AX,0x3e8
00476792  0f 83 c7 00 00 00        JNC 0x0047685f
00476798  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0047679b  0f b7 d0                 MOVZX EDX,AX
0047679e  8b b4 91 e4 4d 02 00     MOV ESI,dword ptr [ECX + EDX*0x4 + 0x24de4]
004767a5  85 f6                    TEST ESI,ESI
004767a7  0f 84 b2 00 00 00        JZ 0x0047685f
004767ad  66 3d e8 03              CMP AX,0x3e8
004767b1  72 04                    JC 0x004767b7
004767b3  33 c9                    XOR ECX,ECX
004767b5  eb 0a                    JMP 0x004767c1
004767b7  0f b7 c0                 MOVZX EAX,AX
004767ba  8b 8c 81 84 5d 02 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x25d84]
004767c1  8b 99 4b 2d 00 00        MOV EBX,dword ptr [ECX + 0x2d4b]
004767c7  85 db                    TEST EBX,EBX
004767c9  0f 84 90 00 00 00        JZ 0x0047685f
004767cf  66 8b 47 08              MOV AX,word ptr [EDI + 0x8]
004767d3  66 3d 00 01              CMP AX,0x100
004767d7  0f 83 82 00 00 00        JNC 0x0047685f
004767dd  0f b7 c8                 MOVZX ECX,AX
004767e0  83 3c 8b 00              CMP dword ptr [EBX + ECX*0x4],0x0
004767e4  74 79                    JZ 0x0047685f
004767e6  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
004767e9  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004767ec  8d 55 fc                 LEA EDX,[EBP + -0x4]
004767ef  52                       PUSH EDX
004767f0  50                       PUSH EAX
004767f1  51                       PUSH ECX
004767f2  e8 09 c9 f8 ff           CALL 0x00403100
004767f7  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004767fa  8d 55 f8                 LEA EDX,[EBP + -0x8]
004767fd  52                       PUSH EDX
004767fe  50                       PUSH EAX
004767ff  e8 cc c9 f8 ff           CALL 0x004031d0
00476804  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00476807  83 c4 14                 ADD ESP,0x14
0047680a  85 c0                    TEST EAX,EAX
0047680c  7e 2e                    JLE 0x0047683c
0047680e  8d 78 01                 LEA EDI,[EAX + 0x1]
00476811  8b c7                    MOV EAX,EDI
00476813  83 c0 03                 ADD EAX,0x3
00476816  83 e0 fc                 AND EAX,0xfffffffc
00476819  e8 52 8d 02 00           CALL 0x0049f570
0047681e  8b f4                    MOV ESI,ESP
00476820  85 f6                    TEST ESI,ESI
00476822  74 15                    JZ 0x00476839
00476824  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00476827  57                       PUSH EDI
00476828  6a 00                    PUSH 0x0
0047682a  51                       PUSH ECX
0047682b  56                       PUSH ESI
0047682c  e8 1f cb f8 ff           CALL 0x00403350
00476831  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00476834  83 c4 10                 ADD ESP,0x10
00476837  eb 08                    JMP 0x00476841
00476839  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
0047683c  be 00 c4 4f 00           MOV ESI,0x4fc400
00476841  33 d2                    XOR EDX,EDX
00476843  66 8b 57 08              MOV DX,word ptr [EDI + 0x8]
00476847  56                       PUSH ESI
00476848  8b cb                    MOV ECX,EBX
0047684a  52                       PUSH EDX
0047684b  e8 c0 23 01 00           CALL 0x00488c10
00476850  b8 01 00 00 00           MOV EAX,0x1
00476855  8d 65 ec                 LEA ESP,[EBP + -0x14]
00476858  5f                       POP EDI
00476859  5e                       POP ESI
0047685a  5b                       POP EBX
0047685b  8b e5                    MOV ESP,EBP
0047685d  5d                       POP EBP
0047685e  c3                       RET
0047685f  33 c0                    XOR EAX,EAX
00476861  8d 65 ec                 LEA ESP,[EBP + -0x14]
00476864  5f                       POP EDI
00476865  5e                       POP ESI
00476866  5b                       POP EBX
00476867  8b e5                    MOV ESP,EBP
00476869  5d                       POP EBP
0047686a  c3                       RET
