; __input @ 0x004aa206, 3387 bytes
004aa206  68 cc 01 00 00           PUSH 0x1cc
004aa20b  68 60 4b 4c 00           PUSH 0x4c4b60
004aa210  e8 8b 98 ff ff           CALL 0x004a3aa0
004aa215  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004aa21a  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004aa21d  33 c0                    XOR EAX,EAX
004aa21f  89 85 44 fe ff ff        MOV dword ptr [EBP + 0xfffffe44],EAX
004aa225  89 85 28 fe ff ff        MOV dword ptr [EBP + 0xfffffe28],EAX
004aa22b  89 85 50 fe ff ff        MOV dword ptr [EBP + 0xfffffe50],EAX
004aa231  89 85 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EAX
004aa237  88 85 6b fe ff ff        MOV byte ptr [EBP + 0xfffffe6b],AL
004aa23d  89 85 7c fe ff ff        MOV dword ptr [EBP + 0xfffffe7c],EAX
004aa243  89 85 48 fe ff ff        MOV dword ptr [EBP + 0xfffffe48],EAX
004aa249  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004aa24c  8a 00                    MOV AL,byte ptr [EAX]
004aa24e  84 c0                    TEST AL,AL
004aa250  0f 84 e5 0c 00 00        JZ 0x004aaf3b
004aa256  0f b6 c0                 MOVZX EAX,AL
004aa259  50                       PUSH EAX
004aa25a  e8 0f 56 ff ff           CALL 0x0049f86e
004aa25f  59                       POP ECX
004aa260  85 c0                    TEST EAX,EAX
004aa262  74 47                    JZ 0x004aa2ab
004aa264  ff 8d 7c fe ff ff        DEC dword ptr [EBP + 0xfffffe7c]
004aa26a  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aa270  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004aa273  e8 78 ff ff ff           CALL 0x004aa1f0
004aa278  8b f0                    MOV ESI,EAX
004aa27a  56                       PUSH ESI
004aa27b  e8 ee 55 ff ff           CALL 0x0049f86e
004aa280  59                       POP ECX
004aa281  85 c0                    TEST EAX,EAX
004aa283  75 e5                    JNZ 0x004aa26a
004aa285  83 fe ff                 CMP ESI,-0x1
004aa288  74 0b                    JZ 0x004aa295
004aa28a  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004aa28d  56                       PUSH ESI
004aa28e  e8 eb 56 ff ff           CALL 0x0049f97e
004aa293  59                       POP ECX
004aa294  59                       POP ECX
004aa295  ff 45 0c                 INC dword ptr [EBP + 0xc]
004aa298  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004aa29b  0f b6 00                 MOVZX EAX,byte ptr [EAX]
004aa29e  50                       PUSH EAX
004aa29f  e8 ca 55 ff ff           CALL 0x0049f86e
004aa2a4  59                       POP ECX
004aa2a5  85 c0                    TEST EAX,EAX
004aa2a7  75 ec                    JNZ 0x004aa295
004aa2a9  eb 9e                    JMP 0x004aa249
004aa2ab  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004aa2ae  80 3e 25                 CMP byte ptr [ESI],0x25
004aa2b1  0f 85 ee 0b 00 00        JNZ 0x004aaea5
004aa2b7  33 ff                    XOR EDI,EDI
004aa2b9  89 bd 60 fe ff ff        MOV dword ptr [EBP + 0xfffffe60],EDI
004aa2bf  c6 85 68 fe ff ff 00     MOV byte ptr [EBP + 0xfffffe68],0x0
004aa2c6  89 bd 64 fe ff ff        MOV dword ptr [EBP + 0xfffffe64],EDI
004aa2cc  89 bd 4c fe ff ff        MOV dword ptr [EBP + 0xfffffe4c],EDI
004aa2d2  89 bd 74 fe ff ff        MOV dword ptr [EBP + 0xfffffe74],EDI
004aa2d8  c6 85 5f fe ff ff 00     MOV byte ptr [EBP + 0xfffffe5f],0x0
004aa2df  c6 85 69 fe ff ff 00     MOV byte ptr [EBP + 0xfffffe69],0x0
004aa2e6  c6 85 72 fe ff ff 00     MOV byte ptr [EBP + 0xfffffe72],0x0
004aa2ed  c6 85 83 fe ff ff 00     MOV byte ptr [EBP + 0xfffffe83],0x0
004aa2f4  c6 85 6a fe ff ff 00     MOV byte ptr [EBP + 0xfffffe6a],0x0
004aa2fb  c6 85 7b fe ff ff 00     MOV byte ptr [EBP + 0xfffffe7b],0x0
004aa302  c6 85 73 fe ff ff 01     MOV byte ptr [EBP + 0xfffffe73],0x1
004aa309  89 bd 38 fe ff ff        MOV dword ptr [EBP + 0xfffffe38],EDI
004aa30f  46                       INC ESI
004aa310  0f b6 1e                 MOVZX EBX,byte ptr [ESI]
004aa313  0f b6 c3                 MOVZX EAX,BL
004aa316  50                       PUSH EAX
004aa317  e8 d9 54 ff ff           CALL 0x0049f7f5
004aa31c  59                       POP ECX
004aa31d  85 c0                    TEST EAX,EAX
004aa31f  74 12                    JZ 0x004aa333
004aa321  ff 85 4c fe ff ff        INC dword ptr [EBP + 0xfffffe4c]
004aa327  8d 04 bf                 LEA EAX,[EDI + EDI*0x4]
004aa32a  8d 7c 43 d0              LEA EDI,[EBX + EAX*0x2 + -0x30]
004aa32e  e9 bf 00 00 00           JMP 0x004aa3f2
004aa333  83 fb 4e                 CMP EBX,0x4e
004aa336  0f 8f 85 00 00 00        JG 0x004aa3c1
004aa33c  0f 84 b0 00 00 00        JZ 0x004aa3f2
004aa342  83 fb 2a                 CMP EBX,0x2a
004aa345  74 72                    JZ 0x004aa3b9
004aa347  83 fb 46                 CMP EBX,0x46
004aa34a  0f 84 a2 00 00 00        JZ 0x004aa3f2
004aa350  83 fb 49                 CMP EBX,0x49
004aa353  74 10                    JZ 0x004aa365
004aa355  83 fb 4c                 CMP EBX,0x4c
004aa358  75 76                    JNZ 0x004aa3d0
004aa35a  fe 85 73 fe ff ff        INC byte ptr [EBP + 0xfffffe73]
004aa360  e9 8d 00 00 00           JMP 0x004aa3f2
004aa365  8a 4e 01                 MOV CL,byte ptr [ESI + 0x1]
004aa368  80 f9 36                 CMP CL,0x36
004aa36b  75 20                    JNZ 0x004aa38d
004aa36d  8d 46 02                 LEA EAX,[ESI + 0x2]
004aa370  80 38 34                 CMP byte ptr [EAX],0x34
004aa373  75 18                    JNZ 0x004aa38d
004aa375  8b f0                    MOV ESI,EAX
004aa377  ff 85 38 fe ff ff        INC dword ptr [EBP + 0xfffffe38]
004aa37d  83 a5 54 fe ff ff 00     AND dword ptr [EBP + 0xfffffe54],0x0
004aa384  83 a5 58 fe ff ff 00     AND dword ptr [EBP + 0xfffffe58],0x0
004aa38b  eb 65                    JMP 0x004aa3f2
004aa38d  80 f9 33                 CMP CL,0x33
004aa390  75 0c                    JNZ 0x004aa39e
004aa392  8d 46 02                 LEA EAX,[ESI + 0x2]
004aa395  80 38 32                 CMP byte ptr [EAX],0x32
004aa398  75 04                    JNZ 0x004aa39e
004aa39a  8b f0                    MOV ESI,EAX
004aa39c  eb 54                    JMP 0x004aa3f2
004aa39e  80 f9 64                 CMP CL,0x64
004aa3a1  74 4f                    JZ 0x004aa3f2
004aa3a3  80 f9 69                 CMP CL,0x69
004aa3a6  74 4a                    JZ 0x004aa3f2
004aa3a8  80 f9 6f                 CMP CL,0x6f
004aa3ab  74 45                    JZ 0x004aa3f2
004aa3ad  80 f9 78                 CMP CL,0x78
004aa3b0  74 40                    JZ 0x004aa3f2
004aa3b2  80 f9 58                 CMP CL,0x58
004aa3b5  75 19                    JNZ 0x004aa3d0
004aa3b7  eb 39                    JMP 0x004aa3f2
004aa3b9  fe 85 72 fe ff ff        INC byte ptr [EBP + 0xfffffe72]
004aa3bf  eb 31                    JMP 0x004aa3f2
004aa3c1  83 fb 68                 CMP EBX,0x68
004aa3c4  74 20                    JZ 0x004aa3e6
004aa3c6  83 fb 6c                 CMP EBX,0x6c
004aa3c9  74 0d                    JZ 0x004aa3d8
004aa3cb  83 fb 77                 CMP EBX,0x77
004aa3ce  74 0e                    JZ 0x004aa3de
004aa3d0  fe 85 83 fe ff ff        INC byte ptr [EBP + 0xfffffe83]
004aa3d6  eb 1a                    JMP 0x004aa3f2
004aa3d8  fe 85 73 fe ff ff        INC byte ptr [EBP + 0xfffffe73]
004aa3de  fe 85 7b fe ff ff        INC byte ptr [EBP + 0xfffffe7b]
004aa3e4  eb 0c                    JMP 0x004aa3f2
004aa3e6  fe 8d 73 fe ff ff        DEC byte ptr [EBP + 0xfffffe73]
004aa3ec  fe 8d 7b fe ff ff        DEC byte ptr [EBP + 0xfffffe7b]
004aa3f2  80 bd 83 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe83],0x0
004aa3f9  0f 84 10 ff ff ff        JZ 0x004aa30f
004aa3ff  89 bd 74 fe ff ff        MOV dword ptr [EBP + 0xfffffe74],EDI
004aa405  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004aa408  80 bd 72 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe72],0x0
004aa40f  75 1a                    JNZ 0x004aa42b
004aa411  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004aa414  89 85 24 fe ff ff        MOV dword ptr [EBP + 0xfffffe24],EAX
004aa41a  83 c0 04                 ADD EAX,0x4
004aa41d  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
004aa420  8b 58 fc                 MOV EBX,dword ptr [EAX + -0x4]
004aa423  89 9d 50 fe ff ff        MOV dword ptr [EBP + 0xfffffe50],EBX
004aa429  eb 06                    JMP 0x004aa431
004aa42b  8b 9d 50 fe ff ff        MOV EBX,dword ptr [EBP + 0xfffffe50]
004aa431  c6 85 83 fe ff ff 00     MOV byte ptr [EBP + 0xfffffe83],0x0
004aa438  80 bd 7b fe ff ff 00     CMP byte ptr [EBP + 0xfffffe7b],0x0
004aa43f  75 18                    JNZ 0x004aa459
004aa441  8a 06                    MOV AL,byte ptr [ESI]
004aa443  3c 53                    CMP AL,0x53
004aa445  74 0b                    JZ 0x004aa452
004aa447  3c 43                    CMP AL,0x43
004aa449  c6 85 7b fe ff ff ff     MOV byte ptr [EBP + 0xfffffe7b],0xff
004aa450  75 07                    JNZ 0x004aa459
004aa452  c6 85 7b fe ff ff 01     MOV byte ptr [EBP + 0xfffffe7b],0x1
004aa459  0f b6 3e                 MOVZX EDI,byte ptr [ESI]
004aa45c  83 cf 20                 OR EDI,0x20
004aa45f  89 bd 40 fe ff ff        MOV dword ptr [EBP + 0xfffffe40],EDI
004aa465  83 ff 6e                 CMP EDI,0x6e
004aa468  74 33                    JZ 0x004aa49d
004aa46a  83 ff 63                 CMP EDI,0x63
004aa46d  0f 84 96 00 00 00        JZ 0x004aa509
004aa473  83 ff 7b                 CMP EDI,0x7b
004aa476  0f 84 8d 00 00 00        JZ 0x004aa509
004aa47c  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aa482  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004aa485  e8 66 fd ff ff           CALL 0x004aa1f0
004aa48a  8b f0                    MOV ESI,EAX
004aa48c  56                       PUSH ESI
004aa48d  e8 dc 53 ff ff           CALL 0x0049f86e
004aa492  59                       POP ECX
004aa493  85 c0                    TEST EAX,EAX
004aa495  75 e5                    JNZ 0x004aa47c
004aa497  89 b5 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],ESI
004aa49d  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004aa4a0  8b 8d 4c fe ff ff        MOV ECX,dword ptr [EBP + 0xfffffe4c]
004aa4a6  85 c9                    TEST ECX,ECX
004aa4a8  74 0d                    JZ 0x004aa4b7
004aa4aa  83 bd 74 fe ff ff 00     CMP dword ptr [EBP + 0xfffffe74],0x0
004aa4b1  0f 84 f6 02 00 00        JZ 0x004aa7ad
004aa4b7  83 ff 6f                 CMP EDI,0x6f
004aa4ba  0f 8f b9 02 00 00        JG 0x004aa779
004aa4c0  0f 84 d4 06 00 00        JZ 0x004aab9a
004aa4c6  83 ff 63                 CMP EDI,0x63
004aa4c9  0f 84 7d 02 00 00        JZ 0x004aa74c
004aa4cf  83 ff 64                 CMP EDI,0x64
004aa4d2  0f 84 c2 06 00 00        JZ 0x004aab9a
004aa4d8  0f 8e c1 02 00 00        JLE 0x004aa79f
004aa4de  83 ff 67                 CMP EDI,0x67
004aa4e1  7e 5f                    JLE 0x004aa542
004aa4e3  83 ff 69                 CMP EDI,0x69
004aa4e6  74 3c                    JZ 0x004aa524
004aa4e8  83 ff 6e                 CMP EDI,0x6e
004aa4eb  0f 85 ae 02 00 00        JNZ 0x004aa79f
004aa4f1  8b 85 7c fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe7c]
004aa4f7  80 bd 72 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe72],0x0
004aa4fe  0f 84 6a 09 00 00        JZ 0x004aae6e
004aa504  e9 91 09 00 00           JMP 0x004aae9a
004aa509  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aa50f  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004aa512  8b d6                    MOV EDX,ESI
004aa514  e8 d7 fc ff ff           CALL 0x004aa1f0
004aa519  89 85 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EAX
004aa51f  e9 7c ff ff ff           JMP 0x004aa4a0
004aa524  6a 64                    PUSH 0x64
004aa526  5f                       POP EDI
004aa527  8b 9d 6c fe ff ff        MOV EBX,dword ptr [EBP + 0xfffffe6c]
004aa52d  83 fb 2d                 CMP EBX,0x2d
004aa530  0f 85 12 05 00 00        JNZ 0x004aaa48
004aa536  c6 85 69 fe ff ff 01     MOV byte ptr [EBP + 0xfffffe69],0x1
004aa53d  e9 0b 05 00 00           JMP 0x004aaa4d
004aa542  8d b5 84 fe ff ff        LEA ESI,[EBP + 0xfffffe84]
004aa548  8b 9d 6c fe ff ff        MOV EBX,dword ptr [EBP + 0xfffffe6c]
004aa54e  83 fb 2d                 CMP EBX,0x2d
004aa551  75 0e                    JNZ 0x004aa561
004aa553  88 9d 84 fe ff ff        MOV byte ptr [EBP + 0xfffffe84],BL
004aa559  8d b5 85 fe ff ff        LEA ESI,[EBP + 0xfffffe85]
004aa55f  eb 05                    JMP 0x004aa566
004aa561  83 fb 2b                 CMP EBX,0x2b
004aa564  75 20                    JNZ 0x004aa586
004aa566  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aa56c  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aa572  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004aa575  8b d7                    MOV EDX,EDI
004aa577  e8 74 fc ff ff           CALL 0x004aa1f0
004aa57c  8b d8                    MOV EBX,EAX
004aa57e  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aa584  eb 03                    JMP 0x004aa589
004aa586  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004aa589  83 bd 4c fe ff ff 00     CMP dword ptr [EBP + 0xfffffe4c],0x0
004aa590  74 0c                    JZ 0x004aa59e
004aa592  81 bd 74 fe ff ff 5d 01 00 00 CMP dword ptr [EBP + 0xfffffe74],0x15d
004aa59c  7e 3a                    JLE 0x004aa5d8
004aa59e  c7 85 74 fe ff ff 5d 01 00 00 MOV dword ptr [EBP + 0xfffffe74],0x15d
004aa5a8  eb 2e                    JMP 0x004aa5d8
004aa5aa  8b 85 74 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe74]
004aa5b0  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aa5b6  85 c0                    TEST EAX,EAX
004aa5b8  74 29                    JZ 0x004aa5e3
004aa5ba  ff 85 64 fe ff ff        INC dword ptr [EBP + 0xfffffe64]
004aa5c0  88 1e                    MOV byte ptr [ESI],BL
004aa5c2  46                       INC ESI
004aa5c3  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aa5c9  8b d7                    MOV EDX,EDI
004aa5cb  e8 20 fc ff ff           CALL 0x004aa1f0
004aa5d0  8b d8                    MOV EBX,EAX
004aa5d2  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aa5d8  53                       PUSH EBX
004aa5d9  e8 17 52 ff ff           CALL 0x0049f7f5
004aa5de  59                       POP ECX
004aa5df  85 c0                    TEST EAX,EAX
004aa5e1  75 c7                    JNZ 0x004aa5aa
004aa5e3  38 1d 74 ca 4e 00        CMP byte ptr [0x004eca74],BL
004aa5e9  75 62                    JNZ 0x004aa64d
004aa5eb  8b 85 74 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe74]
004aa5f1  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aa5f7  85 c0                    TEST EAX,EAX
004aa5f9  74 52                    JZ 0x004aa64d
004aa5fb  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aa601  8b d7                    MOV EDX,EDI
004aa603  e8 e8 fb ff ff           CALL 0x004aa1f0
004aa608  8b d8                    MOV EBX,EAX
004aa60a  a0 74 ca 4e 00           MOV AL,[0x004eca74]
004aa60f  88 06                    MOV byte ptr [ESI],AL
004aa611  46                       INC ESI
004aa612  eb 28                    JMP 0x004aa63c
004aa614  8b 85 74 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe74]
004aa61a  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aa620  85 c0                    TEST EAX,EAX
004aa622  74 29                    JZ 0x004aa64d
004aa624  ff 85 64 fe ff ff        INC dword ptr [EBP + 0xfffffe64]
004aa62a  88 1e                    MOV byte ptr [ESI],BL
004aa62c  46                       INC ESI
004aa62d  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aa633  8b d7                    MOV EDX,EDI
004aa635  e8 b6 fb ff ff           CALL 0x004aa1f0
004aa63a  8b d8                    MOV EBX,EAX
004aa63c  53                       PUSH EBX
004aa63d  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aa643  e8 ad 51 ff ff           CALL 0x0049f7f5
004aa648  59                       POP ECX
004aa649  85 c0                    TEST EAX,EAX
004aa64b  75 c7                    JNZ 0x004aa614
004aa64d  83 bd 64 fe ff ff 00     CMP dword ptr [EBP + 0xfffffe64],0x0
004aa654  0f 84 97 00 00 00        JZ 0x004aa6f1
004aa65a  83 fb 65                 CMP EBX,0x65
004aa65d  74 09                    JZ 0x004aa668
004aa65f  83 fb 45                 CMP EBX,0x45
004aa662  0f 85 89 00 00 00        JNZ 0x004aa6f1
004aa668  8b 85 74 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe74]
004aa66e  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aa674  85 c0                    TEST EAX,EAX
004aa676  74 79                    JZ 0x004aa6f1
004aa678  c6 06 65                 MOV byte ptr [ESI],0x65
004aa67b  46                       INC ESI
004aa67c  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aa682  8b d7                    MOV EDX,EDI
004aa684  e8 67 fb ff ff           CALL 0x004aa1f0
004aa689  8b d8                    MOV EBX,EAX
004aa68b  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aa691  83 fb 2d                 CMP EBX,0x2d
004aa694  75 05                    JNZ 0x004aa69b
004aa696  88 06                    MOV byte ptr [ESI],AL
004aa698  46                       INC ESI
004aa699  eb 05                    JMP 0x004aa6a0
004aa69b  83 fb 2b                 CMP EBX,0x2b
004aa69e  75 46                    JNZ 0x004aa6e6
004aa6a0  8b 85 74 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe74]
004aa6a6  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aa6ac  85 c0                    TEST EAX,EAX
004aa6ae  75 21                    JNZ 0x004aa6d1
004aa6b0  21 85 74 fe ff ff        AND dword ptr [EBP + 0xfffffe74],EAX
004aa6b6  eb 2e                    JMP 0x004aa6e6
004aa6b8  8b 85 74 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe74]
004aa6be  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aa6c4  85 c0                    TEST EAX,EAX
004aa6c6  74 29                    JZ 0x004aa6f1
004aa6c8  ff 85 64 fe ff ff        INC dword ptr [EBP + 0xfffffe64]
004aa6ce  88 1e                    MOV byte ptr [ESI],BL
004aa6d0  46                       INC ESI
004aa6d1  8b d7                    MOV EDX,EDI
004aa6d3  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aa6d9  e8 12 fb ff ff           CALL 0x004aa1f0
004aa6de  8b d8                    MOV EBX,EAX
004aa6e0  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aa6e6  53                       PUSH EBX
004aa6e7  e8 09 51 ff ff           CALL 0x0049f7f5
004aa6ec  59                       POP ECX
004aa6ed  85 c0                    TEST EAX,EAX
004aa6ef  75 c7                    JNZ 0x004aa6b8
004aa6f1  ff 8d 7c fe ff ff        DEC dword ptr [EBP + 0xfffffe7c]
004aa6f7  83 fb ff                 CMP EBX,-0x1
004aa6fa  74 09                    JZ 0x004aa705
004aa6fc  57                       PUSH EDI
004aa6fd  53                       PUSH EBX
004aa6fe  e8 7b 52 ff ff           CALL 0x0049f97e
004aa703  59                       POP ECX
004aa704  59                       POP ECX
004aa705  83 bd 64 fe ff ff 00     CMP dword ptr [EBP + 0xfffffe64],0x0
004aa70c  0f 84 29 08 00 00        JZ 0x004aaf3b
004aa712  80 bd 72 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe72],0x0
004aa719  0f 85 7b 07 00 00        JNZ 0x004aae9a
004aa71f  ff 85 48 fe ff ff        INC dword ptr [EBP + 0xfffffe48]
004aa725  c6 06 00                 MOV byte ptr [ESI],0x0
004aa728  8d 85 84 fe ff ff        LEA EAX,[EBP + 0xfffffe84]
004aa72e  50                       PUSH EAX
004aa72f  ff b5 50 fe ff ff        PUSH dword ptr [EBP + 0xfffffe50]
004aa735  0f be 85 73 fe ff ff     MOVSX EAX,byte ptr [EBP + 0xfffffe73]
004aa73c  48                       DEC EAX
004aa73d  50                       PUSH EAX
004aa73e  ff 15 50 c6 4e 00        CALL dword ptr [0x004ec650]
004aa744  83 c4 0c                 ADD ESP,0xc
004aa747  e9 4e 07 00 00           JMP 0x004aae9a
004aa74c  85 c9                    TEST ECX,ECX
004aa74e  75 10                    JNZ 0x004aa760
004aa750  c7 85 4c fe ff ff 01 00 00 00 MOV dword ptr [EBP + 0xfffffe4c],0x1
004aa75a  ff 85 74 fe ff ff        INC dword ptr [EBP + 0xfffffe74]
004aa760  80 bd 7b fe ff ff 00     CMP byte ptr [EBP + 0xfffffe7b],0x0
004aa767  0f 8e bd 01 00 00        JLE 0x004aa92a
004aa76d  c6 85 6a fe ff ff 01     MOV byte ptr [EBP + 0xfffffe6a],0x1
004aa774  e9 b1 01 00 00           JMP 0x004aa92a
004aa779  8b c7                    MOV EAX,EDI
004aa77b  83 e8 70                 SUB EAX,0x70
004aa77e  0f 84 0f 04 00 00        JZ 0x004aab93
004aa784  83 e8 03                 SUB EAX,0x3
004aa787  74 d7                    JZ 0x004aa760
004aa789  48                       DEC EAX
004aa78a  48                       DEC EAX
004aa78b  0f 84 09 04 00 00        JZ 0x004aab9a
004aa791  83 e8 03                 SUB EAX,0x3
004aa794  0f 84 8d fd ff ff        JZ 0x004aa527
004aa79a  83 e8 03                 SUB EAX,0x3
004aa79d  74 3b                    JZ 0x004aa7da
004aa79f  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004aa7a2  0f b6 00                 MOVZX EAX,byte ptr [EAX]
004aa7a5  3b 85 6c fe ff ff        CMP EAX,dword ptr [EBP + 0xfffffe6c]
004aa7ab  74 0c                    JZ 0x004aa7b9
004aa7ad  83 bd 6c fe ff ff ff     CMP dword ptr [EBP + 0xfffffe6c],-0x1
004aa7b4  e9 49 07 00 00           JMP 0x004aaf02
004aa7b9  fe 8d 6b fe ff ff        DEC byte ptr [EBP + 0xfffffe6b]
004aa7bf  80 bd 72 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe72],0x0
004aa7c6  0f 85 ce 06 00 00        JNZ 0x004aae9a
004aa7cc  8b 85 24 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe24]
004aa7d2  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
004aa7d5  e9 c0 06 00 00           JMP 0x004aae9a
004aa7da  80 bd 7b fe ff ff 00     CMP byte ptr [EBP + 0xfffffe7b],0x0
004aa7e1  7e 07                    JLE 0x004aa7ea
004aa7e3  c6 85 6a fe ff ff 01     MOV byte ptr [EBP + 0xfffffe6a],0x1
004aa7ea  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004aa7ed  47                       INC EDI
004aa7ee  89 7d 0c                 MOV dword ptr [EBP + 0xc],EDI
004aa7f1  89 bd 30 fe ff ff        MOV dword ptr [EBP + 0xfffffe30],EDI
004aa7f7  80 3f 5e                 CMP byte ptr [EDI],0x5e
004aa7fa  75 0e                    JNZ 0x004aa80a
004aa7fc  47                       INC EDI
004aa7fd  89 bd 30 fe ff ff        MOV dword ptr [EBP + 0xfffffe30],EDI
004aa803  c6 85 5f fe ff ff ff     MOV byte ptr [EBP + 0xfffffe5f],0xff
004aa80a  8b 9d 44 fe ff ff        MOV EBX,dword ptr [EBP + 0xfffffe44]
004aa810  85 db                    TEST EBX,EBX
004aa812  75 5d                    JNZ 0x004aa871
004aa814  21 5d fc                 AND dword ptr [EBP + -0x4],EBX
004aa817  6a 20                    PUSH 0x20
004aa819  58                       POP EAX
004aa81a  e8 51 4d ff ff           CALL 0x0049f570
004aa81f  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004aa822  8b dc                    MOV EBX,ESP
004aa824  89 9d 44 fe ff ff        MOV dword ptr [EBP + 0xfffffe44],EBX
004aa82a  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004aa82e  eb 41                    JMP 0x004aa871
004aa871  6a 20                    PUSH 0x20
004aa873  6a 00                    PUSH 0x0
004aa875  53                       PUSH EBX
004aa876  e8 15 f9 ff ff           CALL 0x004aa190
004aa87b  83 c4 0c                 ADD ESP,0xc
004aa87e  83 bd 40 fe ff ff 7b     CMP dword ptr [EBP + 0xfffffe40],0x7b
004aa885  75 77                    JNZ 0x004aa8fe
004aa887  80 3f 5d                 CMP byte ptr [EDI],0x5d
004aa88a  75 72                    JNZ 0x004aa8fe
004aa88c  b2 5d                    MOV DL,0x5d
004aa88e  47                       INC EDI
004aa88f  c6 43 0b 20              MOV byte ptr [EBX + 0xb],0x20
004aa893  eb 6f                    JMP 0x004aa904
004aa895  47                       INC EDI
004aa896  3c 2d                    CMP AL,0x2d
004aa898  75 4b                    JNZ 0x004aa8e5
004aa89a  84 d2                    TEST DL,DL
004aa89c  74 47                    JZ 0x004aa8e5
004aa89e  8a 0f                    MOV CL,byte ptr [EDI]
004aa8a0  80 f9 5d                 CMP CL,0x5d
004aa8a3  74 40                    JZ 0x004aa8e5
004aa8a5  47                       INC EDI
004aa8a6  3a d1                    CMP DL,CL
004aa8a8  73 04                    JNC 0x004aa8ae
004aa8aa  8a c1                    MOV AL,CL
004aa8ac  eb 04                    JMP 0x004aa8b2
004aa8ae  8a c2                    MOV AL,DL
004aa8b0  8a d1                    MOV DL,CL
004aa8b2  3a d0                    CMP DL,AL
004aa8b4  77 2b                    JA 0x004aa8e1
004aa8b6  0f b6 f2                 MOVZX ESI,DL
004aa8b9  2a c2                    SUB AL,DL
004aa8bb  fe c0                    INC AL
004aa8bd  0f b6 c0                 MOVZX EAX,AL
004aa8c0  89 85 2c fe ff ff        MOV dword ptr [EBP + 0xfffffe2c],EAX
004aa8c6  8b c6                    MOV EAX,ESI
004aa8c8  c1 e8 03                 SHR EAX,0x3
004aa8cb  03 c3                    ADD EAX,EBX
004aa8cd  8b ce                    MOV ECX,ESI
004aa8cf  83 e1 07                 AND ECX,0x7
004aa8d2  b2 01                    MOV DL,0x1
004aa8d4  d2 e2                    SHL DL,CL
004aa8d6  08 10                    OR byte ptr [EAX],DL
004aa8d8  46                       INC ESI
004aa8d9  ff 8d 2c fe ff ff        DEC dword ptr [EBP + 0xfffffe2c]
004aa8df  75 e5                    JNZ 0x004aa8c6
004aa8e1  32 d2                    XOR DL,DL
004aa8e3  eb 1f                    JMP 0x004aa904
004aa8e5  88 85 68 fe ff ff        MOV byte ptr [EBP + 0xfffffe68],AL
004aa8eb  0f b6 c8                 MOVZX ECX,AL
004aa8ee  8b c1                    MOV EAX,ECX
004aa8f0  c1 e8 03                 SHR EAX,0x3
004aa8f3  03 c3                    ADD EAX,EBX
004aa8f5  83 e1 07                 AND ECX,0x7
004aa8f8  b2 01                    MOV DL,0x1
004aa8fa  d2 e2                    SHL DL,CL
004aa8fc  08 10                    OR byte ptr [EAX],DL
004aa8fe  8a 95 68 fe ff ff        MOV DL,byte ptr [EBP + 0xfffffe68]
004aa904  8a 07                    MOV AL,byte ptr [EDI]
004aa906  3c 5d                    CMP AL,0x5d
004aa908  75 8b                    JNZ 0x004aa895
004aa90a  84 c0                    TEST AL,AL
004aa90c  0f 84 29 06 00 00        JZ 0x004aaf3b
004aa912  8b 9d 50 fe ff ff        MOV EBX,dword ptr [EBP + 0xfffffe50]
004aa918  83 bd 40 fe ff ff 7b     CMP dword ptr [EBP + 0xfffffe40],0x7b
004aa91f  75 03                    JNZ 0x004aa924
004aa921  89 7d 0c                 MOV dword ptr [EBP + 0xc],EDI
004aa924  8b bd 40 fe ff ff        MOV EDI,dword ptr [EBP + 0xfffffe40]
004aa92a  8b f3                    MOV ESI,EBX
004aa92c  ff 8d 7c fe ff ff        DEC dword ptr [EBP + 0xfffffe7c]
004aa932  83 bd 6c fe ff ff ff     CMP dword ptr [EBP + 0xfffffe6c],-0x1
004aa939  74 10                    JZ 0x004aa94b
004aa93b  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004aa93e  ff b5 6c fe ff ff        PUSH dword ptr [EBP + 0xfffffe6c]
004aa944  e8 35 50 ff ff           CALL 0x0049f97e
004aa949  59                       POP ECX
004aa94a  59                       POP ECX
004aa94b  83 bd 4c fe ff ff 00     CMP dword ptr [EBP + 0xfffffe4c],0x0
004aa952  74 14                    JZ 0x004aa968
004aa954  8b 85 74 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe74]
004aa95a  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aa960  85 c0                    TEST EAX,EAX
004aa962  0f 84 e3 01 00 00        JZ 0x004aab4b
004aa968  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aa96e  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004aa971  e8 7a f8 ff ff           CALL 0x004aa1f0
004aa976  89 85 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EAX
004aa97c  83 f8 ff                 CMP EAX,-0x1
004aa97f  0f 84 b0 01 00 00        JZ 0x004aab35
004aa985  83 ff 63                 CMP EDI,0x63
004aa988  74 4d                    JZ 0x004aa9d7
004aa98a  83 ff 73                 CMP EDI,0x73
004aa98d  75 0f                    JNZ 0x004aa99e
004aa98f  83 f8 09                 CMP EAX,0x9
004aa992  7c 05                    JL 0x004aa999
004aa994  83 f8 0d                 CMP EAX,0xd
004aa997  7e 05                    JLE 0x004aa99e
004aa999  83 f8 20                 CMP EAX,0x20
004aa99c  75 39                    JNZ 0x004aa9d7
004aa99e  83 ff 7b                 CMP EDI,0x7b
004aa9a1  0f 85 8e 01 00 00        JNZ 0x004aab35
004aa9a7  8b c8                    MOV ECX,EAX
004aa9a9  83 e1 07                 AND ECX,0x7
004aa9ac  33 d2                    XOR EDX,EDX
004aa9ae  42                       INC EDX
004aa9af  d3 e2                    SHL EDX,CL
004aa9b1  8b c8                    MOV ECX,EAX
004aa9b3  c1 f9 03                 SAR ECX,0x3
004aa9b6  8b bd 44 fe ff ff        MOV EDI,dword ptr [EBP + 0xfffffe44]
004aa9bc  0f be 0c 39              MOVSX ECX,byte ptr [ECX + EDI*0x1]
004aa9c0  0f be bd 5f fe ff ff     MOVSX EDI,byte ptr [EBP + 0xfffffe5f]
004aa9c7  33 cf                    XOR ECX,EDI
004aa9c9  85 d1                    TEST ECX,EDX
004aa9cb  0f 84 64 01 00 00        JZ 0x004aab35
004aa9d1  8b bd 40 fe ff ff        MOV EDI,dword ptr [EBP + 0xfffffe40]
004aa9d7  80 bd 72 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe72],0x0
004aa9de  0f 85 4b 01 00 00        JNZ 0x004aab2f
004aa9e4  80 bd 6a fe ff ff 00     CMP byte ptr [EBP + 0xfffffe6a],0x0
004aa9eb  0f 84 30 01 00 00        JZ 0x004aab21
004aa9f1  88 85 3c fe ff ff        MOV byte ptr [EBP + 0xfffffe3c],AL
004aa9f7  0f b6 c0                 MOVZX EAX,AL
004aa9fa  8b 0d 50 c8 4e 00        MOV ECX,dword ptr [0x004ec850]
004aaa00  f6 44 41 01 80           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
004aaa05  74 14                    JZ 0x004aaa1b
004aaa07  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aaa0d  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004aaa10  e8 db f7 ff ff           CALL 0x004aa1f0
004aaa15  88 85 3d fe ff ff        MOV byte ptr [EBP + 0xfffffe3d],AL
004aaa1b  ff 35 70 ca 4e 00        PUSH dword ptr [0x004eca70]
004aaa21  8d 85 3c fe ff ff        LEA EAX,[EBP + 0xfffffe3c]
004aaa27  50                       PUSH EAX
004aaa28  8d 85 34 fe ff ff        LEA EAX,[EBP + 0xfffffe34]
004aaa2e  50                       PUSH EAX
004aaa2f  e8 d2 4a 00 00           CALL 0x004af506
004aaa34  83 c4 0c                 ADD ESP,0xc
004aaa37  66 8b 85 34 fe ff ff     MOV AX,word ptr [EBP + 0xfffffe34]
004aaa3e  66 89 03                 MOV word ptr [EBX],AX
004aaa41  43                       INC EBX
004aaa42  43                       INC EBX
004aaa43  e9 dc 00 00 00           JMP 0x004aab24
004aaa48  83 fb 2b                 CMP EBX,0x2b
004aaa4b  75 2a                    JNZ 0x004aaa77
004aaa4d  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aaa53  75 0d                    JNZ 0x004aaa62
004aaa55  85 c9                    TEST ECX,ECX
004aaa57  74 09                    JZ 0x004aaa62
004aaa59  c6 85 83 fe ff ff 01     MOV byte ptr [EBP + 0xfffffe83],0x1
004aaa60  eb 15                    JMP 0x004aaa77
004aaa62  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aaa68  8b d6                    MOV EDX,ESI
004aaa6a  e8 81 f7 ff ff           CALL 0x004aa1f0
004aaa6f  8b d8                    MOV EBX,EAX
004aaa71  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aaa77  83 fb 30                 CMP EBX,0x30
004aaa7a  0f 85 5d 01 00 00        JNZ 0x004aabdd
004aaa80  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aaa86  8b d6                    MOV EDX,ESI
004aaa88  e8 63 f7 ff ff           CALL 0x004aa1f0
004aaa8d  8b d8                    MOV EBX,EAX
004aaa8f  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aaa95  80 fb 78                 CMP BL,0x78
004aaa98  74 4f                    JZ 0x004aaae9
004aaa9a  80 fb 58                 CMP BL,0x58
004aaa9d  74 4a                    JZ 0x004aaae9
004aaa9f  c7 85 64 fe ff ff 01 00 00 00 MOV dword ptr [EBP + 0xfffffe64],0x1
004aaaa9  83 ff 78                 CMP EDI,0x78
004aaaac  74 1f                    JZ 0x004aaacd
004aaaae  83 bd 4c fe ff ff 00     CMP dword ptr [EBP + 0xfffffe4c],0x0
004aaab5  74 0e                    JZ 0x004aaac5
004aaab7  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aaabd  75 06                    JNZ 0x004aaac5
004aaabf  fe 85 83 fe ff ff        INC byte ptr [EBP + 0xfffffe83]
004aaac5  6a 6f                    PUSH 0x6f
004aaac7  5f                       POP EDI
004aaac8  e9 10 01 00 00           JMP 0x004aabdd
004aaacd  ff 8d 7c fe ff ff        DEC dword ptr [EBP + 0xfffffe7c]
004aaad3  83 fb ff                 CMP EBX,-0x1
004aaad6  74 09                    JZ 0x004aaae1
004aaad8  56                       PUSH ESI
004aaad9  53                       PUSH EBX
004aaada  e8 9f 4e ff ff           CALL 0x0049f97e
004aaadf  59                       POP ECX
004aaae0  59                       POP ECX
004aaae1  6a 30                    PUSH 0x30
004aaae3  5b                       POP EBX
004aaae4  e9 ee 00 00 00           JMP 0x004aabd7
004aaae9  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aaaef  8b d6                    MOV EDX,ESI
004aaaf1  e8 fa f6 ff ff           CALL 0x004aa1f0
004aaaf6  8b d8                    MOV EBX,EAX
004aaaf8  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aaafe  83 bd 4c fe ff ff 00     CMP dword ptr [EBP + 0xfffffe4c],0x0
004aab05  74 16                    JZ 0x004aab1d
004aab07  83 ad 74 fe ff ff 02     SUB dword ptr [EBP + 0xfffffe74],0x2
004aab0e  83 bd 74 fe ff ff 01     CMP dword ptr [EBP + 0xfffffe74],0x1
004aab15  7d 06                    JGE 0x004aab1d
004aab17  fe 85 83 fe ff ff        INC byte ptr [EBP + 0xfffffe83]
004aab1d  6a 78                    PUSH 0x78
004aab1f  eb a6                    JMP 0x004aaac7
004aab21  88 03                    MOV byte ptr [EBX],AL
004aab23  43                       INC EBX
004aab24  89 9d 50 fe ff ff        MOV dword ptr [EBP + 0xfffffe50],EBX
004aab2a  e9 1c fe ff ff           JMP 0x004aa94b
004aab2f  46                       INC ESI
004aab30  e9 16 fe ff ff           JMP 0x004aa94b
004aab35  ff 8d 7c fe ff ff        DEC dword ptr [EBP + 0xfffffe7c]
004aab3b  83 f8 ff                 CMP EAX,-0x1
004aab3e  74 0b                    JZ 0x004aab4b
004aab40  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004aab43  50                       PUSH EAX
004aab44  e8 35 4e ff ff           CALL 0x0049f97e
004aab49  59                       POP ECX
004aab4a  59                       POP ECX
004aab4b  3b f3                    CMP ESI,EBX
004aab4d  0f 84 e8 03 00 00        JZ 0x004aaf3b
004aab53  80 bd 72 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe72],0x0
004aab5a  0f 85 3a 03 00 00        JNZ 0x004aae9a
004aab60  ff 85 48 fe ff ff        INC dword ptr [EBP + 0xfffffe48]
004aab66  83 bd 40 fe ff ff 63     CMP dword ptr [EBP + 0xfffffe40],0x63
004aab6d  0f 84 27 03 00 00        JZ 0x004aae9a
004aab73  8b 85 50 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe50]
004aab79  80 bd 6a fe ff ff 00     CMP byte ptr [EBP + 0xfffffe6a],0x0
004aab80  74 09                    JZ 0x004aab8b
004aab82  66 83 20 00              AND word ptr [EAX],0x0
004aab86  e9 0f 03 00 00           JMP 0x004aae9a
004aab8b  c6 00 00                 MOV byte ptr [EAX],0x0
004aab8e  e9 07 03 00 00           JMP 0x004aae9a
004aab93  c6 85 73 fe ff ff 01     MOV byte ptr [EBP + 0xfffffe73],0x1
004aab9a  8b 9d 6c fe ff ff        MOV EBX,dword ptr [EBP + 0xfffffe6c]
004aaba0  83 fb 2d                 CMP EBX,0x2d
004aaba3  75 09                    JNZ 0x004aabae
004aaba5  c6 85 69 fe ff ff 01     MOV byte ptr [EBP + 0xfffffe69],0x1
004aabac  eb 05                    JMP 0x004aabb3
004aabae  83 fb 2b                 CMP EBX,0x2b
004aabb1  75 2a                    JNZ 0x004aabdd
004aabb3  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aabb9  75 0d                    JNZ 0x004aabc8
004aabbb  85 c9                    TEST ECX,ECX
004aabbd  74 09                    JZ 0x004aabc8
004aabbf  c6 85 83 fe ff ff 01     MOV byte ptr [EBP + 0xfffffe83],0x1
004aabc6  eb 15                    JMP 0x004aabdd
004aabc8  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aabce  8b d6                    MOV EDX,ESI
004aabd0  e8 1b f6 ff ff           CALL 0x004aa1f0
004aabd5  8b d8                    MOV EBX,EAX
004aabd7  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aabdd  83 bd 38 fe ff ff 00     CMP dword ptr [EBP + 0xfffffe38],0x0
004aabe4  0f 84 5d 01 00 00        JZ 0x004aad47
004aabea  80 bd 83 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe83],0x0
004aabf1  0f 85 1f 01 00 00        JNZ 0x004aad16
004aabf7  83 ff 78                 CMP EDI,0x78
004aabfa  74 66                    JZ 0x004aac62
004aabfc  83 ff 70                 CMP EDI,0x70
004aabff  74 61                    JZ 0x004aac62
004aac01  53                       PUSH EBX
004aac02  e8 ee 4b ff ff           CALL 0x0049f7f5
004aac07  59                       POP ECX
004aac08  85 c0                    TEST EAX,EAX
004aac0a  0f 84 8f 00 00 00        JZ 0x004aac9f
004aac10  83 ff 6f                 CMP EDI,0x6f
004aac13  75 2a                    JNZ 0x004aac3f
004aac15  83 fb 38                 CMP EBX,0x38
004aac18  0f 8d 81 00 00 00        JGE 0x004aac9f
004aac1e  8b 85 54 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe54]
004aac24  8b 8d 58 fe ff ff        MOV ECX,dword ptr [EBP + 0xfffffe58]
004aac2a  0f a4 c1 03              SHLD ECX,EAX,0x3
004aac2e  c1 e0 03                 SHL EAX,0x3
004aac31  89 85 54 fe ff ff        MOV dword ptr [EBP + 0xfffffe54],EAX
004aac37  89 8d 58 fe ff ff        MOV dword ptr [EBP + 0xfffffe58],ECX
004aac3d  eb 66                    JMP 0x004aaca5
004aac3f  6a 00                    PUSH 0x0
004aac41  6a 0a                    PUSH 0xa
004aac43  ff b5 58 fe ff ff        PUSH dword ptr [EBP + 0xfffffe58]
004aac49  ff b5 54 fe ff ff        PUSH dword ptr [EBP + 0xfffffe54]
004aac4f  e8 2c 62 ff ff           CALL 0x004a0e80
004aac54  89 85 54 fe ff ff        MOV dword ptr [EBP + 0xfffffe54],EAX
004aac5a  89 95 58 fe ff ff        MOV dword ptr [EBP + 0xfffffe58],EDX
004aac60  eb 43                    JMP 0x004aaca5
004aac62  53                       PUSH EBX
004aac63  e8 c7 4b ff ff           CALL 0x0049f82f
004aac68  59                       POP ECX
004aac69  85 c0                    TEST EAX,EAX
004aac6b  74 32                    JZ 0x004aac9f
004aac6d  8b 85 54 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe54]
004aac73  8b 8d 58 fe ff ff        MOV ECX,dword ptr [EBP + 0xfffffe58]
004aac79  0f a4 c1 04              SHLD ECX,EAX,0x4
004aac7d  c1 e0 04                 SHL EAX,0x4
004aac80  89 85 54 fe ff ff        MOV dword ptr [EBP + 0xfffffe54],EAX
004aac86  89 8d 58 fe ff ff        MOV dword ptr [EBP + 0xfffffe58],ECX
004aac8c  53                       PUSH EBX
004aac8d  e8 63 4b ff ff           CALL 0x0049f7f5
004aac92  59                       POP ECX
004aac93  85 c0                    TEST EAX,EAX
004aac95  75 0e                    JNZ 0x004aaca5
004aac97  83 e3 df                 AND EBX,0xffffffdf
004aac9a  83 eb 07                 SUB EBX,0x7
004aac9d  eb 06                    JMP 0x004aaca5
004aac9f  fe 85 83 fe ff ff        INC byte ptr [EBP + 0xfffffe83]
004aaca5  80 bd 83 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe83],0x0
004aacac  75 41                    JNZ 0x004aacef
004aacae  ff 85 64 fe ff ff        INC dword ptr [EBP + 0xfffffe64]
004aacb4  8d 43 d0                 LEA EAX,[EBX + -0x30]
004aacb7  99                       CDQ
004aacb8  01 85 54 fe ff ff        ADD dword ptr [EBP + 0xfffffe54],EAX
004aacbe  11 95 58 fe ff ff        ADC dword ptr [EBP + 0xfffffe58],EDX
004aacc4  83 bd 4c fe ff ff 00     CMP dword ptr [EBP + 0xfffffe4c],0x0
004aaccb  74 11                    JZ 0x004aacde
004aaccd  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aacd3  75 09                    JNZ 0x004aacde
004aacd5  c6 85 83 fe ff ff 01     MOV byte ptr [EBP + 0xfffffe83],0x1
004aacdc  eb 25                    JMP 0x004aad03
004aacde  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aace4  8b d6                    MOV EDX,ESI
004aace6  e8 05 f5 ff ff           CALL 0x004aa1f0
004aaceb  8b d8                    MOV EBX,EAX
004aaced  eb 14                    JMP 0x004aad03
004aacef  ff 8d 7c fe ff ff        DEC dword ptr [EBP + 0xfffffe7c]
004aacf5  83 fb ff                 CMP EBX,-0x1
004aacf8  74 09                    JZ 0x004aad03
004aacfa  56                       PUSH ESI
004aacfb  53                       PUSH EBX
004aacfc  e8 7d 4c ff ff           CALL 0x0049f97e
004aad01  59                       POP ECX
004aad02  59                       POP ECX
004aad03  80 bd 83 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe83],0x0
004aad0a  0f 84 e7 fe ff ff        JZ 0x004aabf7
004aad10  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aad16  80 bd 69 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe69],0x0
004aad1d  0f 84 17 01 00 00        JZ 0x004aae3a
004aad23  8b 85 54 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe54]
004aad29  f7 d8                    NEG EAX
004aad2b  8b 8d 58 fe ff ff        MOV ECX,dword ptr [EBP + 0xfffffe58]
004aad31  83 d1 00                 ADC ECX,0x0
004aad34  f7 d9                    NEG ECX
004aad36  89 85 54 fe ff ff        MOV dword ptr [EBP + 0xfffffe54],EAX
004aad3c  89 8d 58 fe ff ff        MOV dword ptr [EBP + 0xfffffe58],ECX
004aad42  e9 f3 00 00 00           JMP 0x004aae3a
004aad47  80 bd 83 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe83],0x0
004aad4e  0f 85 d7 00 00 00        JNZ 0x004aae2b
004aad54  83 ff 78                 CMP EDI,0x78
004aad57  74 36                    JZ 0x004aad8f
004aad59  83 ff 70                 CMP EDI,0x70
004aad5c  74 31                    JZ 0x004aad8f
004aad5e  53                       PUSH EBX
004aad5f  e8 91 4a ff ff           CALL 0x0049f7f5
004aad64  59                       POP ECX
004aad65  85 c0                    TEST EAX,EAX
004aad67  74 4b                    JZ 0x004aadb4
004aad69  83 ff 6f                 CMP EDI,0x6f
004aad6c  75 0e                    JNZ 0x004aad7c
004aad6e  83 fb 38                 CMP EBX,0x38
004aad71  7d 41                    JGE 0x004aadb4
004aad73  c1 a5 60 fe ff ff 03     SHL dword ptr [EBP + 0xfffffe60],0x3
004aad7a  eb 3e                    JMP 0x004aadba
004aad7c  8b 85 60 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe60]
004aad82  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
004aad85  d1 e0                    SHL EAX,0x1
004aad87  89 85 60 fe ff ff        MOV dword ptr [EBP + 0xfffffe60],EAX
004aad8d  eb 2b                    JMP 0x004aadba
004aad8f  53                       PUSH EBX
004aad90  e8 9a 4a ff ff           CALL 0x0049f82f
004aad95  59                       POP ECX
004aad96  85 c0                    TEST EAX,EAX
004aad98  74 1a                    JZ 0x004aadb4
004aad9a  c1 a5 60 fe ff ff 04     SHL dword ptr [EBP + 0xfffffe60],0x4
004aada1  53                       PUSH EBX
004aada2  e8 4e 4a ff ff           CALL 0x0049f7f5
004aada7  59                       POP ECX
004aada8  85 c0                    TEST EAX,EAX
004aadaa  75 0e                    JNZ 0x004aadba
004aadac  83 e3 df                 AND EBX,0xffffffdf
004aadaf  83 eb 07                 SUB EBX,0x7
004aadb2  eb 06                    JMP 0x004aadba
004aadb4  fe 85 83 fe ff ff        INC byte ptr [EBP + 0xfffffe83]
004aadba  80 bd 83 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe83],0x0
004aadc1  75 41                    JNZ 0x004aae04
004aadc3  ff 85 64 fe ff ff        INC dword ptr [EBP + 0xfffffe64]
004aadc9  8b 85 60 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe60]
004aadcf  8d 44 18 d0              LEA EAX,[EAX + EBX*0x1 + -0x30]
004aadd3  89 85 60 fe ff ff        MOV dword ptr [EBP + 0xfffffe60],EAX
004aadd9  83 bd 4c fe ff ff 00     CMP dword ptr [EBP + 0xfffffe4c],0x0
004aade0  74 11                    JZ 0x004aadf3
004aade2  ff 8d 74 fe ff ff        DEC dword ptr [EBP + 0xfffffe74]
004aade8  75 09                    JNZ 0x004aadf3
004aadea  c6 85 83 fe ff ff 01     MOV byte ptr [EBP + 0xfffffe83],0x1
004aadf1  eb 25                    JMP 0x004aae18
004aadf3  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aadf9  8b d6                    MOV EDX,ESI
004aadfb  e8 f0 f3 ff ff           CALL 0x004aa1f0
004aae00  8b d8                    MOV EBX,EAX
004aae02  eb 14                    JMP 0x004aae18
004aae04  ff 8d 7c fe ff ff        DEC dword ptr [EBP + 0xfffffe7c]
004aae0a  83 fb ff                 CMP EBX,-0x1
004aae0d  74 09                    JZ 0x004aae18
004aae0f  56                       PUSH ESI
004aae10  53                       PUSH EBX
004aae11  e8 68 4b ff ff           CALL 0x0049f97e
004aae16  59                       POP ECX
004aae17  59                       POP ECX
004aae18  80 bd 83 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe83],0x0
004aae1f  0f 84 2f ff ff ff        JZ 0x004aad54
004aae25  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aae2b  80 bd 69 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe69],0x0
004aae32  74 06                    JZ 0x004aae3a
004aae34  f7 9d 60 fe ff ff        NEG dword ptr [EBP + 0xfffffe60]
004aae3a  83 ff 46                 CMP EDI,0x46
004aae3d  75 07                    JNZ 0x004aae46
004aae3f  83 a5 64 fe ff ff 00     AND dword ptr [EBP + 0xfffffe64],0x0
004aae46  83 bd 64 fe ff ff 00     CMP dword ptr [EBP + 0xfffffe64],0x0
004aae4d  0f 84 e8 00 00 00        JZ 0x004aaf3b
004aae53  80 bd 72 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe72],0x0
004aae5a  75 3e                    JNZ 0x004aae9a
004aae5c  ff 85 48 fe ff ff        INC dword ptr [EBP + 0xfffffe48]
004aae62  8b 9d 50 fe ff ff        MOV EBX,dword ptr [EBP + 0xfffffe50]
004aae68  8b 85 60 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe60]
004aae6e  83 bd 38 fe ff ff 00     CMP dword ptr [EBP + 0xfffffe38],0x0
004aae75  74 13                    JZ 0x004aae8a
004aae77  8b 85 54 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe54]
004aae7d  89 03                    MOV dword ptr [EBX],EAX
004aae7f  8b 85 58 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe58]
004aae85  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
004aae88  eb 10                    JMP 0x004aae9a
004aae8a  80 bd 73 fe ff ff 00     CMP byte ptr [EBP + 0xfffffe73],0x0
004aae91  74 04                    JZ 0x004aae97
004aae93  89 03                    MOV dword ptr [EBX],EAX
004aae95  eb 03                    JMP 0x004aae9a
004aae97  66 89 03                 MOV word ptr [EBX],AX
004aae9a  fe 85 6b fe ff ff        INC byte ptr [EBP + 0xfffffe6b]
004aaea0  ff 45 0c                 INC dword ptr [EBP + 0xc]
004aaea3  eb 77                    JMP 0x004aaf1c
004aaea5  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aaeab  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004aaeae  e8 3d f3 ff ff           CALL 0x004aa1f0
004aaeb3  8b d8                    MOV EBX,EAX
004aaeb5  89 9d 6c fe ff ff        MOV dword ptr [EBP + 0xfffffe6c],EBX
004aaebb  0f b6 06                 MOVZX EAX,byte ptr [ESI]
004aaebe  46                       INC ESI
004aaebf  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004aaec2  3b c3                    CMP EAX,EBX
004aaec4  75 39                    JNZ 0x004aaeff
004aaec6  0f b6 c3                 MOVZX EAX,BL
004aaec9  8b 0d 50 c8 4e 00        MOV ECX,dword ptr [0x004ec850]
004aaecf  f6 44 41 01 80           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
004aaed4  74 46                    JZ 0x004aaf1c
004aaed6  ff 85 7c fe ff ff        INC dword ptr [EBP + 0xfffffe7c]
004aaedc  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004aaedf  e8 0c f3 ff ff           CALL 0x004aa1f0
004aaee4  0f b6 0e                 MOVZX ECX,byte ptr [ESI]
004aaee7  46                       INC ESI
004aaee8  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004aaeeb  3b c8                    CMP ECX,EAX
004aaeed  74 27                    JZ 0x004aaf16
004aaeef  83 f8 ff                 CMP EAX,-0x1
004aaef2  74 0b                    JZ 0x004aaeff
004aaef4  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004aaef7  50                       PUSH EAX
004aaef8  e8 81 4a ff ff           CALL 0x0049f97e
004aaefd  59                       POP ECX
004aaefe  59                       POP ECX
004aaeff  83 fb ff                 CMP EBX,-0x1
004aaf02  74 37                    JZ 0x004aaf3b
004aaf04  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004aaf07  ff b5 6c fe ff ff        PUSH dword ptr [EBP + 0xfffffe6c]
004aaf0d  e8 6c 4a ff ff           CALL 0x0049f97e
004aaf12  59                       POP ECX
004aaf13  59                       POP ECX
004aaf14  eb 25                    JMP 0x004aaf3b
004aaf16  ff 8d 7c fe ff ff        DEC dword ptr [EBP + 0xfffffe7c]
004aaf1c  83 bd 6c fe ff ff ff     CMP dword ptr [EBP + 0xfffffe6c],-0x1
004aaf23  0f 85 20 f3 ff ff        JNZ 0x004aa249
004aaf29  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004aaf2c  80 38 25                 CMP byte ptr [EAX],0x25
004aaf2f  75 0a                    JNZ 0x004aaf3b
004aaf31  80 78 01 6e              CMP byte ptr [EAX + 0x1],0x6e
004aaf35  0f 84 0e f3 ff ff        JZ 0x004aa249
004aaf3b  83 bd 28 fe ff ff 01     CMP dword ptr [EBP + 0xfffffe28],0x1
004aaf42  75 0c                    JNZ 0x004aaf50
004aaf44  ff b5 44 fe ff ff        PUSH dword ptr [EBP + 0xfffffe44]
004aaf4a  e8 17 47 ff ff           CALL 0x0049f666
004aaf4f  59                       POP ECX
004aaf50  8b 85 48 fe ff ff        MOV EAX,dword ptr [EBP + 0xfffffe48]
004aaf56  83 bd 6c fe ff ff ff     CMP dword ptr [EBP + 0xfffffe6c],-0x1
004aaf5d  75 0f                    JNZ 0x004aaf6e
004aaf5f  85 c0                    TEST EAX,EAX
004aaf61  75 0b                    JNZ 0x004aaf6e
004aaf63  38 85 6b fe ff ff        CMP byte ptr [EBP + 0xfffffe6b],AL
004aaf69  75 03                    JNZ 0x004aaf6e
004aaf6b  83 c8 ff                 OR EAX,0xffffffff
004aaf6e  8d a5 18 fe ff ff        LEA ESP,[EBP + 0xfffffe18]
004aaf74  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
004aaf77  e8 c1 ef ff ff           CALL 0x004a9f3d
004aaf7c  e8 5a 8b ff ff           CALL 0x004a3adb
004aaf81  c3                       RET
