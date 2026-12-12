; FUN_00478920 @ 0x00478920, 188 bytes
00478920  55                       PUSH EBP
00478921  8b ec                    MOV EBP,ESP
00478923  83 ec 08                 SUB ESP,0x8
00478926  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047892b  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0047892e  85 c9                    TEST ECX,ECX
00478930  53                       PUSH EBX
00478931  56                       PUSH ESI
00478932  57                       PUSH EDI
00478933  0f 84 97 00 00 00        JZ 0x004789d0
00478939  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0047893c  66 8b 42 04              MOV AX,word ptr [EDX + 0x4]
00478940  66 3d e8 03              CMP AX,0x3e8
00478944  0f 83 86 00 00 00        JNC 0x004789d0
0047894a  0f b7 f0                 MOVZX ESI,AX
0047894d  8b bc b1 e4 4d 02 00     MOV EDI,dword ptr [ECX + ESI*0x4 + 0x24de4]
00478954  85 ff                    TEST EDI,EDI
00478956  74 78                    JZ 0x004789d0
00478958  66 3d e8 03              CMP AX,0x3e8
0047895c  72 04                    JC 0x00478962
0047895e  33 db                    XOR EBX,EBX
00478960  eb 0a                    JMP 0x0047896c
00478962  0f b7 c0                 MOVZX EAX,AX
00478965  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
0047896c  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
0047896f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00478972  8d 4d fc                 LEA ECX,[EBP + -0x4]
00478975  51                       PUSH ECX
00478976  52                       PUSH EDX
00478977  50                       PUSH EAX
00478978  e8 83 a7 f8 ff           CALL 0x00403100
0047897d  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00478980  8d 4d f8                 LEA ECX,[EBP + -0x8]
00478983  51                       PUSH ECX
00478984  52                       PUSH EDX
00478985  e8 46 a8 f8 ff           CALL 0x004031d0
0047898a  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0047898d  83 c4 14                 ADD ESP,0x14
00478990  85 c0                    TEST EAX,EAX
00478992  7e 3c                    JLE 0x004789d0
00478994  8d 78 01                 LEA EDI,[EAX + 0x1]
00478997  8b c7                    MOV EAX,EDI
00478999  83 c0 03                 ADD EAX,0x3
0047899c  83 e0 fc                 AND EAX,0xfffffffc
0047899f  e8 cc 6b 02 00           CALL 0x0049f570
004789a4  8b f4                    MOV ESI,ESP
004789a6  85 f6                    TEST ESI,ESI
004789a8  74 26                    JZ 0x004789d0
004789aa  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004789ad  57                       PUSH EDI
004789ae  6a 00                    PUSH 0x0
004789b0  50                       PUSH EAX
004789b1  56                       PUSH ESI
004789b2  e8 99 a9 f8 ff           CALL 0x00403350
004789b7  8b 8b cb 30 00 00        MOV ECX,dword ptr [EBX + 0x30cb]
004789bd  83 c4 10                 ADD ESP,0x10
004789c0  56                       PUSH ESI
004789c1  e8 1a 08 01 00           CALL 0x004891e0
004789c6  8d 65 ec                 LEA ESP,[EBP + -0x14]
004789c9  5f                       POP EDI
004789ca  5e                       POP ESI
004789cb  5b                       POP EBX
004789cc  8b e5                    MOV ESP,EBP
004789ce  5d                       POP EBP
004789cf  c3                       RET
004789d0  33 c0                    XOR EAX,EAX
004789d2  8d 65 ec                 LEA ESP,[EBP + -0x14]
004789d5  5f                       POP EDI
004789d6  5e                       POP ESI
004789d7  5b                       POP EBX
004789d8  8b e5                    MOV ESP,EBP
004789da  5d                       POP EBP
004789db  c3                       RET
