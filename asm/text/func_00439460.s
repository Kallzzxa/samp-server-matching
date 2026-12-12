; FUN_00439460 @ 0x00439460, 424 bytes
00439460  83 ec 18                 SUB ESP,0x18
00439463  53                       PUSH EBX
00439464  55                       PUSH EBP
00439465  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
00439469  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0043946c  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0043946f  56                       PUSH ESI
00439470  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
00439473  57                       PUSH EDI
00439474  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00439478  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0043947b  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0043947f  8b 47 48                 MOV EAX,dword ptr [EDI + 0x48]
00439482  8d 58 01                 LEA EBX,[EAX + 0x1]
00439485  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
00439489  8b 5c 24 40              MOV EBX,dword ptr [ESP + 0x40]
0043948d  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00439491  03 cb                    ADD ECX,EBX
00439493  03 c1                    ADD EAX,ECX
00439495  52                       PUSH EDX
00439496  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0043949a  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0043949e  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
004394a2  89 47 48                 MOV dword ptr [EDI + 0x48],EAX
004394a5  e8 46 d5 fd ff           CALL 0x004169f0
004394aa  8b 0f                    MOV ECX,dword ptr [EDI]
004394ac  51                       PUSH ECX
004394ad  8b d8                    MOV EBX,EAX
004394af  e8 bc 95 fd ff           CALL 0x00412a70
004394b4  8b f0                    MOV ESI,EAX
004394b6  83 c4 08                 ADD ESP,0x8
004394b9  85 f6                    TEST ESI,ESI
004394bb  89 74 24 40              MOV dword ptr [ESP + 0x40],ESI
004394bf  75 06                    JNZ 0x004394c7
004394c1  8b 17                    MOV EDX,dword ptr [EDI]
004394c3  c6 42 1e 01              MOV byte ptr [EDX + 0x1e],0x1
004394c7  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004394cb  33 ff                    XOR EDI,EDI
004394cd  85 c0                    TEST EAX,EAX
004394cf  7f 1f                    JG 0x004394f0
004394d1  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
004394d5  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004394d9  5f                       POP EDI
004394da  89 32                    MOV dword ptr [EDX],ESI
004394dc  5e                       POP ESI
004394dd  5d                       POP EBP
004394de  5b                       POP EBX
004394df  83 c4 18                 ADD ESP,0x18
004394e2  c3                       RET
004394e3  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
004394e7  eb 07                    JMP 0x004394f0
004394e9  8d a4 24 00 00 00 00     ; alignment pad
004394f0  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004394f4  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
004394f7  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
004394fb  8b 04 b8                 MOV EAX,dword ptr [EAX + EDI*0x4]
004394fe  51                       PUSH ECX
004394ff  8b 4d 00                 MOV ECX,dword ptr [EBP]
00439502  51                       PUSH ECX
00439503  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00439507  52                       PUSH EDX
00439508  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0043950c  51                       PUSH ECX
0043950d  50                       PUSH EAX
0043950e  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00439512  52                       PUSH EDX
00439513  50                       PUSH EAX
00439514  e8 27 95 ff ff           CALL 0x00432a40
00439519  8b d8                    MOV EBX,EAX
0043951b  83 c4 1c                 ADD ESP,0x1c
0043951e  85 db                    TEST EBX,EBX
00439520  0f 84 d0 00 00 00        JZ 0x004395f6
00439526  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043952a  8d 04 0f                 LEA EAX,[EDI + ECX*0x1]
0043952d  50                       PUSH EAX
0043952e  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00439532  53                       PUSH EBX
00439533  8b f5                    MOV ESI,EBP
00439535  e8 c6 fd ff ff           CALL 0x00439300
0043953a  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0043953e  8b c8                    MOV ECX,EAX
00439540  8d 04 17                 LEA EAX,[EDI + EDX*0x1]
00439543  83 c4 08                 ADD ESP,0x8
00439546  3b c8                    CMP ECX,EAX
00439548  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0043954c  74 30                    JZ 0x0043957e
0043954e  83 7c 24 20 01           CMP dword ptr [ESP + 0x20],0x1
00439553  75 17                    JNZ 0x0043956c
00439555  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00439559  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043955d  e8 be 56 fd ff           CALL 0x0040ec20
00439562  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00439566  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043956a  eb 12                    JMP 0x0043957e
0043956c  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00439570  52                       PUSH EDX
00439571  ba 0f 00 00 00           MOV EDX,0xf
00439576  e8 f5 b8 fd ff           CALL 0x00414e70
0043957b  83 c4 04                 ADD ESP,0x4
0043957e  f6 43 10 81              TEST byte ptr [EBX + 0x10],0x81
00439582  75 4f                    JNZ 0x004395d3
00439584  8b 03                    MOV EAX,dword ptr [EBX]
00439586  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
00439589  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
0043958c  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00439590  51                       PUSH ECX
00439591  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00439595  8d 04 17                 LEA EAX,[EDI + EDX*0x1]
00439598  50                       PUSH EAX
00439599  51                       PUSH ECX
0043959a  8b ce                    MOV ECX,ESI
0043959c  e8 2f c6 fd ff           CALL 0x00415bd0
004395a1  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
004395a5  83 c4 0c                 ADD ESP,0xc
004395a8  85 c0                    TEST EAX,EAX
004395aa  74 27                    JZ 0x004395d3
004395ac  8a 1c 07                 MOV BL,byte ptr [EDI + EAX*0x1]
004395af  8b c6                    MOV EAX,ESI
004395b1  e8 5a c2 fd ff           CALL 0x00415810
004395b6  3c 62                    CMP AL,0x62
004395b8  8b 5c 24 40              MOV EBX,dword ptr [ESP + 0x40]
004395bc  75 03                    JNZ 0x004395c1
004395be  88 04 1f                 MOV byte ptr [EDI + EBX*0x1],AL
004395c1  8a 14 1f                 MOV DL,byte ptr [EDI + EBX*0x1]
004395c4  8b ce                    MOV ECX,ESI
004395c6  e8 f5 51 fd ff           CALL 0x0040e7c0
004395cb  85 c0                    TEST EAX,EAX
004395cd  74 04                    JZ 0x004395d3
004395cf  c6 04 1f 62              MOV byte ptr [EDI + EBX*0x1],0x62
004395d3  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004395d7  47                       INC EDI
004395d8  3b f8                    CMP EDI,EAX
004395da  0f 8c 03 ff ff ff        JL 0x004394e3
004395e0  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
004395e4  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
004395e8  5f                       POP EDI
004395e9  5e                       POP ESI
004395ea  5d                       POP EBP
004395eb  89 10                    MOV dword ptr [EAX],EDX
004395ed  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004395f1  5b                       POP EBX
004395f2  83 c4 18                 ADD ESP,0x18
004395f5  c3                       RET
004395f6  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
004395fa  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004395fe  5f                       POP EDI
004395ff  89 31                    MOV dword ptr [ECX],ESI
00439601  5e                       POP ESI
00439602  5d                       POP EBP
00439603  5b                       POP EBX
00439604  83 c4 18                 ADD ESP,0x18
00439607  c3                       RET
