; FUN_00491870 @ 0x00491870, 369 bytes
00491870  83 ec 14                 SUB ESP,0x14
00491873  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00491876  53                       PUSH EBX
00491877  55                       PUSH EBP
00491878  8b 68 04                 MOV EBP,dword ptr [EAX + 0x4]
0049187b  8a 55 2d                 MOV DL,byte ptr [EBP + 0x2d]
0049187e  84 d2                    TEST DL,DL
00491880  56                       PUSH ESI
00491881  8b d8                    MOV EBX,EAX
00491883  b0 01                    MOV AL,0x1
00491885  57                       PUSH EDI
00491886  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0049188a  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0049188e  88 44 24 10              MOV byte ptr [ESP + 0x10],AL
00491892  0f 85 a3 00 00 00        JNZ 0x0049193b
00491898  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
0049189b  8b c8                    MOV ECX,EAX
0049189d  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004918a1  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
004918a5  eb 09                    JMP 0x004918b0
004918a7  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004918ab  eb 03                    JMP 0x004918b0
004918ad  8d 49 00                 ; alignment pad
004918b0  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
004918b3  8b 5d 20                 MOV EBX,dword ptr [EBP + 0x20]
004918b6  be 10 00 00 00           MOV ESI,0x10
004918bb  3b c6                    CMP EAX,ESI
004918bd  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
004918c1  72 05                    JC 0x004918c8
004918c3  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004918c6  eb 03                    JMP 0x004918cb
004918c8  8d 45 10                 LEA EAX,[EBP + 0x10]
004918cb  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004918cf  3b ca                    CMP ECX,EDX
004918d1  73 02                    JNC 0x004918d5
004918d3  8b d1                    MOV EDX,ECX
004918d5  85 d2                    TEST EDX,EDX
004918d7  74 2a                    JZ 0x00491903
004918d9  3b d3                    CMP EDX,EBX
004918db  8b ca                    MOV ECX,EDX
004918dd  72 02                    JC 0x004918e1
004918df  8b cb                    MOV ECX,EBX
004918e1  39 77 18                 CMP dword ptr [EDI + 0x18],ESI
004918e4  72 05                    JC 0x004918eb
004918e6  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
004918e9  eb 03                    JMP 0x004918ee
004918eb  8d 77 04                 LEA ESI,[EDI + 0x4]
004918ee  8b f8                    MOV EDI,EAX
004918f0  33 c0                    XOR EAX,EAX
004918f2  f3 a6                    CMPSB.REPE ES:EDI,ESI
004918f4  74 05                    JZ 0x004918fb
004918f6  1b c0                    SBB EAX,EAX
004918f8  83 d8 ff                 SBB EAX,-0x1
004918fb  85 c0                    TEST EAX,EAX
004918fd  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00491901  75 12                    JNZ 0x00491915
00491903  3b d3                    CMP EDX,EBX
00491905  73 05                    JNC 0x0049190c
00491907  83 c8 ff                 OR EAX,0xffffffff
0049190a  eb 07                    JMP 0x00491913
0049190c  33 c0                    XOR EAX,EAX
0049190e  3b d3                    CMP EDX,EBX
00491910  0f 95 c0                 SETNZ AL
00491913  85 c0                    TEST EAX,EAX
00491915  0f 9c c0                 SETL AL
00491918  84 c0                    TEST AL,AL
0049191a  88 44 24 10              MOV byte ptr [ESP + 0x10],AL
0049191e  74 05                    JZ 0x00491925
00491920  8b 6d 00                 MOV EBP,dword ptr [EBP]
00491923  eb 03                    JMP 0x00491928
00491925  8b 6d 08                 MOV EBP,dword ptr [EBP + 0x8]
00491928  8a 4d 2d                 MOV CL,byte ptr [EBP + 0x2d]
0049192b  84 c9                    TEST CL,CL
0049192d  0f 84 74 ff ff ff        JZ 0x004918a7
00491933  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00491937  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0049193b  84 c0                    TEST AL,AL
0049193d  8b f3                    MOV ESI,EBX
0049193f  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
00491943  74 38                    JZ 0x0049197d
00491945  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00491948  3b 1a                    CMP EBX,dword ptr [EDX]
0049194a  75 24                    JNZ 0x00491970
0049194c  57                       PUSH EDI
0049194d  53                       PUSH EBX
0049194e  6a 01                    PUSH 0x1
00491950  8d 44 24 38              LEA EAX,[ESP + 0x38]
00491954  50                       PUSH EAX
00491955  e8 86 fa ff ff           CALL 0x004913e0
0049195a  8b 08                    MOV ECX,dword ptr [EAX]
0049195c  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00491960  5f                       POP EDI
00491961  5e                       POP ESI
00491962  5d                       POP EBP
00491963  89 08                    MOV dword ptr [EAX],ECX
00491965  c6 40 04 01              MOV byte ptr [EAX + 0x4],0x1
00491969  5b                       POP EBX
0049196a  83 c4 14                 ADD ESP,0x14
0049196d  c2 08 00                 RET 0x8
00491970  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00491974  e8 67 e9 ff ff           CALL 0x004902e0
00491979  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0049197d  83 7f 18 10              CMP dword ptr [EDI + 0x18],0x10
00491981  8b 57 14                 MOV EDX,dword ptr [EDI + 0x14]
00491984  8d 4e 0c                 LEA ECX,[ESI + 0xc]
00491987  72 05                    JC 0x0049198e
00491989  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0049198c  eb 03                    JMP 0x00491991
0049198e  8d 47 04                 LEA EAX,[EDI + 0x4]
00491991  52                       PUSH EDX
00491992  8b 51 14                 MOV EDX,dword ptr [ECX + 0x14]
00491995  50                       PUSH EAX
00491996  52                       PUSH EDX
00491997  6a 00                    PUSH 0x0
00491999  e8 02 ea ff ff           CALL 0x004903a0
0049199e  85 c0                    TEST EAX,EAX
004919a0  7d 2b                    JGE 0x004919cd
004919a2  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004919a6  57                       PUSH EDI
004919a7  53                       PUSH EBX
004919a8  50                       PUSH EAX
004919a9  8d 4c 24 38              LEA ECX,[ESP + 0x38]
004919ad  51                       PUSH ECX
004919ae  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004919b2  e8 29 fa ff ff           CALL 0x004913e0
004919b7  8b 10                    MOV EDX,dword ptr [EAX]
004919b9  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004919bd  5f                       POP EDI
004919be  5e                       POP ESI
004919bf  5d                       POP EBP
004919c0  89 10                    MOV dword ptr [EAX],EDX
004919c2  c6 40 04 01              MOV byte ptr [EAX + 0x4],0x1
004919c6  5b                       POP EBX
004919c7  83 c4 14                 ADD ESP,0x14
004919ca  c2 08 00                 RET 0x8
004919cd  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004919d1  5f                       POP EDI
004919d2  89 30                    MOV dword ptr [EAX],ESI
004919d4  5e                       POP ESI
004919d5  5d                       POP EBP
004919d6  c6 40 04 00              MOV byte ptr [EAX + 0x4],0x0
004919da  5b                       POP EBX
004919db  83 c4 14                 ADD ESP,0x14
004919de  c2 08 00                 RET 0x8
