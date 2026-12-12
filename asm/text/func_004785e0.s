; FUN_004785e0 @ 0x004785e0, 207 bytes
004785e0  55                       PUSH EBP
004785e1  8b ec                    MOV EBP,ESP
004785e3  83 ec 08                 SUB ESP,0x8
004785e6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004785eb  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004785ee  85 c9                    TEST ECX,ECX
004785f0  53                       PUSH EBX
004785f1  56                       PUSH ESI
004785f2  57                       PUSH EDI
004785f3  0f 84 aa 00 00 00        JZ 0x004786a3
004785f9  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004785fc  66 8b 42 04              MOV AX,word ptr [EDX + 0x4]
00478600  66 3d e8 03              CMP AX,0x3e8
00478604  0f 83 99 00 00 00        JNC 0x004786a3
0047860a  0f b7 f0                 MOVZX ESI,AX
0047860d  8b bc b1 e4 4d 02 00     MOV EDI,dword ptr [ECX + ESI*0x4 + 0x24de4]
00478614  85 ff                    TEST EDI,EDI
00478616  0f 84 87 00 00 00        JZ 0x004786a3
0047861c  66 3d e8 03              CMP AX,0x3e8
00478620  72 04                    JC 0x00478626
00478622  33 db                    XOR EBX,EBX
00478624  eb 0a                    JMP 0x00478630
00478626  0f b7 c0                 MOVZX EAX,AX
00478629  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00478630  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
00478633  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00478636  8d 4d fc                 LEA ECX,[EBP + -0x4]
00478639  51                       PUSH ECX
0047863a  52                       PUSH EDX
0047863b  50                       PUSH EAX
0047863c  e8 bf aa f8 ff           CALL 0x00403100
00478641  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00478644  8d 4d f8                 LEA ECX,[EBP + -0x8]
00478647  51                       PUSH ECX
00478648  52                       PUSH EDX
00478649  e8 82 ab f8 ff           CALL 0x004031d0
0047864e  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00478651  83 c4 14                 ADD ESP,0x14
00478654  85 c0                    TEST EAX,EAX
00478656  7e 4b                    JLE 0x004786a3
00478658  8d 78 01                 LEA EDI,[EAX + 0x1]
0047865b  8b c7                    MOV EAX,EDI
0047865d  83 c0 03                 ADD EAX,0x3
00478660  83 e0 fc                 AND EAX,0xfffffffc
00478663  e8 08 6f 02 00           CALL 0x0049f570
00478668  8b f4                    MOV ESI,ESP
0047866a  85 f6                    TEST ESI,ESI
0047866c  74 35                    JZ 0x004786a3
0047866e  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478671  57                       PUSH EDI
00478672  6a 00                    PUSH 0x0
00478674  50                       PUSH EAX
00478675  56                       PUSH ESI
00478676  e8 d5 ac f8 ff           CALL 0x00403350
0047867b  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0047867e  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00478681  8b 8b cb 30 00 00        MOV ECX,dword ptr [EBX + 0x30cb]
00478687  83 c4 10                 ADD ESP,0x10
0047868a  6a 00                    PUSH 0x0
0047868c  52                       PUSH EDX
0047868d  56                       PUSH ESI
0047868e  e8 5d 0a 01 00           CALL 0x004890f0
00478693  f7 d8                    NEG EAX
00478695  1b c0                    SBB EAX,EAX
00478697  f7 d8                    NEG EAX
00478699  8d 65 ec                 LEA ESP,[EBP + -0x14]
0047869c  5f                       POP EDI
0047869d  5e                       POP ESI
0047869e  5b                       POP EBX
0047869f  8b e5                    MOV ESP,EBP
004786a1  5d                       POP EBP
004786a2  c3                       RET
004786a3  33 c0                    XOR EAX,EAX
004786a5  8d 65 ec                 LEA ESP,[EBP + -0x14]
004786a8  5f                       POP EDI
004786a9  5e                       POP ESI
004786aa  5b                       POP EBX
004786ab  8b e5                    MOV ESP,EBP
004786ad  5d                       POP EBP
004786ae  c3                       RET
