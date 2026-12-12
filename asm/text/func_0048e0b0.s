; FUN_0048e0b0 @ 0x0048e0b0, 1452 bytes
0048e0b0  83 ec 14                 SUB ESP,0x14
0048e0b3  55                       PUSH EBP
0048e0b4  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0048e0b8  8b 45 74                 MOV EAX,dword ptr [EBP + 0x74]
0048e0bb  85 c0                    TEST EAX,EAX
0048e0bd  74 11                    JZ 0x0048e0d0
0048e0bf  8b 45 00                 MOV EAX,dword ptr [EBP]
0048e0c2  50                       PUSH EAX
0048e0c3  ff 55 04                 CALL dword ptr [EBP + 0x4]
0048e0c6  83 c4 04                 ADD ESP,0x4
0048e0c9  c7 45 74 00 00 00 00     MOV dword ptr [EBP + 0x74],0x0
0048e0d0  8b 45 6c                 MOV EAX,dword ptr [EBP + 0x6c]
0048e0d3  85 c0                    TEST EAX,EAX
0048e0d5  74 0b                    JZ 0x0048e0e2
0048e0d7  8b 85 90 00 00 00        MOV EAX,dword ptr [EBP + 0x90]
0048e0dd  5d                       POP EBP
0048e0de  83 c4 14                 ADD ESP,0x14
0048e0e1  c3                       RET
0048e0e2  8b cd                    MOV ECX,EBP
0048e0e4  e8 17 fc ff ff           CALL 0x0048dd00
0048e0e9  85 c0                    TEST EAX,EAX
0048e0eb  0f 85 31 05 00 00        JNZ 0x0048e622
0048e0f1  8b 45 7c                 MOV EAX,dword ptr [EBP + 0x7c]
0048e0f4  53                       PUSH EBX
0048e0f5  56                       PUSH ESI
0048e0f6  8b 75 78                 MOV ESI,dword ptr [EBP + 0x78]
0048e0f9  8b ce                    MOV ECX,ESI
0048e0fb  0b c8                    OR ECX,EAX
0048e0fd  57                       PUSH EDI
0048e0fe  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0048e102  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0048e106  75 72                    JNZ 0x0048e17a
0048e108  8b 55 00                 MOV EDX,dword ptr [EBP]
0048e10b  52                       PUSH EDX
0048e10c  ff 55 08                 CALL dword ptr [EBP + 0x8]
0048e10f  83 c4 04                 ADD ESP,0x4
0048e112  85 c0                    TEST EAX,EAX
0048e114  0f 84 fc 04 00 00        JZ 0x0048e616
0048e11a  8d 44 24 28              LEA EAX,[ESP + 0x28]
0048e11e  50                       PUSH EAX
0048e11f  8b f5                    MOV ESI,EBP
0048e121  e8 ca e3 ff ff           CALL 0x0048c4f0
0048e126  8b 4d 44                 MOV ECX,dword ptr [EBP + 0x44]
0048e129  c1 e1 05                 SHL ECX,0x5
0048e12c  8d b5 98 00 00 00        LEA ESI,[EBP + 0x98]
0048e132  6a 00                    PUSH 0x0
0048e134  8d bc 29 08 24 03 00     LEA EDI,[ECX + EBP*0x1 + 0x32408]
0048e13b  8b c6                    MOV EAX,ESI
0048e13d  e8 de dd ff ff           CALL 0x0048bf20
0048e142  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0048e145  8b 4d 00                 MOV ECX,dword ptr [EBP]
0048e148  8b 04 95 3c f1 4b 00     MOV EAX,dword ptr [EDX*0x4 + 0x4bf13c]
0048e14f  51                       PUSH ECX
0048e150  89 45 44                 MOV dword ptr [EBP + 0x44],EAX
0048e153  ff 55 0c                 CALL dword ptr [EBP + 0xc]
0048e156  2b 45 30                 SUB EAX,dword ptr [EBP + 0x30]
0048e159  0f b6 00                 MOVZX EAX,byte ptr [EAX]
0048e15c  8b 5d 60                 MOV EBX,dword ptr [EBP + 0x60]
0048e15f  56                       PUSH ESI
0048e160  e8 1b de ff ff           CALL 0x0048bf80
0048e165  8b 4d 30                 MOV ECX,dword ptr [EBP + 0x30]
0048e168  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0048e16c  83 c4 10                 ADD ESP,0x10
0048e16f  49                       DEC ECX
0048e170  40                       INC EAX
0048e171  89 4d 30                 MOV dword ptr [EBP + 0x30],ECX
0048e174  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0048e178  8b f0                    MOV ESI,EAX
0048e17a  8b 55 00                 MOV EDX,dword ptr [EBP]
0048e17d  52                       PUSH EDX
0048e17e  ff 55 08                 CALL dword ptr [EBP + 0x8]
0048e181  83 c4 04                 ADD ESP,0x4
0048e184  85 c0                    TEST EAX,EAX
0048e186  0f 84 71 04 00 00        JZ 0x0048e5fd
0048e18c  eb 04                    JMP 0x0048e192
0048e18e  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0048e192  8b 45 64                 MOV EAX,dword ptr [EBP + 0x64]
0048e195  85 c0                    TEST EAX,EAX
0048e197  74 11                    JZ 0x0048e1aa
0048e199  8d 44 24 14              LEA EAX,[ESP + 0x14]
0048e19d  50                       PUSH EAX
0048e19e  8b dd                    MOV EBX,EBP
0048e1a0  e8 ab f7 ff ff           CALL 0x0048d950
0048e1a5  83 c4 04                 ADD ESP,0x4
0048e1a8  eb 0f                    JMP 0x0048e1b9
0048e1aa  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048e1ae  51                       PUSH ECX
0048e1af  56                       PUSH ESI
0048e1b0  55                       PUSH EBP
0048e1b1  e8 ca e5 ff ff           CALL 0x0048c780
0048e1b6  83 c4 0c                 ADD ESP,0xc
0048e1b9  8b 5d 58                 MOV EBX,dword ptr [EBP + 0x58]
0048e1bc  23 de                    AND EBX,ESI
0048e1be  83 f8 01                 CMP EAX,0x1
0048e1c1  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0048e1c5  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
0048e1c9  0f 85 b8 00 00 00        JNZ 0x0048e287
0048e1cf  83 7c 24 14 ff           CMP dword ptr [ESP + 0x14],-0x1
0048e1d4  0f 85 ad 00 00 00        JNZ 0x0048e287
0048e1da  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0048e1dd  c1 e2 04                 SHL EDX,0x4
0048e1e0  03 d3                    ADD EDX,EBX
0048e1e2  8d b5 98 00 00 00        LEA ESI,[EBP + 0x98]
0048e1e8  6a 00                    PUSH 0x0
0048e1ea  8d bc 55 08 24 03 00     LEA EDI,[EBP + EDX*0x2 + 0x32408]
0048e1f1  8b c6                    MOV EAX,ESI
0048e1f3  e8 28 dd ff ff           CALL 0x0048bf20
0048e1f8  8b 45 00                 MOV EAX,dword ptr [EBP]
0048e1fb  50                       PUSH EAX
0048e1fc  ff 55 0c                 CALL dword ptr [EBP + 0xc]
0048e1ff  8b 7d 30                 MOV EDI,dword ptr [EBP + 0x30]
0048e202  8b 5d 48                 MOV EBX,dword ptr [EBP + 0x48]
0048e205  2b c7                    SUB EAX,EDI
0048e207  8a 08                    MOV CL,byte ptr [EAX]
0048e209  0f b6 50 ff              MOVZX EDX,byte ptr [EAX + -0x1]
0048e20d  8b 7d 54                 MOV EDI,dword ptr [EBP + 0x54]
0048e210  88 4c 24 30              MOV byte ptr [ESP + 0x30],CL
0048e214  33 c9                    XOR ECX,ECX
0048e216  b1 08                    MOV CL,0x8
0048e218  2a cb                    SUB CL,BL
0048e21a  d3 ea                    SHR EDX,CL
0048e21c  23 7c 24 18              AND EDI,dword ptr [ESP + 0x18]
0048e220  8b cb                    MOV ECX,EBX
0048e222  d3 e7                    SHL EDI,CL
0048e224  83 c4 08                 ADD ESP,0x8
0048e227  03 d7                    ADD EDX,EDI
0048e229  8b 7d 60                 MOV EDI,dword ptr [EBP + 0x60]
0048e22c  8d 0c 52                 LEA ECX,[EDX + EDX*0x2]
0048e22f  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0048e232  c1 e1 09                 SHL ECX,0x9
0048e235  03 cf                    ADD ECX,EDI
0048e237  83 fa 07                 CMP EDX,0x7
0048e23a  73 22                    JNC 0x0048e25e
0048e23c  0f b6 44 24 28           MOVZX EAX,byte ptr [ESP + 0x28]
0048e241  56                       PUSH ESI
0048e242  8b d9                    MOV EBX,ECX
0048e244  e8 37 dd ff ff           CALL 0x0048bf80
0048e249  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0048e24c  8b 0c 85 3c f1 4b 00     MOV ECX,dword ptr [EAX*0x4 + 0x4bf13c]
0048e253  83 c4 04                 ADD ESP,0x4
0048e256  89 4d 44                 MOV dword ptr [EBP + 0x44],ECX
0048e259  e9 cf 02 00 00           JMP 0x0048e52d
0048e25e  2b 45 34                 SUB EAX,dword ptr [EBP + 0x34]
0048e261  0f b6 50 ff              MOVZX EDX,byte ptr [EAX + -0x1]
0048e265  0f b6 44 24 28           MOVZX EAX,byte ptr [ESP + 0x28]
0048e26a  52                       PUSH EDX
0048e26b  51                       PUSH ECX
0048e26c  56                       PUSH ESI
0048e26d  e8 4e dd ff ff           CALL 0x0048bfc0
0048e272  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0048e275  8b 0c 85 3c f1 4b 00     MOV ECX,dword ptr [EAX*0x4 + 0x4bf13c]
0048e27c  83 c4 0c                 ADD ESP,0xc
0048e27f  89 4d 44                 MOV dword ptr [EBP + 0x44],ECX
0048e282  e9 a6 02 00 00           JMP 0x0048e52d
0048e287  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0048e28a  c1 e2 04                 SHL EDX,0x4
0048e28d  03 d3                    ADD EDX,EBX
0048e28f  8d b5 98 00 00 00        LEA ESI,[EBP + 0x98]
0048e295  6a 01                    PUSH 0x1
0048e297  8d bc 55 08 24 03 00     LEA EDI,[EBP + EDX*0x2 + 0x32408]
0048e29e  8b c6                    MOV EAX,ESI
0048e2a0  e8 7b dc ff ff           CALL 0x0048bf20
0048e2a5  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048e2a9  83 c4 04                 ADD ESP,0x4
0048e2ac  83 f8 04                 CMP EAX,0x4
0048e2af  0f 83 38 01 00 00        JNC 0x0048e3ed
0048e2b5  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0048e2b8  8d bc 45 88 25 03 00     LEA EDI,[EBP + EAX*0x2 + 0x32588]
0048e2bf  6a 01                    PUSH 0x1
0048e2c1  8b c6                    MOV EAX,ESI
0048e2c3  e8 58 dc ff ff           CALL 0x0048bf20
0048e2c8  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048e2cc  83 c4 04                 ADD ESP,0x4
0048e2cf  85 c0                    TEST EAX,EAX
0048e2d1  75 3d                    JNZ 0x0048e310
0048e2d3  8b 4d 44                 MOV ECX,dword ptr [EBP + 0x44]
0048e2d6  50                       PUSH EAX
0048e2d7  8d bc 4d a0 25 03 00     LEA EDI,[EBP + ECX*0x2 + 0x325a0]
0048e2de  8b c6                    MOV EAX,ESI
0048e2e0  e8 3b dc ff ff           CALL 0x0048bf20
0048e2e5  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048e2e9  33 d2                    XOR EDX,EDX
0048e2eb  83 f8 01                 CMP EAX,0x1
0048e2ee  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0048e2f1  0f 95 c2                 SETNZ DL
0048e2f4  c1 e0 04                 SHL EAX,0x4
0048e2f7  03 c3                    ADD EAX,EBX
0048e2f9  8d bc 45 e8 25 03 00     LEA EDI,[EBP + EAX*0x2 + 0x325e8]
0048e300  8b c6                    MOV EAX,ESI
0048e302  52                       PUSH EDX
0048e303  e8 18 dc ff ff           CALL 0x0048bf20
0048e308  83 c4 08                 ADD ESP,0x8
0048e30b  e9 88 00 00 00           JMP 0x0048e398
0048e310  8b 4c 85 34              MOV ECX,dword ptr [EBP + EAX*0x4 + 0x34]
0048e314  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0048e317  6a 01                    PUSH 0x1
0048e319  8d bc 55 a0 25 03 00     LEA EDI,[EBP + EDX*0x2 + 0x325a0]
0048e320  8b c6                    MOV EAX,ESI
0048e322  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0048e326  e8 f5 db ff ff           CALL 0x0048bf20
0048e32b  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0048e32f  83 c4 04                 ADD ESP,0x4
0048e332  83 fb 01                 CMP EBX,0x1
0048e335  75 18                    JNZ 0x0048e34f
0048e337  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0048e33a  8d bc 45 b8 25 03 00     LEA EDI,[EBP + EAX*0x2 + 0x325b8]
0048e341  6a 00                    PUSH 0x0
0048e343  8b c6                    MOV EAX,ESI
0048e345  e8 d6 db ff ff           CALL 0x0048bf20
0048e34a  83 c4 04                 ADD ESP,0x4
0048e34d  eb 3c                    JMP 0x0048e38b
0048e34f  8b 4d 44                 MOV ECX,dword ptr [EBP + 0x44]
0048e352  6a 01                    PUSH 0x1
0048e354  8d bc 4d b8 25 03 00     LEA EDI,[EBP + ECX*0x2 + 0x325b8]
0048e35b  8b c6                    MOV EAX,ESI
0048e35d  e8 be db ff ff           CALL 0x0048bf20
0048e362  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0048e365  8d 53 fe                 LEA EDX,[EBX + -0x2]
0048e368  8d bc 45 d0 25 03 00     LEA EDI,[EBP + EAX*0x2 + 0x325d0]
0048e36f  52                       PUSH EDX
0048e370  8b c6                    MOV EAX,ESI
0048e372  e8 a9 db ff ff           CALL 0x0048bf20
0048e377  83 c4 08                 ADD ESP,0x8
0048e37a  83 fb 03                 CMP EBX,0x3
0048e37d  75 06                    JNZ 0x0048e385
0048e37f  8b 4d 3c                 MOV ECX,dword ptr [EBP + 0x3c]
0048e382  89 4d 40                 MOV dword ptr [EBP + 0x40],ECX
0048e385  8b 55 38                 MOV EDX,dword ptr [EBP + 0x38]
0048e388  89 55 3c                 MOV dword ptr [EBP + 0x3c],EDX
0048e38b  8b 45 34                 MOV EAX,dword ptr [EBP + 0x34]
0048e38e  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0048e392  89 45 38                 MOV dword ptr [EBP + 0x38],EAX
0048e395  89 4d 34                 MOV dword ptr [EBP + 0x34],ECX
0048e398  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048e39c  83 f8 01                 CMP EAX,0x1
0048e39f  75 12                    JNZ 0x0048e3b3
0048e3a1  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0048e3a4  8b 04 95 cc f1 4b 00     MOV EAX,dword ptr [EDX*0x4 + 0x4bf1cc]
0048e3ab  89 45 44                 MOV dword ptr [EBP + 0x44],EAX
0048e3ae  e9 7a 01 00 00           JMP 0x0048e52d
0048e3b3  8b 5d 64                 MOV EBX,dword ptr [EBP + 0x64]
0048e3b6  33 d2                    XOR EDX,EDX
0048e3b8  85 db                    TEST EBX,EBX
0048e3ba  0f 94 c2                 SETZ DL
0048e3bd  8d 8d 34 0d 03 00        LEA ECX,[EBP + 0x30d34]
0048e3c3  51                       PUSH ECX
0048e3c4  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0048e3c8  83 c0 fe                 ADD EAX,-0x2
0048e3cb  8d 9d b4 72 03 00        LEA EBX,[EBP + 0x372b4]
0048e3d1  52                       PUSH EDX
0048e3d2  56                       PUSH ESI
0048e3d3  e8 b8 e0 ff ff           CALL 0x0048c490
0048e3d8  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0048e3db  8b 0c 85 9c f1 4b 00     MOV ECX,dword ptr [EAX*0x4 + 0x4bf19c]
0048e3e2  83 c4 0c                 ADD ESP,0xc
0048e3e5  89 4d 44                 MOV dword ptr [EBP + 0x44],ECX
0048e3e8  e9 40 01 00 00           JMP 0x0048e52d
0048e3ed  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0048e3f0  6a 00                    PUSH 0x0
0048e3f2  8d bc 55 88 25 03 00     LEA EDI,[EBP + EDX*0x2 + 0x32588]
0048e3f9  8b c6                    MOV EAX,ESI
0048e3fb  e8 20 db ff ff           CALL 0x0048bf20
0048e400  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0048e403  8b 0c 85 6c f1 4b 00     MOV ECX,dword ptr [EAX*0x4 + 0x4bf16c]
0048e40a  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048e40e  8d 95 34 0d 03 00        LEA EDX,[EBP + 0x30d34]
0048e414  52                       PUSH EDX
0048e415  8b 55 64                 MOV EDX,dword ptr [EBP + 0x64]
0048e418  89 4d 44                 MOV dword ptr [EBP + 0x44],ECX
0048e41b  33 c9                    XOR ECX,ECX
0048e41d  83 c0 fe                 ADD EAX,-0x2
0048e420  85 d2                    TEST EDX,EDX
0048e422  0f 94 c1                 SETZ CL
0048e425  8d 9d 6c 2a 03 00        LEA EBX,[EBP + 0x32a6c]
0048e42b  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0048e42f  51                       PUSH ECX
0048e430  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0048e434  56                       PUSH ESI
0048e435  e8 56 e0 ff ff           CALL 0x0048c490
0048e43a  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0048e43e  83 ef 04                 SUB EDI,0x4
0048e441  83 c4 10                 ADD ESP,0x10
0048e444  81 ff 80 00 00 00        CMP EDI,0x80
0048e44a  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0048e44e  73 0a                    JNC 0x0048e45a
0048e450  0f b6 9c 2f 34 05 03 00  MOVZX EBX,byte ptr [EDI + EBP*0x1 + 0x30534]
0048e458  eb 1d                    JMP 0x0048e477
0048e45a  81 ff 00 00 02 00        CMP EDI,0x20000
0048e460  1b c9                    SBB ECX,ECX
0048e462  83 e1 f6                 AND ECX,0xfffffff6
0048e465  83 c1 10                 ADD ECX,0x10
0048e468  8b d7                    MOV EDX,EDI
0048e46a  d3 ea                    SHR EDX,CL
0048e46c  0f b6 84 2a 34 05 03 00  MOVZX EAX,byte ptr [EDX + EBP*0x1 + 0x30534]
0048e474  8d 1c 48                 LEA EBX,[EAX + ECX*0x2]
0048e477  83 7c 24 18 05           CMP dword ptr [ESP + 0x18],0x5
0048e47c  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0048e480  72 05                    JC 0x0048e487
0048e482  b8 03 00 00 00           MOV EAX,0x3
0048e487  c1 e0 07                 SHL EAX,0x7
0048e48a  8d 8c 28 68 27 03 00     LEA ECX,[EAX + EBP*0x1 + 0x32768]
0048e491  53                       PUSH EBX
0048e492  51                       PUSH ECX
0048e493  56                       PUSH ESI
0048e494  b8 06 00 00 00           MOV EAX,0x6
0048e499  e8 72 dc ff ff           CALL 0x0048c110
0048e49e  83 c4 0c                 ADD ESP,0xc
0048e4a1  83 fb 04                 CMP EBX,0x4
0048e4a4  72 65                    JC 0x0048e50b
0048e4a6  8b c3                    MOV EAX,EBX
0048e4a8  d1 e8                    SHR EAX,0x1
0048e4aa  8b d3                    MOV EDX,EBX
0048e4ac  83 e2 01                 AND EDX,0x1
0048e4af  48                       DEC EAX
0048e4b0  83 ca 02                 OR EDX,0x2
0048e4b3  8b c8                    MOV ECX,EAX
0048e4b5  d3 e2                    SHL EDX,CL
0048e4b7  2b fa                    SUB EDI,EDX
0048e4b9  83 fb 0e                 CMP EBX,0xe
0048e4bc  73 16                    JNC 0x0048e4d4
0048e4be  2b d3                    SUB EDX,EBX
0048e4c0  57                       PUSH EDI
0048e4c1  8d 94 55 66 29 03 00     LEA EDX,[EBP + EDX*0x2 + 0x32966]
0048e4c8  52                       PUSH EDX
0048e4c9  56                       PUSH ESI
0048e4ca  e8 81 dc ff ff           CALL 0x0048c150
0048e4cf  83 c4 0c                 ADD ESP,0xc
0048e4d2  eb 33                    JMP 0x0048e507
0048e4d4  8b df                    MOV EBX,EDI
0048e4d6  83 c0 fc                 ADD EAX,-0x4
0048e4d9  c1 eb 04                 SHR EBX,0x4
0048e4dc  e8 ef d9 ff ff           CALL 0x0048bed0
0048e4e1  83 e7 0f                 AND EDI,0xf
0048e4e4  57                       PUSH EDI
0048e4e5  8d 85 4c 2a 03 00        LEA EAX,[EBP + 0x32a4c]
0048e4eb  50                       PUSH EAX
0048e4ec  56                       PUSH ESI
0048e4ed  b8 04 00 00 00           MOV EAX,0x4
0048e4f2  e8 59 dc ff ff           CALL 0x0048c150
0048e4f7  8b 85 84 00 00 00        MOV EAX,dword ptr [EBP + 0x84]
0048e4fd  83 c4 0c                 ADD ESP,0xc
0048e500  40                       INC EAX
0048e501  89 85 84 00 00 00        MOV dword ptr [EBP + 0x84],EAX
0048e507  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0048e50b  8b 45 34                 MOV EAX,dword ptr [EBP + 0x34]
0048e50e  8b 55 38                 MOV EDX,dword ptr [EBP + 0x38]
0048e511  8b 4d 3c                 MOV ECX,dword ptr [EBP + 0x3c]
0048e514  89 45 38                 MOV dword ptr [EBP + 0x38],EAX
0048e517  8b 85 80 00 00 00        MOV EAX,dword ptr [EBP + 0x80]
0048e51d  40                       INC EAX
0048e51e  89 4d 40                 MOV dword ptr [EBP + 0x40],ECX
0048e521  89 55 3c                 MOV dword ptr [EBP + 0x3c],EDX
0048e524  89 7d 34                 MOV dword ptr [EBP + 0x34],EDI
0048e527  89 85 80 00 00 00        MOV dword ptr [EBP + 0x80],EAX
0048e52d  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048e531  8b 75 30                 MOV ESI,dword ptr [EBP + 0x30]
0048e534  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0048e538  2b f1                    SUB ESI,ECX
0048e53a  8b c6                    MOV EAX,ESI
0048e53c  03 d1                    ADD EDX,ECX
0048e53e  85 c0                    TEST EAX,EAX
0048e540  89 75 30                 MOV dword ptr [EBP + 0x30],ESI
0048e543  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0048e547  0f 85 41 fc ff ff        JNZ 0x0048e18e
0048e54d  8b 45 64                 MOV EAX,dword ptr [EBP + 0x64]
0048e550  85 c0                    TEST EAX,EAX
0048e552  75 27                    JNZ 0x0048e57b
0048e554  81 bd 80 00 00 00 80 00 00 00 CMP dword ptr [EBP + 0x80],0x80
0048e55e  72 09                    JC 0x0048e569
0048e560  55                       PUSH EBP
0048e561  e8 7a f8 ff ff           CALL 0x0048dde0
0048e566  83 c4 04                 ADD ESP,0x4
0048e569  83 bd 84 00 00 00 10     CMP dword ptr [EBP + 0x84],0x10
0048e570  72 09                    JC 0x0048e57b
0048e572  55                       PUSH EBP
0048e573  e8 18 f8 ff ff           CALL 0x0048dd90
0048e578  83 c4 04                 ADD ESP,0x4
0048e57b  8b 4d 00                 MOV ECX,dword ptr [EBP]
0048e57e  51                       PUSH ECX
0048e57f  ff 55 08                 CALL dword ptr [EBP + 0x8]
0048e582  83 c4 04                 ADD ESP,0x4
0048e585  85 c0                    TEST EAX,EAX
0048e587  74 70                    JZ 0x0048e5f9
0048e589  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0048e58d  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048e591  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0048e595  2b c2                    SUB EAX,EDX
0048e597  85 c9                    TEST ECX,ECX
0048e599  0f 84 88 00 00 00        JZ 0x0048e627
0048e59f  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0048e5a3  05 2c 11 00 00           ADD EAX,0x112c
0048e5a8  3b c1                    CMP EAX,ECX
0048e5aa  73 4d                    JNC 0x0048e5f9
0048e5ac  8b 8d b8 00 00 00        MOV ECX,dword ptr [EBP + 0xb8]
0048e5b2  8b 85 b0 00 00 00        MOV EAX,dword ptr [EBP + 0xb0]
0048e5b8  8b 9d c0 00 00 00        MOV EBX,dword ptr [EBP + 0xc0]
0048e5be  8b bd c4 00 00 00        MOV EDI,dword ptr [EBP + 0xc4]
0048e5c4  8b b5 a8 00 00 00        MOV ESI,dword ptr [EBP + 0xa8]
0048e5ca  2b c1                    SUB EAX,ECX
0048e5cc  8b 8d ac 00 00 00        MOV ECX,dword ptr [EBP + 0xac]
0048e5d2  99                       CDQ
0048e5d3  03 c3                    ADD EAX,EBX
0048e5d5  13 d7                    ADC EDX,EDI
0048e5d7  03 c6                    ADD EAX,ESI
0048e5d9  13 d1                    ADC EDX,ECX
0048e5db  05 00 20 00 00           ADD EAX,0x2000
0048e5e0  83 d2 00                 ADC EDX,0x0
0048e5e3  33 c9                    XOR ECX,ECX
0048e5e5  3b d1                    CMP EDX,ECX
0048e5e7  77 10                    JA 0x0048e5f9
0048e5e9  0f 82 9f fb ff ff        JC 0x0048e18e
0048e5ef  3b 44 24 30              CMP EAX,dword ptr [ESP + 0x30]
0048e5f3  0f 82 95 fb ff ff        JC 0x0048e18e
0048e5f9  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0048e5fd  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0048e601  8b 4d 78                 MOV ECX,dword ptr [EBP + 0x78]
0048e604  8b 45 7c                 MOV EAX,dword ptr [EBP + 0x7c]
0048e607  8b d6                    MOV EDX,ESI
0048e609  2b d7                    SUB EDX,EDI
0048e60b  03 ca                    ADD ECX,EDX
0048e60d  83 d0 00                 ADC EAX,0x0
0048e610  89 4d 78                 MOV dword ptr [EBP + 0x78],ECX
0048e613  89 45 7c                 MOV dword ptr [EBP + 0x7c],EAX
0048e616  8b dd                    MOV EBX,EBP
0048e618  8b ce                    MOV ECX,ESI
0048e61a  e8 31 f7 ff ff           CALL 0x0048dd50
0048e61f  5f                       POP EDI
0048e620  5e                       POP ESI
0048e621  5b                       POP EBX
0048e622  5d                       POP EBP
0048e623  83 c4 14                 ADD ESP,0x14
0048e626  c3                       RET
0048e627  3d 00 00 02 00           CMP EAX,0x20000
0048e62c  0f 82 5c fb ff ff        JC 0x0048e18e
0048e632  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0048e636  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048e63a  8b 4d 78                 MOV ECX,dword ptr [EBP + 0x78]
0048e63d  2b c2                    SUB EAX,EDX
0048e63f  03 c8                    ADD ECX,EAX
0048e641  8b 45 7c                 MOV EAX,dword ptr [EBP + 0x7c]
0048e644  89 4d 78                 MOV dword ptr [EBP + 0x78],ECX
0048e647  83 d0 00                 ADC EAX,0x0
0048e64a  8b cd                    MOV ECX,EBP
0048e64c  89 45 7c                 MOV dword ptr [EBP + 0x7c],EAX
0048e64f  e8 ac f6 ff ff           CALL 0x0048dd00
0048e654  5f                       POP EDI
0048e655  5e                       POP ESI
0048e656  5b                       POP EBX
0048e657  5d                       POP EBP
0048e658  83 c4 14                 ADD ESP,0x14
0048e65b  c3                       RET
