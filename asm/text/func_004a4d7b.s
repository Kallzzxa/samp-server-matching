; ___sbh_resize_block @ 0x004a4d7b, 735 bytes
004a4d7b  55                       PUSH EBP
004a4d7c  8b ec                    MOV EBP,ESP
004a4d7e  83 ec 0c                 SUB ESP,0xc
004a4d81  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a4d84  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
004a4d87  53                       PUSH EBX
004a4d88  56                       PUSH ESI
004a4d89  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a4d8c  57                       PUSH EDI
004a4d8d  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004a4d90  8b d7                    MOV EDX,EDI
004a4d92  2b 51 0c                 SUB EDX,dword ptr [ECX + 0xc]
004a4d95  83 c6 17                 ADD ESI,0x17
004a4d98  c1 ea 0f                 SHR EDX,0xf
004a4d9b  8b ca                    MOV ECX,EDX
004a4d9d  69 c9 04 02 00 00        IMUL ECX,ECX,0x204
004a4da3  8d 8c 01 44 01 00 00     LEA ECX,[ECX + EAX*0x1 + 0x144]
004a4daa  89 4d f4                 MOV dword ptr [EBP + -0xc],ECX
004a4dad  8b 4f fc                 MOV ECX,dword ptr [EDI + -0x4]
004a4db0  83 e6 f0                 AND ESI,0xfffffff0
004a4db3  49                       DEC ECX
004a4db4  3b f1                    CMP ESI,ECX
004a4db6  8d 7c 39 fc              LEA EDI,[ECX + EDI*0x1 + -0x4]
004a4dba  8b 1f                    MOV EBX,dword ptr [EDI]
004a4dbc  89 4d 10                 MOV dword ptr [EBP + 0x10],ECX
004a4dbf  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004a4dc2  0f 8e 55 01 00 00        JLE 0x004a4f1d
004a4dc8  f6 c3 01                 TEST BL,0x1
004a4dcb  0f 85 45 01 00 00        JNZ 0x004a4f16
004a4dd1  03 d9                    ADD EBX,ECX
004a4dd3  3b f3                    CMP ESI,EBX
004a4dd5  0f 8f 3b 01 00 00        JG 0x004a4f16
004a4ddb  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a4dde  c1 f9 04                 SAR ECX,0x4
004a4de1  49                       DEC ECX
004a4de2  83 f9 3f                 CMP ECX,0x3f
004a4de5  89 4d f8                 MOV dword ptr [EBP + -0x8],ECX
004a4de8  76 06                    JBE 0x004a4df0
004a4dea  6a 3f                    PUSH 0x3f
004a4dec  59                       POP ECX
004a4ded  89 4d f8                 MOV dword ptr [EBP + -0x8],ECX
004a4df0  8b 5f 04                 MOV EBX,dword ptr [EDI + 0x4]
004a4df3  3b 5f 08                 CMP EBX,dword ptr [EDI + 0x8]
004a4df6  75 43                    JNZ 0x004a4e3b
004a4df8  83 f9 20                 CMP ECX,0x20
004a4dfb  bb 00 00 00 80           MOV EBX,0x80000000
004a4e00  73 1a                    JNC 0x004a4e1c
004a4e02  d3 eb                    SHR EBX,CL
004a4e04  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004a4e07  8d 4c 01 04              LEA ECX,[ECX + EAX*0x1 + 0x4]
004a4e0b  f7 d3                    NOT EBX
004a4e0d  21 5c 90 44              AND dword ptr [EAX + EDX*0x4 + 0x44],EBX
004a4e11  fe 09                    DEC byte ptr [ECX]
004a4e13  75 26                    JNZ 0x004a4e3b
004a4e15  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a4e18  21 19                    AND dword ptr [ECX],EBX
004a4e1a  eb 1f                    JMP 0x004a4e3b
004a4e1c  83 c1 e0                 ADD ECX,-0x20
004a4e1f  d3 eb                    SHR EBX,CL
004a4e21  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004a4e24  8d 4c 01 04              LEA ECX,[ECX + EAX*0x1 + 0x4]
004a4e28  f7 d3                    NOT EBX
004a4e2a  21 9c 90 c4 00 00 00     AND dword ptr [EAX + EDX*0x4 + 0xc4],EBX
004a4e31  fe 09                    DEC byte ptr [ECX]
004a4e33  75 06                    JNZ 0x004a4e3b
004a4e35  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a4e38  21 59 04                 AND dword ptr [ECX + 0x4],EBX
004a4e3b  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004a4e3e  8b 5f 04                 MOV EBX,dword ptr [EDI + 0x4]
004a4e41  89 59 04                 MOV dword ptr [ECX + 0x4],EBX
004a4e44  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
004a4e47  8b 7f 08                 MOV EDI,dword ptr [EDI + 0x8]
004a4e4a  89 79 08                 MOV dword ptr [ECX + 0x8],EDI
004a4e4d  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004a4e50  2b ce                    SUB ECX,ESI
004a4e52  01 4d fc                 ADD dword ptr [EBP + -0x4],ECX
004a4e55  83 7d fc 00              CMP dword ptr [EBP + -0x4],0x0
004a4e59  0f 8e a5 00 00 00        JLE 0x004a4f04
004a4e5f  8b 7d fc                 MOV EDI,dword ptr [EBP + -0x4]
004a4e62  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004a4e65  c1 ff 04                 SAR EDI,0x4
004a4e68  4f                       DEC EDI
004a4e69  83 ff 3f                 CMP EDI,0x3f
004a4e6c  8d 4c 31 fc              LEA ECX,[ECX + ESI*0x1 + -0x4]
004a4e70  76 03                    JBE 0x004a4e75
004a4e72  6a 3f                    PUSH 0x3f
004a4e74  5f                       POP EDI
004a4e75  8b 5d f4                 MOV EBX,dword ptr [EBP + -0xc]
004a4e78  8d 1c fb                 LEA EBX,[EBX + EDI*0x8]
004a4e7b  89 5d 10                 MOV dword ptr [EBP + 0x10],EBX
004a4e7e  8b 5b 04                 MOV EBX,dword ptr [EBX + 0x4]
004a4e81  89 59 04                 MOV dword ptr [ECX + 0x4],EBX
004a4e84  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
004a4e87  89 59 08                 MOV dword ptr [ECX + 0x8],EBX
004a4e8a  89 4b 04                 MOV dword ptr [EBX + 0x4],ECX
004a4e8d  8b 59 04                 MOV EBX,dword ptr [ECX + 0x4]
004a4e90  89 4b 08                 MOV dword ptr [EBX + 0x8],ECX
004a4e93  8b 59 04                 MOV EBX,dword ptr [ECX + 0x4]
004a4e96  3b 59 08                 CMP EBX,dword ptr [ECX + 0x8]
004a4e99  75 57                    JNZ 0x004a4ef2
004a4e9b  8a 4c 07 04              MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
004a4e9f  88 4d 13                 MOV byte ptr [EBP + 0x13],CL
004a4ea2  fe c1                    INC CL
004a4ea4  83 ff 20                 CMP EDI,0x20
004a4ea7  88 4c 07 04              MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
004a4eab  73 1c                    JNC 0x004a4ec9
004a4ead  80 7d 13 00              CMP byte ptr [EBP + 0x13],0x0
004a4eb1  75 0e                    JNZ 0x004a4ec1
004a4eb3  8b cf                    MOV ECX,EDI
004a4eb5  bb 00 00 00 80           MOV EBX,0x80000000
004a4eba  d3 eb                    SHR EBX,CL
004a4ebc  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a4ebf  09 19                    OR dword ptr [ECX],EBX
004a4ec1  8d 44 90 44              LEA EAX,[EAX + EDX*0x4 + 0x44]
004a4ec5  8b cf                    MOV ECX,EDI
004a4ec7  eb 20                    JMP 0x004a4ee9
004a4ec9  80 7d 13 00              CMP byte ptr [EBP + 0x13],0x0
004a4ecd  75 10                    JNZ 0x004a4edf
004a4ecf  8d 4f e0                 LEA ECX,[EDI + -0x20]
004a4ed2  bb 00 00 00 80           MOV EBX,0x80000000
004a4ed7  d3 eb                    SHR EBX,CL
004a4ed9  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a4edc  09 59 04                 OR dword ptr [ECX + 0x4],EBX
004a4edf  8d 84 90 c4 00 00 00     LEA EAX,[EAX + EDX*0x4 + 0xc4]
004a4ee6  8d 4f e0                 LEA ECX,[EDI + -0x20]
004a4ee9  ba 00 00 00 80           MOV EDX,0x80000000
004a4eee  d3 ea                    SHR EDX,CL
004a4ef0  09 10                    OR dword ptr [EAX],EDX
004a4ef2  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004a4ef5  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a4ef8  8d 44 32 fc              LEA EAX,[EDX + ESI*0x1 + -0x4]
004a4efc  89 08                    MOV dword ptr [EAX],ECX
004a4efe  89 4c 01 fc              MOV dword ptr [ECX + EAX*0x1 + -0x4],ECX
004a4f02  eb 03                    JMP 0x004a4f07
004a4f04  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004a4f07  8d 46 01                 LEA EAX,[ESI + 0x1]
004a4f0a  89 42 fc                 MOV dword ptr [EDX + -0x4],EAX
004a4f0d  89 44 32 f8              MOV dword ptr [EDX + ESI*0x1 + -0x8],EAX
004a4f11  e9 3c 01 00 00           JMP 0x004a5052
004a4f16  33 c0                    XOR EAX,EAX
004a4f18  e9 38 01 00 00           JMP 0x004a5055
004a4f1d  0f 8d 2f 01 00 00        JGE 0x004a5052
004a4f23  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004a4f26  29 75 10                 SUB dword ptr [EBP + 0x10],ESI
004a4f29  8d 4e 01                 LEA ECX,[ESI + 0x1]
004a4f2c  89 4b fc                 MOV dword ptr [EBX + -0x4],ECX
004a4f2f  8d 5c 33 fc              LEA EBX,[EBX + ESI*0x1 + -0x4]
004a4f33  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a4f36  c1 fe 04                 SAR ESI,0x4
004a4f39  4e                       DEC ESI
004a4f3a  83 fe 3f                 CMP ESI,0x3f
004a4f3d  89 5d 0c                 MOV dword ptr [EBP + 0xc],EBX
004a4f40  89 4b fc                 MOV dword ptr [EBX + -0x4],ECX
004a4f43  76 03                    JBE 0x004a4f48
004a4f45  6a 3f                    PUSH 0x3f
004a4f47  5e                       POP ESI
004a4f48  f6 45 fc 01              TEST byte ptr [EBP + -0x4],0x1
004a4f4c  0f 85 80 00 00 00        JNZ 0x004a4fd2
004a4f52  8b 75 fc                 MOV ESI,dword ptr [EBP + -0x4]
004a4f55  c1 fe 04                 SAR ESI,0x4
004a4f58  4e                       DEC ESI
004a4f59  83 fe 3f                 CMP ESI,0x3f
004a4f5c  76 03                    JBE 0x004a4f61
004a4f5e  6a 3f                    PUSH 0x3f
004a4f60  5e                       POP ESI
004a4f61  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
004a4f64  3b 4f 08                 CMP ECX,dword ptr [EDI + 0x8]
004a4f67  75 42                    JNZ 0x004a4fab
004a4f69  83 fe 20                 CMP ESI,0x20
004a4f6c  bb 00 00 00 80           MOV EBX,0x80000000
004a4f71  73 19                    JNC 0x004a4f8c
004a4f73  8b ce                    MOV ECX,ESI
004a4f75  d3 eb                    SHR EBX,CL
004a4f77  8d 74 06 04              LEA ESI,[ESI + EAX*0x1 + 0x4]
004a4f7b  f7 d3                    NOT EBX
004a4f7d  21 5c 90 44              AND dword ptr [EAX + EDX*0x4 + 0x44],EBX
004a4f81  fe 0e                    DEC byte ptr [ESI]
004a4f83  75 23                    JNZ 0x004a4fa8
004a4f85  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a4f88  21 19                    AND dword ptr [ECX],EBX
004a4f8a  eb 1c                    JMP 0x004a4fa8
004a4f8c  8d 4e e0                 LEA ECX,[ESI + -0x20]
004a4f8f  d3 eb                    SHR EBX,CL
004a4f91  8d 4c 06 04              LEA ECX,[ESI + EAX*0x1 + 0x4]
004a4f95  f7 d3                    NOT EBX
004a4f97  21 9c 90 c4 00 00 00     AND dword ptr [EAX + EDX*0x4 + 0xc4],EBX
004a4f9e  fe 09                    DEC byte ptr [ECX]
004a4fa0  75 06                    JNZ 0x004a4fa8
004a4fa2  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a4fa5  21 59 04                 AND dword ptr [ECX + 0x4],EBX
004a4fa8  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004a4fab  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004a4fae  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
004a4fb1  89 71 04                 MOV dword ptr [ECX + 0x4],ESI
004a4fb4  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
004a4fb7  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
004a4fba  89 71 08                 MOV dword ptr [ECX + 0x8],ESI
004a4fbd  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a4fc0  03 75 fc                 ADD ESI,dword ptr [EBP + -0x4]
004a4fc3  89 75 10                 MOV dword ptr [EBP + 0x10],ESI
004a4fc6  c1 fe 04                 SAR ESI,0x4
004a4fc9  4e                       DEC ESI
004a4fca  83 fe 3f                 CMP ESI,0x3f
004a4fcd  76 03                    JBE 0x004a4fd2
004a4fcf  6a 3f                    PUSH 0x3f
004a4fd1  5e                       POP ESI
004a4fd2  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
004a4fd5  8d 0c f1                 LEA ECX,[ECX + ESI*0x8]
004a4fd8  8b 79 04                 MOV EDI,dword ptr [ECX + 0x4]
004a4fdb  89 4b 08                 MOV dword ptr [EBX + 0x8],ECX
004a4fde  89 7b 04                 MOV dword ptr [EBX + 0x4],EDI
004a4fe1  89 59 04                 MOV dword ptr [ECX + 0x4],EBX
004a4fe4  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004a4fe7  89 59 08                 MOV dword ptr [ECX + 0x8],EBX
004a4fea  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004a4fed  3b 4b 08                 CMP ECX,dword ptr [EBX + 0x8]
004a4ff0  75 57                    JNZ 0x004a5049
004a4ff2  8a 4c 06 04              MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
004a4ff6  88 4d 0f                 MOV byte ptr [EBP + 0xf],CL
004a4ff9  fe c1                    INC CL
004a4ffb  83 fe 20                 CMP ESI,0x20
004a4ffe  88 4c 06 04              MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
004a5002  73 1c                    JNC 0x004a5020
004a5004  80 7d 0f 00              CMP byte ptr [EBP + 0xf],0x0
004a5008  75 0e                    JNZ 0x004a5018
004a500a  8b ce                    MOV ECX,ESI
004a500c  bf 00 00 00 80           MOV EDI,0x80000000
004a5011  d3 ef                    SHR EDI,CL
004a5013  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a5016  09 39                    OR dword ptr [ECX],EDI
004a5018  8d 44 90 44              LEA EAX,[EAX + EDX*0x4 + 0x44]
004a501c  8b ce                    MOV ECX,ESI
004a501e  eb 20                    JMP 0x004a5040
004a5020  80 7d 0f 00              CMP byte ptr [EBP + 0xf],0x0
004a5024  75 10                    JNZ 0x004a5036
004a5026  8d 4e e0                 LEA ECX,[ESI + -0x20]
004a5029  bf 00 00 00 80           MOV EDI,0x80000000
004a502e  d3 ef                    SHR EDI,CL
004a5030  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a5033  09 79 04                 OR dword ptr [ECX + 0x4],EDI
004a5036  8d 84 90 c4 00 00 00     LEA EAX,[EAX + EDX*0x4 + 0xc4]
004a503d  8d 4e e0                 LEA ECX,[ESI + -0x20]
004a5040  ba 00 00 00 80           MOV EDX,0x80000000
004a5045  d3 ea                    SHR EDX,CL
004a5047  09 10                    OR dword ptr [EAX],EDX
004a5049  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004a504c  89 03                    MOV dword ptr [EBX],EAX
004a504e  89 44 18 fc              MOV dword ptr [EAX + EBX*0x1 + -0x4],EAX
004a5052  33 c0                    XOR EAX,EAX
004a5054  40                       INC EAX
004a5055  5f                       POP EDI
004a5056  5e                       POP ESI
004a5057  5b                       POP EBX
004a5058  c9                       LEAVE
004a5059  c3                       RET
