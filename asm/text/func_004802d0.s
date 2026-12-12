; FUN_004802d0 @ 0x004802d0, 506 bytes (true entry, batch 17)
004802d0  55 8d 6c 24 90 
004802d5  6a ff                    PUSH -0x1
004802d7  68 db 16 4b 00           PUSH 0x4b16db
004802dc  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004802e2  50                       PUSH EAX
004802e3  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004802ea  81 ec 2c 01 00 00        SUB ESP,0x12c
004802f0  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004802f5  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004802f8  85 c9                    TEST ECX,ECX
004802fa  53                       PUSH EBX
004802fb  56                       PUSH ESI
004802fc  57                       PUSH EDI
004802fd  0f 84 ab 01 00 00        JZ 0x004804ae
00480303  8b 75 7c                 MOV ESI,dword ptr [EBP + 0x7c]
00480306  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
0048030a  66 3d e8 03              CMP AX,0x3e8
0048030e  0f 83 9a 01 00 00        JNC 0x004804ae
00480314  0f b7 d0                 MOVZX EDX,AX
00480317  8b bc 91 e4 4d 02 00     MOV EDI,dword ptr [ECX + EDX*0x4 + 0x24de4]
0048031e  85 ff                    TEST EDI,EDI
00480320  0f 84 88 01 00 00        JZ 0x004804ae
00480326  66 3d e8 03              CMP AX,0x3e8
0048032a  0f 83 7e 01 00 00        JNC 0x004804ae
00480330  0f b7 c0                 MOVZX EAX,AX
00480333  8b 84 81 84 5d 02 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x25d84]
0048033a  85 c0                    TEST EAX,EAX
0048033c  0f 84 6c 01 00 00        JZ 0x004804ae
00480342  8a 80 95 2f 00 00        MOV AL,byte ptr [EAX + 0x2f95]
00480348  84 c0                    TEST AL,AL
0048034a  0f 84 5e 01 00 00        JZ 0x004804ae
00480350  3c 09                    CMP AL,0x9
00480352  0f 84 56 01 00 00        JZ 0x004804ae
00480358  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0048035b  8b 45 78                 MOV EAX,dword ptr [EBP + 0x78]
0048035e  8d 4d 4c                 LEA ECX,[EBP + 0x4c]
00480361  51                       PUSH ECX
00480362  52                       PUSH EDX
00480363  50                       PUSH EAX
00480364  e8 97 2d f8 ff           CALL 0x00403100
00480369  8b 55 4c                 MOV EDX,dword ptr [EBP + 0x4c]
0048036c  8d 4d 54                 LEA ECX,[EBP + 0x54]
0048036f  51                       PUSH ECX
00480370  52                       PUSH EDX
00480371  e8 5a 2e f8 ff           CALL 0x004031d0
00480376  8b 5d 54                 MOV EBX,dword ptr [EBP + 0x54]
00480379  83 c4 14                 ADD ESP,0x14
0048037c  85 db                    TEST EBX,EBX
0048037e  7e 26                    JLE 0x004803a6
00480380  43                       INC EBX
00480381  8b c3                    MOV EAX,EBX
00480383  83 c0 03                 ADD EAX,0x3
00480386  83 e0 fc                 AND EAX,0xfffffffc
00480389  e8 e2 f1 01 00           CALL 0x0049f570
0048038e  8b fc                    MOV EDI,ESP
00480390  85 ff                    TEST EDI,EDI
00480392  74 12                    JZ 0x004803a6
00480394  8b 45 4c                 MOV EAX,dword ptr [EBP + 0x4c]
00480397  53                       PUSH EBX
00480398  6a 00                    PUSH 0x0
0048039a  50                       PUSH EAX
0048039b  57                       PUSH EDI
0048039c  e8 af 2f f8 ff           CALL 0x00403350
004803a1  83 c4 10                 ADD ESP,0x10
004803a4  eb 05                    JMP 0x004803ab
004803a6  bf 00 c4 4f 00           MOV EDI,0x4fc400
004803ab  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004803ae  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
004803b1  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
004803b4  89 45 50                 MOV dword ptr [EBP + 0x50],EAX
004803b7  8b c7                    MOV EAX,EDI
004803b9  89 55 58                 MOV dword ptr [EBP + 0x58],EDX
004803bc  89 4d 5c                 MOV dword ptr [EBP + 0x5c],ECX
004803bf  8d 50 01                 LEA EDX,[EAX + 0x1]
004803c2  8a 08                    MOV CL,byte ptr [EAX]
004803c4  40                       INC EAX
004803c5  84 c9                    TEST CL,CL
004803c7  75 f9                    JNZ 0x004803c2
004803c9  2b c2                    SUB EAX,EDX
004803cb  8b d8                    MOV EBX,EAX
004803cd  80 fb 90                 CMP BL,0x90
004803d0  0f 87 d8 00 00 00        JA 0x004804ae
004803d6  8d 8d 38 ff ff ff        LEA ECX,[EBP + 0xffffff38]
004803dc  e8 bf d4 fc ff           CALL 0x0044d8a0
004803e1  33 c9                    XOR ECX,ECX
004803e3  66 8b 4e 04              MOV CX,word ptr [ESI + 0x4]
004803e7  6a 01                    PUSH 0x1
004803e9  6a 10                    PUSH 0x10
004803eb  8d 55 54                 LEA EDX,[EBP + 0x54]
004803ee  52                       PUSH EDX
004803ef  c7 45 6c 00 00 00 00     MOV dword ptr [EBP + 0x6c],0x0
004803f6  89 4d 54                 MOV dword ptr [EBP + 0x54],ECX
004803f9  8d 8d 38 ff ff ff        LEA ECX,[EBP + 0xffffff38]
004803ff  e8 3c db fc ff           CALL 0x0044df40
00480404  8b 45 5c                 MOV EAX,dword ptr [EBP + 0x5c]
00480407  6a 01                    PUSH 0x1
00480409  6a 20                    PUSH 0x20
0048040b  8d 4d 5c                 LEA ECX,[EBP + 0x5c]
0048040e  51                       PUSH ECX
0048040f  8d 8d 38 ff ff ff        LEA ECX,[EBP + 0xffffff38]
00480415  89 45 5c                 MOV dword ptr [EBP + 0x5c],EAX
00480418  e8 23 db fc ff           CALL 0x0044df40
0048041d  8b 55 58                 MOV EDX,dword ptr [EBP + 0x58]
00480420  6a 01                    PUSH 0x1
00480422  6a 20                    PUSH 0x20
00480424  8d 45 58                 LEA EAX,[EBP + 0x58]
00480427  50                       PUSH EAX
00480428  8d 8d 38 ff ff ff        LEA ECX,[EBP + 0xffffff38]
0048042e  89 55 58                 MOV dword ptr [EBP + 0x58],EDX
00480431  e8 0a db fc ff           CALL 0x0044df40
00480436  8b 4d 50                 MOV ECX,dword ptr [EBP + 0x50]
00480439  6a 01                    PUSH 0x1
0048043b  6a 20                    PUSH 0x20
0048043d  8d 55 50                 LEA EDX,[EBP + 0x50]
00480440  89 4d 50                 MOV dword ptr [EBP + 0x50],ECX
00480443  52                       PUSH EDX
00480444  8d 8d 38 ff ff ff        LEA ECX,[EBP + 0xffffff38]
0048044a  e8 f1 da fc ff           CALL 0x0044df40
0048044f  6a 01                    PUSH 0x1
00480451  6a 08                    PUSH 0x8
00480453  8d 45 60                 LEA EAX,[EBP + 0x60]
00480456  50                       PUSH EAX
00480457  8d 8d 38 ff ff ff        LEA ECX,[EBP + 0xffffff38]
0048045d  88 5d 60                 MOV byte ptr [EBP + 0x60],BL
00480460  e8 db da fc ff           CALL 0x0044df40
00480465  0f b6 cb                 MOVZX ECX,BL
00480468  51                       PUSH ECX
00480469  57                       PUSH EDI
0048046a  8d 8d 38 ff ff ff        LEA ECX,[EBP + 0xffffff38]
00480470  e8 7b db fc ff           CALL 0x0044dff0
00480475  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048047b  33 d2                    XOR EDX,EDX
0048047d  66 8b 56 04              MOV DX,word ptr [ESI + 0x4]
00480481  6a 02                    PUSH 0x2
00480483  8d 85 38 ff ff ff        LEA EAX,[EBP + 0xffffff38]
00480489  52                       PUSH EDX
0048048a  50                       PUSH EAX
0048048b  68 90 e9 4b 00           PUSH 0x4be990
00480490  e8 ab 35 01 00           CALL 0x00493a40
00480495  8d 8d 38 ff ff ff        LEA ECX,[EBP + 0xffffff38]
0048049b  c7 45 6c ff ff ff ff     MOV dword ptr [EBP + 0x6c],0xffffffff
004804a2  e8 09 d5 fc ff           CALL 0x0044d9b0
004804a7  b8 01 00 00 00           MOV EAX,0x1
004804ac  eb 02                    JMP 0x004804b0
004804ae  33 c0                    XOR EAX,EAX
004804b0  8d a5 2c ff ff ff        LEA ESP,[EBP + 0xffffff2c]
004804b6  8b 4d 64                 MOV ECX,dword ptr [EBP + 0x64]
004804b9  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004804c0  5f                       POP EDI
004804c1  5e                       POP ESI
004804c2  5b                       POP EBX
004804c3  83 c5 70                 ADD EBP,0x70
004804c6  8b e5                    MOV ESP,EBP
004804c8  5d                       POP EBP
004804c9  c3                       RET
