; FUN_004583f0 @ 0x004583f0, 1024 bytes
004583f0  6a ff                    PUSH -0x1
004583f2  68 ab 0f 4b 00           PUSH 0x4b0fab
004583f7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004583fd  50                       PUSH EAX
004583fe  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00458405  81 ec e8 01 00 00        SUB ESP,0x1e8
0045840b  53                       PUSH EBX
0045840c  55                       PUSH EBP
0045840d  56                       PUSH ESI
0045840e  57                       PUSH EDI
0045840f  8b c1                    MOV EAX,ECX
00458411  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00458415  33 c9                    XOR ECX,ECX
00458417  89 8c 24 d0 00 00 00     MOV dword ptr [ESP + 0xd0],ECX
0045841e  89 8c 24 d4 00 00 00     MOV dword ptr [ESP + 0xd4],ECX
00458425  89 8c 24 d8 00 00 00     MOV dword ptr [ESP + 0xd8],ECX
0045842c  89 8c 24 dc 00 00 00     MOV dword ptr [ESP + 0xdc],ECX
00458433  33 d2                    XOR EDX,EDX
00458435  89 8c 24 e0 00 00 00     MOV dword ptr [ESP + 0xe0],ECX
0045843c  89 94 24 10 01 00 00     MOV dword ptr [ESP + 0x110],EDX
00458443  89 8c 24 e4 00 00 00     MOV dword ptr [ESP + 0xe4],ECX
0045844a  89 94 24 14 01 00 00     MOV dword ptr [ESP + 0x114],EDX
00458451  89 8c 24 e8 00 00 00     MOV dword ptr [ESP + 0xe8],ECX
00458458  89 94 24 18 01 00 00     MOV dword ptr [ESP + 0x118],EDX
0045845f  89 8c 24 ec 00 00 00     MOV dword ptr [ESP + 0xec],ECX
00458466  89 94 24 1c 01 00 00     MOV dword ptr [ESP + 0x11c],EDX
0045846d  89 8c 24 40 01 00 00     MOV dword ptr [ESP + 0x140],ECX
00458474  89 94 24 70 01 00 00     MOV dword ptr [ESP + 0x170],EDX
0045847b  89 8c 24 44 01 00 00     MOV dword ptr [ESP + 0x144],ECX
00458482  89 94 24 74 01 00 00     MOV dword ptr [ESP + 0x174],EDX
00458489  89 94 24 78 01 00 00     MOV dword ptr [ESP + 0x178],EDX
00458490  89 8c 24 48 01 00 00     MOV dword ptr [ESP + 0x148],ECX
00458497  89 8c 24 4c 01 00 00     MOV dword ptr [ESP + 0x14c],ECX
0045849e  89 94 24 7c 01 00 00     MOV dword ptr [ESP + 0x17c],EDX
004584a5  88 94 24 cc 00 00 00     MOV byte ptr [ESP + 0xcc],DL
004584ac  8b ac 24 08 02 00 00     MOV EBP,dword ptr [ESP + 0x208]
004584b3  83 bd b0 0c 00 00 04     CMP dword ptr [EBP + 0xcb0],0x4
004584ba  89 94 24 00 02 00 00     MOV dword ptr [ESP + 0x200],EDX
004584c1  0f 85 0e 03 00 00        JNZ 0x004587d5
004584c7  8b 9c 24 0c 02 00 00     MOV EBX,dword ptr [ESP + 0x20c]
004584ce  8b 4b 15                 MOV ECX,dword ptr [EBX + 0x15]
004584d1  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
004584d5  8d 73 19                 LEA ESI,[EBX + 0x19]
004584d8  b9 08 00 00 00           MOV ECX,0x8
004584dd  8d bc 24 b8 01 00 00     LEA EDI,[ESP + 0x1b8]
004584e4  f3 a5                    MOVSD.REP ES:EDI,ESI
004584e6  80 b8 95 0d 00 00 01     CMP byte ptr [EAX + 0xd95],0x1
004584ed  0f 85 9b 00 00 00        JNZ 0x0045858e
004584f3  8a 88 94 0d 00 00        MOV CL,byte ptr [EAX + 0xd94]
004584f9  84 c9                    TEST CL,CL
004584fb  0f 85 8d 00 00 00        JNZ 0x0045858e
00458501  8d 54 24 14              LEA EDX,[ESP + 0x14]
00458505  8b 0a                    MOV ECX,dword ptr [EDX]
00458507  3b 88 70 0d 00 00        CMP ECX,dword ptr [EAX + 0xd70]
0045850d  75 18                    JNZ 0x00458527
0045850f  b9 08 00 00 00           MOV ECX,0x8
00458514  8d b8 74 0d 00 00        LEA EDI,[EAX + 0xd74]
0045851a  8d b4 24 b8 01 00 00     LEA ESI,[ESP + 0x1b8]
00458521  33 d2                    XOR EDX,EDX
00458523  f3 a7                    CMPSD.REPE ES:EDI,ESI
00458525  74 67                    JZ 0x0045858e
00458527  6a 01                    PUSH 0x1
00458529  e8 22 78 ff ff           CALL 0x0044fd50
0045852e  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00458532  8b f0                    MOV ESI,EAX
00458534  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00458537  c6 00 23                 MOV byte ptr [EAX],0x23
0045853a  83 c4 04                 ADD ESP,0x4
0045853d  c7 46 0c 08 00 00 00     MOV dword ptr [ESI + 0xc],0x8
00458544  8b 4d 01                 MOV ECX,dword ptr [EBP + 0x1]
00458547  6a 01                    PUSH 0x1
00458549  83 ec 08                 SUB ESP,0x8
0045854c  89 4e 02                 MOV dword ptr [ESI + 0x2],ECX
0045854f  66 8b 55 05              MOV DX,word ptr [EBP + 0x5]
00458553  8b c4                    MOV EAX,ESP
00458555  89 08                    MOV dword ptr [EAX],ECX
00458557  8b cf                    MOV ECX,EDI
00458559  66 89 56 06              MOV word ptr [ESI + 0x6],DX
0045855d  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00458561  e8 3a b3 ff ff           CALL 0x004538a0
00458566  81 c7 d0 0d 00 00        ADD EDI,0xdd0
0045856c  8b cf                    MOV ECX,EDI
0045856e  66 89 06                 MOV word ptr [ESI],AX
00458571  e8 8a 88 ff ff           CALL 0x00450e00
00458576  8b cf                    MOV ECX,EDI
00458578  89 30                    MOV dword ptr [EAX],ESI
0045857a  e8 c1 88 ff ff           CALL 0x00450e40
0045857f  c7 85 b0 0c 00 00 02 00 00 00 MOV dword ptr [EBP + 0xcb0],0x2
00458589  e9 47 02 00 00           JMP 0x004587d5
0045858e  33 f6                    XOR ESI,ESI
00458590  e8 fb 29 00 00           CALL 0x0045af90
00458595  89 44 34 18              MOV dword ptr [ESP + ESI*0x1 + 0x18],EAX
00458599  83 c6 04                 ADD ESI,0x4
0045859c  83 fe 14                 CMP ESI,0x14
0045859f  7c ef                    JL 0x00458590
004585a1  33 c0                    XOR EAX,EAX
004585a3  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
004585a7  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004585ab  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
004585af  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
004585b3  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
004585b7  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004585bb  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004585bf  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
004585c3  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
004585c7  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
004585cb  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004585cf  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
004585d3  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
004585d7  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004585db  33 c0                    XOR EAX,EAX
004585dd  89 84 24 d0 00 00 00     MOV dword ptr [ESP + 0xd0],EAX
004585e4  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
004585e8  89 84 24 d4 00 00 00     MOV dword ptr [ESP + 0xd4],EAX
004585ef  33 d2                    XOR EDX,EDX
004585f1  89 94 24 40 01 00 00     MOV dword ptr [ESP + 0x140],EDX
004585f8  89 84 24 d8 00 00 00     MOV dword ptr [ESP + 0xd8],EAX
004585ff  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00458603  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00458607  89 94 24 44 01 00 00     MOV dword ptr [ESP + 0x144],EDX
0045860e  89 84 24 dc 00 00 00     MOV dword ptr [ESP + 0xdc],EAX
00458615  89 94 24 48 01 00 00     MOV dword ptr [ESP + 0x148],EDX
0045861c  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
00458620  89 84 24 e0 00 00 00     MOV dword ptr [ESP + 0xe0],EAX
00458627  33 c9                    XOR ECX,ECX
00458629  89 94 24 4c 01 00 00     MOV dword ptr [ESP + 0x14c],EDX
00458630  88 94 24 cc 00 00 00     MOV byte ptr [ESP + 0xcc],DL
00458637  89 84 24 e4 00 00 00     MOV dword ptr [ESP + 0xe4],EAX
0045863e  89 54 24 50              MOV dword ptr [ESP + 0x50],EDX
00458642  89 8c 24 10 01 00 00     MOV dword ptr [ESP + 0x110],ECX
00458649  89 84 24 e8 00 00 00     MOV dword ptr [ESP + 0xe8],EAX
00458650  89 54 24 54              MOV dword ptr [ESP + 0x54],EDX
00458654  89 8c 24 14 01 00 00     MOV dword ptr [ESP + 0x114],ECX
0045865b  89 84 24 ec 00 00 00     MOV dword ptr [ESP + 0xec],EAX
00458662  89 8c 24 18 01 00 00     MOV dword ptr [ESP + 0x118],ECX
00458669  89 54 24 58              MOV dword ptr [ESP + 0x58],EDX
0045866d  89 84 24 70 01 00 00     MOV dword ptr [ESP + 0x170],EAX
00458674  89 8c 24 1c 01 00 00     MOV dword ptr [ESP + 0x11c],ECX
0045867b  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045867f  89 54 24 5c              MOV dword ptr [ESP + 0x5c],EDX
00458683  89 84 24 74 01 00 00     MOV dword ptr [ESP + 0x174],EAX
0045868a  89 84 24 78 01 00 00     MOV dword ptr [ESP + 0x178],EAX
00458691  89 54 24 60              MOV dword ptr [ESP + 0x60],EDX
00458695  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
00458699  89 54 24 64              MOV dword ptr [ESP + 0x64],EDX
0045869d  89 84 24 7c 01 00 00     MOV dword ptr [ESP + 0x17c],EAX
004586a4  89 54 24 68              MOV dword ptr [ESP + 0x68],EDX
004586a8  b9 08 00 00 00           MOV ECX,0x8
004586ad  8d b4 24 b8 01 00 00     LEA ESI,[ESP + 0x1b8]
004586b4  8d 7c 24 6c              LEA EDI,[ESP + 0x6c]
004586b8  8d 84 24 8c 00 00 00     LEA EAX,[ESP + 0x8c]
004586bf  f3 a5                    MOVSD.REP ES:EDI,ESI
004586c1  50                       PUSH EAX
004586c2  8d 4c 24 70              LEA ECX,[ESP + 0x70]
004586c6  51                       PUSH ECX
004586c7  e8 34 eb ff ff           CALL 0x00457200
004586cc  8d 94 24 b4 00 00 00     LEA EDX,[ESP + 0xb4]
004586d3  52                       PUSH EDX
004586d4  8d 44 24 78              LEA EAX,[ESP + 0x78]
004586d8  50                       PUSH EAX
004586d9  e8 12 b8 ff ff           CALL 0x00453ef0
004586de  83 c4 10                 ADD ESP,0x10
004586e1  8d 8c 24 d8 01 00 00     LEA ECX,[ESP + 0x1d8]
004586e8  51                       PUSH ECX
004586e9  8d 54 24 30              LEA EDX,[ESP + 0x30]
004586ed  52                       PUSH EDX
004586ee  8d 4c 24 54              LEA ECX,[ESP + 0x54]
004586f2  e8 99 f8 ff ff           CALL 0x00457f90
004586f7  33 c0                    XOR EAX,EAX
004586f9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00458700  8a 4c 03 01              MOV CL,byte ptr [EBX + EAX*0x1 + 0x1]
00458704  32 4c 04 18              XOR CL,byte ptr [ESP + EAX*0x1 + 0x18]
00458708  88 8c 28 9c 08 00 00     MOV byte ptr [EAX + EBP*0x1 + 0x89c],CL
0045870f  8a 54 03 02              MOV DL,byte ptr [EBX + EAX*0x1 + 0x2]
00458713  32 54 04 19              XOR DL,byte ptr [ESP + EAX*0x1 + 0x19]
00458717  88 94 28 9d 08 00 00     MOV byte ptr [EAX + EBP*0x1 + 0x89d],DL
0045871e  8a 4c 03 03              MOV CL,byte ptr [EBX + EAX*0x1 + 0x3]
00458722  32 4c 04 1a              XOR CL,byte ptr [ESP + EAX*0x1 + 0x1a]
00458726  88 8c 28 9e 08 00 00     MOV byte ptr [EAX + EBP*0x1 + 0x89e],CL
0045872d  8a 54 03 04              MOV DL,byte ptr [EBX + EAX*0x1 + 0x4]
00458731  32 54 04 1b              XOR DL,byte ptr [ESP + EAX*0x1 + 0x1b]
00458735  88 94 28 9f 08 00 00     MOV byte ptr [EAX + EBP*0x1 + 0x89f],DL
0045873c  83 c0 04                 ADD EAX,0x4
0045873f  83 f8 10                 CMP EAX,0x10
00458742  7c bc                    JL 0x00458700
00458744  c6 85 ac 08 00 00 01     MOV byte ptr [EBP + 0x8ac],0x1
0045874b  43                       INC EBX
0045874c  8b 03                    MOV EAX,dword ptr [EBX]
0045874e  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00458751  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00458754  89 84 24 81 01 00 00     MOV dword ptr [ESP + 0x181],EAX
0045875b  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0045875e  89 8c 24 85 01 00 00     MOV dword ptr [ESP + 0x185],ECX
00458765  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
00458768  89 8c 24 91 01 00 00     MOV dword ptr [ESP + 0x191],ECX
0045876f  c6 84 24 80 01 00 00 10  MOV byte ptr [ESP + 0x180],0x10
00458777  89 94 24 89 01 00 00     MOV dword ptr [ESP + 0x189],EDX
0045877e  89 84 24 8d 01 00 00     MOV dword ptr [ESP + 0x18d],EAX
00458785  b9 08 00 00 00           MOV ECX,0x8
0045878a  8d b4 24 d8 01 00 00     LEA ESI,[ESP + 0x1d8]
00458791  8d bc 24 95 01 00 00     LEA EDI,[ESP + 0x195]
00458798  f3 a5                    MOVSD.REP ES:EDI,ESI
0045879a  e8 71 61 ff ff           CALL 0x0044e910
0045879f  6a 00                    PUSH 0x0
004587a1  50                       PUSH EAX
004587a2  6a 00                    PUSH 0x0
004587a4  6a 00                    PUSH 0x0
004587a6  83 ec 08                 SUB ESP,0x8
004587a9  8b d4                    MOV EDX,ESP
004587ab  6a 00                    PUSH 0x0
004587ad  45                       INC EBP
004587ae  8b 45 00                 MOV EAX,dword ptr [EBP]
004587b1  66 8b 4d 04              MOV CX,word ptr [EBP + 0x4]
004587b5  6a 06                    PUSH 0x6
004587b7  89 02                    MOV dword ptr [EDX],EAX
004587b9  6a 00                    PUSH 0x0
004587bb  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
004587bf  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
004587c3  68 a8 01 00 00           PUSH 0x1a8
004587c8  8d 94 24 a8 01 00 00     LEA EDX,[ESP + 0x1a8]
004587cf  52                       PUSH EDX
004587d0  e8 eb b2 ff ff           CALL 0x00453ac0
004587d5  8b 8c 24 f8 01 00 00     MOV ECX,dword ptr [ESP + 0x1f8]
004587dc  5f                       POP EDI
004587dd  5e                       POP ESI
004587de  5d                       POP EBP
004587df  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004587e6  5b                       POP EBX
004587e7  81 c4 f4 01 00 00        ADD ESP,0x1f4
004587ed  c2 08 00                 RET 0x8
