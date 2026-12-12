; FUN_0042c3d0 @ 0x0042c3d0, 245 bytes
0042c3d0  83 ec 08                 SUB ESP,0x8
0042c3d3  53                       PUSH EBX
0042c3d4  55                       PUSH EBP
0042c3d5  56                       PUSH ESI
0042c3d6  57                       PUSH EDI
0042c3d7  33 ed                    XOR EBP,EBP
0042c3d9  8b f8                    MOV EDI,EAX
0042c3db  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
0042c3df  e8 6c ea ff ff           CALL 0x0042ae50
0042c3e4  3b c5                    CMP EAX,EBP
0042c3e6  0f 85 d1 00 00 00        JNZ 0x0042c4bd
0042c3ec  8d 64 24 00              LEA ESP,[ESP]
0042c3f0  0f bf 47 5c              MOVSX EAX,word ptr [EDI + 0x5c]
0042c3f4  8b 4c 87 60              MOV ECX,dword ptr [EDI + EAX*0x4 + 0x60]
0042c3f8  8a 59 03                 MOV BL,byte ptr [ECX + 0x3]
0042c3fb  84 db                    TEST BL,BL
0042c3fd  75 07                    JNZ 0x0042c406
0042c3ff  8a 41 02                 MOV AL,byte ptr [ECX + 0x2]
0042c402  84 c0                    TEST AL,AL
0042c404  75 0b                    JNZ 0x0042c411
0042c406  0f b7 41 10              MOVZX EAX,word ptr [ECX + 0x10]
0042c40a  99                       CDQ
0042c40b  03 e8                    ADD EBP,EAX
0042c40d  11 54 24 14              ADC dword ptr [ESP + 0x14],EDX
0042c411  84 db                    TEST BL,BL
0042c413  74 43                    JZ 0x0042c458
0042c415  66 83 7f 5c 00           CMP word ptr [EDI + 0x5c],0x0
0042c41a  0f 84 8e 00 00 00        JZ 0x0042c4ae
0042c420  8b f7                    MOV ESI,EDI
0042c422  e8 b9 c2 ff ff           CALL 0x004286e0
0042c427  0f bf 47 5c              MOVSX EAX,word ptr [EDI + 0x5c]
0042c42b  8b 4c 87 60              MOV ECX,dword ptr [EDI + EAX*0x4 + 0x60]
0042c42f  66 8b 94 47 b0 00 00 00  MOV DX,word ptr [EDI + EAX*0x2 + 0xb0]
0042c437  66 3b 51 10              CMP DX,word ptr [ECX + 0x10]
0042c43b  73 d8                    JNC 0x0042c415
0042c43d  0f bf 47 5c              MOVSX EAX,word ptr [EDI + 0x5c]
0042c441  66 ff 84 47 b0 00 00 00  INC word ptr [EDI + EAX*0x2 + 0xb0]
0042c449  0f bf 4f 5c              MOVSX ECX,word ptr [EDI + 0x5c]
0042c44d  8b 4c 8f 60              MOV ECX,dword ptr [EDI + ECX*0x4 + 0x60]
0042c451  8d 84 47 b0 00 00 00     LEA EAX,[EDI + EAX*0x2 + 0xb0]
0042c458  0f bf 57 5c              MOVSX EDX,word ptr [EDI + 0x5c]
0042c45c  0f b7 41 10              MOVZX EAX,word ptr [ECX + 0x10]
0042c460  0f b7 94 57 b0 00 00 00  MOVZX EDX,word ptr [EDI + EDX*0x2 + 0xb0]
0042c468  3b d0                    CMP EDX,EAX
0042c46a  8b 41 40                 MOV EAX,dword ptr [ECX + 0x40]
0042c46d  75 0a                    JNZ 0x0042c479
0042c46f  0f b6 51 05              MOVZX EDX,byte ptr [ECX + 0x5]
0042c473  8d 44 02 08              LEA EAX,[EDX + EAX*0x1 + 0x8]
0042c477  eb 17                    JMP 0x0042c490
0042c479  0f b7 71 0c              MOVZX ESI,word ptr [ECX + 0xc]
0042c47d  0f b7 49 12              MOVZX ECX,word ptr [ECX + 0x12]
0042c481  03 f0                    ADD ESI,EAX
0042c483  8d 34 56                 LEA ESI,[ESI + EDX*0x2]
0042c486  0f b6 56 01              MOVZX EDX,byte ptr [ESI + 0x1]
0042c48a  8a 36                    MOV DH,byte ptr [ESI]
0042c48c  23 d1                    AND EDX,ECX
0042c48e  03 c2                    ADD EAX,EDX
0042c490  e8 eb ca fd ff           CALL 0x00408f80
0042c495  50                       PUSH EAX
0042c496  e8 35 e9 ff ff           CALL 0x0042add0
0042c49b  83 c4 04                 ADD ESP,0x4
0042c49e  85 c0                    TEST EAX,EAX
0042c4a0  0f 84 4a ff ff ff        JZ 0x0042c3f0
0042c4a6  5f                       POP EDI
0042c4a7  5e                       POP ESI
0042c4a8  5d                       POP EBP
0042c4a9  5b                       POP EBX
0042c4aa  83 c4 08                 ADD ESP,0x8
0042c4ad  c3                       RET
0042c4ae  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042c4b2  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0042c4b6  89 28                    MOV dword ptr [EAX],EBP
0042c4b8  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0042c4bb  33 c0                    XOR EAX,EAX
0042c4bd  5f                       POP EDI
0042c4be  5e                       POP ESI
0042c4bf  5d                       POP EBP
0042c4c0  5b                       POP EBX
0042c4c1  83 c4 08                 ADD ESP,0x8
0042c4c4  c3                       RET
