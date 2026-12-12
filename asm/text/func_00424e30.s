; FUN_00424e30 @ 0x00424e30, 535 bytes
00424e30  83 ec 08                 SUB ESP,0x8
00424e33  55                       PUSH EBP
00424e34  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00424e38  56                       PUSH ESI
00424e39  8b 75 00                 MOV ESI,dword ptr [EBP]
00424e3c  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
00424e3f  84 c0                    TEST AL,AL
00424e41  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
00424e45  0f 85 f6 01 00 00        JNZ 0x00425041
00424e4b  8a 45 13                 MOV AL,byte ptr [EBP + 0x13]
00424e4e  84 c0                    TEST AL,AL
00424e50  0f 85 eb 01 00 00        JNZ 0x00425041
00424e56  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
00424e59  85 c0                    TEST EAX,EAX
00424e5b  0f 85 e0 01 00 00        JNZ 0x00425041
00424e61  53                       PUSH EBX
00424e62  57                       PUSH EDI
00424e63  8b fd                    MOV EDI,EBP
00424e65  e8 b6 78 ff ff           CALL 0x0041c720
00424e6a  8b d8                    MOV EBX,EAX
00424e6c  33 ff                    XOR EDI,EDI
00424e6e  3b df                    CMP EBX,EDI
00424e70  0f 84 a7 01 00 00        JZ 0x0042501d
00424e76  53                       PUSH EBX
00424e77  b8 06 00 00 00           MOV EAX,0x6
00424e7c  e8 af ff fe ff           CALL 0x00414e30
00424e81  8b 85 5c 01 00 00        MOV EAX,dword ptr [EBP + 0x15c]
00424e87  83 c4 04                 ADD ESP,0x4
00424e8a  3b c7                    CMP EAX,EDI
00424e8c  0f 8e 12 01 00 00        JLE 0x00424fa4
00424e92  48                       DEC EAX
00424e93  50                       PUSH EAX
00424e94  8b cb                    MOV ECX,EBX
00424e96  e8 e5 87 fe ff           CALL 0x0040d680
00424e9b  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00424e9e  83 c4 04                 ADD ESP,0x4
00424ea1  85 c0                    TEST EAX,EAX
00424ea3  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
00424eab  0f 8e 86 00 00 00        JLE 0x00424f37
00424eb1  8d 85 60 01 00 00        LEA EAX,[EBP + 0x160]
00424eb7  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00424ebb  eb 03                    JMP 0x00424ec0
00424ebd  8d 49 00                 ; alignment pad
00424ec0  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00424ec4  85 8d 54 01 00 00        TEST dword ptr [EBP + 0x154],ECX
00424eca  74 4a                    JZ 0x00424f16
00424ecc  8b cf                    MOV ECX,EDI
00424ece  8b f3                    MOV ESI,EBX
00424ed0  e8 4b 88 fe ff           CALL 0x0040d720
00424ed5  8b 85 50 01 00 00        MOV EAX,dword ptr [EBP + 0x150]
00424edb  23 44 24 1c              AND EAX,dword ptr [ESP + 0x1c]
00424edf  f7 d8                    NEG EAX
00424ee1  1b c0                    SBB EAX,EAX
00424ee3  f7 d8                    NEG EAX
00424ee5  53                       PUSH EBX
00424ee6  8b cf                    MOV ECX,EDI
00424ee8  ba 22 00 00 00           MOV EDX,0x22
00424eed  e8 7e ff fe ff           CALL 0x00414e70
00424ef2  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00424ef6  8a 42 7c                 MOV AL,byte ptr [EDX + 0x7c]
00424ef9  83 c4 04                 ADD ESP,0x4
00424efc  84 c0                    TEST AL,AL
00424efe  75 16                    JNZ 0x00424f16
00424f00  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00424f04  8b 00                    MOV EAX,dword ptr [EAX]
00424f06  53                       PUSH EBX
00424f07  8b cf                    MOV ECX,EDI
00424f09  ba 25 00 00 00           MOV EDX,0x25
00424f0e  e8 5d ff fe ff           CALL 0x00414e70
00424f13  83 c4 04                 ADD ESP,0x4
00424f16  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00424f1a  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00424f1e  83 c1 04                 ADD ECX,0x4
00424f21  d1 e6                    SHL ESI,0x1
00424f23  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00424f27  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00424f2b  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00424f2e  47                       INC EDI
00424f2f  3b f8                    CMP EDI,EAX
00424f31  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
00424f35  7c 89                    JL 0x00424ec0
00424f37  8b 85 18 02 00 00        MOV EAX,dword ptr [EBP + 0x218]
00424f3d  33 f6                    XOR ESI,ESI
00424f3f  85 c0                    TEST EAX,EAX
00424f41  7e 32                    JLE 0x00424f75
00424f43  8b 95 1c 02 00 00        MOV EDX,dword ptr [EBP + 0x21c]
00424f49  8b 04 b2                 MOV EAX,dword ptr [EDX + ESI*0x4]
00424f4c  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00424f50  6a f6                    PUSH -0xa
00424f52  e8 59 b4 fe ff           CALL 0x004103b0
00424f57  50                       PUSH EAX
00424f58  6a 7c                    PUSH 0x7c
00424f5a  33 c0                    XOR EAX,EAX
00424f5c  33 c9                    XOR ECX,ECX
00424f5e  33 d2                    XOR EDX,EDX
00424f60  8b fb                    MOV EDI,EBX
00424f62  e8 59 48 ff ff           CALL 0x004197c0
00424f67  8b 85 18 02 00 00        MOV EAX,dword ptr [EBP + 0x218]
00424f6d  83 c4 0c                 ADD ESP,0xc
00424f70  46                       INC ESI
00424f71  3b f0                    CMP ESI,EAX
00424f73  7c ce                    JL 0x00424f43
00424f75  8b f5                    MOV ESI,EBP
00424f77  c7 85 18 02 00 00 00 00 00 00 MOV dword ptr [EBP + 0x218],0x0
00424f81  e8 6a ba ff ff           CALL 0x004209f0
00424f86  55                       PUSH EBP
00424f87  e8 44 c7 ff ff           CALL 0x004216d0
00424f8c  8b 85 5c 01 00 00        MOV EAX,dword ptr [EBP + 0x15c]
00424f92  53                       PUSH EBX
00424f93  33 c9                    XOR ECX,ECX
00424f95  ba 01 00 00 00           MOV EDX,0x1
00424f9a  e8 d1 fe fe ff           CALL 0x00414e70
00424f9f  83 c4 08                 ADD ESP,0x8
00424fa2  33 ff                    XOR EDI,EDI
00424fa4  39 7d 40                 CMP dword ptr [EBP + 0x40],EDI
00424fa7  75 74                    JNZ 0x0042501d
00424fa9  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00424fad  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00424fb0  84 c9                    TEST CL,CL
00424fb2  75 69                    JNZ 0x0042501d
00424fb4  39 bd a0 01 00 00        CMP dword ptr [EBP + 0x1a0],EDI
00424fba  74 0c                    JZ 0x00424fc8
00424fbc  39 7d 44                 CMP dword ptr [EBP + 0x44],EDI
00424fbf  75 07                    JNZ 0x00424fc8
00424fc1  c7 45 44 01 00 00 00     MOV dword ptr [EBP + 0x44],0x1
00424fc8  8a 85 58 01 00 00        MOV AL,byte ptr [EBP + 0x158]
00424fce  84 c0                    TEST AL,AL
00424fd0  74 11                    JZ 0x00424fe3
00424fd2  8a 85 59 01 00 00        MOV AL,byte ptr [EBP + 0x159]
00424fd8  84 c0                    TEST AL,AL
00424fda  74 07                    JZ 0x00424fe3
00424fdc  b8 01 00 00 00           MOV EAX,0x1
00424fe1  eb 02                    JMP 0x00424fe5
00424fe3  33 c0                    XOR EAX,EAX
00424fe5  0f b6 8d e8 01 00 00     MOVZX ECX,byte ptr [EBP + 0x1e8]
00424fec  8b 95 a4 01 00 00        MOV EDX,dword ptr [EBP + 0x1a4]
00424ff2  50                       PUSH EAX
00424ff3  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
00424ff6  51                       PUSH ECX
00424ff7  8b 4d 48                 MOV ECX,dword ptr [EBP + 0x48]
00424ffa  52                       PUSH EDX
00424ffb  8b 95 c8 01 00 00        MOV EDX,dword ptr [EBP + 0x1c8]
00425001  50                       PUSH EAX
00425002  51                       PUSH ECX
00425003  52                       PUSH EDX
00425004  8b f3                    MOV ESI,EBX
00425006  e8 35 4b ff ff           CALL 0x00419b40
0042500b  83 c4 18                 ADD ESP,0x18
0042500e  c7 45 04 65 00 00 00     MOV dword ptr [EBP + 0x4],0x65
00425015  c6 45 10 00              MOV byte ptr [EBP + 0x10],0x0
00425019  33 ff                    XOR EDI,EDI
0042501b  eb 07                    JMP 0x00425024
0042501d  c7 45 04 01 00 00 00     MOV dword ptr [EBP + 0x4],0x1
00425024  89 7d 44                 MOV dword ptr [EBP + 0x44],EDI
00425027  89 7d 48                 MOV dword ptr [EBP + 0x48],EDI
0042502a  89 7d 4c                 MOV dword ptr [EBP + 0x4c],EDI
0042502d  89 bd c8 01 00 00        MOV dword ptr [EBP + 0x1c8],EDI
00425033  89 bd 54 01 00 00        MOV dword ptr [EBP + 0x154],EDI
00425039  89 bd 5c 01 00 00        MOV dword ptr [EBP + 0x15c],EDI
0042503f  5f                       POP EDI
00425040  5b                       POP EBX
00425041  5e                       POP ESI
00425042  5d                       POP EBP
00425043  83 c4 08                 ADD ESP,0x8
00425046  c3                       RET
