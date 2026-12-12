; FUN_0044ad40 @ 0x0044ad40, 1173 bytes
0044ad40  83 ec 4c                 SUB ESP,0x4c
0044ad43  33 c0                    XOR EAX,EAX
0044ad45  53                       PUSH EBX
0044ad46  8b 5c 24 54              MOV EBX,dword ptr [ESP + 0x54]
0044ad4a  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044ad4e  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044ad52  8b 43 40                 MOV EAX,dword ptr [EBX + 0x40]
0044ad55  85 c0                    TEST EAX,EAX
0044ad57  57                       PUSH EDI
0044ad58  8b 3b                    MOV EDI,dword ptr [EBX]
0044ad5a  c7 44 24 14 ff ff ff ff  MOV dword ptr [ESP + 0x14],0xffffffff
0044ad62  89 7c 24 58              MOV dword ptr [ESP + 0x58],EDI
0044ad66  0f 85 40 04 00 00        JNZ 0x0044b1ac
0044ad6c  8a 47 1e                 MOV AL,byte ptr [EDI + 0x1e]
0044ad6f  84 c0                    TEST AL,AL
0044ad71  0f 85 35 04 00 00        JNZ 0x0044b1ac
0044ad77  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0044ad7b  55                       PUSH EBP
0044ad7c  56                       PUSH ESI
0044ad7d  53                       PUSH EBX
0044ad7e  e8 ed 80 ff ff           CALL 0x00442e70
0044ad83  8b e8                    MOV EBP,EAX
0044ad85  83 c4 04                 ADD ESP,0x4
0044ad88  85 ed                    TEST EBP,EBP
0044ad8a  0f 84 1a 04 00 00        JZ 0x0044b1aa
0044ad90  6a 00                    PUSH 0x0
0044ad92  6a 00                    PUSH 0x0
0044ad94  6a 6a                    PUSH 0x6a
0044ad96  53                       PUSH EBX
0044ad97  e8 f4 54 fc ff           CALL 0x00410290
0044ad9c  8b 55 1c                 MOV EDX,dword ptr [EBP + 0x1c]
0044ad9f  33 c9                    XOR ECX,ECX
0044ada1  85 d2                    TEST EDX,EDX
0044ada3  0f 95 c1                 SETNZ CL
0044ada6  8b f0                    MOV ESI,EAX
0044ada8  55                       PUSH EBP
0044ada9  53                       PUSH EBX
0044adaa  89 74 24 3c              MOV dword ptr [ESP + 0x3c],ESI
0044adae  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0044adb2  e8 99 bb ff ff           CALL 0x00446950
0044adb7  83 c4 18                 ADD ESP,0x18
0044adba  85 c0                    TEST EAX,EAX
0044adbc  0f 85 e8 03 00 00        JNZ 0x0044b1aa
0044adc2  33 d2                    XOR EDX,EDX
0044adc4  85 f6                    TEST ESI,ESI
0044adc6  0f 95 c2                 SETNZ DL
0044adc9  8b c3                    MOV EAX,EBX
0044adcb  52                       PUSH EDX
0044adcc  8b d5                    MOV EDX,EBP
0044adce  e8 fd 0b fd ff           CALL 0x0041b9d0
0044add3  83 c4 04                 ADD ESP,0x4
0044add6  85 c0                    TEST EAX,EAX
0044add8  0f 85 cc 03 00 00        JNZ 0x0044b1aa
0044adde  8b 75 44                 MOV ESI,dword ptr [EBP + 0x44]
0044ade1  8b cf                    MOV ECX,EDI
0044ade3  e8 48 4e fc ff           CALL 0x0040fc30
0044ade8  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0044adeb  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044adee  8b f0                    MOV ESI,EAX
0044adf0  c1 e0 04                 SHL EAX,0x4
0044adf3  8b 04 08                 MOV EAX,dword ptr [EAX + ECX*0x1]
0044adf6  50                       PUSH EAX
0044adf7  6a 00                    PUSH 0x0
0044adf9  52                       PUSH EDX
0044adfa  6a 09                    PUSH 0x9
0044adfc  8b c3                    MOV EAX,EBX
0044adfe  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0044ae02  e8 59 fd fc ff           CALL 0x0041ab60
0044ae07  83 c4 10                 ADD ESP,0x10
0044ae0a  83 f8 01                 CMP EAX,0x1
0044ae0d  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044ae11  0f 84 93 03 00 00        JZ 0x0044b1aa
0044ae17  8b 43 44                 MOV EAX,dword ptr [EBX + 0x44]
0044ae1a  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
0044ae1e  89 41 20                 MOV dword ptr [ECX + 0x20],EAX
0044ae21  8b 7b 44                 MOV EDI,dword ptr [EBX + 0x44]
0044ae24  47                       INC EDI
0044ae25  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0044ae29  89 7b 44                 MOV dword ptr [EBX + 0x44],EDI
0044ae2c  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
0044ae2f  85 c0                    TEST EAX,EAX
0044ae31  8b cf                    MOV ECX,EDI
0044ae33  74 0b                    JZ 0x0044ae40
0044ae35  41                       INC ECX
0044ae36  89 4b 44                 MOV dword ptr [EBX + 0x44],ECX
0044ae39  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
0044ae3c  85 c0                    TEST EAX,EAX
0044ae3e  75 f5                    JNZ 0x0044ae35
0044ae40  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044ae44  85 c0                    TEST EAX,EAX
0044ae46  74 12                    JZ 0x0044ae5a
0044ae48  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044ae4b  52                       PUSH EDX
0044ae4c  8d 4c 24 34              LEA ECX,[ESP + 0x34]
0044ae50  8b c3                    MOV EAX,EBX
0044ae52  e8 19 3f fc ff           CALL 0x0040ed70
0044ae57  83 c4 04                 ADD ESP,0x4
0044ae5a  8b fb                    MOV EDI,EBX
0044ae5c  e8 bf 18 fd ff           CALL 0x0041c720
0044ae61  85 c0                    TEST EAX,EAX
0044ae63  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0044ae67  0f 84 39 03 00 00        JZ 0x0044b1a6
0044ae6d  8a 4b 13                 MOV CL,byte ptr [EBX + 0x13]
0044ae70  84 c9                    TEST CL,CL
0044ae72  75 05                    JNZ 0x0044ae79
0044ae74  e8 47 2e fc ff           CALL 0x0040dcc0
0044ae79  6a 01                    PUSH 0x1
0044ae7b  8b ce                    MOV ECX,ESI
0044ae7d  8b c3                    MOV EAX,EBX
0044ae7f  e8 2c 1f fe ff           CALL 0x0042cdb0
0044ae84  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0044ae88  83 c4 04                 ADD ESP,0x4
0044ae8b  85 c0                    TEST EAX,EAX
0044ae8d  74 14                    JZ 0x0044aea3
0044ae8f  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044ae93  8b 4c 24 68              MOV ECX,dword ptr [ESP + 0x68]
0044ae97  50                       PUSH EAX
0044ae98  51                       PUSH ECX
0044ae99  55                       PUSH EBP
0044ae9a  53                       PUSH EBX
0044ae9b  e8 10 b4 ff ff           CALL 0x004462b0
0044aea0  83 c4 10                 ADD ESP,0x10
0044aea3  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0044aea7  8b 7c 24 68              MOV EDI,dword ptr [ESP + 0x68]
0044aeab  33 d2                    XOR EDX,EDX
0044aead  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0044aeb1  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0044aeb5  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
0044aeb9  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
0044aebd  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
0044aec1  89 54 24 4c              MOV dword ptr [ESP + 0x4c],EDX
0044aec5  89 54 24 50              MOV dword ptr [ESP + 0x50],EDX
0044aec9  89 54 24 54              MOV dword ptr [ESP + 0x54],EDX
0044aecd  8d 74 24 38              LEA ESI,[ESP + 0x38]
0044aed1  89 54 24 58              MOV dword ptr [ESP + 0x58],EDX
0044aed5  89 5c 24 38              MOV dword ptr [ESP + 0x38],EBX
0044aed9  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0044aedd  e8 be 9c fd ff           CALL 0x00424ba0
0044aee2  85 c0                    TEST EAX,EAX
0044aee4  0f 85 bc 02 00 00        JNZ 0x0044b1a6
0044aeea  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
0044aeee  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0044aef1  f6 c4 10                 TEST AH,0x10
0044aef4  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0044aef8  74 21                    JZ 0x0044af1b
0044aefa  8b 53 48                 MOV EDX,dword ptr [EBX + 0x48]
0044aefd  42                       INC EDX
0044aefe  8b fa                    MOV EDI,EDX
0044af00  89 53 48                 MOV dword ptr [EBX + 0x48],EDX
0044af03  56                       PUSH ESI
0044af04  8b c7                    MOV EAX,EDI
0044af06  33 c9                    XOR ECX,ECX
0044af08  ba 07 00 00 00           MOV EDX,0x7
0044af0d  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
0044af11  e8 5a 9f fc ff           CALL 0x00414e70
0044af16  83 c4 04                 ADD ESP,0x4
0044af19  eb 04                    JMP 0x0044af1f
0044af1b  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0044af1f  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0044af23  85 c0                    TEST EAX,EAX
0044af25  75 70                    JNZ 0x0044af97
0044af27  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
0044af2b  85 c0                    TEST EAX,EAX
0044af2d  75 68                    JNZ 0x0044af97
0044af2f  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044af33  85 c0                    TEST EAX,EAX
0044af35  75 60                    JNZ 0x0044af97
0044af37  f6 45 22 10              TEST byte ptr [EBP + 0x22],0x10
0044af3b  75 5a                    JNZ 0x0044af97
0044af3d  6a 00                    PUSH 0x0
0044af3f  6a 00                    PUSH 0x0
0044af41  55                       PUSH EBP
0044af42  8b c3                    MOV EAX,EBX
0044af44  e8 17 49 fc ff           CALL 0x0040f860
0044af49  83 c4 0c                 ADD ESP,0xc
0044af4c  85 c0                    TEST EAX,EAX
0044af4e  75 47                    JNZ 0x0044af97
0044af50  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044af53  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044af57  6a fe                    PUSH -0x2
0044af59  52                       PUSH EDX
0044af5a  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
0044af5d  8b c7                    MOV EAX,EDI
0044af5f  6a 60                    PUSH 0x60
0044af61  8b fe                    MOV EDI,ESI
0044af63  e8 58 e8 fc ff           CALL 0x004197c0
0044af68  8b 6d 14                 MOV EBP,dword ptr [EBP + 0x14]
0044af6b  83 c4 0c                 ADD ESP,0xc
0044af6e  85 ed                    TEST EBP,EBP
0044af70  0f 84 c7 01 00 00        JZ 0x0044b13d
0044af76  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044af7a  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
0044af7d  56                       PUSH ESI
0044af7e  ba 60 00 00 00           MOV EDX,0x60
0044af83  e8 e8 9e fc ff           CALL 0x00414e70
0044af88  8b 6d 20                 MOV EBP,dword ptr [EBP + 0x20]
0044af8b  83 c4 04                 ADD ESP,0x4
0044af8e  85 ed                    TEST EBP,EBP
0044af90  75 e4                    JNZ 0x0044af76
0044af92  e9 a6 01 00 00           JMP 0x0044b13d
0044af97  8b 7b 48                 MOV EDI,dword ptr [EBX + 0x48]
0044af9a  47                       INC EDI
0044af9b  8d 47 01                 LEA EAX,[EDI + 0x1]
0044af9e  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0044afa2  89 43 48                 MOV dword ptr [EBX + 0x48],EAX
0044afa5  56                       PUSH ESI
0044afa6  8b c7                    MOV EAX,EDI
0044afa8  33 c9                    XOR ECX,ECX
0044afaa  ba 0a 00 00 00           MOV EDX,0xa
0044afaf  e8 bc 9e fc ff           CALL 0x00414e70
0044afb4  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
0044afb8  8b 4c 24 68              MOV ECX,dword ptr [ESP + 0x68]
0044afbc  6a 08                    PUSH 0x8
0044afbe  6a 00                    PUSH 0x0
0044afc0  50                       PUSH EAX
0044afc1  51                       PUSH ECX
0044afc2  53                       PUSH EBX
0044afc3  e8 28 5b ff ff           CALL 0x00440af0
0044afc8  83 c4 18                 ADD ESP,0x18
0044afcb  85 c0                    TEST EAX,EAX
0044afcd  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044afd1  0f 84 cf 01 00 00        JZ 0x0044b1a6
0044afd7  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0044afdb  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044afdf  52                       PUSH EDX
0044afe0  50                       PUSH EAX
0044afe1  6a ff                    PUSH -0x1
0044afe3  55                       PUSH EBP
0044afe4  e8 a7 c6 fe ff           CALL 0x00437690
0044afe9  56                       PUSH ESI
0044afea  8b cf                    MOV ECX,EDI
0044afec  ba 69 00 00 00           MOV EDX,0x69
0044aff1  e8 7a 9e fc ff           CALL 0x00414e70
0044aff6  8b 4c 24 74              MOV ECX,dword ptr [ESP + 0x74]
0044affa  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0044affd  83 c4 14                 ADD ESP,0x14
0044b000  f6 c4 10                 TEST AH,0x10
0044b003  74 17                    JZ 0x0044b01c
0044b005  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0044b009  56                       PUSH ESI
0044b00a  b8 01 00 00 00           MOV EAX,0x1
0044b00f  ba 14 00 00 00           MOV EDX,0x14
0044b014  e8 57 9e fc ff           CALL 0x00414e70
0044b019  83 c4 04                 ADD ESP,0x4
0044b01c  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0044b020  52                       PUSH EDX
0044b021  e8 9a c4 fc ff           CALL 0x004174c0
0044b026  83 c4 04                 ADD ESP,0x4
0044b029  8b c6                    MOV EAX,ESI
0044b02b  e8 60 9e fc ff           CALL 0x00414e90
0044b030  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044b034  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044b038  85 c0                    TEST EAX,EAX
0044b03a  75 11                    JNZ 0x0044b04d
0044b03c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044b040  6a 27                    PUSH 0x27
0044b042  50                       PUSH EAX
0044b043  55                       PUSH EBP
0044b044  53                       PUSH EBX
0044b045  e8 26 6a fe ff           CALL 0x00431a70
0044b04a  83 c4 10                 ADD ESP,0x10
0044b04d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044b051  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0044b055  51                       PUSH ECX
0044b056  52                       PUSH EDX
0044b057  57                       PUSH EDI
0044b058  6a 6a                    PUSH 0x6a
0044b05a  8b c6                    MOV EAX,ESI
0044b05c  e8 6f 9d fc ff           CALL 0x00414dd0
0044b061  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0044b065  8a 45 22                 MOV AL,byte ptr [EBP + 0x22]
0044b068  83 c4 10                 ADD ESP,0x10
0044b06b  a8 10                    TEST AL,0x10
0044b06d  74 42                    JZ 0x0044b0b1
0044b06f  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
0044b073  8b c5                    MOV EAX,EBP
0044b075  e8 36 53 fc ff           CALL 0x004103b0
0044b07a  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044b07e  8b fd                    MOV EDI,EBP
0044b080  8b c3                    MOV EAX,EBX
0044b082  e8 49 be fc ff           CALL 0x00416ed0
0044b087  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044b08b  6a f6                    PUSH -0xa
0044b08d  50                       PUSH EAX
0044b08e  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0044b092  68 85 00 00 00           PUSH 0x85
0044b097  b9 01 00 00 00           MOV ECX,0x1
0044b09c  33 d2                    XOR EDX,EDX
0044b09e  8b fe                    MOV EDI,ESI
0044b0a0  e8 1b e7 fc ff           CALL 0x004197c0
0044b0a5  83 c4 0c                 ADD ESP,0xc
0044b0a8  8b cb                    MOV ECX,EBX
0044b0aa  e8 81 42 fc ff           CALL 0x0040f330
0044b0af  eb 26                    JMP 0x0044b0d7
0044b0b1  8a 43 13                 MOV AL,byte ptr [EBX + 0x13]
0044b0b4  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0044b0b8  33 d2                    XOR EDX,EDX
0044b0ba  84 c0                    TEST AL,AL
0044b0bc  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044b0c0  6a 63                    PUSH 0x63
0044b0c2  0f 94 c2                 SETZ DL
0044b0c5  51                       PUSH ECX
0044b0c6  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0044b0ca  52                       PUSH EDX
0044b0cb  50                       PUSH EAX
0044b0cc  51                       PUSH ECX
0044b0cd  55                       PUSH EBP
0044b0ce  53                       PUSH EBX
0044b0cf  e8 9c fa ff ff           CALL 0x0044ab70
0044b0d4  83 c4 1c                 ADD ESP,0x1c
0044b0d7  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0044b0db  56                       PUSH ESI
0044b0dc  33 c9                    XOR ECX,ECX
0044b0de  ba 01 00 00 00           MOV EDX,0x1
0044b0e3  e8 88 9d fc ff           CALL 0x00414e70
0044b0e8  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0044b0ec  83 c4 04                 ADD ESP,0x4
0044b0ef  8b ce                    MOV ECX,ESI
0044b0f1  e8 ea 23 fc ff           CALL 0x0040d4e0
0044b0f6  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044b0fa  85 c0                    TEST EAX,EAX
0044b0fc  75 3f                    JNZ 0x0044b13d
0044b0fe  f6 45 22 10              TEST byte ptr [EBP + 0x22],0x10
0044b102  75 39                    JNZ 0x0044b13d
0044b104  8b 6d 14                 MOV EBP,dword ptr [EBP + 0x14]
0044b107  85 ed                    TEST EBP,EBP
0044b109  74 20                    JZ 0x0044b12b
0044b10b  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044b10f  47                       INC EDI
0044b110  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
0044b113  56                       PUSH ESI
0044b114  8b cf                    MOV ECX,EDI
0044b116  ba 2b 00 00 00           MOV EDX,0x2b
0044b11b  e8 50 9d fc ff           CALL 0x00414e70
0044b120  8b 6d 20                 MOV EBP,dword ptr [EBP + 0x20]
0044b123  83 c4 04                 ADD ESP,0x4
0044b126  47                       INC EDI
0044b127  85 ed                    TEST EBP,EBP
0044b129  75 e5                    JNZ 0x0044b110
0044b12b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044b12f  56                       PUSH ESI
0044b130  b9 2b 00 00 00           MOV ECX,0x2b
0044b135  e8 16 9d fc ff           CALL 0x00414e50
0044b13a  83 c4 04                 ADD ESP,0x4
0044b13d  8a 43 13                 MOV AL,byte ptr [EBX + 0x13]
0044b140  84 c0                    TEST AL,AL
0044b142  75 13                    JNZ 0x0044b157
0044b144  8b 83 ac 01 00 00        MOV EAX,dword ptr [EBX + 0x1ac]
0044b14a  85 c0                    TEST EAX,EAX
0044b14c  75 09                    JNZ 0x0044b157
0044b14e  53                       PUSH EBX
0044b14f  e8 9c 66 fd ff           CALL 0x004217f0
0044b154  83 c4 04                 ADD ESP,0x4
0044b157  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0044b15b  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
0044b15e  f6 c4 10                 TEST AH,0x10
0044b161  74 43                    JZ 0x0044b1a6
0044b163  8a 43 13                 MOV AL,byte ptr [EBX + 0x13]
0044b166  84 c0                    TEST AL,AL
0044b168  75 3c                    JNZ 0x0044b1a6
0044b16a  8b 83 ac 01 00 00        MOV EAX,dword ptr [EBX + 0x1ac]
0044b170  85 c0                    TEST EAX,EAX
0044b172  75 32                    JNZ 0x0044b1a6
0044b174  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0044b178  56                       PUSH ESI
0044b179  b8 01 00 00 00           MOV EAX,0x1
0044b17e  ba 10 00 00 00           MOV EDX,0x10
0044b183  e8 e8 9c fc ff           CALL 0x00414e70
0044b188  6a 01                    PUSH 0x1
0044b18a  e8 e1 eb fc ff           CALL 0x00419d70
0044b18f  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0044b193  6a 00                    PUSH 0x0
0044b195  68 3c 9d 4b 00           PUSH 0x4b9d3c
0044b19a  6a 00                    PUSH 0x0
0044b19c  6a 00                    PUSH 0x0
0044b19e  e8 6d 37 fe ff           CALL 0x0042e910
0044b1a3  83 c4 18                 ADD ESP,0x18
0044b1a6  8b 7c 24 60              MOV EDI,dword ptr [ESP + 0x60]
0044b1aa  5e                       POP ESI
0044b1ab  5d                       POP EBP
0044b1ac  8d 44 24 28              LEA EAX,[ESP + 0x28]
0044b1b0  e8 db 3b fc ff           CALL 0x0040ed90
0044b1b5  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0044b1b9  50                       PUSH EAX
0044b1ba  8b c7                    MOV EAX,EDI
0044b1bc  e8 7f 40 fc ff           CALL 0x0040f240
0044b1c1  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
0044b1c5  51                       PUSH ECX
0044b1c6  57                       PUSH EDI
0044b1c7  e8 04 a7 fc ff           CALL 0x004158d0
0044b1cc  83 c4 0c                 ADD ESP,0xc
0044b1cf  5f                       POP EDI
0044b1d0  5b                       POP EBX
0044b1d1  83 c4 4c                 ADD ESP,0x4c
0044b1d4  c3                       RET
