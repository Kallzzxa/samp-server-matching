; FUN_00498ea0 @ 0x00498ea0, 481 bytes
00498ea0  55                       PUSH EBP
00498ea1  8b ec                    MOV EBP,ESP
00498ea3  83 e4 f8                 AND ESP,0xfffffff8
00498ea6  6a ff                    PUSH -0x1
00498ea8  68 2b 1c 4b 00           PUSH 0x4b1c2b
00498ead  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00498eb3  50                       PUSH EAX
00498eb4  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00498ebb  81 ec 28 02 00 00        SUB ESP,0x228
00498ec1  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00498ec4  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00498ec7  53                       PUSH EBX
00498ec8  56                       PUSH ESI
00498ec9  8b 30                    MOV ESI,dword ptr [EAX]
00498ecb  85 f6                    TEST ESI,ESI
00498ecd  57                       PUSH EDI
00498ece  0f 84 98 01 00 00        JZ 0x0049906c
00498ed4  85 d2                    TEST EDX,EDX
00498ed6  0f 84 90 01 00 00        JZ 0x0049906c
00498edc  83 c0 08                 ADD EAX,0x8
00498edf  8b 18                    MOV EBX,dword ptr [EAX]
00498ee1  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
00498ee5  66 89 44 24 14           MOV word ptr [ESP + 0x14],AX
00498eea  33 c0                    XOR EAX,EAX
00498eec  c6 44 24 18 00           MOV byte ptr [ESP + 0x18],0x0
00498ef1  b9 3f 00 00 00           MOV ECX,0x3f
00498ef6  8d 7c 24 19              LEA EDI,[ESP + 0x19]
00498efa  f3 ab                    STOSD.REP ES:EDI
00498efc  66 ab                    STOSW ES:EDI
00498efe  aa                       STOSB ES:EDI
00498eff  8b c2                    MOV EAX,EDX
00498f01  99                       CDQ
00498f02  83 e2 07                 AND EDX,0x7
00498f05  03 c2                    ADD EAX,EDX
00498f07  c1 f8 03                 SAR EAX,0x3
00498f0a  6a 00                    PUSH 0x0
00498f0c  40                       INC EAX
00498f0d  50                       PUSH EAX
00498f0e  56                       PUSH ESI
00498f0f  8d 8c 24 24 01 00 00     LEA ECX,[ESP + 0x124]
00498f16  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00498f1e  e8 0d 4a fb ff           CALL 0x0044d930
00498f23  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00498f29  8b 41 5e                 MOV EAX,dword ptr [ECX + 0x5e]
00498f2c  83 f8 01                 CMP EAX,0x1
00498f2f  c7 84 24 3c 02 00 00 00 00 00 00 MOV dword ptr [ESP + 0x23c],0x0
00498f3a  0f 85 15 01 00 00        JNZ 0x00499055
00498f40  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
00498f46  66 8b 74 24 14           MOV SI,word ptr [ESP + 0x14]
00498f4b  8b 11                    MOV EDX,dword ptr [ECX]
00498f4d  83 ec 08                 SUB ESP,0x8
00498f50  8b c4                    MOV EAX,ESP
00498f52  89 18                    MOV dword ptr [EAX],EBX
00498f54  66 89 70 04              MOV word ptr [EAX + 0x4],SI
00498f58  ff 92 e4 00 00 00        CALL dword ptr [EDX + 0xe4]
00498f5e  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00498f64  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
00498f67  8b f0                    MOV ESI,EAX
00498f69  66 81 fe e8 03           CMP SI,0x3e8
00498f6e  0f 83 e1 00 00 00        JNC 0x00499055
00498f74  0f b7 de                 MOVZX EBX,SI
00498f77  8b 84 99 e4 4d 02 00     MOV EAX,dword ptr [ECX + EBX*0x4 + 0x24de4]
00498f7e  85 c0                    TEST EAX,EAX
00498f80  0f 84 cf 00 00 00        JZ 0x00499055
00498f86  56                       PUSH ESI
00498f87  e8 94 d1 fc ff           CALL 0x00466120
00498f8c  84 c0                    TEST AL,AL
00498f8e  8d 8c 24 18 01 00 00     LEA ECX,[ESP + 0x118]
00498f95  0f 84 c1 00 00 00        JZ 0x0049905c
00498f9b  6a 01                    PUSH 0x1
00498f9d  6a 20                    PUSH 0x20
00498f9f  8d 54 24 14              LEA EDX,[ESP + 0x14]
00498fa3  52                       PUSH EDX
00498fa4  e8 c7 4a fb ff           CALL 0x0044da70
00498fa9  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00498fad  83 fa 02                 CMP EDX,0x2
00498fb0  0f 8c 9f 00 00 00        JL 0x00499055
00498fb6  81 fa ff 00 00 00        CMP EDX,0xff
00498fbc  0f 8f 93 00 00 00        JG 0x00499055
00498fc2  33 c0                    XOR EAX,EAX
00498fc4  b9 40 00 00 00           MOV ECX,0x40
00498fc9  8d 7c 24 18              LEA EDI,[ESP + 0x18]
00498fcd  f3 ab                    STOSD.REP ES:EDI
00498fcf  52                       PUSH EDX
00498fd0  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00498fd4  50                       PUSH EAX
00498fd5  8d 8c 24 20 01 00 00     LEA ECX,[ESP + 0x120]
00498fdc  e8 1f 4e fb ff           CALL 0x0044de00
00498fe1  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00498fe5  8d 54 24 18              LEA EDX,[ESP + 0x18]
00498fe9  52                       PUSH EDX
00498fea  c6 44 0c 1c 00           MOV byte ptr [ESP + ECX*0x1 + 0x1c],0x0
00498fef  e8 dc 00 fd ff           CALL 0x004690d0
00498ff4  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00498ff8  83 c4 04                 ADD ESP,0x4
00498ffb  8d 50 01                 LEA EDX,[EAX + 0x1]
00498ffe  8b ff                    MOV EDI,EDI
00499000  8a 08                    MOV CL,byte ptr [EAX]
00499002  40                       INC EAX
00499003  84 c9                    TEST CL,CL
00499005  75 f9                    JNZ 0x00499000
00499007  2b c2                    SUB EAX,EDX
00499009  83 f8 02                 CMP EAX,0x2
0049900c  72 47                    JC 0x00499055
0049900e  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00499013  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00499016  8d 54 24 18              LEA EDX,[ESP + 0x18]
0049901a  52                       PUSH EDX
0049901b  53                       PUSH EBX
0049901c  e8 af 22 fd ff           CALL 0x0046b2d0
00499021  85 c0                    TEST EAX,EAX
00499023  75 30                    JNZ 0x00499055
00499025  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0049902a  8b 08                    MOV ECX,dword ptr [EAX]
0049902c  85 c9                    TEST ECX,ECX
0049902e  74 25                    JZ 0x00499055
00499030  8d 54 24 18              LEA EDX,[ESP + 0x18]
00499034  52                       PUSH EDX
00499035  53                       PUSH EBX
00499036  e8 25 4f fd ff           CALL 0x0046df60
0049903b  85 c0                    TEST EAX,EAX
0049903d  75 16                    JNZ 0x00499055
0049903f  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00499044  68 b4 01 4c 00           PUSH 0x4c01b4
00499049  6a ff                    PUSH -0x1
0049904b  56                       PUSH ESI
0049904c  50                       PUSH EAX
0049904d  e8 8e ca ff ff           CALL 0x00495ae0
00499052  83 c4 10                 ADD ESP,0x10
00499055  8d 8c 24 18 01 00 00     LEA ECX,[ESP + 0x118]
0049905c  c7 84 24 3c 02 00 00 ff ff ff ff MOV dword ptr [ESP + 0x23c],0xffffffff
00499067  e8 44 49 fb ff           CALL 0x0044d9b0
0049906c  8b 8c 24 34 02 00 00     MOV ECX,dword ptr [ESP + 0x234]
00499073  5f                       POP EDI
00499074  5e                       POP ESI
00499075  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049907c  5b                       POP EBX
0049907d  8b e5                    MOV ESP,EBP
0049907f  5d                       POP EBP
00499080  c3                       RET
