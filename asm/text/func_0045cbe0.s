; FUN_0045cbe0 @ 0x0045cbe0, 1008 bytes
0045cbe0  83 ec 08                 SUB ESP,0x8
0045cbe3  53                       PUSH EBX
0045cbe4  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0045cbe8  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045cbeb  83 f8 20                 CMP EAX,0x20
0045cbee  56                       PUSH ESI
0045cbef  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
0045cbf3  0f 8d a0 00 00 00        JGE 0x0045cc99
0045cbf9  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0045cbfd  3b c2                    CMP EAX,EDX
0045cbff  7e 1c                    JLE 0x0045cc1d
0045cc01  8d 4c 43 08              LEA ECX,[EBX + EAX*0x2 + 0x8]
0045cc05  2b c2                    SUB EAX,EDX
0045cc07  eb 07                    JMP 0x0045cc10
0045cc09  8d a4 24 00 00 00 00     ; alignment pad
0045cc10  66 8b 71 fe              MOV SI,word ptr [ECX + -0x2]
0045cc14  66 89 31                 MOV word ptr [ECX],SI
0045cc17  83 c1 fe                 ADD ECX,-0x2
0045cc1a  48                       DEC EAX
0045cc1b  75 f3                    JNZ 0x0045cc10
0045cc1d  80 3b 00                 CMP byte ptr [EBX],0x0
0045cc20  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045cc23  74 18                    JZ 0x0045cc3d
0045cc25  3b c2                    CMP EAX,EDX
0045cc27  7e 32                    JLE 0x0045cc5b
0045cc29  8d 4c 83 48              LEA ECX,[EBX + EAX*0x4 + 0x48]
0045cc2d  2b c2                    SUB EAX,EDX
0045cc2f  90                       NOP
0045cc30  8b 71 fc                 MOV ESI,dword ptr [ECX + -0x4]
0045cc33  89 31                    MOV dword ptr [ECX],ESI
0045cc35  83 c1 fc                 ADD ECX,-0x4
0045cc38  48                       DEC EAX
0045cc39  75 f5                    JNZ 0x0045cc30
0045cc3b  eb 1e                    JMP 0x0045cc5b
0045cc3d  40                       INC EAX
0045cc3e  8d 72 01                 LEA ESI,[EDX + 0x1]
0045cc41  3b c6                    CMP EAX,ESI
0045cc43  7e 16                    JLE 0x0045cc5b
0045cc45  8d 8c 83 d0 00 00 00     LEA ECX,[EBX + EAX*0x4 + 0xd0]
0045cc4c  2b c6                    SUB EAX,ESI
0045cc4e  8b ff                    MOV EDI,EDI
0045cc50  8b 71 fc                 MOV ESI,dword ptr [ECX + -0x4]
0045cc53  89 31                    MOV dword ptr [ECX],ESI
0045cc55  83 c1 fc                 ADD ECX,-0x4
0045cc58  48                       DEC EAX
0045cc59  75 f5                    JNZ 0x0045cc50
0045cc5b  66 8b 44 24 14           MOV AX,word ptr [ESP + 0x14]
0045cc60  66 89 44 53 08           MOV word ptr [EBX + EDX*0x2 + 0x8],AX
0045cc65  80 3b 00                 CMP byte ptr [EBX],0x0
0045cc68  74 17                    JZ 0x0045cc81
0045cc6a  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045cc6e  8b 01                    MOV EAX,dword ptr [ECX]
0045cc70  89 44 93 48              MOV dword ptr [EBX + EDX*0x4 + 0x48],EAX
0045cc74  ff 43 04                 INC dword ptr [EBX + 0x4]
0045cc77  5e                       POP ESI
0045cc78  33 c0                    XOR EAX,EAX
0045cc7a  5b                       POP EBX
0045cc7b  83 c4 08                 ADD ESP,0x8
0045cc7e  c2 18 00                 RET 0x18
0045cc81  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045cc85  89 8c 93 d4 00 00 00     MOV dword ptr [EBX + EDX*0x4 + 0xd4],ECX
0045cc8c  ff 43 04                 INC dword ptr [EBX + 0x4]
0045cc8f  5e                       POP ESI
0045cc90  33 c0                    XOR EAX,EAX
0045cc92  5b                       POP EBX
0045cc93  83 c4 08                 ADD ESP,0x8
0045cc96  c2 18 00                 RET 0x18
0045cc99  e8 52 fc ff ff           CALL 0x0045c8f0
0045cc9e  8b d0                    MOV EDX,EAX
0045cca0  8a 03                    MOV AL,byte ptr [EBX]
0045cca2  88 02                    MOV byte ptr [EDX],AL
0045cca4  80 3b 00                 CMP byte ptr [EBX],0x0
0045cca7  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
0045ccab  74 28                    JZ 0x0045ccd5
0045ccad  8b 8b c8 00 00 00        MOV ECX,dword ptr [EBX + 0xc8]
0045ccb3  89 8a c8 00 00 00        MOV dword ptr [EDX + 0xc8],ECX
0045ccb9  8b 83 c8 00 00 00        MOV EAX,dword ptr [EBX + 0xc8]
0045ccbf  85 c0                    TEST EAX,EAX
0045ccc1  74 06                    JZ 0x0045ccc9
0045ccc3  89 90 cc 00 00 00        MOV dword ptr [EAX + 0xcc],EDX
0045ccc9  89 9a cc 00 00 00        MOV dword ptr [EDX + 0xcc],EBX
0045cccf  89 93 c8 00 00 00        MOV dword ptr [EBX + 0xc8],EDX
0045ccd5  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045ccd9  83 f9 10                 CMP ECX,0x10
0045ccdc  55                       PUSH EBP
0045ccdd  57                       PUSH EDI
0045ccde  0f 8c 98 01 00 00        JL 0x0045ce7c
0045cce4  be 10 00 00 00           MOV ESI,0x10
0045cce9  33 ff                    XOR EDI,EDI
0045cceb  3b ce                    CMP ECX,ESI
0045cced  7e 32                    JLE 0x0045cd21
0045ccef  8d 43 28                 LEA EAX,[EBX + 0x28]
0045ccf2  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0045ccf6  8d 41 f0                 LEA EAX,[ECX + -0x10]
0045ccf9  8d 6a 08                 LEA EBP,[EDX + 0x8]
0045ccfc  8b f8                    MOV EDI,EAX
0045ccfe  8d 70 10                 LEA ESI,[EAX + 0x10]
0045cd01  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0045cd05  66 8b 09                 MOV CX,word ptr [ECX]
0045cd08  66 89 4d 00              MOV word ptr [EBP],CX
0045cd0c  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0045cd10  83 c1 02                 ADD ECX,0x2
0045cd13  83 c5 02                 ADD EBP,0x2
0045cd16  48                       DEC EAX
0045cd17  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0045cd1b  75 e4                    JNZ 0x0045cd01
0045cd1d  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0045cd21  66 8b 44 24 1c           MOV AX,word ptr [ESP + 0x1c]
0045cd26  66 89 44 7a 08           MOV word ptr [EDX + EDI*0x2 + 0x8],AX
0045cd2b  47                       INC EDI
0045cd2c  83 fe 20                 CMP ESI,0x20
0045cd2f  7d 1f                    JGE 0x0045cd50
0045cd31  b8 20 00 00 00           MOV EAX,0x20
0045cd36  8d 7c 7a 08              LEA EDI,[EDX + EDI*0x2 + 0x8]
0045cd3a  8d 6c 73 08              LEA EBP,[EBX + ESI*0x2 + 0x8]
0045cd3e  2b c6                    SUB EAX,ESI
0045cd40  66 8b 75 00              MOV SI,word ptr [EBP]
0045cd44  66 89 37                 MOV word ptr [EDI],SI
0045cd47  83 c5 02                 ADD EBP,0x2
0045cd4a  83 c7 02                 ADD EDI,0x2
0045cd4d  48                       DEC EAX
0045cd4e  75 f0                    JNZ 0x0045cd40
0045cd50  33 ed                    XOR EBP,EBP
0045cd52  80 3b 00                 CMP byte ptr [EBX],0x0
0045cd55  b8 10 00 00 00           MOV EAX,0x10
0045cd5a  74 7a                    JZ 0x0045cdd6
0045cd5c  3b c8                    CMP ECX,EAX
0045cd5e  7e 2e                    JLE 0x0045cd8e
0045cd60  8d 83 88 00 00 00        LEA EAX,[EBX + 0x88]
0045cd66  83 c1 f0                 ADD ECX,-0x10
0045cd69  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0045cd6d  8d 72 48                 LEA ESI,[EDX + 0x48]
0045cd70  8b e9                    MOV EBP,ECX
0045cd72  8d 41 10                 LEA EAX,[ECX + 0x10]
0045cd75  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0045cd79  8b 3f                    MOV EDI,dword ptr [EDI]
0045cd7b  89 3e                    MOV dword ptr [ESI],EDI
0045cd7d  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0045cd81  83 c7 04                 ADD EDI,0x4
0045cd84  83 c6 04                 ADD ESI,0x4
0045cd87  49                       DEC ECX
0045cd88  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0045cd8c  75 e7                    JNZ 0x0045cd75
0045cd8e  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045cd92  8b 09                    MOV ECX,dword ptr [ECX]
0045cd94  89 4c aa 48              MOV dword ptr [EDX + EBP*0x4 + 0x48],ECX
0045cd98  45                       INC EBP
0045cd99  83 f8 20                 CMP EAX,0x20
0045cd9c  0f 8d c4 00 00 00        JGE 0x0045ce66
0045cda2  b9 20 00 00 00           MOV ECX,0x20
0045cda7  2b c8                    SUB ECX,EAX
0045cda9  8d 7c aa 48              LEA EDI,[EDX + EBP*0x4 + 0x48]
0045cdad  8d 74 83 48              LEA ESI,[EBX + EAX*0x4 + 0x48]
0045cdb1  03 e9                    ADD EBP,ECX
0045cdb3  8b 06                    MOV EAX,dword ptr [ESI]
0045cdb5  89 07                    MOV dword ptr [EDI],EAX
0045cdb7  83 c6 04                 ADD ESI,0x4
0045cdba  83 c7 04                 ADD EDI,0x4
0045cdbd  49                       DEC ECX
0045cdbe  75 f3                    JNZ 0x0045cdb3
0045cdc0  5f                       POP EDI
0045cdc1  c7 43 04 10 00 00 00     MOV dword ptr [EBX + 0x4],0x10
0045cdc8  89 6a 04                 MOV dword ptr [EDX + 0x4],EBP
0045cdcb  5d                       POP EBP
0045cdcc  5e                       POP ESI
0045cdcd  8b c2                    MOV EAX,EDX
0045cdcf  5b                       POP EBX
0045cdd0  83 c4 08                 ADD ESP,0x8
0045cdd3  c2 18 00                 RET 0x18
0045cdd6  83 f9 10                 CMP ECX,0x10
0045cdd9  7e 31                    JLE 0x0045ce0c
0045cddb  8d 83 14 01 00 00        LEA EAX,[EBX + 0x114]
0045cde1  83 c1 f0                 ADD ECX,-0x10
0045cde4  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0045cde8  8d b2 d0 00 00 00        LEA ESI,[EDX + 0xd0]
0045cdee  8b e9                    MOV EBP,ECX
0045cdf0  8d 41 10                 LEA EAX,[ECX + 0x10]
0045cdf3  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0045cdf7  8b 3f                    MOV EDI,dword ptr [EDI]
0045cdf9  89 3e                    MOV dword ptr [ESI],EDI
0045cdfb  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0045cdff  83 c7 04                 ADD EDI,0x4
0045ce02  83 c6 04                 ADD ESI,0x4
0045ce05  49                       DEC ECX
0045ce06  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0045ce0a  75 e7                    JNZ 0x0045cdf3
0045ce0c  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0045ce10  89 8c aa d0 00 00 00     MOV dword ptr [EDX + EBP*0x4 + 0xd0],ECX
0045ce17  8b 73 04                 MOV ESI,dword ptr [EBX + 0x4]
0045ce1a  45                       INC EBP
0045ce1b  8d 48 01                 LEA ECX,[EAX + 0x1]
0045ce1e  46                       INC ESI
0045ce1f  3b ce                    CMP ECX,ESI
0045ce21  7d 22                    JGE 0x0045ce45
0045ce23  8d b4 aa d0 00 00 00     LEA ESI,[EDX + EBP*0x4 + 0xd0]
0045ce2a  8d 84 83 d4 00 00 00     LEA EAX,[EBX + EAX*0x4 + 0xd4]
0045ce31  8b 38                    MOV EDI,dword ptr [EAX]
0045ce33  83 c0 04                 ADD EAX,0x4
0045ce36  89 3e                    MOV dword ptr [ESI],EDI
0045ce38  8b 7b 04                 MOV EDI,dword ptr [EBX + 0x4]
0045ce3b  41                       INC ECX
0045ce3c  45                       INC EBP
0045ce3d  83 c6 04                 ADD ESI,0x4
0045ce40  47                       INC EDI
0045ce41  3b cf                    CMP ECX,EDI
0045ce43  7c ec                    JL 0x0045ce31
0045ce45  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0045ce49  8d 7a 08                 LEA EDI,[EDX + 0x8]
0045ce4c  c7 40 04 02 00 00 00     MOV dword ptr [EAX + 0x4],0x2
0045ce53  66 8b 0f                 MOV CX,word ptr [EDI]
0045ce56  66 89 08                 MOV word ptr [EAX],CX
0045ce59  8d 4d ff                 LEA ECX,[EBP + -0x1]
0045ce5c  85 c9                    TEST ECX,ECX
0045ce5e  7e 06                    JLE 0x0045ce66
0045ce60  8d 72 0a                 LEA ESI,[EDX + 0xa]
0045ce63  66 f3 a5                 MOVSW.REP ES:EDI,ESI
0045ce66  5f                       POP EDI
0045ce67  c7 43 04 10 00 00 00     MOV dword ptr [EBX + 0x4],0x10
0045ce6e  89 6a 04                 MOV dword ptr [EDX + 0x4],EBP
0045ce71  5d                       POP EBP
0045ce72  5e                       POP ESI
0045ce73  8b c2                    MOV EAX,EDX
0045ce75  5b                       POP EBX
0045ce76  83 c4 08                 ADD ESP,0x8
0045ce79  c2 18 00                 RET 0x18
0045ce7c  8d 42 08                 LEA EAX,[EDX + 0x8]
0045ce7f  8d 4b 26                 LEA ECX,[EBX + 0x26]
0045ce82  8b f0                    MOV ESI,EAX
0045ce84  bd 11 00 00 00           MOV EBP,0x11
0045ce89  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0045ce90  66 8b 39                 MOV DI,word ptr [ECX]
0045ce93  66 89 3e                 MOV word ptr [ESI],DI
0045ce96  83 c1 02                 ADD ECX,0x2
0045ce99  83 c6 02                 ADD ESI,0x2
0045ce9c  4d                       DEC EBP
0045ce9d  75 f1                    JNZ 0x0045ce90
0045ce9f  80 3b 00                 CMP byte ptr [EBX],0x0
0045cea2  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
0045cea6  bd 11 00 00 00           MOV EBP,0x11
0045ceab  74 1d                    JZ 0x0045ceca
0045cead  83 c2 48                 ADD EDX,0x48
0045ceb0  8d 83 84 00 00 00        LEA EAX,[EBX + 0x84]
0045ceb6  8b cd                    MOV ECX,EBP
0045ceb8  8b 30                    MOV ESI,dword ptr [EAX]
0045ceba  89 32                    MOV dword ptr [EDX],ESI
0045cebc  83 c0 04                 ADD EAX,0x4
0045cebf  83 c2 04                 ADD EDX,0x4
0045cec2  49                       DEC ECX
0045cec3  75 f3                    JNZ 0x0045ceb8
0045cec5  e9 bd 00 00 00           JMP 0x0045cf87
0045ceca  8d b2 d0 00 00 00        LEA ESI,[EDX + 0xd0]
0045ced0  8d 8b 10 01 00 00        LEA ECX,[EBX + 0x110]
0045ced6  89 6c 24 2c              MOV dword ptr [ESP + 0x2c],EBP
0045ceda  8d 9b 00 00 00 00        LEA EBX,[EBX]
0045cee0  8b 39                    MOV EDI,dword ptr [ECX]
0045cee2  89 3e                    MOV dword ptr [ESI],EDI
0045cee4  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0045cee8  83 c1 04                 ADD ECX,0x4
0045ceeb  83 c6 04                 ADD ESI,0x4
0045ceee  4f                       DEC EDI
0045ceef  89 7c 24 2c              MOV dword ptr [ESP + 0x2c],EDI
0045cef3  75 eb                    JNZ 0x0045cee0
0045cef5  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
0045cef9  c7 47 04 02 00 00 00     MOV dword ptr [EDI + 0x4],0x2
0045cf00  66 8b 08                 MOV CX,word ptr [EAX]
0045cf03  66 89 0f                 MOV word ptr [EDI],CX
0045cf06  8d 4a 0a                 LEA ECX,[EDX + 0xa]
0045cf09  66 8b 11                 MOV DX,word ptr [ECX]
0045cf0c  66 89 10                 MOV word ptr [EAX],DX
0045cf0f  66 8b 51 02              MOV DX,word ptr [ECX + 0x2]
0045cf13  66 89 50 02              MOV word ptr [EAX + 0x2],DX
0045cf17  66 8b 51 04              MOV DX,word ptr [ECX + 0x4]
0045cf1b  66 89 50 04              MOV word ptr [EAX + 0x4],DX
0045cf1f  66 8b 51 06              MOV DX,word ptr [ECX + 0x6]
0045cf23  66 89 50 06              MOV word ptr [EAX + 0x6],DX
0045cf27  66 8b 51 08              MOV DX,word ptr [ECX + 0x8]
0045cf2b  66 89 50 08              MOV word ptr [EAX + 0x8],DX
0045cf2f  66 8b 51 0a              MOV DX,word ptr [ECX + 0xa]
0045cf33  66 89 50 0a              MOV word ptr [EAX + 0xa],DX
0045cf37  66 8b 51 0c              MOV DX,word ptr [ECX + 0xc]
0045cf3b  66 89 50 0c              MOV word ptr [EAX + 0xc],DX
0045cf3f  66 8b 51 0e              MOV DX,word ptr [ECX + 0xe]
0045cf43  66 89 50 0e              MOV word ptr [EAX + 0xe],DX
0045cf47  66 8b 51 10              MOV DX,word ptr [ECX + 0x10]
0045cf4b  66 89 50 10              MOV word ptr [EAX + 0x10],DX
0045cf4f  66 8b 51 12              MOV DX,word ptr [ECX + 0x12]
0045cf53  66 89 50 12              MOV word ptr [EAX + 0x12],DX
0045cf57  66 8b 51 14              MOV DX,word ptr [ECX + 0x14]
0045cf5b  66 89 50 14              MOV word ptr [EAX + 0x14],DX
0045cf5f  66 8b 51 16              MOV DX,word ptr [ECX + 0x16]
0045cf63  66 89 50 16              MOV word ptr [EAX + 0x16],DX
0045cf67  66 8b 51 18              MOV DX,word ptr [ECX + 0x18]
0045cf6b  66 89 50 18              MOV word ptr [EAX + 0x18],DX
0045cf6f  66 8b 51 1a              MOV DX,word ptr [ECX + 0x1a]
0045cf73  66 89 50 1a              MOV word ptr [EAX + 0x1a],DX
0045cf77  66 8b 51 1c              MOV DX,word ptr [ECX + 0x1c]
0045cf7b  66 8b 49 1e              MOV CX,word ptr [ECX + 0x1e]
0045cf7f  66 89 50 1c              MOV word ptr [EAX + 0x1c],DX
0045cf83  66 89 48 1e              MOV word ptr [EAX + 0x1e],CX
0045cf87  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0045cf8b  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0045cf8f  8d 54 24 24              LEA EDX,[ESP + 0x24]
0045cf93  52                       PUSH EDX
0045cf94  53                       PUSH EBX
0045cf95  56                       PUSH ESI
0045cf96  c7 43 04 0f 00 00 00     MOV dword ptr [EBX + 0x4],0xf
0045cf9d  e8 8e e9 ff ff           CALL 0x0045b930
0045cfa2  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0045cfa6  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0045cfaa  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0045cfae  57                       PUSH EDI
0045cfaf  53                       PUSH EBX
0045cfb0  50                       PUSH EAX
0045cfb1  51                       PUSH ECX
0045cfb2  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045cfb6  52                       PUSH EDX
0045cfb7  56                       PUSH ESI
0045cfb8  e8 23 fc ff ff           CALL 0x0045cbe0
0045cfbd  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045cfc1  5f                       POP EDI
0045cfc2  89 6a 04                 MOV dword ptr [EDX + 0x4],EBP
0045cfc5  5d                       POP EBP
0045cfc6  5e                       POP ESI
0045cfc7  8b c2                    MOV EAX,EDX
0045cfc9  5b                       POP EBX
0045cfca  83 c4 08                 ADD ESP,0x8
0045cfcd  c2 18 00                 RET 0x18
