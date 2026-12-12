; ___libm_error_support @ 0x004a74d6, 654 bytes
004a74d6  55                       PUSH EBP
004a74d7  8b ec                    MOV EBP,ESP
004a74d9  83 ec 24                 SUB ESP,0x24
004a74dc  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004a74e1  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a74e4  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004a74e7  b9 a1 00 00 00           MOV ECX,0xa1
004a74ec  3b c1                    CMP EAX,ECX
004a74ee  56                       PUSH ESI
004a74ef  0f 8f 13 01 00 00        JG 0x004a7608
004a74f5  0f 84 01 01 00 00        JZ 0x004a75fc
004a74fb  83 f8 18                 CMP EAX,0x18
004a74fe  0f 8f 88 00 00 00        JG 0x004a758c
004a7504  74 73                    JZ 0x004a7579
004a7506  6a 02                    PUSH 0x2
004a7508  59                       POP ECX
004a7509  2b c1                    SUB EAX,ECX
004a750b  74 5d                    JZ 0x004a756a
004a750d  48                       DEC EAX
004a750e  74 4e                    JZ 0x004a755e
004a7510  83 e8 05                 SUB EAX,0x5
004a7513  74 3a                    JZ 0x004a754f
004a7515  48                       DEC EAX
004a7516  74 2b                    JZ 0x004a7543
004a7518  83 e8 05                 SUB EAX,0x5
004a751b  74 13                    JZ 0x004a7530
004a751d  48                       DEC EAX
004a751e  0f 85 35 02 00 00        JNZ 0x004a7759
004a7524  c7 45 e0 b0 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0bb0
004a752b  e9 9d 00 00 00           JMP 0x004a75cd
004a7530  c7 45 dc 03 00 00 00     MOV dword ptr [EBP + -0x24],0x3
004a7537  c7 45 e0 b0 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0bb0
004a753e  e9 4c 01 00 00           JMP 0x004a768f
004a7543  c7 45 e0 a8 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0ba8
004a754a  e9 a7 01 00 00           JMP 0x004a76f6
004a754f  89 4d dc                 MOV dword ptr [EBP + -0x24],ECX
004a7552  c7 45 e0 a8 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0ba8
004a7559  e9 31 01 00 00           JMP 0x004a768f
004a755e  c7 45 e0 a4 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0ba4
004a7565  e9 8c 01 00 00           JMP 0x004a76f6
004a756a  89 4d dc                 MOV dword ptr [EBP + -0x24],ECX
004a756d  c7 45 e0 a4 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0ba4
004a7574  e9 16 01 00 00           JMP 0x004a768f
004a7579  c7 45 dc 03 00 00 00     MOV dword ptr [EBP + -0x24],0x3
004a7580  c7 45 e0 a0 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0ba0
004a7587  e9 03 01 00 00           JMP 0x004a768f
004a758c  83 e8 19                 SUB EAX,0x19
004a758f  74 35                    JZ 0x004a75c6
004a7591  48                       DEC EAX
004a7592  74 26                    JZ 0x004a75ba
004a7594  48                       DEC EAX
004a7595  74 1a                    JZ 0x004a75b1
004a7597  48                       DEC EAX
004a7598  0f 84 51 01 00 00        JZ 0x004a76ef
004a759e  48                       DEC EAX
004a759f  0f 85 b4 01 00 00        JNZ 0x004a7759
004a75a5  c7 45 e0 a0 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0ba0
004a75ac  e9 66 01 00 00           JMP 0x004a7717
004a75b1  c7 45 dc 02 00 00 00     MOV dword ptr [EBP + -0x24],0x2
004a75b8  eb c6                    JMP 0x004a7580
004a75ba  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004a75bd  d9 e8                    FLD1
004a75bf  dd 18                    FSTP double ptr [EAX]
004a75c1  e9 93 01 00 00           JMP 0x004a7759
004a75c6  c7 45 e0 a0 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0ba0
004a75cd  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a75d0  dd 00                    FLD double ptr [EAX]
004a75d2  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a75d5  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a75d8  dd 5d e4                 FSTP double ptr [EBP + -0x1c]
004a75db  dd 00                    FLD double ptr [EAX]
004a75dd  8d 45 dc                 LEA EAX,[EBP + -0x24]
004a75e0  dd 5d ec                 FSTP double ptr [EBP + -0x14]
004a75e3  50                       PUSH EAX
004a75e4  dd 06                    FLD double ptr [ESI]
004a75e6  c7 45 dc 04 00 00 00     MOV dword ptr [EBP + -0x24],0x4
004a75ed  dd 5d f4                 FSTP double ptr [EBP + -0xc]
004a75f0  ff 15 60 c6 4e 00        CALL dword ptr [0x004ec660]
004a75f6  59                       POP ECX
004a75f7  e9 58 01 00 00           JMP 0x004a7754
004a75fc  c7 45 dc 03 00 00 00     MOV dword ptr [EBP + -0x24],0x3
004a7603  e9 80 00 00 00           JMP 0x004a7688
004a7608  b9 ea 03 00 00           MOV ECX,0x3ea
004a760d  3b c1                    CMP EAX,ECX
004a760f  0f 8f be 00 00 00        JG 0x004a76d3
004a7615  0f 84 af 00 00 00        JZ 0x004a76ca
004a761b  2d a2 00 00 00           SUB EAX,0xa2
004a7620  74 5f                    JZ 0x004a7681
004a7622  83 e8 04                 SUB EAX,0x4
004a7625  74 4a                    JZ 0x004a7671
004a7627  83 e8 04                 SUB EAX,0x4
004a762a  74 35                    JZ 0x004a7661
004a762c  48                       DEC EAX
004a762d  74 26                    JZ 0x004a7655
004a762f  2d 3d 03 00 00           SUB EAX,0x33d
004a7634  74 13                    JZ 0x004a7649
004a7636  48                       DEC EAX
004a7637  0f 85 1c 01 00 00        JNZ 0x004a7759
004a763d  c7 45 e0 a8 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0ba8
004a7644  e9 ce 00 00 00           JMP 0x004a7717
004a7649  c7 45 e0 a4 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0ba4
004a7650  e9 c2 00 00 00           JMP 0x004a7717
004a7655  c7 45 e0 98 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0b98
004a765c  e9 95 00 00 00           JMP 0x004a76f6
004a7661  c7 45 dc 02 00 00 00     MOV dword ptr [EBP + -0x24],0x2
004a7668  c7 45 e0 98 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0b98
004a766f  eb 1e                    JMP 0x004a768f
004a7671  c7 45 dc 03 00 00 00     MOV dword ptr [EBP + -0x24],0x3
004a7678  c7 45 e0 90 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0b90
004a767f  eb 0e                    JMP 0x004a768f
004a7681  c7 45 dc 04 00 00 00     MOV dword ptr [EBP + -0x24],0x4
004a7688  c7 45 e0 88 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0b88
004a768f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a7692  dd 00                    FLD double ptr [EAX]
004a7694  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a7697  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a769a  dd 5d e4                 FSTP double ptr [EBP + -0x1c]
004a769d  dd 00                    FLD double ptr [EAX]
004a769f  8d 45 dc                 LEA EAX,[EBP + -0x24]
004a76a2  dd 5d ec                 FSTP double ptr [EBP + -0x14]
004a76a5  50                       PUSH EAX
004a76a6  dd 06                    FLD double ptr [ESI]
004a76a8  dd 5d f4                 FSTP double ptr [EBP + -0xc]
004a76ab  ff 15 60 c6 4e 00        CALL dword ptr [0x004ec660]
004a76b1  85 c0                    TEST EAX,EAX
004a76b3  59                       POP ECX
004a76b4  0f 85 9a 00 00 00        JNZ 0x004a7754
004a76ba  e8 dc e8 ff ff           CALL 0x004a5f9b
004a76bf  c7 00 22 00 00 00        MOV dword ptr [EAX],0x22
004a76c5  e9 8a 00 00 00           JMP 0x004a7754
004a76ca  c7 45 e0 b0 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0bb0
004a76d1  eb 44                    JMP 0x004a7717
004a76d3  2d eb 03 00 00           SUB EAX,0x3eb
004a76d8  74 36                    JZ 0x004a7710
004a76da  48                       DEC EAX
004a76db  74 2a                    JZ 0x004a7707
004a76dd  48                       DEC EAX
004a76de  74 1e                    JZ 0x004a76fe
004a76e0  48                       DEC EAX
004a76e1  74 0c                    JZ 0x004a76ef
004a76e3  48                       DEC EAX
004a76e4  75 73                    JNZ 0x004a7759
004a76e6  c7 45 e0 80 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0b80
004a76ed  eb 28                    JMP 0x004a7717
004a76ef  c7 45 e0 a0 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0ba0
004a76f6  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a76f9  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a76fc  eb 23                    JMP 0x004a7721
004a76fe  c7 45 e0 78 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0b78
004a7705  eb 10                    JMP 0x004a7717
004a7707  c7 45 e0 70 0b 4c 00     MOV dword ptr [EBP + -0x20],0x4c0b70
004a770e  eb 07                    JMP 0x004a7717
004a7710  c7 45 e0 88 e2 4b 00     MOV dword ptr [EBP + -0x20],0x4be288
004a7717  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a771a  dd 00                    FLD double ptr [EAX]
004a771c  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a771f  dd 1e                    FSTP double ptr [ESI]
004a7721  dd 00                    FLD double ptr [EAX]
004a7723  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a7726  dd 5d e4                 FSTP double ptr [EBP + -0x1c]
004a7729  c7 45 dc 01 00 00 00     MOV dword ptr [EBP + -0x24],0x1
004a7730  dd 00                    FLD double ptr [EAX]
004a7732  8d 45 dc                 LEA EAX,[EBP + -0x24]
004a7735  dd 5d ec                 FSTP double ptr [EBP + -0x14]
004a7738  50                       PUSH EAX
004a7739  dd 06                    FLD double ptr [ESI]
004a773b  dd 5d f4                 FSTP double ptr [EBP + -0xc]
004a773e  ff 15 60 c6 4e 00        CALL dword ptr [0x004ec660]
004a7744  85 c0                    TEST EAX,EAX
004a7746  59                       POP ECX
004a7747  75 0b                    JNZ 0x004a7754
004a7749  e8 4d e8 ff ff           CALL 0x004a5f9b
004a774e  c7 00 21 00 00 00        MOV dword ptr [EAX],0x21
004a7754  dd 45 f4                 FLD double ptr [EBP + -0xc]
004a7757  dd 1e                    FSTP double ptr [ESI]
004a7759  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a775c  5e                       POP ESI
004a775d  e8 db 27 00 00           CALL 0x004a9f3d
004a7762  c9                       LEAVE
004a7763  c3                       RET
