; FUN_0048c780 @ 0x0048c780, 4548 bytes
0048c780  83 ec 6c                 SUB ESP,0x6c
0048c783  55                       PUSH EBP
0048c784  8b 6c 24 74              MOV EBP,dword ptr [ESP + 0x74]
0048c788  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
0048c78b  39 4d 18                 CMP dword ptr [EBP + 0x18],ECX
0048c78e  57                       PUSH EDI
0048c78f  8b bc 24 80 00 00 00     MOV EDI,dword ptr [ESP + 0x80]
0048c796  74 23                    JZ 0x0048c7bb
0048c798  8d 04 49                 LEA EAX,[ECX + ECX*0x2]
0048c79b  c1 e0 04                 SHL EAX,0x4
0048c79e  8d 94 28 34 05 00 00     LEA EDX,[EAX + EBP*0x1 + 0x534]
0048c7a5  8b 42 18                 MOV EAX,dword ptr [EDX + 0x18]
0048c7a8  2b c1                    SUB EAX,ECX
0048c7aa  8b 4a 1c                 MOV ECX,dword ptr [EDX + 0x1c]
0048c7ad  89 0f                    MOV dword ptr [EDI],ECX
0048c7af  8b 52 18                 MOV EDX,dword ptr [EDX + 0x18]
0048c7b2  5f                       POP EDI
0048c7b3  89 55 1c                 MOV dword ptr [EBP + 0x1c],EDX
0048c7b6  5d                       POP EBP
0048c7b7  83 c4 6c                 ADD ESP,0x6c
0048c7ba  c3                       RET
0048c7bb  8b 45 30                 MOV EAX,dword ptr [EBP + 0x30]
0048c7be  53                       PUSH EBX
0048c7bf  33 db                    XOR EBX,EBX
0048c7c1  3b c3                    CMP EAX,EBX
0048c7c3  56                       PUSH ESI
0048c7c4  89 5d 18                 MOV dword ptr [EBP + 0x18],EBX
0048c7c7  89 5d 1c                 MOV dword ptr [EBP + 0x1c],EBX
0048c7ca  75 15                    JNZ 0x0048c7e1
0048c7cc  8d 44 24 14              LEA EAX,[ESP + 0x14]
0048c7d0  50                       PUSH EAX
0048c7d1  8b f5                    MOV ESI,EBP
0048c7d3  e8 18 fd ff ff           CALL 0x0048c4f0
0048c7d8  83 c4 04                 ADD ESP,0x4
0048c7db  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0048c7df  eb 0e                    JMP 0x0048c7ef
0048c7e1  8b 4d 20                 MOV ECX,dword ptr [EBP + 0x20]
0048c7e4  8b 55 24                 MOV EDX,dword ptr [EBP + 0x24]
0048c7e7  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0048c7eb  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0048c7ef  8b 45 28                 MOV EAX,dword ptr [EBP + 0x28]
0048c7f2  83 f8 02                 CMP EAX,0x2
0048c7f5  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0048c7f9  73 13                    JNC 0x0048c80e
0048c7fb  5e                       POP ESI
0048c7fc  5b                       POP EBX
0048c7fd  c7 07 ff ff ff ff        MOV dword ptr [EDI],0xffffffff
0048c803  5f                       POP EDI
0048c804  b8 01 00 00 00           MOV EAX,0x1
0048c809  5d                       POP EBP
0048c80a  83 c4 6c                 ADD ESP,0x6c
0048c80d  c3                       RET
0048c80e  3d 11 01 00 00           CMP EAX,0x111
0048c813  76 08                    JBE 0x0048c81d
0048c815  c7 44 24 2c 11 01 00 00  MOV dword ptr [ESP + 0x2c],0x111
0048c81d  8b 45 00                 MOV EAX,dword ptr [EBP]
0048c820  50                       PUSH EAX
0048c821  ff 55 0c                 CALL dword ptr [EBP + 0xc]
0048c824  8b f0                    MOV ESI,EAX
0048c826  8a 56 ff                 MOV DL,byte ptr [ESI + -0x1]
0048c829  83 c4 04                 ADD ESP,0x4
0048c82c  4e                       DEC ESI
0048c82d  8d 4d 34                 LEA ECX,[EBP + 0x34]
0048c830  89 5c 24 34              MOV dword ptr [ESP + 0x34],EBX
0048c834  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
0048c838  88 94 24 80 00 00 00     MOV byte ptr [ESP + 0x80],DL
0048c83f  33 c0                    XOR EAX,EAX
0048c841  89 5c 24 38              MOV dword ptr [ESP + 0x38],EBX
0048c845  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0048c849  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0048c850  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0048c854  8b 19                    MOV EBX,dword ptr [ECX]
0048c856  8b ce                    MOV ECX,ESI
0048c858  2b cb                    SUB ECX,EBX
0048c85a  49                       DEC ECX
0048c85b  89 5c 04 5c              MOV dword ptr [ESP + EAX*0x1 + 0x5c],EBX
0048c85f  3a 11                    CMP DL,byte ptr [ECX]
0048c861  75 51                    JNZ 0x0048c8b4
0048c863  8a 5e 01                 MOV BL,byte ptr [ESI + 0x1]
0048c866  3a 59 01                 CMP BL,byte ptr [ECX + 0x1]
0048c869  75 49                    JNZ 0x0048c8b4
0048c86b  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0048c86f  bf 02 00 00 00           MOV EDI,0x2
0048c874  3b df                    CMP EBX,EDI
0048c876  76 20                    JBE 0x0048c898
0048c878  8d 5e 02                 LEA EBX,[ESI + 0x2]
0048c87b  2b ce                    SUB ECX,ESI
0048c87d  8d 49 00                 LEA ECX,[ECX]
0048c880  8a 13                    MOV DL,byte ptr [EBX]
0048c882  3a 14 19                 CMP DL,byte ptr [ECX + EBX*0x1]
0048c885  75 0a                    JNZ 0x0048c891
0048c887  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0048c88b  47                       INC EDI
0048c88c  43                       INC EBX
0048c88d  3b fa                    CMP EDI,EDX
0048c88f  72 ef                    JC 0x0048c880
0048c891  8a 94 24 80 00 00 00     MOV DL,byte ptr [ESP + 0x80]
0048c898  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0048c89c  89 7c 04 6c              MOV dword ptr [ESP + EAX*0x1 + 0x6c],EDI
0048c8a0  3b 7c 0c 6c              CMP EDI,dword ptr [ESP + ECX*0x1 + 0x6c]
0048c8a4  76 16                    JBE 0x0048c8bc
0048c8a6  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0048c8aa  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0048c8ae  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0048c8b2  eb 08                    JMP 0x0048c8bc
0048c8b4  c7 44 04 6c 00 00 00 00  MOV dword ptr [ESP + EAX*0x1 + 0x6c],0x0
0048c8bc  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0048c8c0  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0048c8c4  41                       INC ECX
0048c8c5  83 c0 04                 ADD EAX,0x4
0048c8c8  83 c7 04                 ADD EDI,0x4
0048c8cb  83 f8 10                 CMP EAX,0x10
0048c8ce  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0048c8d2  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0048c8d6  0f 82 74 ff ff ff        JC 0x0048c850
0048c8dc  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0048c8e0  8b 7c 8c 6c              MOV EDI,dword ptr [ESP + ECX*0x4 + 0x6c]
0048c8e4  8b 45 2c                 MOV EAX,dword ptr [EBP + 0x2c]
0048c8e7  3b f8                    CMP EDI,EAX
0048c8e9  89 7c 24 44              MOV dword ptr [ESP + 0x44],EDI
0048c8ed  72 1d                    JC 0x0048c90c
0048c8ef  8b 94 24 88 00 00 00     MOV EDX,dword ptr [ESP + 0x88]
0048c8f6  89 0a                    MOV dword ptr [EDX],ECX
0048c8f8  8d 4f ff                 LEA ECX,[EDI + -0x1]
0048c8fb  8b c5                    MOV EAX,EBP
0048c8fd  e8 ce fb ff ff           CALL 0x0048c4d0
0048c902  5e                       POP ESI
0048c903  5b                       POP EBX
0048c904  8b c7                    MOV EAX,EDI
0048c906  5f                       POP EDI
0048c907  5d                       POP EBP
0048c908  83 c4 6c                 ADD ESP,0x6c
0048c90b  c3                       RET
0048c90c  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0048c910  3b c8                    CMP ECX,EAX
0048c912  72 2f                    JC 0x0048c943
0048c914  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048c918  8b 8c 85 30 0f 03 00     MOV ECX,dword ptr [EBP + EAX*0x4 + 0x30f30]
0048c91f  8b 94 24 88 00 00 00     MOV EDX,dword ptr [ESP + 0x88]
0048c926  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0048c92a  83 c1 04                 ADD ECX,0x4
0048c92d  89 0a                    MOV dword ptr [EDX],ECX
0048c92f  8d 4e ff                 LEA ECX,[ESI + -0x1]
0048c932  8b c5                    MOV EAX,EBP
0048c934  e8 97 fb ff ff           CALL 0x0048c4d0
0048c939  8b c6                    MOV EAX,ESI
0048c93b  5e                       POP ESI
0048c93c  5b                       POP EBX
0048c93d  5f                       POP EDI
0048c93e  5d                       POP EBP
0048c93f  83 c4 6c                 ADD ESP,0x6c
0048c942  c3                       RET
0048c943  8b 5c 24 5c              MOV EBX,dword ptr [ESP + 0x5c]
0048c947  8b c6                    MOV EAX,ESI
0048c949  2b c3                    SUB EAX,EBX
0048c94b  83 f9 02                 CMP ECX,0x2
0048c94e  8a 40 ff                 MOV AL,byte ptr [EAX + -0x1]
0048c951  88 44 24 13              MOV byte ptr [ESP + 0x13],AL
0048c955  73 23                    JNC 0x0048c97a
0048c957  3a d0                    CMP DL,AL
0048c959  74 1f                    JZ 0x0048c97a
0048c95b  83 ff 02                 CMP EDI,0x2
0048c95e  73 1a                    JNC 0x0048c97a
0048c960  8b 8c 24 88 00 00 00     MOV ECX,dword ptr [ESP + 0x88]
0048c967  5e                       POP ESI
0048c968  5b                       POP EBX
0048c969  5f                       POP EDI
0048c96a  c7 01 ff ff ff ff        MOV dword ptr [ECX],0xffffffff
0048c970  b8 01 00 00 00           MOV EAX,0x1
0048c975  5d                       POP EBP
0048c976  83 c4 6c                 ADD ESP,0x6c
0048c979  c3                       RET
0048c97a  8b bc 24 84 00 00 00     MOV EDI,dword ptr [ESP + 0x84]
0048c981  8b 4d 58                 MOV ECX,dword ptr [EBP + 0x58]
0048c984  8b 5d 44                 MOV EBX,dword ptr [EBP + 0x44]
0048c987  8b 55 48                 MOV EDX,dword ptr [EBP + 0x48]
0048c98a  8b c7                    MOV EAX,EDI
0048c98c  23 c1                    AND EAX,ECX
0048c98e  33 c9                    XOR ECX,ECX
0048c990  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0048c994  89 9d 38 05 00 00        MOV dword ptr [EBP + 0x538],EBX
0048c99a  0f b6 46 ff              MOVZX EAX,byte ptr [ESI + -0x1]
0048c99e  8b 75 54                 MOV ESI,dword ptr [EBP + 0x54]
0048c9a1  b1 08                    MOV CL,0x8
0048c9a3  2a ca                    SUB CL,DL
0048c9a5  d3 e8                    SHR EAX,CL
0048c9a7  23 f7                    AND ESI,EDI
0048c9a9  8b ca                    MOV ECX,EDX
0048c9ab  d3 e6                    SHL ESI,CL
0048c9ad  8b 4d 60                 MOV ECX,dword ptr [EBP + 0x60]
0048c9b0  03 c6                    ADD EAX,ESI
0048c9b2  8d 34 40                 LEA ESI,[EAX + EAX*0x2]
0048c9b5  c1 e6 09                 SHL ESI,0x9
0048c9b8  03 f1                    ADD ESI,ECX
0048c9ba  83 fb 07                 CMP EBX,0x7
0048c9bd  0f b6 8c 24 80 00 00 00  MOVZX ECX,byte ptr [ESP + 0x80]
0048c9c5  72 16                    JC 0x0048c9dd
0048c9c7  0f b6 44 24 13           MOVZX EAX,byte ptr [ESP + 0x13]
0048c9cc  8d bd 34 0d 03 00        LEA EDI,[EBP + 0x30d34]
0048c9d2  56                       PUSH ESI
0048c9d3  e8 d8 f6 ff ff           CALL 0x0048c0b0
0048c9d8  83 c4 04                 ADD ESP,0x4
0048c9db  eb 0b                    JMP 0x0048c9e8
0048c9dd  8d 95 34 0d 03 00        LEA EDX,[EBP + 0x30d34]
0048c9e3  e8 88 f6 ff ff           CALL 0x0048c070
0048c9e8  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048c9ec  8b cb                    MOV ECX,EBX
0048c9ee  c1 e1 04                 SHL ECX,0x4
0048c9f1  03 ca                    ADD ECX,EDX
0048c9f3  0f b7 b4 4d 08 24 03 00  MOVZX ESI,word ptr [EBP + ECX*0x2 + 0x32408]
0048c9fb  8d 8c 4d 08 24 03 00     LEA ECX,[EBP + ECX*0x2 + 0x32408]
0048ca02  c1 ee 04                 SHR ESI,0x4
0048ca05  8b b4 b5 34 0d 03 00     MOV ESI,dword ptr [EBP + ESI*0x4 + 0x30d34]
0048ca0c  03 f0                    ADD ESI,EAX
0048ca0e  89 b5 64 05 00 00        MOV dword ptr [EBP + 0x564],ESI
0048ca14  c7 85 80 05 00 00 ff ff ff ff MOV dword ptr [EBP + 0x580],0xffffffff
0048ca1e  33 ff                    XOR EDI,EDI
0048ca20  89 bd 6c 05 00 00        MOV dword ptr [EBP + 0x56c],EDI
0048ca26  0f b7 01                 MOVZX EAX,word ptr [ECX]
0048ca29  0f b7 8c 5d 88 25 03 00  MOVZX ECX,word ptr [EBP + EBX*0x2 + 0x32588]
0048ca31  35 f0 07 00 00           XOR EAX,0x7f0
0048ca36  81 f1 f0 07 00 00        XOR ECX,0x7f0
0048ca3c  c1 e8 04                 SHR EAX,0x4
0048ca3f  8b 84 85 34 0d 03 00     MOV EAX,dword ptr [EBP + EAX*0x4 + 0x30d34]
0048ca46  c1 e9 04                 SHR ECX,0x4
0048ca49  8b b4 8d 34 0d 03 00     MOV ESI,dword ptr [EBP + ECX*0x4 + 0x30d34]
0048ca50  8a 4c 24 13              MOV CL,byte ptr [ESP + 0x13]
0048ca54  03 f0                    ADD ESI,EAX
0048ca56  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0048ca5a  8a 84 24 80 00 00 00     MOV AL,byte ptr [ESP + 0x80]
0048ca61  3a c8                    CMP CL,AL
0048ca63  89 74 24 40              MOV dword ptr [ESP + 0x40],ESI
0048ca67  75 2b                    JNZ 0x0048ca94
0048ca69  52                       PUSH EDX
0048ca6a  8b c3                    MOV EAX,EBX
0048ca6c  8b cd                    MOV ECX,EBP
0048ca6e  e8 fd fa ff ff           CALL 0x0048c570
0048ca73  8b 8d 64 05 00 00        MOV ECX,dword ptr [EBP + 0x564]
0048ca79  03 c6                    ADD EAX,ESI
0048ca7b  83 c4 04                 ADD ESP,0x4
0048ca7e  3b c1                    CMP EAX,ECX
0048ca80  73 12                    JNC 0x0048ca94
0048ca82  89 85 64 05 00 00        MOV dword ptr [EBP + 0x564],EAX
0048ca88  89 bd 80 05 00 00        MOV dword ptr [EBP + 0x580],EDI
0048ca8e  89 bd 6c 05 00 00        MOV dword ptr [EBP + 0x56c],EDI
0048ca94  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0048ca98  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0048ca9c  3b c1                    CMP EAX,ECX
0048ca9e  72 06                    JC 0x0048caa6
0048caa0  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0048caa4  eb 06                    JMP 0x0048caac
0048caa6  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0048caaa  8b c1                    MOV EAX,ECX
0048caac  83 f8 02                 CMP EAX,0x2
0048caaf  73 1c                    JNC 0x0048cacd
0048cab1  8b 8d 80 05 00 00        MOV ECX,dword ptr [EBP + 0x580]
0048cab7  8b 94 24 88 00 00 00     MOV EDX,dword ptr [ESP + 0x88]
0048cabe  5e                       POP ESI
0048cabf  5b                       POP EBX
0048cac0  5f                       POP EDI
0048cac1  89 0a                    MOV dword ptr [EDX],ECX
0048cac3  b8 01 00 00 00           MOV EAX,0x1
0048cac8  5d                       POP EBP
0048cac9  83 c4 6c                 ADD ESP,0x6c
0048cacc  c3                       RET
0048cacd  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0048cad1  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0048cad5  89 bd 7c 05 00 00        MOV dword ptr [EBP + 0x57c],EDI
0048cadb  89 8d 54 05 00 00        MOV dword ptr [EBP + 0x554],ECX
0048cae1  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
0048cae5  89 8d 5c 05 00 00        MOV dword ptr [EBP + 0x55c],ECX
0048caeb  8d 0c 40                 LEA ECX,[EAX + EAX*0x2]
0048caee  89 95 58 05 00 00        MOV dword ptr [EBP + 0x558],EDX
0048caf4  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
0048caf8  c1 e1 04                 SHL ECX,0x4
0048cafb  89 95 60 05 00 00        MOV dword ptr [EBP + 0x560],EDX
0048cb01  8d 8c 29 34 05 00 00     LEA ECX,[ECX + EBP*0x1 + 0x534]
0048cb08  eb 06                    JMP 0x0048cb10
0048cb0a  8d 9b 00 00 00 00        ; alignment pad
0048cb10  c7 01 00 00 00 40        MOV dword ptr [ECX],0x40000000
0048cb16  48                       DEC EAX
0048cb17  83 e9 30                 SUB ECX,0x30
0048cb1a  83 f8 02                 CMP EAX,0x2
0048cb1d  73 f1                    JNC 0x0048cb10
0048cb1f  33 db                    XOR EBX,EBX
0048cb21  8b 74 9c 6c              MOV ESI,dword ptr [ESP + EBX*0x4 + 0x6c]
0048cb25  83 fe 02                 CMP ESI,0x2
0048cb28  72 5e                    JC 0x0048cb88
0048cb2a  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048cb2e  52                       PUSH EDX
0048cb2f  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0048cb32  8b c3                    MOV EAX,EBX
0048cb34  8b cd                    MOV ECX,EBP
0048cb36  e8 75 fa ff ff           CALL 0x0048c5b0
0048cb3b  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0048cb3f  8b f8                    MOV EDI,EAX
0048cb41  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0048cb45  69 c0 10 01 00 00        IMUL EAX,EAX,0x110
0048cb4b  03 c6                    ADD EAX,ESI
0048cb4d  8d 0c 76                 LEA ECX,[ESI + ESI*0x2]
0048cb50  83 c4 04                 ADD ESP,0x4
0048cb53  03 fa                    ADD EDI,EDX
0048cb55  c1 e1 04                 SHL ECX,0x4
0048cb58  8d 84 85 b4 76 03 00     LEA EAX,[EBP + EAX*0x4 + 0x376b4]
0048cb5f  8d 8c 29 50 05 00 00     LEA ECX,[ECX + EBP*0x1 + 0x550]
0048cb66  8b 10                    MOV EDX,dword ptr [EAX]
0048cb68  03 d7                    ADD EDX,EDI
0048cb6a  3b 51 e4                 CMP EDX,dword ptr [ECX + -0x1c]
0048cb6d  73 0d                    JNC 0x0048cb7c
0048cb6f  89 51 e4                 MOV dword ptr [ECX + -0x1c],EDX
0048cb72  33 d2                    XOR EDX,EDX
0048cb74  89 51 fc                 MOV dword ptr [ECX + -0x4],EDX
0048cb77  89 19                    MOV dword ptr [ECX],EBX
0048cb79  89 51 ec                 MOV dword ptr [ECX + -0x14],EDX
0048cb7c  4e                       DEC ESI
0048cb7d  83 e8 04                 SUB EAX,0x4
0048cb80  83 e9 30                 SUB ECX,0x30
0048cb83  83 fe 02                 CMP ESI,0x2
0048cb86  73 de                    JNC 0x0048cb66
0048cb88  43                       INC EBX
0048cb89  83 fb 04                 CMP EBX,0x4
0048cb8c  72 93                    JC 0x0048cb21
0048cb8e  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0048cb91  0f b7 84 55 88 25 03 00  MOVZX EAX,word ptr [EBP + EDX*0x2 + 0x32588]
0048cb99  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0048cb9d  8b 7c 24 6c              MOV EDI,dword ptr [ESP + 0x6c]
0048cba1  c1 e8 04                 SHR EAX,0x4
0048cba4  8b 84 85 34 0d 03 00     MOV EAX,dword ptr [EBP + EAX*0x4 + 0x30d34]
0048cbab  03 c1                    ADD EAX,ECX
0048cbad  83 ff 02                 CMP EDI,0x2
0048cbb0  47                       INC EDI
0048cbb1  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0048cbb5  73 05                    JNC 0x0048cbbc
0048cbb7  bf 02 00 00 00           MOV EDI,0x2
0048cbbc  3b 7c 24 20              CMP EDI,dword ptr [ESP + 0x20]
0048cbc0  0f 87 0e 01 00 00        JA 0x0048ccd4
0048cbc6  8b 85 34 0f 03 00        MOV EAX,dword ptr [EBP + 0x30f34]
0048cbcc  33 c9                    XOR ECX,ECX
0048cbce  3b f8                    CMP EDI,EAX
0048cbd0  89 8c 24 80 00 00 00     MOV dword ptr [ESP + 0x80],ECX
0048cbd7  76 1c                    JBE 0x0048cbf5
0048cbd9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0048cbe0  8b 84 8d 3c 0f 03 00     MOV EAX,dword ptr [EBP + ECX*0x4 + 0x30f3c]
0048cbe7  83 c1 02                 ADD ECX,0x2
0048cbea  3b f8                    CMP EDI,EAX
0048cbec  77 f2                    JA 0x0048cbe0
0048cbee  89 8c 24 80 00 00 00     MOV dword ptr [ESP + 0x80],ECX
0048cbf5  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048cbf9  69 c0 10 01 00 00        IMUL EAX,EAX,0x110
0048cbff  03 c7                    ADD EAX,EDI
0048cc01  8d 94 85 6c 2e 03 00     LEA EDX,[EBP + EAX*0x4 + 0x32e6c]
0048cc08  8d 04 7f                 LEA EAX,[EDI + EDI*0x2]
0048cc0b  c1 e0 04                 SHL EAX,0x4
0048cc0e  8d 9c 28 50 05 00 00     LEA EBX,[EAX + EBP*0x1 + 0x550]
0048cc15  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0048cc19  8b b4 8d 38 0f 03 00     MOV ESI,dword ptr [EBP + ECX*0x4 + 0x30f38]
0048cc20  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0048cc24  8b 12                    MOV EDX,dword ptr [EDX]
0048cc26  03 d0                    ADD EDX,EAX
0048cc28  83 ff 05                 CMP EDI,0x5
0048cc2b  89 5c 24 38              MOV dword ptr [ESP + 0x38],EBX
0048cc2f  8d 47 fe                 LEA EAX,[EDI + -0x2]
0048cc32  72 05                    JC 0x0048cc39
0048cc34  b8 03 00 00 00           MOV EAX,0x3
0048cc39  81 fe 80 00 00 00        CMP ESI,0x80
0048cc3f  73 0e                    JNC 0x0048cc4f
0048cc41  c1 e0 07                 SHL EAX,0x7
0048cc44  03 c6                    ADD EAX,ESI
0048cc46  03 94 85 c8 1b 03 00     ADD EDX,dword ptr [EBP + EAX*0x4 + 0x31bc8]
0048cc4d  eb 45                    JMP 0x0048cc94
0048cc4f  81 fe 00 00 02 00        CMP ESI,0x20000
0048cc55  1b c9                    SBB ECX,ECX
0048cc57  83 e1 f6                 AND ECX,0xfffffff6
0048cc5a  83 c1 10                 ADD ECX,0x10
0048cc5d  8b de                    MOV EBX,ESI
0048cc5f  d3 eb                    SHR EBX,CL
0048cc61  c1 e0 05                 SHL EAX,0x5
0048cc64  03 c1                    ADD EAX,ECX
0048cc66  8b ce                    MOV ECX,ESI
0048cc68  0f b6 9c 2b 34 05 03 00  MOVZX EBX,byte ptr [EBX + EBP*0x1 + 0x30534]
0048cc70  8d 84 43 f2 c5 00 00     LEA EAX,[EBX + EAX*0x2 + 0xc5f2]
0048cc77  8b 44 85 00              MOV EAX,dword ptr [EBP + EAX*0x4]
0048cc7b  83 e1 0f                 AND ECX,0xf
0048cc7e  8b 9c 8d c8 23 03 00     MOV EBX,dword ptr [EBP + ECX*0x4 + 0x323c8]
0048cc85  8b 8c 24 80 00 00 00     MOV ECX,dword ptr [ESP + 0x80]
0048cc8c  03 c3                    ADD EAX,EBX
0048cc8e  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0048cc92  03 d0                    ADD EDX,EAX
0048cc94  3b 53 e4                 CMP EDX,dword ptr [EBX + -0x1c]
0048cc97  73 10                    JNC 0x0048cca9
0048cc99  33 c0                    XOR EAX,EAX
0048cc9b  83 c6 04                 ADD ESI,0x4
0048cc9e  89 53 e4                 MOV dword ptr [EBX + -0x1c],EDX
0048cca1  89 43 fc                 MOV dword ptr [EBX + -0x4],EAX
0048cca4  89 33                    MOV dword ptr [EBX],ESI
0048cca6  89 43 ec                 MOV dword ptr [EBX + -0x14],EAX
0048cca9  3b bc 8d 34 0f 03 00     CMP EDI,dword ptr [EBP + ECX*0x4 + 0x30f34]
0048ccb0  75 12                    JNZ 0x0048ccc4
0048ccb2  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048ccb6  83 c1 02                 ADD ECX,0x2
0048ccb9  3b c8                    CMP ECX,EAX
0048ccbb  89 8c 24 80 00 00 00     MOV dword ptr [ESP + 0x80],ECX
0048ccc2  74 10                    JZ 0x0048ccd4
0048ccc4  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0048ccc8  47                       INC EDI
0048ccc9  83 c2 04                 ADD EDX,0x4
0048cccc  83 c3 30                 ADD EBX,0x30
0048cccf  e9 41 ff ff ff           JMP 0x0048cc15
0048ccd4  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048ccd8  b8 01 00 00 00           MOV EAX,0x1
0048ccdd  3b c8                    CMP ECX,EAX
0048ccdf  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0048cce3  0f 84 3d 0c 00 00        JZ 0x0048d926
0048cce9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0048ccf0  8d 4c 24 38              LEA ECX,[ESP + 0x38]
0048ccf4  51                       PUSH ECX
0048ccf5  8b f5                    MOV ESI,EBP
0048ccf7  e8 f4 f7 ff ff           CALL 0x0048c4f0
0048ccfc  8b 4d 2c                 MOV ECX,dword ptr [EBP + 0x2c]
0048ccff  83 c4 04                 ADD ESP,0x4
0048cd02  3b c1                    CMP EAX,ECX
0048cd04  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
0048cd08  0f 83 0e 0c 00 00        JNC 0x0048d91c
0048cd0e  8b 9c 24 84 00 00 00     MOV EBX,dword ptr [ESP + 0x84]
0048cd15  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0048cd19  43                       INC EBX
0048cd1a  8d 14 76                 LEA EDX,[ESI + ESI*0x2]
0048cd1d  c1 e2 04                 SHL EDX,0x4
0048cd20  8b bc 2a 3c 05 00 00     MOV EDI,dword ptr [EDX + EBP*0x1 + 0x53c]
0048cd27  85 ff                    TEST EDI,EDI
0048cd29  8b 84 2a 4c 05 00 00     MOV EAX,dword ptr [EDX + EBP*0x1 + 0x54c]
0048cd30  89 9c 24 84 00 00 00     MOV dword ptr [ESP + 0x84],EBX
0048cd37  8d 1c 2a                 LEA EBX,[EDX + EBP*0x1]
0048cd3a  74 5f                    JZ 0x0048cd9b
0048cd3c  8b 8b 40 05 00 00        MOV ECX,dword ptr [EBX + 0x540]
0048cd42  48                       DEC EAX
0048cd43  85 c9                    TEST ECX,ECX
0048cd45  74 3e                    JZ 0x0048cd85
0048cd47  8b 8b 44 05 00 00        MOV ECX,dword ptr [EBX + 0x544]
0048cd4d  8b 93 48 05 00 00        MOV EDX,dword ptr [EBX + 0x548]
0048cd53  8d 0c 49                 LEA ECX,[ECX + ECX*0x2]
0048cd56  c1 e1 04                 SHL ECX,0x4
0048cd59  83 fa 04                 CMP EDX,0x4
0048cd5c  8b 8c 29 38 05 00 00     MOV ECX,dword ptr [ECX + EBP*0x1 + 0x538]
0048cd63  73 10                    JNC 0x0048cd75
0048cd65  8b 0c 8d 9c f1 4b 00     MOV ECX,dword ptr [ECX*0x4 + 0x4bf19c]
0048cd6c  8b 14 8d 3c f1 4b 00     MOV EDX,dword ptr [ECX*0x4 + 0x4bf13c]
0048cd73  eb 33                    JMP 0x0048cda8
0048cd75  8b 0c 8d 6c f1 4b 00     MOV ECX,dword ptr [ECX*0x4 + 0x4bf16c]
0048cd7c  8b 14 8d 3c f1 4b 00     MOV EDX,dword ptr [ECX*0x4 + 0x4bf13c]
0048cd83  eb 23                    JMP 0x0048cda8
0048cd85  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
0048cd88  c1 e2 04                 SHL EDX,0x4
0048cd8b  8b 8c 2a 38 05 00 00     MOV ECX,dword ptr [EDX + EBP*0x1 + 0x538]
0048cd92  8b 14 8d 3c f1 4b 00     MOV EDX,dword ptr [ECX*0x4 + 0x4bf13c]
0048cd99  eb 0d                    JMP 0x0048cda8
0048cd9b  8d 0c 40                 LEA ECX,[EAX + EAX*0x2]
0048cd9e  c1 e1 04                 SHL ECX,0x4
0048cda1  8b 94 29 38 05 00 00     MOV EDX,dword ptr [ECX + EBP*0x1 + 0x538]
0048cda8  4e                       DEC ESI
0048cda9  3b c6                    CMP EAX,ESI
0048cdab  75 2a                    JNZ 0x0048cdd7
0048cdad  8b 83 50 05 00 00        MOV EAX,dword ptr [EBX + 0x550]
0048cdb3  85 c0                    TEST EAX,EAX
0048cdb5  75 10                    JNZ 0x0048cdc7
0048cdb7  8b 14 95 cc f1 4b 00     MOV EDX,dword ptr [EDX*0x4 + 0x4bf1cc]
0048cdbe  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0048cdc2  e9 dc 00 00 00           JMP 0x0048cea3
0048cdc7  8b 04 95 3c f1 4b 00     MOV EAX,dword ptr [EDX*0x4 + 0x4bf13c]
0048cdce  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0048cdd2  e9 cc 00 00 00           JMP 0x0048cea3
0048cdd7  85 ff                    TEST EDI,EDI
0048cdd9  74 26                    JZ 0x0048ce01
0048cddb  8b 8b 40 05 00 00        MOV ECX,dword ptr [EBX + 0x540]
0048cde1  85 c9                    TEST ECX,ECX
0048cde3  74 1c                    JZ 0x0048ce01
0048cde5  8b 8b 48 05 00 00        MOV ECX,dword ptr [EBX + 0x548]
0048cdeb  8b 83 44 05 00 00        MOV EAX,dword ptr [EBX + 0x544]
0048cdf1  8b 14 95 9c f1 4b 00     MOV EDX,dword ptr [EDX*0x4 + 0x4bf19c]
0048cdf8  89 8c 24 80 00 00 00     MOV dword ptr [ESP + 0x80],ECX
0048cdff  eb 34                    JMP 0x0048ce35
0048ce01  8b 8b 50 05 00 00        MOV ECX,dword ptr [EBX + 0x550]
0048ce07  83 f9 04                 CMP ECX,0x4
0048ce0a  89 8c 24 80 00 00 00     MOV dword ptr [ESP + 0x80],ECX
0048ce11  73 14                    JNC 0x0048ce27
0048ce13  8b 0c 95 9c f1 4b 00     MOV ECX,dword ptr [EDX*0x4 + 0x4bf19c]
0048ce1a  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0048ce1e  8b 8c 24 80 00 00 00     MOV ECX,dword ptr [ESP + 0x80]
0048ce25  eb 12                    JMP 0x0048ce39
0048ce27  8b 14 95 6c f1 4b 00     MOV EDX,dword ptr [EDX*0x4 + 0x4bf16c]
0048ce2e  8b 8c 24 80 00 00 00     MOV ECX,dword ptr [ESP + 0x80]
0048ce35  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0048ce39  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
0048ce3c  c1 e0 04                 SHL EAX,0x4
0048ce3f  83 f9 04                 CMP ECX,0x4
0048ce42  8d 94 28 34 05 00 00     LEA EDX,[EAX + EBP*0x1 + 0x534]
0048ce49  73 3c                    JNC 0x0048ce87
0048ce4b  8b 44 8a 20              MOV EAX,dword ptr [EDX + ECX*0x4 + 0x20]
0048ce4f  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
0048ce53  b8 01 00 00 00           MOV EAX,0x1
0048ce58  3b c8                    CMP ECX,EAX
0048ce5a  72 16                    JC 0x0048ce72
0048ce5c  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
0048ce63  40                       INC EAX
0048ce64  83 f8 04                 CMP EAX,0x4
0048ce67  8d 72 20                 LEA ESI,[EDX + 0x20]
0048ce6a  8d 7c 24 60              LEA EDI,[ESP + 0x60]
0048ce6e  f3 a5                    MOVSD.REP ES:EDI,ESI
0048ce70  73 31                    JNC 0x0048cea3
0048ce72  8d 54 82 20              LEA EDX,[EDX + EAX*0x4 + 0x20]
0048ce76  b9 04 00 00 00           MOV ECX,0x4
0048ce7b  8d 7c 84 5c              LEA EDI,[ESP + EAX*0x4 + 0x5c]
0048ce7f  2b c8                    SUB ECX,EAX
0048ce81  8b f2                    MOV ESI,EDX
0048ce83  f3 a5                    MOVSD.REP ES:EDI,ESI
0048ce85  eb 1c                    JMP 0x0048cea3
0048ce87  8b 42 24                 MOV EAX,dword ptr [EDX + 0x24]
0048ce8a  83 c1 fc                 ADD ECX,-0x4
0048ce8d  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
0048ce91  8b 4a 20                 MOV ECX,dword ptr [EDX + 0x20]
0048ce94  89 4c 24 60              MOV dword ptr [ESP + 0x60],ECX
0048ce98  8b 4a 28                 MOV ECX,dword ptr [EDX + 0x28]
0048ce9b  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
0048ce9f  89 4c 24 68              MOV dword ptr [ESP + 0x68],ECX
0048cea3  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048cea7  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
0048ceab  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
0048ceaf  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
0048ceb3  89 93 38 05 00 00        MOV dword ptr [EBX + 0x538],EDX
0048ceb9  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
0048cebd  89 83 58 05 00 00        MOV dword ptr [EBX + 0x558],EAX
0048cec3  8b 83 34 05 00 00        MOV EAX,dword ptr [EBX + 0x534]
0048cec9  89 b3 54 05 00 00        MOV dword ptr [EBX + 0x554],ESI
0048cecf  89 8b 5c 05 00 00        MOV dword ptr [EBX + 0x55c],ECX
0048ced5  89 93 60 05 00 00        MOV dword ptr [EBX + 0x560],EDX
0048cedb  8b 4d 00                 MOV ECX,dword ptr [EBP]
0048cede  51                       PUSH ECX
0048cedf  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0048cee3  c7 44 24 34 00 00 00 00  MOV dword ptr [ESP + 0x34],0x0
0048ceeb  ff 55 0c                 CALL dword ptr [EBP + 0xc]
0048ceee  8b f8                    MOV EDI,EAX
0048cef0  8a 57 ff                 MOV DL,byte ptr [EDI + -0x1]
0048cef3  83 c4 04                 ADD ESP,0x4
0048cef6  4f                       DEC EDI
0048cef7  8b c7                    MOV EAX,EDI
0048cef9  2b c6                    SUB EAX,ESI
0048cefb  8a 48 ff                 MOV CL,byte ptr [EAX + -0x1]
0048cefe  8b b4 24 84 00 00 00     MOV ESI,dword ptr [ESP + 0x84]
0048cf05  88 94 24 80 00 00 00     MOV byte ptr [ESP + 0x80],DL
0048cf0c  8b 55 58                 MOV EDX,dword ptr [EBP + 0x58]
0048cf0f  48                       DEC EAX
0048cf10  23 f2                    AND ESI,EDX
0048cf12  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048cf16  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0048cf1a  c1 e2 04                 SHL EDX,0x4
0048cf1d  03 d6                    ADD EDX,ESI
0048cf1f  8d 84 55 08 24 03 00     LEA EAX,[EBP + EDX*0x2 + 0x32408]
0048cf26  8b 55 48                 MOV EDX,dword ptr [EBP + 0x48]
0048cf29  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0048cf2d  0f b7 00                 MOVZX EAX,word ptr [EAX]
0048cf30  88 4c 24 13              MOV byte ptr [ESP + 0x13],CL
0048cf34  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0048cf38  c1 e8 04                 SHR EAX,0x4
0048cf3b  8b 84 85 34 0d 03 00     MOV EAX,dword ptr [EBP + EAX*0x4 + 0x30d34]
0048cf42  03 c1                    ADD EAX,ECX
0048cf44  33 c9                    XOR ECX,ECX
0048cf46  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0048cf4a  0f b6 47 ff              MOVZX EAX,byte ptr [EDI + -0x1]
0048cf4e  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
0048cf52  8b 7d 54                 MOV EDI,dword ptr [EBP + 0x54]
0048cf55  b1 08                    MOV CL,0x8
0048cf57  2a ca                    SUB CL,DL
0048cf59  d3 e8                    SHR EAX,CL
0048cf5b  23 bc 24 84 00 00 00     AND EDI,dword ptr [ESP + 0x84]
0048cf62  8b ca                    MOV ECX,EDX
0048cf64  d3 e7                    SHL EDI,CL
0048cf66  8b 4d 60                 MOV ECX,dword ptr [EBP + 0x60]
0048cf69  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0048cf6d  03 c7                    ADD EAX,EDI
0048cf6f  8d 3c 40                 LEA EDI,[EAX + EAX*0x2]
0048cf72  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048cf76  c1 e7 09                 SHL EDI,0x9
0048cf79  03 f9                    ADD EDI,ECX
0048cf7b  83 f8 07                 CMP EAX,0x7
0048cf7e  0f b6 8c 24 80 00 00 00  MOVZX ECX,byte ptr [ESP + 0x80]
0048cf86  72 16                    JC 0x0048cf9e
0048cf88  0f b6 44 24 13           MOVZX EAX,byte ptr [ESP + 0x13]
0048cf8d  57                       PUSH EDI
0048cf8e  8d bd 34 0d 03 00        LEA EDI,[EBP + 0x30d34]
0048cf94  e8 17 f1 ff ff           CALL 0x0048c0b0
0048cf99  83 c4 04                 ADD ESP,0x4
0048cf9c  eb 11                    JMP 0x0048cfaf
0048cf9e  8d 95 34 0d 03 00        LEA EDX,[EBP + 0x30d34]
0048cfa4  8b f7                    MOV ESI,EDI
0048cfa6  e8 c5 f0 ff ff           CALL 0x0048c070
0048cfab  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0048cfaf  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0048cfb3  03 c8                    ADD ECX,EAX
0048cfb5  3b 8b 64 05 00 00        CMP ECX,dword ptr [EBX + 0x564]
0048cfbb  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0048cfbf  73 2c                    JNC 0x0048cfed
0048cfc1  89 8b 64 05 00 00        MOV dword ptr [EBX + 0x564],ECX
0048cfc7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048cfcb  89 8b 7c 05 00 00        MOV dword ptr [EBX + 0x57c],ECX
0048cfd1  c7 83 80 05 00 00 ff ff ff ff MOV dword ptr [EBX + 0x580],0xffffffff
0048cfdb  c7 83 6c 05 00 00 00 00 00 00 MOV dword ptr [EBX + 0x56c],0x0
0048cfe5  c7 44 24 30 01 00 00 00  MOV dword ptr [ESP + 0x30],0x1
0048cfed  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0048cff1  0f b7 02                 MOVZX EAX,word ptr [EDX]
0048cff4  35 f0 07 00 00           XOR EAX,0x7f0
0048cff9  c1 e8 04                 SHR EAX,0x4
0048cffc  8b 8c 85 34 0d 03 00     MOV ECX,dword ptr [EBP + EAX*0x4 + 0x30d34]
0048d003  03 4c 24 2c              ADD ECX,dword ptr [ESP + 0x2c]
0048d007  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048d00b  0f b7 94 45 88 25 03 00  MOVZX EDX,word ptr [EBP + EAX*0x2 + 0x32588]
0048d013  81 f2 f0 07 00 00        XOR EDX,0x7f0
0048d019  c1 ea 04                 SHR EDX,0x4
0048d01c  8b bc 95 34 0d 03 00     MOV EDI,dword ptr [EBP + EDX*0x4 + 0x30d34]
0048d023  8a 94 24 80 00 00 00     MOV DL,byte ptr [ESP + 0x80]
0048d02a  03 f9                    ADD EDI,ECX
0048d02c  89 4c 24 58              MOV dword ptr [ESP + 0x58],ECX
0048d030  8a 4c 24 13              MOV CL,byte ptr [ESP + 0x13]
0048d034  3a ca                    CMP CL,DL
0048d036  89 7c 24 48              MOV dword ptr [ESP + 0x48],EDI
0048d03a  75 53                    JNZ 0x0048d08f
0048d03c  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0048d040  39 93 7c 05 00 00        CMP dword ptr [EBX + 0x57c],EDX
0048d046  73 0a                    JNC 0x0048d052
0048d048  8b 8b 80 05 00 00        MOV ECX,dword ptr [EBX + 0x580]
0048d04e  85 c9                    TEST ECX,ECX
0048d050  74 3d                    JZ 0x0048d08f
0048d052  56                       PUSH ESI
0048d053  8b cd                    MOV ECX,EBP
0048d055  e8 16 f5 ff ff           CALL 0x0048c570
0048d05a  8b 8b 64 05 00 00        MOV ECX,dword ptr [EBX + 0x564]
0048d060  03 c7                    ADD EAX,EDI
0048d062  83 c4 04                 ADD ESP,0x4
0048d065  3b c1                    CMP EAX,ECX
0048d067  77 26                    JA 0x0048d08f
0048d069  89 83 64 05 00 00        MOV dword ptr [EBX + 0x564],EAX
0048d06f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048d073  89 83 7c 05 00 00        MOV dword ptr [EBX + 0x57c],EAX
0048d079  33 c0                    XOR EAX,EAX
0048d07b  89 83 80 05 00 00        MOV dword ptr [EBX + 0x580],EAX
0048d081  89 83 6c 05 00 00        MOV dword ptr [EBX + 0x56c],EAX
0048d087  c7 44 24 30 01 00 00 00  MOV dword ptr [ESP + 0x30],0x1
0048d08f  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0048d093  8b 4d 28                 MOV ECX,dword ptr [EBP + 0x28]
0048d096  b8 ff 0f 00 00           MOV EAX,0xfff
0048d09b  2b c6                    SUB EAX,ESI
0048d09d  3b c1                    CMP EAX,ECX
0048d09f  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0048d0a3  73 06                    JNC 0x0048d0ab
0048d0a5  8b c8                    MOV ECX,EAX
0048d0a7  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0048d0ab  83 f9 02                 CMP ECX,0x2
0048d0ae  0f 82 51 08 00 00        JC 0x0048d905
0048d0b4  8b 75 2c                 MOV ESI,dword ptr [EBP + 0x2c]
0048d0b7  3b ce                    CMP ECX,ESI
0048d0b9  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0048d0bd  76 04                    JBE 0x0048d0c3
0048d0bf  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0048d0c3  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0048d0c7  85 c0                    TEST EAX,EAX
0048d0c9  0f 85 20 01 00 00        JNZ 0x0048d1ef
0048d0cf  8a 94 24 80 00 00 00     MOV DL,byte ptr [ESP + 0x80]
0048d0d6  38 54 24 13              CMP byte ptr [ESP + 0x13],DL
0048d0da  0f 84 0f 01 00 00        JZ 0x0048d1ef
0048d0e0  8d 56 01                 LEA EDX,[ESI + 0x1]
0048d0e3  3b d1                    CMP EDX,ECX
0048d0e5  76 02                    JBE 0x0048d0e9
0048d0e7  8b d1                    MOV EDX,ECX
0048d0e9  bf 01 00 00 00           MOV EDI,0x1
0048d0ee  3b d7                    CMP EDX,EDI
0048d0f0  76 1b                    JBE 0x0048d10d
0048d0f2  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0048d0f6  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
0048d0fa  8d 41 01                 LEA EAX,[ECX + 0x1]
0048d0fd  2b f1                    SUB ESI,ECX
0048d0ff  90                       NOP
0048d100  8a 08                    MOV CL,byte ptr [EAX]
0048d102  3a 0c 06                 CMP CL,byte ptr [ESI + EAX*0x1]
0048d105  75 06                    JNZ 0x0048d10d
0048d107  47                       INC EDI
0048d108  40                       INC EAX
0048d109  3b fa                    CMP EDI,EDX
0048d10b  72 f3                    JC 0x0048d100
0048d10d  4f                       DEC EDI
0048d10e  83 ff 02                 CMP EDI,0x2
0048d111  89 7c 24 44              MOV dword ptr [ESP + 0x44],EDI
0048d115  0f 82 d4 00 00 00        JC 0x0048d1ef
0048d11b  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048d11f  8b 14 95 3c f1 4b 00     MOV EDX,dword ptr [EDX*0x4 + 0x4bf13c]
0048d126  8b 84 24 84 00 00 00     MOV EAX,dword ptr [ESP + 0x84]
0048d12d  8b 5d 58                 MOV EBX,dword ptr [EBP + 0x58]
0048d130  40                       INC EAX
0048d131  23 c3                    AND EAX,EBX
0048d133  0f b7 9c 55 88 25 03 00  MOVZX EBX,word ptr [EBP + EDX*0x2 + 0x32588]
0048d13b  8b ca                    MOV ECX,EDX
0048d13d  c1 e1 04                 SHL ECX,0x4
0048d140  03 c8                    ADD ECX,EAX
0048d142  0f b7 8c 4d 08 24 03 00  MOVZX ECX,word ptr [EBP + ECX*0x2 + 0x32408]
0048d14a  81 f1 f0 07 00 00        XOR ECX,0x7f0
0048d150  c1 e9 04                 SHR ECX,0x4
0048d153  8b b4 8d 34 0d 03 00     MOV ESI,dword ptr [EBP + ECX*0x4 + 0x30d34]
0048d15a  81 f3 f0 07 00 00        XOR EBX,0x7f0
0048d160  c1 eb 04                 SHR EBX,0x4
0048d163  03 b4 9d 34 0d 03 00     ADD ESI,dword ptr [EBP + EBX*0x4 + 0x30d34]
0048d16a  03 74 24 34              ADD ESI,dword ptr [ESP + 0x34]
0048d16e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048d172  8d 5c 0f 01              LEA EBX,[EDI + ECX*0x1 + 0x1]
0048d176  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048d17a  3b cb                    CMP ECX,EBX
0048d17c  73 35                    JNC 0x0048d1b3
0048d17e  8d 3c 49                 LEA EDI,[ECX + ECX*0x2]
0048d181  c1 e7 04                 SHL EDI,0x4
0048d184  8d bc 2f 34 05 00 00     LEA EDI,[EDI + EBP*0x1 + 0x534]
0048d18b  89 bc 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EDI
0048d192  8b fb                    MOV EDI,EBX
0048d194  2b f9                    SUB EDI,ECX
0048d196  03 cf                    ADD ECX,EDI
0048d198  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0048d19c  8b 8c 24 80 00 00 00     MOV ECX,dword ptr [ESP + 0x80]
0048d1a3  83 c1 30                 ADD ECX,0x30
0048d1a6  4f                       DEC EDI
0048d1a7  c7 01 00 00 00 40        MOV dword ptr [ECX],0x40000000
0048d1ad  75 f4                    JNZ 0x0048d1a3
0048d1af  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
0048d1b3  50                       PUSH EAX
0048d1b4  57                       PUSH EDI
0048d1b5  33 c0                    XOR EAX,EAX
0048d1b7  8b cd                    MOV ECX,EBP
0048d1b9  e8 b2 f4 ff ff           CALL 0x0048c670
0048d1be  8d 14 5b                 LEA EDX,[EBX + EBX*0x2]
0048d1c1  c1 e2 04                 SHL EDX,0x4
0048d1c4  8d 8c 2a 34 05 00 00     LEA ECX,[EDX + EBP*0x1 + 0x534]
0048d1cb  8b 11                    MOV EDX,dword ptr [ECX]
0048d1cd  03 c6                    ADD EAX,ESI
0048d1cf  83 c4 08                 ADD ESP,0x8
0048d1d2  3b c2                    CMP EAX,EDX
0048d1d4  73 19                    JNC 0x0048d1ef
0048d1d6  89 01                    MOV dword ptr [ECX],EAX
0048d1d8  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048d1dc  40                       INC EAX
0048d1dd  89 41 18                 MOV dword ptr [ECX + 0x18],EAX
0048d1e0  33 c0                    XOR EAX,EAX
0048d1e2  89 41 1c                 MOV dword ptr [ECX + 0x1c],EAX
0048d1e5  c7 41 08 01 00 00 00     MOV dword ptr [ECX + 0x8],0x1
0048d1ec  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
0048d1ef  c7 84 24 80 00 00 00 00 00 00 00 MOV dword ptr [ESP + 0x80],0x0
0048d1fa  8b 8c 24 80 00 00 00     MOV ECX,dword ptr [ESP + 0x80]
0048d201  c7 44 24 40 02 00 00 00  MOV dword ptr [ESP + 0x40],0x2
0048d209  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0048d20d  8b 7c 8c 5c              MOV EDI,dword ptr [ESP + ECX*0x4 + 0x5c]
0048d211  8a 0a                    MOV CL,byte ptr [EDX]
0048d213  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0048d217  8b c2                    MOV EAX,EDX
0048d219  2b c7                    SUB EAX,EDI
0048d21b  8a 58 ff                 MOV BL,byte ptr [EAX + -0x1]
0048d21e  48                       DEC EAX
0048d21f  3a cb                    CMP CL,BL
0048d221  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0048d225  0f 85 d8 02 00 00        JNZ 0x0048d503
0048d22b  8a 4a 01                 MOV CL,byte ptr [EDX + 0x1]
0048d22e  3a 48 01                 CMP CL,byte ptr [EAX + 0x1]
0048d231  0f 85 cc 02 00 00        JNZ 0x0048d503
0048d237  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0048d23b  bb 02 00 00 00           MOV EBX,0x2
0048d240  3b cb                    CMP ECX,EBX
0048d242  76 1d                    JBE 0x0048d261
0048d244  8b f8                    MOV EDI,EAX
0048d246  8d 4a 02                 LEA ECX,[EDX + 0x2]
0048d249  2b fa                    SUB EDI,EDX
0048d24b  eb 03                    JMP 0x0048d250
0048d24d  8d 49 00                 ; alignment pad
0048d250  8a 11                    MOV DL,byte ptr [ECX]
0048d252  3a 14 0f                 CMP DL,byte ptr [EDI + ECX*0x1]
0048d255  75 0a                    JNZ 0x0048d261
0048d257  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0048d25b  43                       INC EBX
0048d25c  41                       INC ECX
0048d25d  3b d8                    CMP EBX,EAX
0048d25f  72 ef                    JC 0x0048d250
0048d261  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048d265  8d 3c 03                 LEA EDI,[EBX + EAX*0x1]
0048d268  3b f7                    CMP ESI,EDI
0048d26a  73 23                    JNC 0x0048d28f
0048d26c  8d 0c 76                 LEA ECX,[ESI + ESI*0x2]
0048d26f  8b c7                    MOV EAX,EDI
0048d271  c1 e1 04                 SHL ECX,0x4
0048d274  2b c6                    SUB EAX,ESI
0048d276  03 f0                    ADD ESI,EAX
0048d278  8d 8c 29 34 05 00 00     LEA ECX,[ECX + EBP*0x1 + 0x534]
0048d27f  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0048d283  83 c1 30                 ADD ECX,0x30
0048d286  48                       DEC EAX
0048d287  c7 01 00 00 00 40        MOV dword ptr [ECX],0x40000000
0048d28d  75 f4                    JNZ 0x0048d283
0048d28f  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0048d293  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
0048d29a  52                       PUSH EDX
0048d29b  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0048d29f  8b cd                    MOV ECX,EBP
0048d2a1  8b f3                    MOV ESI,EBX
0048d2a3  e8 08 f3 ff ff           CALL 0x0048c5b0
0048d2a8  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0048d2ac  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0048d2b0  69 c9 10 01 00 00        IMUL ECX,ECX,0x110
0048d2b6  89 4c 24 50              MOV dword ptr [ESP + 0x50],ECX
0048d2ba  03 cb                    ADD ECX,EBX
0048d2bc  03 c2                    ADD EAX,EDX
0048d2be  8d 8c 8d b4 76 03 00     LEA ECX,[EBP + ECX*0x4 + 0x376b4]
0048d2c5  8d 14 7f                 LEA EDX,[EDI + EDI*0x2]
0048d2c8  83 c4 04                 ADD ESP,0x4
0048d2cb  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0048d2cf  8b f9                    MOV EDI,ECX
0048d2d1  c1 e2 04                 SHL EDX,0x4
0048d2d4  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0048d2d8  8d 8c 2a 50 05 00 00     LEA ECX,[EDX + EBP*0x1 + 0x550]
0048d2df  90                       NOP
0048d2e0  8b 17                    MOV EDX,dword ptr [EDI]
0048d2e2  03 d0                    ADD EDX,EAX
0048d2e4  3b 51 e4                 CMP EDX,dword ptr [ECX + -0x1c]
0048d2e7  73 1a                    JNC 0x0048d303
0048d2e9  89 51 e4                 MOV dword ptr [ECX + -0x1c],EDX
0048d2ec  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0048d2f0  89 51 fc                 MOV dword ptr [ECX + -0x4],EDX
0048d2f3  8b 94 24 80 00 00 00     MOV EDX,dword ptr [ESP + 0x80]
0048d2fa  89 11                    MOV dword ptr [ECX],EDX
0048d2fc  c7 41 ec 00 00 00 00     MOV dword ptr [ECX + -0x14],0x0
0048d303  4b                       DEC EBX
0048d304  83 ef 04                 SUB EDI,0x4
0048d307  83 e9 30                 SUB ECX,0x30
0048d30a  83 fb 02                 CMP EBX,0x2
0048d30d  73 d1                    JNC 0x0048d2e0
0048d30f  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
0048d316  85 c0                    TEST EAX,EAX
0048d318  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
0048d31c  75 07                    JNZ 0x0048d325
0048d31e  8d 46 01                 LEA EAX,[ESI + 0x1]
0048d321  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0048d325  8b 4d 2c                 MOV ECX,dword ptr [EBP + 0x2c]
0048d328  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0048d32c  8d 46 01                 LEA EAX,[ESI + 0x1]
0048d32f  03 c8                    ADD ECX,EAX
0048d331  3b ca                    CMP ECX,EDX
0048d333  76 02                    JBE 0x0048d337
0048d335  8b ca                    MOV ECX,EDX
0048d337  3b c1                    CMP EAX,ECX
0048d339  73 1a                    JNC 0x0048d355
0048d33b  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0048d33f  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0048d343  8d 3c 18                 LEA EDI,[EAX + EBX*0x1]
0048d346  2b d3                    SUB EDX,EBX
0048d348  8a 1f                    MOV BL,byte ptr [EDI]
0048d34a  3a 1c 3a                 CMP BL,byte ptr [EDX + EDI*0x1]
0048d34d  75 06                    JNZ 0x0048d355
0048d34f  40                       INC EAX
0048d350  47                       INC EDI
0048d351  3b c1                    CMP EAX,ECX
0048d353  72 f3                    JC 0x0048d348
0048d355  83 c9 ff                 OR ECX,0xffffffff
0048d358  2b ce                    SUB ECX,ESI
0048d35a  03 c1                    ADD EAX,ECX
0048d35c  83 f8 02                 CMP EAX,0x2
0048d35f  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0048d363  0f 82 9a 01 00 00        JC 0x0048d503
0048d369  8b 84 24 84 00 00 00     MOV EAX,dword ptr [ESP + 0x84]
0048d370  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0048d374  8b 55 48                 MOV EDX,dword ptr [EBP + 0x48]
0048d377  8d 1c 06                 LEA EBX,[ESI + EAX*0x1]
0048d37a  0f b6 04 0e              MOVZX EAX,byte ptr [ESI + ECX*0x1]
0048d37e  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0048d382  0f b6 3c 0e              MOVZX EDI,byte ptr [ESI + ECX*0x1]
0048d386  0f b6 4c 31 ff           MOVZX ECX,byte ptr [ECX + ESI*0x1 + -0x1]
0048d38b  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0048d38f  33 c9                    XOR ECX,ECX
0048d391  b1 08                    MOV CL,0x8
0048d393  2a ca                    SUB CL,DL
0048d395  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0048d399  d3 ea                    SHR EDX,CL
0048d39b  8b 4d 54                 MOV ECX,dword ptr [EBP + 0x54]
0048d39e  89 7c 24 44              MOV dword ptr [ESP + 0x44],EDI
0048d3a2  8d bd 34 0d 03 00        LEA EDI,[EBP + 0x30d34]
0048d3a8  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0048d3ac  8b d3                    MOV EDX,EBX
0048d3ae  23 d1                    AND EDX,ECX
0048d3b0  8b 4d 48                 MOV ECX,dword ptr [EBP + 0x48]
0048d3b3  d3 e2                    SHL EDX,CL
0048d3b5  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0048d3b9  03 ca                    ADD ECX,EDX
0048d3bb  8b 55 60                 MOV EDX,dword ptr [EBP + 0x60]
0048d3be  8d 0c 49                 LEA ECX,[ECX + ECX*0x2]
0048d3c1  c1 e1 09                 SHL ECX,0x9
0048d3c4  03 ca                    ADD ECX,EDX
0048d3c6  51                       PUSH ECX
0048d3c7  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
0048d3cb  e8 e0 ec ff ff           CALL 0x0048c0b0
0048d3d0  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0048d3d4  8b 0c 95 9c f1 4b 00     MOV ECX,dword ptr [EDX*0x4 + 0x4bf19c]
0048d3db  8b 7d 58                 MOV EDI,dword ptr [EBP + 0x58]
0048d3de  23 df                    AND EBX,EDI
0048d3e0  8b d1                    MOV EDX,ECX
0048d3e2  c1 e2 04                 SHL EDX,0x4
0048d3e5  03 da                    ADD EBX,EDX
0048d3e7  0f b7 94 5d 08 24 03 00  MOVZX EDX,word ptr [EBP + EBX*0x2 + 0x32408]
0048d3ef  c1 ea 04                 SHR EDX,0x4
0048d3f2  8b 9c 95 34 0d 03 00     MOV EBX,dword ptr [EBP + EDX*0x4 + 0x30d34]
0048d3f9  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
0048d3fd  03 c3                    ADD EAX,EBX
0048d3ff  03 d6                    ADD EDX,ESI
0048d401  8b 9c 95 b4 76 03 00     MOV EBX,dword ptr [EBP + EDX*0x4 + 0x376b4]
0048d408  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
0048d40c  03 c3                    ADD EAX,EBX
0048d40e  03 c2                    ADD EAX,EDX
0048d410  8b 14 8d 3c f1 4b 00     MOV EDX,dword ptr [ECX*0x4 + 0x4bf13c]
0048d417  8b 8c 24 88 00 00 00     MOV ECX,dword ptr [ESP + 0x88]
0048d41e  0f b7 9c 55 88 25 03 00  MOVZX EBX,word ptr [EBP + EDX*0x2 + 0x32588]
0048d426  8d 4c 0e 01              LEA ECX,[ESI + ECX*0x1 + 0x1]
0048d42a  23 cf                    AND ECX,EDI
0048d42c  8b fa                    MOV EDI,EDX
0048d42e  c1 e7 04                 SHL EDI,0x4
0048d431  03 f9                    ADD EDI,ECX
0048d433  0f b7 bc 7d 08 24 03 00  MOVZX EDI,word ptr [EBP + EDI*0x2 + 0x32408]
0048d43b  81 f7 f0 07 00 00        XOR EDI,0x7f0
0048d441  c1 ef 04                 SHR EDI,0x4
0048d444  8b bc bd 34 0d 03 00     MOV EDI,dword ptr [EBP + EDI*0x4 + 0x30d34]
0048d44b  81 f3 f0 07 00 00        XOR EBX,0x7f0
0048d451  c1 eb 04                 SHR EBX,0x4
0048d454  03 bc 9d 34 0d 03 00     ADD EDI,dword ptr [EBP + EBX*0x4 + 0x30d34]
0048d45b  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0048d45f  03 f8                    ADD EDI,EAX
0048d461  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0048d465  03 c6                    ADD EAX,ESI
0048d467  8d 5c 18 01              LEA EBX,[EAX + EBX*0x1 + 0x1]
0048d46b  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048d46f  83 c4 04                 ADD ESP,0x4
0048d472  3b c3                    CMP EAX,EBX
0048d474  89 5c 24 4c              MOV dword ptr [ESP + 0x4c],EBX
0048d478  73 36                    JNC 0x0048d4b0
0048d47a  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
0048d47d  c1 e0 04                 SHL EAX,0x4
0048d480  8d 84 28 34 05 00 00     LEA EAX,[EAX + EBP*0x1 + 0x534]
0048d487  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0048d48b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048d48f  2b d8                    SUB EBX,EAX
0048d491  03 c3                    ADD EAX,EBX
0048d493  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0048d497  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0048d49b  eb 03                    JMP 0x0048d4a0
0048d49d  8d 49 00                 ; alignment pad
0048d4a0  83 c0 30                 ADD EAX,0x30
0048d4a3  4b                       DEC EBX
0048d4a4  c7 00 00 00 00 40        MOV dword ptr [EAX],0x40000000
0048d4aa  75 f4                    JNZ 0x0048d4a0
0048d4ac  8b 5c 24 4c              MOV EBX,dword ptr [ESP + 0x4c]
0048d4b0  51                       PUSH ECX
0048d4b1  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0048d4b5  51                       PUSH ECX
0048d4b6  33 c0                    XOR EAX,EAX
0048d4b8  8b cd                    MOV ECX,EBP
0048d4ba  e8 b1 f1 ff ff           CALL 0x0048c670
0048d4bf  8d 14 5b                 LEA EDX,[EBX + EBX*0x2]
0048d4c2  c1 e2 04                 SHL EDX,0x4
0048d4c5  8d 8c 2a 34 05 00 00     LEA ECX,[EDX + EBP*0x1 + 0x534]
0048d4cc  8b 11                    MOV EDX,dword ptr [ECX]
0048d4ce  03 c7                    ADD EAX,EDI
0048d4d0  83 c4 08                 ADD ESP,0x8
0048d4d3  3b c2                    CMP EAX,EDX
0048d4d5  73 2c                    JNC 0x0048d503
0048d4d7  89 01                    MOV dword ptr [ECX],EAX
0048d4d9  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048d4dd  8d 54 06 01              LEA EDX,[ESI + EAX*0x1 + 0x1]
0048d4e1  89 51 18                 MOV dword ptr [ECX + 0x18],EDX
0048d4e4  ba 01 00 00 00           MOV EDX,0x1
0048d4e9  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
0048d4ec  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
0048d4f3  c7 41 1c 00 00 00 00     MOV dword ptr [ECX + 0x1c],0x0
0048d4fa  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
0048d4fd  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
0048d500  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
0048d503  8b 8c 24 80 00 00 00     MOV ECX,dword ptr [ESP + 0x80]
0048d50a  41                       INC ECX
0048d50b  83 f9 04                 CMP ECX,0x4
0048d50e  89 8c 24 80 00 00 00     MOV dword ptr [ESP + 0x80],ECX
0048d515  0f 82 ee fc ff ff        JC 0x0048d209
0048d51b  8b 74 24 54              MOV ESI,dword ptr [ESP + 0x54]
0048d51f  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0048d523  3b f1                    CMP ESI,ECX
0048d525  76 35                    JBE 0x0048d55c
0048d527  8b 95 34 0f 03 00        MOV EDX,dword ptr [EBP + 0x30f34]
0048d52d  33 c0                    XOR EAX,EAX
0048d52f  3b ca                    CMP ECX,EDX
0048d531  8b f1                    MOV ESI,ECX
0048d533  76 19                    JBE 0x0048d54e
0048d535  eb 09                    JMP 0x0048d540
0048d537  8d a4 24 00 00 00 00 8b ff ; alignment pad
0048d540  8b 94 85 3c 0f 03 00     MOV EDX,dword ptr [EBP + EAX*0x4 + 0x30f3c]
0048d547  83 c0 02                 ADD EAX,0x2
0048d54a  3b ca                    CMP ECX,EDX
0048d54c  77 f2                    JA 0x0048d540
0048d54e  89 8c 85 34 0f 03 00     MOV dword ptr [EBP + EAX*0x4 + 0x30f34],ECX
0048d555  83 c0 02                 ADD EAX,0x2
0048d558  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0048d55c  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0048d560  3b f2                    CMP ESI,EDX
0048d562  0f 82 9d 03 00 00        JC 0x0048d905
0048d568  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0048d56c  0f b7 84 4d 88 25 03 00  MOVZX EAX,word ptr [EBP + ECX*0x2 + 0x32588]
0048d574  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
0048d578  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0048d57c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048d580  c1 e8 04                 SHR EAX,0x4
0048d583  8b 84 85 34 0d 03 00     MOV EAX,dword ptr [EBP + EAX*0x4 + 0x30d34]
0048d58a  03 c7                    ADD EAX,EDI
0048d58c  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
0048d590  8d 04 1e                 LEA EAX,[ESI + EBX*0x1]
0048d593  3b c8                    CMP ECX,EAX
0048d595  73 25                    JNC 0x0048d5bc
0048d597  8d 34 49                 LEA ESI,[ECX + ECX*0x2]
0048d59a  c1 e6 04                 SHL ESI,0x4
0048d59d  2b c1                    SUB EAX,ECX
0048d59f  03 c8                    ADD ECX,EAX
0048d5a1  8d b4 2e 34 05 00 00     LEA ESI,[ESI + EBP*0x1 + 0x534]
0048d5a8  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0048d5ac  8d 64 24 00              LEA ESP,[ESP]
0048d5b0  83 c6 30                 ADD ESI,0x30
0048d5b3  48                       DEC EAX
0048d5b4  c7 06 00 00 00 40        MOV dword ptr [ESI],0x40000000
0048d5ba  75 f4                    JNZ 0x0048d5b0
0048d5bc  8b 8d 34 0f 03 00        MOV ECX,dword ptr [EBP + 0x30f34]
0048d5c2  33 c0                    XOR EAX,EAX
0048d5c4  3b d1                    CMP EDX,ECX
0048d5c6  89 84 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EAX
0048d5cd  76 16                    JBE 0x0048d5e5
0048d5cf  90                       NOP
0048d5d0  8b 8c 85 3c 0f 03 00     MOV ECX,dword ptr [EBP + EAX*0x4 + 0x30f3c]
0048d5d7  83 c0 02                 ADD EAX,0x2
0048d5da  3b d1                    CMP EDX,ECX
0048d5dc  77 f2                    JA 0x0048d5d0
0048d5de  89 84 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EAX
0048d5e5  8b 84 85 38 0f 03 00     MOV EAX,dword ptr [EBP + EAX*0x4 + 0x30f38]
0048d5ec  3d 00 00 02 00           CMP EAX,0x20000
0048d5f1  1b c9                    SBB ECX,ECX
0048d5f3  83 e1 f6                 AND ECX,0xfffffff6
0048d5f6  83 c1 10                 ADD ECX,0x10
0048d5f9  8b f0                    MOV ESI,EAX
0048d5fb  d3 ee                    SHR ESI,CL
0048d5fd  8d 7a 01                 LEA EDI,[EDX + 0x1]
0048d600  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0048d604  0f b6 b4 2e 34 05 03 00  MOVZX ESI,byte ptr [ESI + EBP*0x1 + 0x30534]
0048d60c  8d 0c 4e                 LEA ECX,[ESI + ECX*0x2]
0048d60f  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0048d613  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0048d617  69 c9 10 01 00 00        IMUL ECX,ECX,0x110
0048d61d  03 ca                    ADD ECX,EDX
0048d61f  8d 8c 8d 6c 2e 03 00     LEA ECX,[EBP + ECX*0x4 + 0x32e6c]
0048d626  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0048d62a  8d 0c 1a                 LEA ECX,[EDX + EBX*0x1]
0048d62d  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0048d631  8d 14 49                 LEA EDX,[ECX + ECX*0x2]
0048d634  c1 e2 04                 SHL EDX,0x4
0048d637  8d b4 2a 50 05 00 00     LEA ESI,[EDX + EBP*0x1 + 0x550]
0048d63e  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0048d642  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0048d646  8b 11                    MOV EDX,dword ptr [ECX]
0048d648  03 54 24 58              ADD EDX,dword ptr [ESP + 0x58]
0048d64c  8d 4f ff                 LEA ECX,[EDI + -0x1]
0048d64f  83 f9 05                 CMP ECX,0x5
0048d652  89 7c 24 44              MOV dword ptr [ESP + 0x44],EDI
0048d656  8d 4f fd                 LEA ECX,[EDI + -0x3]
0048d659  72 05                    JC 0x0048d660
0048d65b  b9 03 00 00 00           MOV ECX,0x3
0048d660  3d 80 00 00 00           CMP EAX,0x80
0048d665  73 0e                    JNC 0x0048d675
0048d667  c1 e1 07                 SHL ECX,0x7
0048d66a  03 c8                    ADD ECX,EAX
0048d66c  03 94 8d c8 1b 03 00     ADD EDX,dword ptr [EBP + ECX*0x4 + 0x31bc8]
0048d673  eb 22                    JMP 0x0048d697
0048d675  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0048d679  c1 e1 06                 SHL ECX,0x6
0048d67c  03 ce                    ADD ECX,ESI
0048d67e  8b 8c 8d c8 17 03 00     MOV ECX,dword ptr [EBP + ECX*0x4 + 0x317c8]
0048d685  8b f0                    MOV ESI,EAX
0048d687  83 e6 0f                 AND ESI,0xf
0048d68a  03 8c b5 c8 23 03 00     ADD ECX,dword ptr [EBP + ESI*0x4 + 0x323c8]
0048d691  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0048d695  03 d1                    ADD EDX,ECX
0048d697  3b 56 e4                 CMP EDX,dword ptr [ESI + -0x1c]
0048d69a  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
0048d69e  73 16                    JNC 0x0048d6b6
0048d6a0  89 56 e4                 MOV dword ptr [ESI + -0x1c],EDX
0048d6a3  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0048d6a7  8d 48 04                 LEA ECX,[EAX + 0x4]
0048d6aa  89 56 fc                 MOV dword ptr [ESI + -0x4],EDX
0048d6ad  89 0e                    MOV dword ptr [ESI],ECX
0048d6af  c7 46 ec 00 00 00 00     MOV dword ptr [ESI + -0x14],0x0
0048d6b6  8b 94 24 80 00 00 00     MOV EDX,dword ptr [ESP + 0x80]
0048d6bd  8b b4 95 34 0f 03 00     MOV ESI,dword ptr [EBP + EDX*0x4 + 0x30f34]
0048d6c4  8d 4f ff                 LEA ECX,[EDI + -0x1]
0048d6c7  3b ce                    CMP ECX,ESI
0048d6c9  0f 85 18 02 00 00        JNZ 0x0048d8e7
0048d6cf  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0048d6d3  8b cb                    MOV ECX,EBX
0048d6d5  2b c8                    SUB ECX,EAX
0048d6d7  8b 45 2c                 MOV EAX,dword ptr [EBP + 0x2c]
0048d6da  03 c7                    ADD EAX,EDI
0048d6dc  49                       DEC ECX
0048d6dd  3b c2                    CMP EAX,EDX
0048d6df  8b f7                    MOV ESI,EDI
0048d6e1  76 02                    JBE 0x0048d6e5
0048d6e3  8b c2                    MOV EAX,EDX
0048d6e5  3b f8                    CMP EDI,EAX
0048d6e7  73 20                    JNC 0x0048d709
0048d6e9  2b d9                    SUB EBX,ECX
0048d6eb  8d 14 39                 LEA EDX,[ECX + EDI*0x1]
0048d6ee  89 5c 24 54              MOV dword ptr [ESP + 0x54],EBX
0048d6f2  eb 04                    JMP 0x0048d6f8
0048d6f4  8b 5c 24 54              MOV EBX,dword ptr [ESP + 0x54]
0048d6f8  8a 1c 13                 MOV BL,byte ptr [EBX + EDX*0x1]
0048d6fb  3a 1a                    CMP BL,byte ptr [EDX]
0048d6fd  75 06                    JNZ 0x0048d705
0048d6ff  46                       INC ESI
0048d700  42                       INC EDX
0048d701  3b f0                    CMP ESI,EAX
0048d703  72 ef                    JC 0x0048d6f4
0048d705  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0048d709  83 ca ff                 OR EDX,0xffffffff
0048d70c  8d 47 ff                 LEA EAX,[EDI + -0x1]
0048d70f  2b d0                    SUB EDX,EAX
0048d711  03 f2                    ADD ESI,EDX
0048d713  83 fe 02                 CMP ESI,0x2
0048d716  89 74 24 3c              MOV dword ptr [ESP + 0x3c],ESI
0048d71a  0f 82 7c 01 00 00        JC 0x0048d89c
0048d720  8b 84 24 84 00 00 00     MOV EAX,dword ptr [ESP + 0x84]
0048d727  8b 55 58                 MOV EDX,dword ptr [EBP + 0x58]
0048d72a  8d 74 38 ff              LEA ESI,[EAX + EDI*0x1 + -0x1]
0048d72e  8b c6                    MOV EAX,ESI
0048d730  23 c2                    AND EAX,EDX
0048d732  8b 55 48                 MOV EDX,dword ptr [EBP + 0x48]
0048d735  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0048d739  0f b6 44 39 ff           MOVZX EAX,byte ptr [ECX + EDI*0x1 + -0x1]
0048d73e  0f b6 4c 3b ff           MOVZX ECX,byte ptr [EBX + EDI*0x1 + -0x1]
0048d743  0f b6 7c 3b fe           MOVZX EDI,byte ptr [EBX + EDI*0x1 + -0x2]
0048d748  8b 5d 54                 MOV EBX,dword ptr [EBP + 0x54]
0048d74b  89 4c 24 54              MOV dword ptr [ESP + 0x54],ECX
0048d74f  33 c9                    XOR ECX,ECX
0048d751  b1 08                    MOV CL,0x8
0048d753  2a ca                    SUB CL,DL
0048d755  d3 ef                    SHR EDI,CL
0048d757  8b ca                    MOV ECX,EDX
0048d759  8b 55 60                 MOV EDX,dword ptr [EBP + 0x60]
0048d75c  23 f3                    AND ESI,EBX
0048d75e  d3 e6                    SHL ESI,CL
0048d760  03 fe                    ADD EDI,ESI
0048d762  8d 0c 7f                 LEA ECX,[EDI + EDI*0x2]
0048d765  c1 e1 09                 SHL ECX,0x9
0048d768  03 ca                    ADD ECX,EDX
0048d76a  51                       PUSH ECX
0048d76b  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
0048d76f  8d bd 34 0d 03 00        LEA EDI,[EBP + 0x30d34]
0048d775  e8 36 e9 ff ff           CALL 0x0048c0b0
0048d77a  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0048d77e  8b 0c 95 6c f1 4b 00     MOV ECX,dword ptr [EDX*0x4 + 0x4bf16c]
0048d785  8b 74 24 54              MOV ESI,dword ptr [ESP + 0x54]
0048d789  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
0048d78d  8b d1                    MOV EDX,ECX
0048d78f  c1 e2 04                 SHL EDX,0x4
0048d792  03 d6                    ADD EDX,ESI
0048d794  0f b7 94 55 08 24 03 00  MOVZX EDX,word ptr [EBP + EDX*0x2 + 0x32408]
0048d79c  c1 ea 04                 SHR EDX,0x4
0048d79f  8b 9c 95 34 0d 03 00     MOV EBX,dword ptr [EBP + EDX*0x4 + 0x30d34]
0048d7a6  8b 14 8d 3c f1 4b 00     MOV EDX,dword ptr [ECX*0x4 + 0x4bf13c]
0048d7ad  8d 4e 01                 LEA ECX,[ESI + 0x1]
0048d7b0  23 4d 58                 AND ECX,dword ptr [EBP + 0x58]
0048d7b3  03 c3                    ADD EAX,EBX
0048d7b5  03 c7                    ADD EAX,EDI
0048d7b7  0f b7 bc 55 88 25 03 00  MOVZX EDI,word ptr [EBP + EDX*0x2 + 0x32588]
0048d7bf  8b f2                    MOV ESI,EDX
0048d7c1  c1 e6 04                 SHL ESI,0x4
0048d7c4  03 f1                    ADD ESI,ECX
0048d7c6  0f b7 b4 75 08 24 03 00  MOVZX ESI,word ptr [EBP + ESI*0x2 + 0x32408]
0048d7ce  81 f6 f0 07 00 00        XOR ESI,0x7f0
0048d7d4  81 f7 f0 07 00 00        XOR EDI,0x7f0
0048d7da  c1 ee 04                 SHR ESI,0x4
0048d7dd  8b b4 b5 34 0d 03 00     MOV ESI,dword ptr [EBP + ESI*0x4 + 0x30d34]
0048d7e4  c1 ef 04                 SHR EDI,0x4
0048d7e7  8b 9c bd 34 0d 03 00     MOV EBX,dword ptr [EBP + EDI*0x4 + 0x30d34]
0048d7ee  8b 7c 24 48              MOV EDI,dword ptr [ESP + 0x48]
0048d7f2  03 f3                    ADD ESI,EBX
0048d7f4  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0048d7f8  03 f0                    ADD ESI,EAX
0048d7fa  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0048d7fe  8d 44 07 ff              LEA EAX,[EDI + EAX*0x1 + -0x1]
0048d802  8d 5c 18 01              LEA EBX,[EAX + EBX*0x1 + 0x1]
0048d806  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048d80a  83 c4 04                 ADD ESP,0x4
0048d80d  3b c3                    CMP EAX,EBX
0048d80f  89 5c 24 50              MOV dword ptr [ESP + 0x50],EBX
0048d813  73 31                    JNC 0x0048d846
0048d815  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
0048d818  c1 e0 04                 SHL EAX,0x4
0048d81b  8d 84 28 34 05 00 00     LEA EAX,[EAX + EBP*0x1 + 0x534]
0048d822  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
0048d826  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048d82a  2b d8                    SUB EBX,EAX
0048d82c  03 c3                    ADD EAX,EBX
0048d82e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0048d832  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0048d836  83 c0 30                 ADD EAX,0x30
0048d839  4b                       DEC EBX
0048d83a  c7 00 00 00 00 40        MOV dword ptr [EAX],0x40000000
0048d840  75 f4                    JNZ 0x0048d836
0048d842  8b 5c 24 50              MOV EBX,dword ptr [ESP + 0x50]
0048d846  51                       PUSH ECX
0048d847  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0048d84b  51                       PUSH ECX
0048d84c  33 c0                    XOR EAX,EAX
0048d84e  8b cd                    MOV ECX,EBP
0048d850  e8 1b ee ff ff           CALL 0x0048c670
0048d855  8d 14 5b                 LEA EDX,[EBX + EBX*0x2]
0048d858  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0048d85c  c1 e2 04                 SHL EDX,0x4
0048d85f  8d 8c 2a 34 05 00 00     LEA ECX,[EDX + EBP*0x1 + 0x534]
0048d866  8b 11                    MOV EDX,dword ptr [ECX]
0048d868  03 c6                    ADD EAX,ESI
0048d86a  83 c4 08                 ADD ESP,0x8
0048d86d  3b c2                    CMP EAX,EDX
0048d86f  73 2b                    JNC 0x0048d89c
0048d871  89 01                    MOV dword ptr [ECX],EAX
0048d873  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048d877  8d 14 07                 LEA EDX,[EDI + EAX*0x1]
0048d87a  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
0048d87d  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0048d881  89 51 18                 MOV dword ptr [ECX + 0x18],EDX
0048d884  ba 01 00 00 00           MOV EDX,0x1
0048d889  83 c0 04                 ADD EAX,0x4
0048d88c  c7 41 1c 00 00 00 00     MOV dword ptr [ECX + 0x1c],0x0
0048d893  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
0048d896  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
0048d899  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
0048d89c  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
0048d8a3  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0048d8a7  83 c0 02                 ADD EAX,0x2
0048d8aa  3b c1                    CMP EAX,ECX
0048d8ac  89 84 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EAX
0048d8b3  74 50                    JZ 0x0048d905
0048d8b5  8b 84 85 38 0f 03 00     MOV EAX,dword ptr [EBP + EAX*0x4 + 0x30f38]
0048d8bc  3d 80 00 00 00           CMP EAX,0x80
0048d8c1  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0048d8c5  72 20                    JC 0x0048d8e7
0048d8c7  3d 00 00 02 00           CMP EAX,0x20000
0048d8cc  1b c9                    SBB ECX,ECX
0048d8ce  83 e1 f6                 AND ECX,0xfffffff6
0048d8d1  83 c1 10                 ADD ECX,0x10
0048d8d4  8b d0                    MOV EDX,EAX
0048d8d6  d3 ea                    SHR EDX,CL
0048d8d8  0f b6 94 2a 34 05 03 00  MOVZX EDX,byte ptr [EDX + EBP*0x1 + 0x30534]
0048d8e0  8d 0c 4a                 LEA ECX,[EDX + ECX*0x2]
0048d8e3  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0048d8e7  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
0048d8eb  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0048d8ef  83 c6 04                 ADD ESI,0x4
0048d8f2  83 c2 30                 ADD EDX,0x30
0048d8f5  89 74 24 34              MOV dword ptr [ESP + 0x34],ESI
0048d8f9  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0048d8fd  47                       INC EDI
0048d8fe  8b f2                    MOV ESI,EDX
0048d900  e9 3d fd ff ff           JMP 0x0048d642
0048d905  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048d909  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048d90d  40                       INC EAX
0048d90e  3b c1                    CMP EAX,ECX
0048d910  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0048d914  0f 85 d6 f3 ff ff        JNZ 0x0048ccf0
0048d91a  eb 0a                    JMP 0x0048d926
0048d91c  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0048d920  89 4d 24                 MOV dword ptr [EBP + 0x24],ECX
0048d923  89 45 20                 MOV dword ptr [EBP + 0x20],EAX
0048d926  8b 94 24 88 00 00 00     MOV EDX,dword ptr [ESP + 0x88]
0048d92d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048d931  8b cd                    MOV ECX,EBP
0048d933  52                       PUSH EDX
0048d934  e8 67 ed ff ff           CALL 0x0048c6a0
0048d939  83 c4 04                 ADD ESP,0x4
0048d93c  5e                       POP ESI
0048d93d  5b                       POP EBX
0048d93e  5f                       POP EDI
0048d93f  5d                       POP EBP
0048d940  83 c4 6c                 ADD ESP,0x6c
0048d943  c3                       RET
