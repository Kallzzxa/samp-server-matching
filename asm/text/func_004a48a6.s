; ___sbh_free_block @ 0x004a48a6, 792 bytes
004a48a6  55                       PUSH EBP
004a48a7  8b ec                    MOV EBP,ESP
004a48a9  83 ec 10                 SUB ESP,0x10
004a48ac  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a48af  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
004a48b2  56                       PUSH ESI
004a48b3  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a48b6  57                       PUSH EDI
004a48b7  8b fe                    MOV EDI,ESI
004a48b9  2b 79 0c                 SUB EDI,dword ptr [ECX + 0xc]
004a48bc  83 c6 fc                 ADD ESI,-0x4
004a48bf  c1 ef 0f                 SHR EDI,0xf
004a48c2  8b cf                    MOV ECX,EDI
004a48c4  69 c9 04 02 00 00        IMUL ECX,ECX,0x204
004a48ca  8d 8c 01 44 01 00 00     LEA ECX,[ECX + EAX*0x1 + 0x144]
004a48d1  89 4d f0                 MOV dword ptr [EBP + -0x10],ECX
004a48d4  8b 0e                    MOV ECX,dword ptr [ESI]
004a48d6  49                       DEC ECX
004a48d7  f6 c1 01                 TEST CL,0x1
004a48da  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
004a48dd  0f 85 d7 02 00 00        JNZ 0x004a4bba
004a48e3  53                       PUSH EBX
004a48e4  8d 1c 31                 LEA EBX,[ECX + ESI*0x1]
004a48e7  8b 13                    MOV EDX,dword ptr [EBX]
004a48e9  89 55 f4                 MOV dword ptr [EBP + -0xc],EDX
004a48ec  8b 56 fc                 MOV EDX,dword ptr [ESI + -0x4]
004a48ef  89 55 f8                 MOV dword ptr [EBP + -0x8],EDX
004a48f2  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
004a48f5  f6 c2 01                 TEST DL,0x1
004a48f8  89 5d 0c                 MOV dword ptr [EBP + 0xc],EBX
004a48fb  75 74                    JNZ 0x004a4971
004a48fd  c1 fa 04                 SAR EDX,0x4
004a4900  4a                       DEC EDX
004a4901  83 fa 3f                 CMP EDX,0x3f
004a4904  76 03                    JBE 0x004a4909
004a4906  6a 3f                    PUSH 0x3f
004a4908  5a                       POP EDX
004a4909  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004a490c  3b 4b 08                 CMP ECX,dword ptr [EBX + 0x8]
004a490f  75 42                    JNZ 0x004a4953
004a4911  83 fa 20                 CMP EDX,0x20
004a4914  bb 00 00 00 80           MOV EBX,0x80000000
004a4919  73 19                    JNC 0x004a4934
004a491b  8b ca                    MOV ECX,EDX
004a491d  d3 eb                    SHR EBX,CL
004a491f  8d 4c 02 04              LEA ECX,[EDX + EAX*0x1 + 0x4]
004a4923  f7 d3                    NOT EBX
004a4925  21 5c b8 44              AND dword ptr [EAX + EDI*0x4 + 0x44],EBX
004a4929  fe 09                    DEC byte ptr [ECX]
004a492b  75 23                    JNZ 0x004a4950
004a492d  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a4930  21 19                    AND dword ptr [ECX],EBX
004a4932  eb 1c                    JMP 0x004a4950
004a4934  8d 4a e0                 LEA ECX,[EDX + -0x20]
004a4937  d3 eb                    SHR EBX,CL
004a4939  8d 4c 02 04              LEA ECX,[EDX + EAX*0x1 + 0x4]
004a493d  f7 d3                    NOT EBX
004a493f  21 9c b8 c4 00 00 00     AND dword ptr [EAX + EDI*0x4 + 0xc4],EBX
004a4946  fe 09                    DEC byte ptr [ECX]
004a4948  75 06                    JNZ 0x004a4950
004a494a  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a494d  21 59 04                 AND dword ptr [ECX + 0x4],EBX
004a4950  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004a4953  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
004a4956  8b 5b 04                 MOV EBX,dword ptr [EBX + 0x4]
004a4959  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a495c  03 4d f4                 ADD ECX,dword ptr [EBP + -0xc]
004a495f  89 5a 04                 MOV dword ptr [EDX + 0x4],EBX
004a4962  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004a4965  8b 5a 04                 MOV EBX,dword ptr [EDX + 0x4]
004a4968  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
004a496b  89 53 08                 MOV dword ptr [EBX + 0x8],EDX
004a496e  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
004a4971  8b d1                    MOV EDX,ECX
004a4973  c1 fa 04                 SAR EDX,0x4
004a4976  4a                       DEC EDX
004a4977  83 fa 3f                 CMP EDX,0x3f
004a497a  76 03                    JBE 0x004a497f
004a497c  6a 3f                    PUSH 0x3f
004a497e  5a                       POP EDX
004a497f  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
004a4982  83 e3 01                 AND EBX,0x1
004a4985  89 5d f4                 MOV dword ptr [EBP + -0xc],EBX
004a4988  0f 85 8f 00 00 00        JNZ 0x004a4a1d
004a498e  2b 75 f8                 SUB ESI,dword ptr [EBP + -0x8]
004a4991  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
004a4994  c1 fb 04                 SAR EBX,0x4
004a4997  6a 3f                    PUSH 0x3f
004a4999  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004a499c  4b                       DEC EBX
004a499d  5e                       POP ESI
004a499e  3b de                    CMP EBX,ESI
004a49a0  76 02                    JBE 0x004a49a4
004a49a2  8b de                    MOV EBX,ESI
004a49a4  03 4d f8                 ADD ECX,dword ptr [EBP + -0x8]
004a49a7  8b d1                    MOV EDX,ECX
004a49a9  c1 fa 04                 SAR EDX,0x4
004a49ac  4a                       DEC EDX
004a49ad  3b d6                    CMP EDX,ESI
004a49af  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
004a49b2  76 02                    JBE 0x004a49b6
004a49b4  8b d6                    MOV EDX,ESI
004a49b6  3b da                    CMP EBX,EDX
004a49b8  74 5e                    JZ 0x004a4a18
004a49ba  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004a49bd  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
004a49c0  3b 71 08                 CMP ESI,dword ptr [ECX + 0x8]
004a49c3  75 3b                    JNZ 0x004a4a00
004a49c5  83 fb 20                 CMP EBX,0x20
004a49c8  be 00 00 00 80           MOV ESI,0x80000000
004a49cd  73 17                    JNC 0x004a49e6
004a49cf  8b cb                    MOV ECX,EBX
004a49d1  d3 ee                    SHR ESI,CL
004a49d3  f7 d6                    NOT ESI
004a49d5  21 74 b8 44              AND dword ptr [EAX + EDI*0x4 + 0x44],ESI
004a49d9  fe 4c 03 04              DEC byte ptr [EBX + EAX*0x1 + 0x4]
004a49dd  75 21                    JNZ 0x004a4a00
004a49df  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a49e2  21 31                    AND dword ptr [ECX],ESI
004a49e4  eb 1a                    JMP 0x004a4a00
004a49e6  8d 4b e0                 LEA ECX,[EBX + -0x20]
004a49e9  d3 ee                    SHR ESI,CL
004a49eb  f7 d6                    NOT ESI
004a49ed  21 b4 b8 c4 00 00 00     AND dword ptr [EAX + EDI*0x4 + 0xc4],ESI
004a49f4  fe 4c 03 04              DEC byte ptr [EBX + EAX*0x1 + 0x4]
004a49f8  75 06                    JNZ 0x004a4a00
004a49fa  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a49fd  21 71 04                 AND dword ptr [ECX + 0x4],ESI
004a4a00  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004a4a03  8b 71 08                 MOV ESI,dword ptr [ECX + 0x8]
004a4a06  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
004a4a09  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
004a4a0c  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004a4a0f  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
004a4a12  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
004a4a15  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
004a4a18  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a4a1b  eb 03                    JMP 0x004a4a20
004a4a1d  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a4a20  83 7d f4 00              CMP dword ptr [EBP + -0xc],0x0
004a4a24  75 08                    JNZ 0x004a4a2e
004a4a26  3b da                    CMP EBX,EDX
004a4a28  0f 84 80 00 00 00        JZ 0x004a4aae
004a4a2e  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
004a4a31  8d 0c d1                 LEA ECX,[ECX + EDX*0x8]
004a4a34  8b 59 04                 MOV EBX,dword ptr [ECX + 0x4]
004a4a37  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
004a4a3a  89 5e 04                 MOV dword ptr [ESI + 0x4],EBX
004a4a3d  89 71 04                 MOV dword ptr [ECX + 0x4],ESI
004a4a40  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004a4a43  89 71 08                 MOV dword ptr [ECX + 0x8],ESI
004a4a46  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004a4a49  3b 4e 08                 CMP ECX,dword ptr [ESI + 0x8]
004a4a4c  75 60                    JNZ 0x004a4aae
004a4a4e  8a 4c 02 04              MOV CL,byte ptr [EDX + EAX*0x1 + 0x4]
004a4a52  88 4d 0f                 MOV byte ptr [EBP + 0xf],CL
004a4a55  fe c1                    INC CL
004a4a57  83 fa 20                 CMP EDX,0x20
004a4a5a  88 4c 02 04              MOV byte ptr [EDX + EAX*0x1 + 0x4],CL
004a4a5e  73 25                    JNC 0x004a4a85
004a4a60  80 7d 0f 00              CMP byte ptr [EBP + 0xf],0x0
004a4a64  75 0e                    JNZ 0x004a4a74
004a4a66  8b ca                    MOV ECX,EDX
004a4a68  bb 00 00 00 80           MOV EBX,0x80000000
004a4a6d  d3 eb                    SHR EBX,CL
004a4a6f  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a4a72  09 19                    OR dword ptr [ECX],EBX
004a4a74  bb 00 00 00 80           MOV EBX,0x80000000
004a4a79  8b ca                    MOV ECX,EDX
004a4a7b  d3 eb                    SHR EBX,CL
004a4a7d  8d 44 b8 44              LEA EAX,[EAX + EDI*0x4 + 0x44]
004a4a81  09 18                    OR dword ptr [EAX],EBX
004a4a83  eb 29                    JMP 0x004a4aae
004a4a85  80 7d 0f 00              CMP byte ptr [EBP + 0xf],0x0
004a4a89  75 10                    JNZ 0x004a4a9b
004a4a8b  8d 4a e0                 LEA ECX,[EDX + -0x20]
004a4a8e  bb 00 00 00 80           MOV EBX,0x80000000
004a4a93  d3 eb                    SHR EBX,CL
004a4a95  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a4a98  09 59 04                 OR dword ptr [ECX + 0x4],EBX
004a4a9b  8d 4a e0                 LEA ECX,[EDX + -0x20]
004a4a9e  ba 00 00 00 80           MOV EDX,0x80000000
004a4aa3  d3 ea                    SHR EDX,CL
004a4aa5  8d 84 b8 c4 00 00 00     LEA EAX,[EAX + EDI*0x4 + 0xc4]
004a4aac  09 10                    OR dword ptr [EAX],EDX
004a4aae  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a4ab1  89 06                    MOV dword ptr [ESI],EAX
004a4ab3  89 44 30 fc              MOV dword ptr [EAX + ESI*0x1 + -0x4],EAX
004a4ab7  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
004a4aba  ff 08                    DEC dword ptr [EAX]
004a4abc  0f 85 f7 00 00 00        JNZ 0x004a4bb9
004a4ac2  a1 14 c9 51 00           MOV EAX,[0x0051c914]
004a4ac7  85 c0                    TEST EAX,EAX
004a4ac9  0f 84 dc 00 00 00        JZ 0x004a4bab
004a4acf  8b 0d 2c c9 51 00        MOV ECX,dword ptr [0x0051c92c]
004a4ad5  8b 35 18 21 4b 00        MOV ESI,dword ptr [0x004b2118]
004a4adb  68 00 40 00 00           PUSH 0x4000
004a4ae0  c1 e1 0f                 SHL ECX,0xf
004a4ae3  03 48 0c                 ADD ECX,dword ptr [EAX + 0xc]
004a4ae6  bb 00 80 00 00           MOV EBX,0x8000
004a4aeb  53                       PUSH EBX
004a4aec  51                       PUSH ECX
004a4aed  ff d6                    CALL ESI
004a4aef  8b 0d 2c c9 51 00        MOV ECX,dword ptr [0x0051c92c]
004a4af5  a1 14 c9 51 00           MOV EAX,[0x0051c914]
004a4afa  ba 00 00 00 80           MOV EDX,0x80000000
004a4aff  d3 ea                    SHR EDX,CL
004a4b01  09 50 08                 OR dword ptr [EAX + 0x8],EDX
004a4b04  a1 14 c9 51 00           MOV EAX,[0x0051c914]
004a4b09  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
004a4b0c  8b 0d 2c c9 51 00        MOV ECX,dword ptr [0x0051c92c]
004a4b12  83 a4 88 c4 00 00 00 00  AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0
004a4b1a  a1 14 c9 51 00           MOV EAX,[0x0051c914]
004a4b1f  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
004a4b22  fe 48 43                 DEC byte ptr [EAX + 0x43]
004a4b25  a1 14 c9 51 00           MOV EAX,[0x0051c914]
004a4b2a  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
004a4b2d  80 79 43 00              CMP byte ptr [ECX + 0x43],0x0
004a4b31  75 09                    JNZ 0x004a4b3c
004a4b33  83 60 04 fe              AND dword ptr [EAX + 0x4],0xfffffffe
004a4b37  a1 14 c9 51 00           MOV EAX,[0x0051c914]
004a4b3c  83 78 08 ff              CMP dword ptr [EAX + 0x8],-0x1
004a4b40  75 69                    JNZ 0x004a4bab
004a4b42  53                       PUSH EBX
004a4b43  6a 00                    PUSH 0x0
004a4b45  ff 70 0c                 PUSH dword ptr [EAX + 0xc]
004a4b48  ff d6                    CALL ESI
004a4b4a  a1 14 c9 51 00           MOV EAX,[0x0051c914]
004a4b4f  ff 70 10                 PUSH dword ptr [EAX + 0x10]
004a4b52  6a 00                    PUSH 0x0
004a4b54  ff 35 30 c9 51 00        PUSH dword ptr [0x0051c930]
004a4b5a  ff 15 ac 21 4b 00        CALL dword ptr [0x004b21ac]
004a4b60  a1 18 c9 51 00           MOV EAX,[0x0051c918]
004a4b65  8b 15 1c c9 51 00        MOV EDX,dword ptr [0x0051c91c]
004a4b6b  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
004a4b6e  c1 e0 02                 SHL EAX,0x2
004a4b71  8b c8                    MOV ECX,EAX
004a4b73  a1 14 c9 51 00           MOV EAX,[0x0051c914]
004a4b78  2b c8                    SUB ECX,EAX
004a4b7a  8d 4c 11 ec              LEA ECX,[ECX + EDX*0x1 + -0x14]
004a4b7e  51                       PUSH ECX
004a4b7f  8d 48 14                 LEA ECX,[EAX + 0x14]
004a4b82  51                       PUSH ECX
004a4b83  50                       PUSH EAX
004a4b84  e8 c7 bc ff ff           CALL 0x004a0850
004a4b89  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a4b8c  83 c4 0c                 ADD ESP,0xc
004a4b8f  ff 0d 18 c9 51 00        DEC dword ptr [0x0051c918]
004a4b95  3b 05 14 c9 51 00        CMP EAX,dword ptr [0x0051c914]
004a4b9b  76 04                    JBE 0x004a4ba1
004a4b9d  83 6d 08 14              SUB dword ptr [EBP + 0x8],0x14
004a4ba1  a1 1c c9 51 00           MOV EAX,[0x0051c91c]
004a4ba6  a3 24 c9 51 00           MOV [0x0051c924],EAX
004a4bab  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a4bae  a3 14 c9 51 00           MOV [0x0051c914],EAX
004a4bb3  89 3d 2c c9 51 00        MOV dword ptr [0x0051c92c],EDI
004a4bb9  5b                       POP EBX
004a4bba  5f                       POP EDI
004a4bbb  5e                       POP ESI
004a4bbc  c9                       LEAVE
004a4bbd  c3                       RET
