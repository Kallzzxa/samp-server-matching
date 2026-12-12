; FUN_00456240 @ 0x00456240, 367 bytes
00456240  6a ff                    PUSH -0x1
00456242  68 bb 0d 4b 00           PUSH 0x4b0dbb
00456247  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045624d  50                       PUSH EAX
0045624e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00456255  81 ec 18 01 00 00        SUB ESP,0x118
0045625b  53                       PUSH EBX
0045625c  56                       PUSH ESI
0045625d  8b f1                    MOV ESI,ECX
0045625f  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00456262  83 c0 07                 ADD EAX,0x7
00456265  c1 f8 03                 SAR EAX,0x3
00456268  57                       PUSH EDI
00456269  40                       INC EAX
0045626a  50                       PUSH EAX
0045626b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0045626f  e8 5c 76 ff ff           CALL 0x0044d8d0
00456274  6a 01                    PUSH 0x1
00456276  6a 08                    PUSH 0x8
00456278  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0045627c  51                       PUSH ECX
0045627d  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00456281  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
0045628c  c6 44 24 18 29           MOV byte ptr [ESP + 0x18],0x29
00456291  e8 aa 7c ff ff           CALL 0x0044df40
00456296  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00456299  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0045629c  83 c2 07                 ADD EDX,0x7
0045629f  c1 fa 03                 SAR EDX,0x3
004562a2  52                       PUSH EDX
004562a3  50                       PUSH EAX
004562a4  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004562a8  e8 43 7d ff ff           CALL 0x0044dff0
004562ad  8a 84 24 3c 01 00 00     MOV AL,byte ptr [ESP + 0x13c]
004562b4  84 c0                    TEST AL,AL
004562b6  8d 8c 24 34 01 00 00     LEA ECX,[ESP + 0x134]
004562bd  68 3c ac 4c 00           PUSH 0x4cac3c
004562c2  74 56                    JZ 0x0045631a
004562c4  e8 f7 8b ff ff           CALL 0x0044eec0
004562c9  84 c0                    TEST AL,AL
004562cb  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
004562cf  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004562d3  74 37                    JZ 0x0045630c
004562d5  e8 36 86 ff ff           CALL 0x0044e910
004562da  6a 00                    PUSH 0x0
004562dc  50                       PUSH EAX
004562dd  6a 00                    PUSH 0x0
004562df  6a 01                    PUSH 0x1
004562e1  8b 8c 24 44 01 00 00     MOV ECX,dword ptr [ESP + 0x144]
004562e8  66 8b 94 24 48 01 00 00  MOV DX,word ptr [ESP + 0x148]
004562f0  83 ec 08                 SUB ESP,0x8
004562f3  8b c4                    MOV EAX,ESP
004562f5  6a 00                    PUSH 0x0
004562f7  6a 08                    PUSH 0x8
004562f9  6a 00                    PUSH 0x0
004562fb  89 08                    MOV dword ptr [EAX],ECX
004562fd  57                       PUSH EDI
004562fe  53                       PUSH EBX
004562ff  8b ce                    MOV ECX,ESI
00456301  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00456305  e8 b6 d7 ff ff           CALL 0x00453ac0
0045630a  eb 75                    JMP 0x00456381
0045630c  e8 ff 85 ff ff           CALL 0x0044e910
00456311  6a 00                    PUSH 0x0
00456313  50                       PUSH EAX
00456314  6a 00                    PUSH 0x0
00456316  6a 00                    PUSH 0x0
00456318  eb c7                    JMP 0x004562e1
0045631a  e8 a1 8b ff ff           CALL 0x0044eec0
0045631f  84 c0                    TEST AL,AL
00456321  74 30                    JZ 0x00456353
00456323  8b 94 24 34 01 00 00     MOV EDX,dword ptr [ESP + 0x134]
0045632a  8b 06                    MOV EAX,dword ptr [ESI]
0045632c  6a 01                    PUSH 0x1
0045632e  83 ec 08                 SUB ESP,0x8
00456331  8b cc                    MOV ECX,ESP
00456333  89 11                    MOV dword ptr [ECX],EDX
00456335  66 8b 94 24 44 01 00 00  MOV DX,word ptr [ESP + 0x144]
0045633d  6a 00                    PUSH 0x0
0045633f  6a 08                    PUSH 0x8
00456341  66 89 51 04              MOV word ptr [ECX + 0x4],DX
00456345  6a 00                    PUSH 0x0
00456347  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0045634b  51                       PUSH ECX
0045634c  8b ce                    MOV ECX,ESI
0045634e  ff 50 30                 CALL dword ptr [EAX + 0x30]
00456351  eb 2e                    JMP 0x00456381
00456353  8b 8c 24 34 01 00 00     MOV ECX,dword ptr [ESP + 0x134]
0045635a  8b 16                    MOV EDX,dword ptr [ESI]
0045635c  6a 00                    PUSH 0x0
0045635e  83 ec 08                 SUB ESP,0x8
00456361  8b c4                    MOV EAX,ESP
00456363  89 08                    MOV dword ptr [EAX],ECX
00456365  66 8b 8c 24 44 01 00 00  MOV CX,word ptr [ESP + 0x144]
0045636d  6a 00                    PUSH 0x0
0045636f  6a 08                    PUSH 0x8
00456371  66 89 48 04              MOV word ptr [EAX + 0x4],CX
00456375  6a 00                    PUSH 0x0
00456377  8d 44 24 28              LEA EAX,[ESP + 0x28]
0045637b  50                       PUSH EAX
0045637c  8b ce                    MOV ECX,ESI
0045637e  ff 52 30                 CALL dword ptr [EDX + 0x30]
00456381  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00456385  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00456390  e8 1b 76 ff ff           CALL 0x0044d9b0
00456395  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
0045639c  5f                       POP EDI
0045639d  5e                       POP ESI
0045639e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004563a5  5b                       POP EBX
004563a6  81 c4 24 01 00 00        ADD ESP,0x124
004563ac  c2 0c 00                 RET 0xc
