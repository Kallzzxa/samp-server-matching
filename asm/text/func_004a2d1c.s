; __store_winword @ 0x004a2d1c, 1139 bytes
004a2d1c  6a 38                    PUSH 0x38
004a2d1e  68 70 07 4c 00           PUSH 0x4c0770
004a2d23  e8 78 0d 00 00           CALL 0x004a3aa0
004a2d28  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a2d2b  33 f6                    XOR ESI,ESI
004a2d2d  2b c6                    SUB EAX,ESI
004a2d2f  74 16                    JZ 0x004a2d47
004a2d31  48                       DEC EAX
004a2d32  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004a2d35  74 08                    JZ 0x004a2d3f
004a2d37  8b 80 a8 00 00 00        MOV EAX,dword ptr [EAX + 0xa8]
004a2d3d  eb 11                    JMP 0x004a2d50
004a2d3f  8b 80 a4 00 00 00        MOV EAX,dword ptr [EAX + 0xa4]
004a2d45  eb 09                    JMP 0x004a2d50
004a2d47  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004a2d4a  8b 80 a0 00 00 00        MOV EAX,dword ptr [EAX + 0xa0]
004a2d50  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a2d53  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
004a2d56  83 b9 b0 00 00 00 01     CMP dword ptr [ECX + 0xb0],0x1
004a2d5d  0f 84 16 01 00 00        JZ 0x004a2e79
004a2d63  83 7d 0c 02              CMP dword ptr [EBP + 0xc],0x2
004a2d67  a1 d8 21 4b 00           MOV EAX,[0x004b21d8]
004a2d6c  75 05                    JNZ 0x004a2d73
004a2d6e  a1 d4 21 4b 00           MOV EAX,[0x004b21d4]
004a2d73  89 45 d0                 MOV dword ptr [EBP + -0x30],EAX
004a2d76  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
004a2d79  66 8b 53 14              MOV DX,word ptr [EBX + 0x14]
004a2d7d  66 81 c2 6c 07           ADD DX,0x76c
004a2d82  66 89 55 b8              MOV word ptr [EBP + -0x48],DX
004a2d86  66 8b 53 10              MOV DX,word ptr [EBX + 0x10]
004a2d8a  66 42                    INC DX
004a2d8c  66 89 55 ba              MOV word ptr [EBP + -0x46],DX
004a2d90  66 8b 53 0c              MOV DX,word ptr [EBX + 0xc]
004a2d94  66 89 55 be              MOV word ptr [EBP + -0x42],DX
004a2d98  66 8b 53 08              MOV DX,word ptr [EBX + 0x8]
004a2d9c  66 89 55 c0              MOV word ptr [EBP + -0x40],DX
004a2da0  66 8b 53 04              MOV DX,word ptr [EBX + 0x4]
004a2da4  66 89 55 c2              MOV word ptr [EBP + -0x3e],DX
004a2da8  66 8b 13                 MOV DX,word ptr [EBX]
004a2dab  66 89 55 c4              MOV word ptr [EBP + -0x3c],DX
004a2daf  66 89 75 c6              MOV word ptr [EBP + -0x3a],SI
004a2db3  56                       PUSH ESI
004a2db4  56                       PUSH ESI
004a2db5  ff 75 e0                 PUSH dword ptr [EBP + -0x20]
004a2db8  8d 55 b8                 LEA EDX,[EBP + -0x48]
004a2dbb  52                       PUSH EDX
004a2dbc  56                       PUSH ESI
004a2dbd  ff b1 ac 00 00 00        PUSH dword ptr [ECX + 0xac]
004a2dc3  ff d0                    CALL EAX
004a2dc5  89 45 d4                 MOV dword ptr [EBP + -0x2c],EAX
004a2dc8  3b c6                    CMP EAX,ESI
004a2dca  0f 84 ac 00 00 00        JZ 0x004a2e7c
004a2dd0  89 75 cc                 MOV dword ptr [EBP + -0x34],ESI
004a2dd3  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004a2dd6  83 c0 03                 ADD EAX,0x3
004a2dd9  83 e0 fc                 AND EAX,0xfffffffc
004a2ddc  e8 8f c7 ff ff           CALL 0x0049f570
004a2de1  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004a2de4  8b fc                    MOV EDI,ESP
004a2de6  89 7d c8                 MOV dword ptr [EBP + -0x38],EDI
004a2de9  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a2ded  eb 17                    JMP 0x004a2e06
004a2e06  3b fe                    CMP EDI,ESI
004a2e08  75 16                    JNZ 0x004a2e20
004a2e0a  ff 75 d4                 PUSH dword ptr [EBP + -0x2c]
004a2e0d  e8 42 c8 ff ff           CALL 0x0049f654
004a2e12  59                       POP ECX
004a2e13  8b f8                    MOV EDI,EAX
004a2e15  3b fe                    CMP EDI,ESI
004a2e17  74 63                    JZ 0x004a2e7c
004a2e19  c7 45 cc 01 00 00 00     MOV dword ptr [EBP + -0x34],0x1
004a2e20  89 7d dc                 MOV dword ptr [EBP + -0x24],EDI
004a2e23  ff 75 d4                 PUSH dword ptr [EBP + -0x2c]
004a2e26  57                       PUSH EDI
004a2e27  ff 75 e0                 PUSH dword ptr [EBP + -0x20]
004a2e2a  8d 45 b8                 LEA EAX,[EBP + -0x48]
004a2e2d  50                       PUSH EAX
004a2e2e  56                       PUSH ESI
004a2e2f  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004a2e32  ff b0 ac 00 00 00        PUSH dword ptr [EAX + 0xac]
004a2e38  ff 55 d0                 CALL dword ptr [EBP + -0x30]
004a2e3b  48                       DEC EAX
004a2e3c  3b c6                    CMP EAX,ESI
004a2e3e  7e 20                    JLE 0x004a2e60
004a2e40  8b 75 18                 MOV ESI,dword ptr [EBP + 0x18]
004a2e43  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
004a2e46  83 3e 00                 CMP dword ptr [ESI],0x0
004a2e49  76 15                    JBE 0x004a2e60
004a2e4b  8b 11                    MOV EDX,dword ptr [ECX]
004a2e4d  8b 5d dc                 MOV EBX,dword ptr [EBP + -0x24]
004a2e50  8a 1b                    MOV BL,byte ptr [EBX]
004a2e52  88 1a                    MOV byte ptr [EDX],BL
004a2e54  ff 01                    INC dword ptr [ECX]
004a2e56  ff 45 dc                 INC dword ptr [EBP + -0x24]
004a2e59  ff 0e                    DEC dword ptr [ESI]
004a2e5b  48                       DEC EAX
004a2e5c  85 c0                    TEST EAX,EAX
004a2e5e  7f e6                    JG 0x004a2e46
004a2e60  83 7d cc 00              CMP dword ptr [EBP + -0x34],0x0
004a2e64  74 07                    JZ 0x004a2e6d
004a2e66  57                       PUSH EDI
004a2e67  e8 fa c7 ff ff           CALL 0x0049f666
004a2e6c  59                       POP ECX
004a2e6d  33 c0                    XOR EAX,EAX
004a2e6f  40                       INC EAX
004a2e70  8d 65 ac                 LEA ESP,[EBP + -0x54]
004a2e73  e8 63 0c 00 00           CALL 0x004a3adb
004a2e78  c3                       RET
004a2e79  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
004a2e7c  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004a2e7f  8a 08                    MOV CL,byte ptr [EAX]
004a2e81  84 c9                    TEST CL,CL
004a2e83  74 e8                    JZ 0x004a2e6d
004a2e85  8b 7d 18                 MOV EDI,dword ptr [EBP + 0x18]
004a2e88  8b 75 14                 MOV ESI,dword ptr [EBP + 0x14]
004a2e8b  eb 03                    JMP 0x004a2e90
004a2e8d  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
004a2e90  83 3f 00                 CMP dword ptr [EDI],0x0
004a2e93  74 d8                    JZ 0x004a2e6d
004a2e95  c6 45 e7 00              MOV byte ptr [EBP + -0x19],0x0
004a2e99  33 d2                    XOR EDX,EDX
004a2e9b  89 55 d8                 MOV dword ptr [EBP + -0x28],EDX
004a2e9e  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004a2ea1  40                       INC EAX
004a2ea2  42                       INC EDX
004a2ea3  38 08                    CMP byte ptr [EAX],CL
004a2ea5  74 fa                    JZ 0x004a2ea1
004a2ea7  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
004a2eaa  0f be c9                 MOVSX ECX,CL
004a2ead  83 f9 64                 CMP ECX,0x64
004a2eb0  0f 8f 56 01 00 00        JG 0x004a300c
004a2eb6  0f 84 1c 01 00 00        JZ 0x004a2fd8
004a2ebc  83 f9 27                 CMP ECX,0x27
004a2ebf  0f 84 a2 00 00 00        JZ 0x004a2f67
004a2ec5  83 f9 41                 CMP ECX,0x41
004a2ec8  74 13                    JZ 0x004a2edd
004a2eca  83 f9 48                 CMP ECX,0x48
004a2ecd  74 5b                    JZ 0x004a2f2a
004a2ecf  83 f9 4d                 CMP ECX,0x4d
004a2ed2  74 22                    JZ 0x004a2ef6
004a2ed4  83 f9 61                 CMP ECX,0x61
004a2ed7  0f 85 57 02 00 00        JNZ 0x004a3134
004a2edd  68 64 07 4c 00           PUSH 0x4c0764
004a2ee2  8b 5d e0                 MOV EBX,dword ptr [EBP + -0x20]
004a2ee5  53                       PUSH EBX
004a2ee6  e8 75 66 00 00           CALL 0x004a9560
004a2eeb  59                       POP ECX
004a2eec  59                       POP ECX
004a2eed  85 c0                    TEST EAX,EAX
004a2eef  75 56                    JNZ 0x004a2f47
004a2ef1  83 c3 05                 ADD EBX,0x5
004a2ef4  eb 65                    JMP 0x004a2f5b
004a2ef6  8b ca                    MOV ECX,EDX
004a2ef8  49                       DEC ECX
004a2ef9  74 1f                    JZ 0x004a2f1a
004a2efb  49                       DEC ECX
004a2efc  74 23                    JZ 0x004a2f21
004a2efe  49                       DEC ECX
004a2eff  74 10                    JZ 0x004a2f11
004a2f01  49                       DEC ECX
004a2f02  0f 85 2c 02 00 00        JNZ 0x004a3134
004a2f08  c6 45 e7 42              MOV byte ptr [EBP + -0x19],0x42
004a2f0c  e9 23 02 00 00           JMP 0x004a3134
004a2f11  c6 45 e7 62              MOV byte ptr [EBP + -0x19],0x62
004a2f15  e9 1a 02 00 00           JMP 0x004a3134
004a2f1a  c7 45 d8 01 00 00 00     MOV dword ptr [EBP + -0x28],0x1
004a2f21  c6 45 e7 6d              MOV byte ptr [EBP + -0x19],0x6d
004a2f25  e9 0a 02 00 00           JMP 0x004a3134
004a2f2a  8b ca                    MOV ECX,EDX
004a2f2c  49                       DEC ECX
004a2f2d  74 08                    JZ 0x004a2f37
004a2f2f  49                       DEC ECX
004a2f30  74 0c                    JZ 0x004a2f3e
004a2f32  e9 fd 01 00 00           JMP 0x004a3134
004a2f37  c7 45 d8 01 00 00 00     MOV dword ptr [EBP + -0x28],0x1
004a2f3e  c6 45 e7 48              MOV byte ptr [EBP + -0x19],0x48
004a2f42  e9 ed 01 00 00           JMP 0x004a3134
004a2f47  68 60 07 4c 00           PUSH 0x4c0760
004a2f4c  53                       PUSH EBX
004a2f4d  e8 0e 66 00 00           CALL 0x004a9560
004a2f52  59                       POP ECX
004a2f53  59                       POP ECX
004a2f54  85 c0                    TEST EAX,EAX
004a2f56  75 06                    JNZ 0x004a2f5e
004a2f58  83 c3 03                 ADD EBX,0x3
004a2f5b  89 5d dc                 MOV dword ptr [EBP + -0x24],EBX
004a2f5e  c6 45 e7 70              MOV byte ptr [EBP + -0x19],0x70
004a2f62  e9 cd 01 00 00           JMP 0x004a3134
004a2f67  01 55 e0                 ADD dword ptr [EBP + -0x20],EDX
004a2f6a  f6 c2 01                 TEST DL,0x1
004a2f6d  0f 84 21 02 00 00        JZ 0x004a3194
004a2f73  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004a2f76  eb 4d                    JMP 0x004a2fc5
004a2f78  8b 0f                    MOV ECX,dword ptr [EDI]
004a2f7a  85 c9                    TEST ECX,ECX
004a2f7c  0f 84 12 02 00 00        JZ 0x004a3194
004a2f82  3c 27                    CMP AL,0x27
004a2f84  74 4a                    JZ 0x004a2fd0
004a2f86  0f b6 d0                 MOVZX EDX,AL
004a2f89  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a2f8c  8b 5b 48                 MOV EBX,dword ptr [EBX + 0x48]
004a2f8f  f6 44 53 01 80           TEST byte ptr [EBX + EDX*0x2 + 0x1],0x80
004a2f94  74 1e                    JZ 0x004a2fb4
004a2f96  83 f9 01                 CMP ECX,0x1
004a2f99  76 19                    JBE 0x004a2fb4
004a2f9b  8b 4d e0                 MOV ECX,dword ptr [EBP + -0x20]
004a2f9e  41                       INC ECX
004a2f9f  80 39 00                 CMP byte ptr [ECX],0x0
004a2fa2  0f 84 af 01 00 00        JZ 0x004a3157
004a2fa8  8b 16                    MOV EDX,dword ptr [ESI]
004a2faa  88 02                    MOV byte ptr [EDX],AL
004a2fac  ff 06                    INC dword ptr [ESI]
004a2fae  8b c1                    MOV EAX,ECX
004a2fb0  ff 0f                    DEC dword ptr [EDI]
004a2fb2  eb 03                    JMP 0x004a2fb7
004a2fb4  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004a2fb7  8b 0e                    MOV ECX,dword ptr [ESI]
004a2fb9  8a 10                    MOV DL,byte ptr [EAX]
004a2fbb  88 11                    MOV byte ptr [ECX],DL
004a2fbd  ff 06                    INC dword ptr [ESI]
004a2fbf  40                       INC EAX
004a2fc0  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a2fc3  ff 0f                    DEC dword ptr [EDI]
004a2fc5  8a 00                    MOV AL,byte ptr [EAX]
004a2fc7  84 c0                    TEST AL,AL
004a2fc9  75 ad                    JNZ 0x004a2f78
004a2fcb  e9 c4 01 00 00           JMP 0x004a3194
004a2fd0  ff 45 e0                 INC dword ptr [EBP + -0x20]
004a2fd3  e9 bc 01 00 00           JMP 0x004a3194
004a2fd8  8b ca                    MOV ECX,EDX
004a2fda  49                       DEC ECX
004a2fdb  74 1f                    JZ 0x004a2ffc
004a2fdd  49                       DEC ECX
004a2fde  74 23                    JZ 0x004a3003
004a2fe0  49                       DEC ECX
004a2fe1  74 10                    JZ 0x004a2ff3
004a2fe3  49                       DEC ECX
004a2fe4  0f 85 4a 01 00 00        JNZ 0x004a3134
004a2fea  c6 45 e7 41              MOV byte ptr [EBP + -0x19],0x41
004a2fee  e9 41 01 00 00           JMP 0x004a3134
004a2ff3  c6 45 e7 61              MOV byte ptr [EBP + -0x19],0x61
004a2ff7  e9 38 01 00 00           JMP 0x004a3134
004a2ffc  c7 45 d8 01 00 00 00     MOV dword ptr [EBP + -0x28],0x1
004a3003  c6 45 e7 64              MOV byte ptr [EBP + -0x19],0x64
004a3007  e9 28 01 00 00           JMP 0x004a3134
004a300c  83 e9 68                 SUB ECX,0x68
004a300f  0f 84 0a 01 00 00        JZ 0x004a311f
004a3015  83 e9 05                 SUB ECX,0x5
004a3018  0f 84 ea 00 00 00        JZ 0x004a3108
004a301e  83 e9 06                 SUB ECX,0x6
004a3021  0f 84 ca 00 00 00        JZ 0x004a30f1
004a3027  49                       DEC ECX
004a3028  74 29                    JZ 0x004a3053
004a302a  83 e9 05                 SUB ECX,0x5
004a302d  0f 85 01 01 00 00        JNZ 0x004a3134
004a3033  8b ca                    MOV ECX,EDX
004a3035  49                       DEC ECX
004a3036  49                       DEC ECX
004a3037  74 11                    JZ 0x004a304a
004a3039  49                       DEC ECX
004a303a  49                       DEC ECX
004a303b  0f 85 f3 00 00 00        JNZ 0x004a3134
004a3041  c6 45 e7 59              MOV byte ptr [EBP + -0x19],0x59
004a3045  e9 ea 00 00 00           JMP 0x004a3134
004a304a  c6 45 e7 79              MOV byte ptr [EBP + -0x19],0x79
004a304e  e9 e1 00 00 00           JMP 0x004a3134
004a3053  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004a3056  83 7b 08 0b              CMP dword ptr [EBX + 0x8],0xb
004a305a  7f 08                    JG 0x004a3064
004a305c  8b 80 98 00 00 00        MOV EAX,dword ptr [EAX + 0x98]
004a3062  eb 06                    JMP 0x004a306a
004a3064  8b 80 9c 00 00 00        MOV EAX,dword ptr [EAX + 0x9c]
004a306a  83 fa 01                 CMP EDX,0x1
004a306d  75 71                    JNZ 0x004a30e0
004a306f  83 3f 00                 CMP dword ptr [EDI],0x0
004a3072  76 6c                    JBE 0x004a30e0
004a3074  8a 08                    MOV CL,byte ptr [EAX]
004a3076  0f b6 d1                 MOVZX EDX,CL
004a3079  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a307c  8b 5b 48                 MOV EBX,dword ptr [EBX + 0x48]
004a307f  f6 44 53 01 80           TEST byte ptr [EBX + EDX*0x2 + 0x1],0x80
004a3084  74 17                    JZ 0x004a309d
004a3086  83 3f 01                 CMP dword ptr [EDI],0x1
004a3089  76 12                    JBE 0x004a309d
004a308b  40                       INC EAX
004a308c  80 38 00                 CMP byte ptr [EAX],0x0
004a308f  0f 84 c2 00 00 00        JZ 0x004a3157
004a3095  8b 16                    MOV EDX,dword ptr [ESI]
004a3097  88 0a                    MOV byte ptr [EDX],CL
004a3099  ff 06                    INC dword ptr [ESI]
004a309b  ff 0f                    DEC dword ptr [EDI]
004a309d  8b 0e                    MOV ECX,dword ptr [ESI]
004a309f  8a 00                    MOV AL,byte ptr [EAX]
004a30a1  88 01                    MOV byte ptr [ECX],AL
004a30a3  ff 06                    INC dword ptr [ESI]
004a30a5  ff 0f                    DEC dword ptr [EDI]
004a30a7  eb 3d                    JMP 0x004a30e6
004a30a9  83 3f 00                 CMP dword ptr [EDI],0x0
004a30ac  76 38                    JBE 0x004a30e6
004a30ae  0f b6 d1                 MOVZX EDX,CL
004a30b1  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a30b4  8b 5b 48                 MOV EBX,dword ptr [EBX + 0x48]
004a30b7  f6 44 53 01 80           TEST byte ptr [EBX + EDX*0x2 + 0x1],0x80
004a30bc  74 17                    JZ 0x004a30d5
004a30be  83 3f 01                 CMP dword ptr [EDI],0x1
004a30c1  76 12                    JBE 0x004a30d5
004a30c3  40                       INC EAX
004a30c4  80 38 00                 CMP byte ptr [EAX],0x0
004a30c7  0f 84 8a 00 00 00        JZ 0x004a3157
004a30cd  8b 16                    MOV EDX,dword ptr [ESI]
004a30cf  88 0a                    MOV byte ptr [EDX],CL
004a30d1  ff 06                    INC dword ptr [ESI]
004a30d3  ff 0f                    DEC dword ptr [EDI]
004a30d5  8b 0e                    MOV ECX,dword ptr [ESI]
004a30d7  8a 10                    MOV DL,byte ptr [EAX]
004a30d9  88 11                    MOV byte ptr [ECX],DL
004a30db  ff 06                    INC dword ptr [ESI]
004a30dd  40                       INC EAX
004a30de  ff 0f                    DEC dword ptr [EDI]
004a30e0  8a 08                    MOV CL,byte ptr [EAX]
004a30e2  84 c9                    TEST CL,CL
004a30e4  75 c3                    JNZ 0x004a30a9
004a30e6  8b 45 dc                 MOV EAX,dword ptr [EBP + -0x24]
004a30e9  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a30ec  e9 a3 00 00 00           JMP 0x004a3194
004a30f1  8b ca                    MOV ECX,EDX
004a30f3  49                       DEC ECX
004a30f4  74 05                    JZ 0x004a30fb
004a30f6  49                       DEC ECX
004a30f7  74 09                    JZ 0x004a3102
004a30f9  eb 39                    JMP 0x004a3134
004a30fb  c7 45 d8 01 00 00 00     MOV dword ptr [EBP + -0x28],0x1
004a3102  c6 45 e7 53              MOV byte ptr [EBP + -0x19],0x53
004a3106  eb 2c                    JMP 0x004a3134
004a3108  8b ca                    MOV ECX,EDX
004a310a  49                       DEC ECX
004a310b  74 05                    JZ 0x004a3112
004a310d  49                       DEC ECX
004a310e  74 09                    JZ 0x004a3119
004a3110  eb 22                    JMP 0x004a3134
004a3112  c7 45 d8 01 00 00 00     MOV dword ptr [EBP + -0x28],0x1
004a3119  c6 45 e7 4d              MOV byte ptr [EBP + -0x19],0x4d
004a311d  eb 15                    JMP 0x004a3134
004a311f  8b ca                    MOV ECX,EDX
004a3121  49                       DEC ECX
004a3122  74 05                    JZ 0x004a3129
004a3124  49                       DEC ECX
004a3125  74 09                    JZ 0x004a3130
004a3127  eb 0b                    JMP 0x004a3134
004a3129  c7 45 d8 01 00 00 00     MOV dword ptr [EBP + -0x28],0x1
004a3130  c6 45 e7 49              MOV byte ptr [EBP + -0x19],0x49
004a3134  8a 45 e7                 MOV AL,byte ptr [EBP + -0x19]
004a3137  84 c0                    TEST AL,AL
004a3139  74 23                    JZ 0x004a315e
004a313b  ff 75 d8                 PUSH dword ptr [EBP + -0x28]
004a313e  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004a3141  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a3144  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a3147  8b df                    MOV EBX,EDI
004a3149  8b ce                    MOV ECX,ESI
004a314b  e8 66 f9 ff ff           CALL 0x004a2ab6
004a3150  83 c4 10                 ADD ESP,0x10
004a3153  85 c0                    TEST EAX,EAX
004a3155  75 8f                    JNZ 0x004a30e6
004a3157  33 c0                    XOR EAX,EAX
004a3159  e9 12 fd ff ff           JMP 0x004a2e70
004a315e  8b 4d e0                 MOV ECX,dword ptr [EBP + -0x20]
004a3161  8a 01                    MOV AL,byte ptr [ECX]
004a3163  0f b6 d0                 MOVZX EDX,AL
004a3166  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a3169  8b 5b 48                 MOV EBX,dword ptr [EBX + 0x48]
004a316c  f6 44 53 01 80           TEST byte ptr [EBX + EDX*0x2 + 0x1],0x80
004a3171  74 13                    JZ 0x004a3186
004a3173  83 3f 01                 CMP dword ptr [EDI],0x1
004a3176  76 0e                    JBE 0x004a3186
004a3178  41                       INC ECX
004a3179  80 39 00                 CMP byte ptr [ECX],0x0
004a317c  74 d9                    JZ 0x004a3157
004a317e  8b 16                    MOV EDX,dword ptr [ESI]
004a3180  88 02                    MOV byte ptr [EDX],AL
004a3182  ff 06                    INC dword ptr [ESI]
004a3184  ff 0f                    DEC dword ptr [EDI]
004a3186  8b 06                    MOV EAX,dword ptr [ESI]
004a3188  8a 11                    MOV DL,byte ptr [ECX]
004a318a  88 10                    MOV byte ptr [EAX],DL
004a318c  ff 06                    INC dword ptr [ESI]
004a318e  41                       INC ECX
004a318f  89 4d e0                 MOV dword ptr [EBP + -0x20],ECX
004a3192  ff 0f                    DEC dword ptr [EDI]
004a3194  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004a3197  8a 08                    MOV CL,byte ptr [EAX]
004a3199  84 c9                    TEST CL,CL
004a319b  0f 85 ec fc ff ff        JNZ 0x004a2e8d
004a31a1  e9 c7 fc ff ff           JMP 0x004a2e6d
