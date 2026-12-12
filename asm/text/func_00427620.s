; FUN_00427620 @ 0x00427620, 1224 bytes
00427620  81 ec 80 00 00 00        SUB ESP,0x80
00427626  53                       PUSH EBX
00427627  55                       PUSH EBP
00427628  56                       PUSH ESI
00427629  8b b4 24 90 00 00 00     MOV ESI,dword ptr [ESP + 0x90]
00427630  33 c0                    XOR EAX,EAX
00427632  3b f0                    CMP ESI,EAX
00427634  57                       PUSH EDI
00427635  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00427639  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042763d  74 18                    JZ 0x00427657
0042763f  bf d0 78 4b 00           MOV EDI,0x4b78d0
00427644  b9 09 00 00 00           MOV ECX,0x9
00427649  33 d2                    XOR EDX,EDX
0042764b  f3 a6                    CMPSB.REPE ES:EDI,ESI
0042764d  c7 44 24 20 01 00 00 00  MOV dword ptr [ESP + 0x20],0x1
00427655  74 04                    JZ 0x0042765b
00427657  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042765b  8b 9c 24 98 00 00 00     MOV EBX,dword ptr [ESP + 0x98]
00427662  8b 33                    MOV ESI,dword ptr [EBX]
00427664  b8 2c 00 00 00           MOV EAX,0x2c
00427669  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0042766d  e8 8e b2 fe ff           CALL 0x00412900
00427672  8b e8                    MOV EBP,EAX
00427674  85 ed                    TEST EBP,EBP
00427676  74 6a                    JZ 0x004276e2
00427678  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042767c  85 c0                    TEST EAX,EAX
0042767e  c6 45 08 00              MOV byte ptr [EBP + 0x8],0x0
00427682  89 5d 00                 MOV dword ptr [EBP],EBX
00427685  89 6d 1c                 MOV dword ptr [EBP + 0x1c],EBP
00427688  c7 45 20 01 00 00 00     MOV dword ptr [EBP + 0x20],0x1
0042768f  0f 85 23 01 00 00        JNZ 0x004277b8
00427695  8b 84 24 94 00 00 00     MOV EAX,dword ptr [ESP + 0x94]
0042769c  85 c0                    TEST EAX,EAX
0042769e  0f 84 14 01 00 00        JZ 0x004277b8
004276a4  80 38 00                 CMP byte ptr [EAX],0x0
004276a7  0f 84 0b 01 00 00        JZ 0x004277b8
004276ad  f7 84 24 a4 00 00 00 00 00 02 00 TEST dword ptr [ESP + 0xa4],0x20000
004276b8  0f 84 fa 00 00 00        JZ 0x004277b8
004276be  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
004276c1  46                       INC ESI
004276c2  56                       PUSH ESI
004276c3  e8 e8 ae fe ff           CALL 0x004125b0
004276c8  8b d8                    MOV EBX,EAX
004276ca  83 c4 04                 ADD ESP,0x4
004276cd  85 db                    TEST EBX,EBX
004276cf  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
004276d3  c6 45 09 01              MOV byte ptr [EBP + 0x9],0x1
004276d7  75 19                    JNZ 0x004276f2
004276d9  55                       PUSH EBP
004276da  e8 f1 09 fe ff           CALL 0x004080d0
004276df  83 c4 04                 ADD ESP,0x4
004276e2  5f                       POP EDI
004276e3  5e                       POP ESI
004276e4  5d                       POP EBP
004276e5  b8 07 00 00 00           MOV EAX,0x7
004276ea  5b                       POP EBX
004276eb  81 c4 80 00 00 00        ADD ESP,0x80
004276f1  c3                       RET
004276f2  8b 94 24 94 00 00 00     MOV EDX,dword ptr [ESP + 0x94]
004276f9  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004276fd  56                       PUSH ESI
004276fe  8b c3                    MOV EAX,EBX
00427700  e8 5b 05 fe ff           CALL 0x00407c60
00427705  6a 04                    PUSH 0x4
00427707  e8 04 07 fe ff           CALL 0x00407e10
0042770c  50                       PUSH EAX
0042770d  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00427711  e8 3a 07 fe ff           CALL 0x00407e50
00427716  6a 02                    PUSH 0x2
00427718  e8 f3 06 fe ff           CALL 0x00407e10
0042771d  50                       PUSH EAX
0042771e  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00427722  e8 29 07 fe ff           CALL 0x00407e50
00427727  a1 58 d5 4e 00           MOV EAX,[0x004ed558]
0042772c  83 c4 14                 ADD ESP,0x14
0042772f  85 c0                    TEST EAX,EAX
00427731  8b f8                    MOV EDI,EAX
00427733  74 56                    JZ 0x0042778b
00427735  8b 17                    MOV EDX,dword ptr [EDI]
00427737  8b c2                    MOV EAX,EDX
00427739  e8 32 42 fe ff           CALL 0x0040b970
0042773e  8b f0                    MOV ESI,EAX
00427740  8b cb                    MOV ECX,EBX
00427742  8a 19                    MOV BL,byte ptr [ECX]
00427744  8a c3                    MOV AL,BL
00427746  3a 1e                    CMP BL,byte ptr [ESI]
00427748  75 1c                    JNZ 0x00427766
0042774a  84 c0                    TEST AL,AL
0042774c  74 14                    JZ 0x00427762
0042774e  8a 59 01                 MOV BL,byte ptr [ECX + 0x1]
00427751  8a c3                    MOV AL,BL
00427753  3a 5e 01                 CMP BL,byte ptr [ESI + 0x1]
00427756  75 0e                    JNZ 0x00427766
00427758  83 c1 02                 ADD ECX,0x2
0042775b  83 c6 02                 ADD ESI,0x2
0042775e  84 c0                    TEST AL,AL
00427760  75 e0                    JNZ 0x00427742
00427762  33 c0                    XOR EAX,EAX
00427764  eb 05                    JMP 0x0042776b
00427766  1b c0                    SBB EAX,EAX
00427768  83 d8 ff                 SBB EAX,-0x1
0042776b  85 c0                    TEST EAX,EAX
0042776d  75 11                    JNZ 0x00427780
0042776f  8b c2                    MOV EAX,EDX
00427771  e8 2a 42 fe ff           CALL 0x0040b9a0
00427776  3b 44 24 1c              CMP EAX,dword ptr [ESP + 0x1c]
0042777a  0f 84 a3 00 00 00        JZ 0x00427823
00427780  8b 7f 40                 MOV EDI,dword ptr [EDI + 0x40]
00427783  85 ff                    TEST EDI,EDI
00427785  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00427789  75 aa                    JNZ 0x00427735
0042778b  8b b4 24 98 00 00 00     MOV ESI,dword ptr [ESP + 0x98]
00427792  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00427796  50                       PUSH EAX
00427797  e8 f4 06 fe ff           CALL 0x00407e90
0042779c  53                       PUSH EBX
0042779d  e8 2e 09 fe ff           CALL 0x004080d0
004277a2  83 c4 08                 ADD ESP,0x8
004277a5  85 ff                    TEST EDI,EDI
004277a7  0f 85 83 02 00 00        JNZ 0x00427a30
004277ad  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004277b1  8b 9c 24 98 00 00 00     MOV EBX,dword ptr [ESP + 0x98]
004277b8  b8 54 00 00 00           MOV EAX,0x54
004277bd  e8 3e b1 fe ff           CALL 0x00412900
004277c2  8b f8                    MOV EDI,EAX
004277c4  85 ff                    TEST EDI,EDI
004277c6  0f 85 cd 00 00 00        JNZ 0x00427899
004277cc  c7 44 24 14 07 00 00 00  MOV dword ptr [ESP + 0x14],0x7
004277d4  85 ff                    TEST EDI,EDI
004277d6  74 0f                    JZ 0x004277e7
004277d8  8b 07                    MOV EAX,dword ptr [EDI]
004277da  85 c0                    TEST EAX,EAX
004277dc  74 09                    JZ 0x004277e7
004277de  50                       PUSH EAX
004277df  e8 ac f7 ff ff           CALL 0x00426f90
004277e4  83 c4 04                 ADD ESP,0x4
004277e7  57                       PUSH EDI
004277e8  e8 e3 08 fe ff           CALL 0x004080d0
004277ed  55                       PUSH EBP
004277ee  e8 dd 08 fe ff           CALL 0x004080d0
004277f3  8b 8c 24 a4 00 00 00     MOV ECX,dword ptr [ESP + 0xa4]
004277fa  83 c4 08                 ADD ESP,0x8
004277fd  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
00427803  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00427807  85 c0                    TEST EAX,EAX
00427809  74 09                    JZ 0x00427814
0042780b  50                       PUSH EAX
0042780c  e8 7f 06 fe ff           CALL 0x00407e90
00427811  83 c4 04                 ADD ESP,0x4
00427814  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00427818  5f                       POP EDI
00427819  5e                       POP ESI
0042781a  5d                       POP EBP
0042781b  5b                       POP EBX
0042781c  81 c4 80 00 00 00        ADD ESP,0x80
00427822  c3                       RET
00427823  8b b4 24 98 00 00 00     MOV ESI,dword ptr [ESP + 0x98]
0042782a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0042782d  48                       DEC EAX
0042782e  78 23                    JS 0x00427853
00427830  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00427833  8b c8                    MOV ECX,EAX
00427835  c1 e1 04                 SHL ECX,0x4
00427838  8d 54 11 04              LEA EDX,[ECX + EDX*0x1 + 0x4]
0042783c  8d 64 24 00              LEA ESP,[ESP]
00427840  8b 0a                    MOV ECX,dword ptr [EDX]
00427842  85 c9                    TEST ECX,ECX
00427844  74 05                    JZ 0x0042784b
00427846  39 79 04                 CMP dword ptr [ECX + 0x4],EDI
00427849  74 17                    JZ 0x00427862
0042784b  48                       DEC EAX
0042784c  83 ea 10                 SUB EDX,0x10
0042784f  85 c0                    TEST EAX,EAX
00427851  7d ed                    JGE 0x00427840
00427853  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00427857  89 7d 04                 MOV dword ptr [EBP + 0x4],EDI
0042785a  ff 47 3c                 INC dword ptr [EDI + 0x3c]
0042785d  e9 30 ff ff ff           JMP 0x00427792
00427862  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00427866  50                       PUSH EAX
00427867  e8 24 06 fe ff           CALL 0x00407e90
0042786c  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00427870  51                       PUSH ECX
00427871  e8 1a 06 fe ff           CALL 0x00407e90
00427876  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0042787a  52                       PUSH EDX
0042787b  e8 50 08 fe ff           CALL 0x004080d0
00427880  55                       PUSH EBP
00427881  e8 4a 08 fe ff           CALL 0x004080d0
00427886  83 c4 10                 ADD ESP,0x10
00427889  5f                       POP EDI
0042788a  5e                       POP ESI
0042788b  5d                       POP EBP
0042788c  b8 13 00 00 00           MOV EAX,0x13
00427891  5b                       POP EBX
00427892  81 c4 80 00 00 00        ADD ESP,0x80
00427898  c3                       RET
00427899  8b 8c 24 a4 00 00 00     MOV ECX,dword ptr [ESP + 0xa4]
004278a0  8b 94 24 94 00 00 00     MOV EDX,dword ptr [ESP + 0x94]
004278a7  8b 84 24 a0 00 00 00     MOV EAX,dword ptr [ESP + 0xa0]
004278ae  68 d0 f9 41 00           PUSH 0x41f9d0
004278b3  51                       PUSH ECX
004278b4  6a 4c                    PUSH 0x4c
004278b6  52                       PUSH EDX
004278b7  57                       PUSH EDI
004278b8  56                       PUSH ESI
004278b9  e8 62 e4 ff ff           CALL 0x00425d20
004278be  83 c4 18                 ADD ESP,0x18
004278c1  85 c0                    TEST EAX,EAX
004278c3  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004278c7  0f 85 07 ff ff ff        JNZ 0x004277d4
004278cd  8b 07                    MOV EAX,dword ptr [EDI]
004278cf  50                       PUSH EAX
004278d0  8d 54 24 30              LEA EDX,[ESP + 0x30]
004278d4  be 64 00 00 00           MOV ESI,0x64
004278d9  e8 92 3d fe ff           CALL 0x0040b670
004278de  83 c4 04                 ADD ESP,0x4
004278e1  85 c0                    TEST EAX,EAX
004278e3  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004278e7  0f 85 e7 fe ff ff        JNZ 0x004277d4
004278ed  8b 07                    MOV EAX,dword ptr [EDI]
004278ef  8b d7                    MOV EDX,EDI
004278f1  b9 e0 49 41 00           MOV ECX,0x4149e0
004278f6  89 5f 04                 MOV dword ptr [EDI + 0x4],EBX
004278f9  e8 52 3d fe ff           CALL 0x0040b650
004278fe  89 7d 04                 MOV dword ptr [EBP + 0x4],EDI
00427901  8b 1f                    MOV EBX,dword ptr [EDI]
00427903  33 c0                    XOR EAX,EAX
00427905  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
00427908  89 47 0c                 MOV dword ptr [EDI + 0xc],EAX
0042790b  8b c3                    MOV EAX,EBX
0042790d  e8 1e 40 fe ff           CALL 0x0040b930
00427912  88 47 10                 MOV byte ptr [EDI + 0x10],AL
00427915  66 0f b6 4c 24 3d        MOVZX CX,byte ptr [ESP + 0x3d]
0042791b  33 c0                    XOR EAX,EAX
0042791d  8a 64 24 3c              MOV AH,byte ptr [ESP + 0x3c]
00427921  8d 77 16                 LEA ESI,[EDI + 0x16]
00427924  0b c1                    OR EAX,ECX
00427926  66 3d 00 02              CMP AX,0x200
0042792a  66 89 06                 MOV word ptr [ESI],AX
0042792d  72 40                    JC 0x0042796f
0042792f  66 3d 00 80              CMP AX,0x8000
00427933  77 3a                    JA 0x0042796f
00427935  0f b7 c0                 MOVZX EAX,AX
00427938  8d 50 ff                 LEA EDX,[EAX + -0x1]
0042793b  85 d0                    TEST EAX,EDX
0042793d  75 30                    JNZ 0x0042796f
0042793f  8a 44 24 40              MOV AL,byte ptr [ESP + 0x40]
00427943  88 44 24 13              MOV byte ptr [ESP + 0x13],AL
00427947  8d 44 24 60              LEA EAX,[ESP + 0x60]
0042794b  c6 47 11 01              MOV byte ptr [EDI + 0x11],0x1
0042794f  e8 2c 16 fe ff           CALL 0x00408f80
00427954  85 c0                    TEST EAX,EAX
00427956  0f 95 c1                 SETNZ CL
00427959  8d 44 24 6c              LEA EAX,[ESP + 0x6c]
0042795d  88 4f 14                 MOV byte ptr [EDI + 0x14],CL
00427960  e8 1b 16 fe ff           CALL 0x00408f80
00427965  85 c0                    TEST EAX,EAX
00427967  0f 95 c2                 SETNZ DL
0042796a  88 57 15                 MOV byte ptr [EDI + 0x15],DL
0042796d  eb 25                    JMP 0x00427994
0042796f  8b 84 24 94 00 00 00     MOV EAX,dword ptr [ESP + 0x94]
00427976  85 c0                    TEST EAX,EAX
00427978  66 c7 06 00 00           MOV word ptr [ESI],0x0
0042797d  74 10                    JZ 0x0042798f
0042797f  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00427983  85 c0                    TEST EAX,EAX
00427985  75 08                    JNZ 0x0042798f
00427987  c6 47 14 00              MOV byte ptr [EDI + 0x14],0x0
0042798b  c6 47 15 00              MOV byte ptr [EDI + 0x15],0x0
0042798f  c6 44 24 13 00           MOV byte ptr [ESP + 0x13],0x0
00427994  0f b6 44 24 13           MOVZX EAX,byte ptr [ESP + 0x13]
00427999  50                       PUSH EAX
0042799a  56                       PUSH ESI
0042799b  e8 b0 c5 fe ff           CALL 0x00413f50
004279a0  83 c4 08                 ADD ESP,0x8
004279a3  85 c0                    TEST EAX,EAX
004279a5  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004279a9  0f 85 25 fe ff ff        JNZ 0x004277d4
004279af  66 0f b6 4c 24 13        MOVZX CX,byte ptr [ESP + 0x13]
004279b5  66 8b 16                 MOV DX,word ptr [ESI]
004279b8  66 2b d1                 SUB DX,CX
004279bb  66 89 57 18              MOV word ptr [EDI + 0x18],DX
004279bf  8a 45 09                 MOV AL,byte ptr [EBP + 0x9]
004279c2  84 c0                    TEST AL,AL
004279c4  74 63                    JZ 0x00427a29
004279c6  6a 02                    PUSH 0x2
004279c8  c7 47 3c 01 00 00 00     MOV dword ptr [EDI + 0x3c],0x1
004279cf  e8 3c 04 fe ff           CALL 0x00407e10
004279d4  8b f0                    MOV ESI,EAX
004279d6  a1 2c a1 4c 00           MOV EAX,[0x004ca12c]
004279db  83 c4 04                 ADD ESP,0x4
004279de  85 c0                    TEST EAX,EAX
004279e0  74 29                    JZ 0x00427a0b
004279e2  6a 00                    PUSH 0x0
004279e4  e8 27 04 fe ff           CALL 0x00407e10
004279e9  83 c4 04                 ADD ESP,0x4
004279ec  85 c0                    TEST EAX,EAX
004279ee  89 47 34                 MOV dword ptr [EDI + 0x34],EAX
004279f1  75 18                    JNZ 0x00427a0b
004279f3  8b 84 24 98 00 00 00     MOV EAX,dword ptr [ESP + 0x98]
004279fa  c7 44 24 14 07 00 00 00  MOV dword ptr [ESP + 0x14],0x7
00427a02  c6 40 1e 00              MOV byte ptr [EAX + 0x1e],0x0
00427a06  e9 c9 fd ff ff           JMP 0x004277d4
00427a0b  56                       PUSH ESI
00427a0c  e8 3f 04 fe ff           CALL 0x00407e50
00427a11  8b 0d 58 d5 4e 00        MOV ECX,dword ptr [0x004ed558]
00427a17  56                       PUSH ESI
00427a18  89 4f 40                 MOV dword ptr [EDI + 0x40],ECX
00427a1b  89 3d 58 d5 4e 00        MOV dword ptr [0x004ed558],EDI
00427a21  e8 6a 04 fe ff           CALL 0x00407e90
00427a26  83 c4 08                 ADD ESP,0x8
00427a29  8b b4 24 98 00 00 00     MOV ESI,dword ptr [ESP + 0x98]
00427a30  8a 45 09                 MOV AL,byte ptr [EBP + 0x9]
00427a33  84 c0                    TEST AL,AL
00427a35  0f 84 9f 00 00 00        JZ 0x00427ada
00427a3b  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00427a3e  33 d2                    XOR EDX,EDX
00427a40  85 c0                    TEST EAX,EAX
00427a42  0f 8e 92 00 00 00        JLE 0x00427ada
00427a48  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00427a4b  83 c1 04                 ADD ECX,0x4
00427a4e  8b ff                    MOV EDI,EDI
00427a50  8b 01                    MOV EAX,dword ptr [ECX]
00427a52  85 c0                    TEST EAX,EAX
00427a54  74 07                    JZ 0x00427a5d
00427a56  8a 58 09                 MOV BL,byte ptr [EAX + 0x9]
00427a59  84 db                    TEST BL,BL
00427a5b  75 19                    JNZ 0x00427a76
00427a5d  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00427a60  42                       INC EDX
00427a61  83 c1 10                 ADD ECX,0x10
00427a64  3b d0                    CMP EDX,EAX
00427a66  7c e8                    JL 0x00427a50
00427a68  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
00427a6f  89 28                    MOV dword ptr [EAX],EBP
00427a71  e9 8d fd ff ff           JMP 0x00427803
00427a76  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
00427a79  85 c9                    TEST ECX,ECX
00427a7b  74 0d                    JZ 0x00427a8a
00427a7d  8d 49 00                 LEA ECX,[ECX]
00427a80  8b 40 18                 MOV EAX,dword ptr [EAX + 0x18]
00427a83  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
00427a86  85 c9                    TEST ECX,ECX
00427a88  75 f6                    JNZ 0x00427a80
00427a8a  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
00427a8d  3b 50 04                 CMP EDX,dword ptr [EAX + 0x4]
00427a90  73 1b                    JNC 0x00427aad
00427a92  89 45 14                 MOV dword ptr [EBP + 0x14],EAX
00427a95  c7 45 18 00 00 00 00     MOV dword ptr [EBP + 0x18],0x0
00427a9c  89 68 18                 MOV dword ptr [EAX + 0x18],EBP
00427a9f  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
00427aa6  89 28                    MOV dword ptr [EAX],EBP
00427aa8  e9 56 fd ff ff           JMP 0x00427803
00427aad  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00427ab0  85 c9                    TEST ECX,ECX
00427ab2  74 11                    JZ 0x00427ac5
00427ab4  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00427ab7  39 51 04                 CMP dword ptr [ECX + 0x4],EDX
00427aba  73 09                    JNC 0x00427ac5
00427abc  8b c1                    MOV EAX,ECX
00427abe  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00427ac1  85 c9                    TEST ECX,ECX
00427ac3  75 ef                    JNZ 0x00427ab4
00427ac5  8b 50 14                 MOV EDX,dword ptr [EAX + 0x14]
00427ac8  8b ca                    MOV ECX,EDX
00427aca  85 c9                    TEST ECX,ECX
00427acc  89 55 14                 MOV dword ptr [EBP + 0x14],EDX
00427acf  89 45 18                 MOV dword ptr [EBP + 0x18],EAX
00427ad2  74 03                    JZ 0x00427ad7
00427ad4  89 69 18                 MOV dword ptr [ECX + 0x18],EBP
00427ad7  89 68 14                 MOV dword ptr [EAX + 0x14],EBP
00427ada  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
00427ae1  89 28                    MOV dword ptr [EAX],EBP
00427ae3  e9 1b fd ff ff           JMP 0x00427803
