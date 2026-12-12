; FUN_00495940 @ 0x00495940, 415 bytes
00495940  6a ff                    PUSH -0x1
00495942  68 8b 1b 4b 00           PUSH 0x4b1b8b
00495947  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049594d  50                       PUSH EAX
0049594e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00495955  81 ec 2c 01 00 00        SUB ESP,0x12c
0049595b  55                       PUSH EBP
0049595c  56                       PUSH ESI
0049595d  8b b4 24 44 01 00 00     MOV ESI,dword ptr [ESP + 0x144]
00495964  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00495967  57                       PUSH EDI
00495968  6a 00                    PUSH 0x0
0049596a  8b f9                    MOV EDI,ECX
0049596c  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0049596f  50                       PUSH EAX
00495970  51                       PUSH ECX
00495971  8d 4c 24 30              LEA ECX,[ESP + 0x30]
00495975  e8 b6 7f fb ff           CALL 0x0044d930
0049597a  8b 6f 08                 MOV EBP,dword ptr [EDI + 0x8]
0049597d  8b 7f 5e                 MOV EDI,dword ptr [EDI + 0x5e]
00495980  83 ff 01                 CMP EDI,0x1
00495983  66 8b 16                 MOV DX,word ptr [ESI]
00495986  c7 84 24 40 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x140],0x0
00495991  66 89 54 24 20           MOV word ptr [ESP + 0x20],DX
00495996  74 19                    JZ 0x004959b1
00495998  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0049599c  c7 84 24 40 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x140],0xffffffff
004959a7  e8 04 80 fb ff           CALL 0x0044d9b0
004959ac  e9 14 01 00 00           JMP 0x00495ac5
004959b1  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
004959b4  53                       PUSH EBX
004959b5  32 db                    XOR BL,BL
004959b7  83 fe 03                 CMP ESI,0x3
004959ba  76 06                    JBE 0x004959c2
004959bc  8d 5e fd                 LEA EBX,[ESI + -0x3]
004959bf  c1 eb 02                 SHR EBX,0x2
004959c2  6a 01                    PUSH 0x1
004959c4  6a 08                    PUSH 0x8
004959c6  8d 44 24 27              LEA EAX,[ESP + 0x27]
004959ca  50                       PUSH EAX
004959cb  8d 4c 24 34              LEA ECX,[ESP + 0x34]
004959cf  e8 9c 80 fb ff           CALL 0x0044da70
004959d4  85 ed                    TEST EBP,EBP
004959d6  0f 84 d4 00 00 00        JZ 0x00495ab0
004959dc  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004959e0  66 3d e8 03              CMP AX,0x3e8
004959e4  0f 83 c6 00 00 00        JNC 0x00495ab0
004959ea  0f b7 c0                 MOVZX EAX,AX
004959ed  8b 8c 85 e4 4d 02 00     MOV ECX,dword ptr [EBP + EAX*0x4 + 0x24de4]
004959f4  85 c9                    TEST ECX,ECX
004959f6  0f 84 b4 00 00 00        JZ 0x00495ab0
004959fc  8b b4 85 84 5d 02 00     MOV ESI,dword ptr [EBP + EAX*0x4 + 0x25d84]
00495a03  85 f6                    TEST ESI,ESI
00495a05  0f 84 a5 00 00 00        JZ 0x00495ab0
00495a0b  6a 01                    PUSH 0x1
00495a0d  6a 10                    PUSH 0x10
00495a0f  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00495a13  51                       PUSH ECX
00495a14  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00495a18  e8 53 80 fb ff           CALL 0x0044da70
00495a1d  6a 01                    PUSH 0x1
00495a1f  6a 10                    PUSH 0x10
00495a21  8d 54 24 28              LEA EDX,[ESP + 0x28]
00495a25  52                       PUSH EDX
00495a26  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00495a2a  e8 41 80 fb ff           CALL 0x0044da70
00495a2f  84 db                    TEST BL,BL
00495a31  66 8b 44 24 14           MOV AX,word ptr [ESP + 0x14]
00495a36  66 89 86 76 30 00 00     MOV word ptr [ESI + 0x3076],AX
00495a3d  66 8b 4c 24 20           MOV CX,word ptr [ESP + 0x20]
00495a42  66 89 8e 78 30 00 00     MOV word ptr [ESI + 0x3078],CX
00495a49  74 65                    JZ 0x00495ab0
00495a4b  0f b6 fb                 MOVZX EDI,BL
00495a4e  8b ff                    MOV EDI,EDI
00495a50  6a 01                    PUSH 0x1
00495a52  6a 08                    PUSH 0x8
00495a54  8d 54 24 1a              LEA EDX,[ESP + 0x1a]
00495a58  52                       PUSH EDX
00495a59  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00495a5d  e8 0e 80 fb ff           CALL 0x0044da70
00495a62  6a 01                    PUSH 0x1
00495a64  6a 08                    PUSH 0x8
00495a66  8d 44 24 1b              LEA EAX,[ESP + 0x1b]
00495a6a  50                       PUSH EAX
00495a6b  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00495a6f  e8 fc 7f fb ff           CALL 0x0044da70
00495a74  6a 01                    PUSH 0x1
00495a76  6a 10                    PUSH 0x10
00495a78  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00495a7c  51                       PUSH ECX
00495a7d  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00495a81  e8 ea 7f fb ff           CALL 0x0044da70
00495a86  8a 44 24 12              MOV AL,byte ptr [ESP + 0x12]
00495a8a  3c 0d                    CMP AL,0xd
00495a8c  73 1f                    JNC 0x00495aad
00495a8e  0f b7 54 24 18           MOVZX EDX,word ptr [ESP + 0x18]
00495a93  0f b6 c0                 MOVZX EAX,AL
00495a96  89 94 86 34 30 00 00     MOV dword ptr [ESI + EAX*0x4 + 0x3034],EDX
00495a9d  0f b6 4c 24 12           MOVZX ECX,byte ptr [ESP + 0x12]
00495aa2  8a 54 24 13              MOV DL,byte ptr [ESP + 0x13]
00495aa6  88 94 31 68 30 00 00     MOV byte ptr [ECX + ESI*0x1 + 0x3068],DL
00495aad  4f                       DEC EDI
00495aae  75 a0                    JNZ 0x00495a50
00495ab0  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00495ab4  c7 84 24 44 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x144],0xffffffff
00495abf  e8 ec 7e fb ff           CALL 0x0044d9b0
00495ac4  5b                       POP EBX
00495ac5  8b 8c 24 38 01 00 00     MOV ECX,dword ptr [ESP + 0x138]
00495acc  5f                       POP EDI
00495acd  5e                       POP ESI
00495ace  5d                       POP EBP
00495acf  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00495ad6  81 c4 38 01 00 00        ADD ESP,0x138
00495adc  c2 04 00                 RET 0x4
