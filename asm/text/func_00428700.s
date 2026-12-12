; FUN_00428700 @ 0x00428700, 1514 bytes
00428700  83 ec 24                 SUB ESP,0x24
00428703  53                       PUSH EBX
00428704  55                       PUSH EBP
00428705  56                       PUSH ESI
00428706  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
0042870a  57                       PUSH EDI
0042870b  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
0042870e  33 ed                    XOR EBP,EBP
00428710  8b c6                    MOV EAX,ESI
00428712  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00428716  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0042871a  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
0042871e  e8 6d 43 fe ff           CALL 0x0040ca90
00428723  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00428727  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0042872a  83 c0 24                 ADD EAX,0x24
0042872d  e8 4e 08 fe ff           CALL 0x00408f80
00428732  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00428736  8b d8                    MOV EBX,EAX
00428738  3b d9                    CMP EBX,ECX
0042873a  72 15                    JC 0x00428751
0042873c  68 02 bd 00 00           PUSH 0xbd02
00428741  e8 4a 50 ff ff           CALL 0x0041d790
00428746  83 c4 04                 ADD ESP,0x4
00428749  5f                       POP EDI
0042874a  5e                       POP ESI
0042874b  5d                       POP EBP
0042874c  5b                       POP EBX
0042874d  83 c4 24                 ADD ESP,0x24
00428750  c3                       RET
00428751  85 db                    TEST EBX,EBX
00428753  0f 86 60 04 00 00        JBE 0x00428bb9
00428759  8a 44 24 48              MOV AL,byte ptr [ESP + 0x48]
0042875d  84 c0                    TEST AL,AL
0042875f  c6 44 24 12 00           MOV byte ptr [ESP + 0x12],0x0
00428764  74 37                    JZ 0x0042879d
00428766  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0042876a  3b c1                    CMP EAX,ECX
0042876c  77 2f                    JA 0x0042879d
0042876e  8d 4c 24 13              LEA ECX,[ESP + 0x13]
00428772  6a 00                    PUSH 0x0
00428774  51                       PUSH ECX
00428775  8b ce                    MOV ECX,ESI
00428777  e8 b4 ed ff ff           CALL 0x00427530
0042877c  83 c4 08                 ADD ESP,0x8
0042877f  85 c0                    TEST EAX,EAX
00428781  0f 85 5b 05 00 00        JNZ 0x00428ce2
00428787  80 7c 24 13 02           CMP byte ptr [ESP + 0x13],0x2
0042878c  75 05                    JNZ 0x00428793
0042878e  c6 44 24 12 01           MOV byte ptr [ESP + 0x12],0x1
00428793  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
00428797  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0042879b  89 02                    MOV dword ptr [EDX],EAX
0042879d  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
004287a0  51                       PUSH ECX
004287a1  e8 aa ae ff ff           CALL 0x00423650
004287a6  83 c4 04                 ADD ESP,0x4
004287a9  85 c0                    TEST EAX,EAX
004287ab  0f 85 31 05 00 00        JNZ 0x00428ce2
004287b1  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
004287b4  8d 43 ff                 LEA EAX,[EBX + -0x1]
004287b7  83 c1 24                 ADD ECX,0x24
004287ba  e8 e1 07 fe ff           CALL 0x00408fa0
004287bf  90                       NOP
004287c0  85 ed                    TEST EBP,EBP
004287c2  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
004287c6  74 10                    JZ 0x004287d8
004287c8  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
004287cb  e8 b0 07 fe ff           CALL 0x00408f80
004287d0  8b c8                    MOV ECX,EAX
004287d2  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
004287d6  eb 11                    JMP 0x004287e9
004287d8  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
004287db  83 c0 20                 ADD EAX,0x20
004287de  e8 9d 07 fe ff           CALL 0x00408f80
004287e3  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004287e7  8b c8                    MOV ECX,EAX
004287e9  3b 4c 24 24              CMP ECX,dword ptr [ESP + 0x24]
004287ed  76 0c                    JBE 0x004287fb
004287ef  68 2f bd 00 00           PUSH 0xbd2f
004287f4  e8 97 4f ff ff           CALL 0x0041d790
004287f9  eb 12                    JMP 0x0042880d
004287fb  8d 54 24 14              LEA EDX,[ESP + 0x14]
004287ff  52                       PUSH EDX
00428800  33 c0                    XOR EAX,EAX
00428802  8b fe                    MOV EDI,ESI
00428804  e8 c7 b0 ff ff           CALL 0x004238d0
00428809  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0042880d  8b d8                    MOV EBX,EAX
0042880f  83 c4 04                 ADD ESP,0x4
00428812  85 db                    TEST EBX,EBX
00428814  0f 85 09 03 00 00        JNZ 0x00428b23
0042881a  8b 7d 40                 MOV EDI,dword ptr [EBP + 0x40]
0042881d  8d 47 04                 LEA EAX,[EDI + 0x4]
00428820  89 7c 24 2c              MOV dword ptr [ESP + 0x2c],EDI
00428824  e8 57 07 fe ff           CALL 0x00408f80
00428829  85 c0                    TEST EAX,EAX
0042882b  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042882f  75 48                    JNZ 0x00428879
00428831  8a 4c 24 12              MOV CL,byte ptr [ESP + 0x12]
00428835  84 c9                    TEST CL,CL
00428837  75 40                    JNZ 0x00428879
00428839  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0042883c  50                       PUSH EAX
0042883d  e8 0e ae ff ff           CALL 0x00423650
00428842  8b d8                    MOV EBX,EAX
00428844  83 c4 04                 ADD ESP,0x4
00428847  85 db                    TEST EBX,EBX
00428849  0f 85 e0 02 00 00        JNZ 0x00428b2f
0042884f  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00428853  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
00428857  89 0a                    MOV dword ptr [EDX],ECX
00428859  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
0042885c  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00428860  8b 51 40                 MOV EDX,dword ptr [ECX + 0x40]
00428863  8b 00                    MOV EAX,dword ptr [EAX]
00428865  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00428869  89 42 20                 MOV dword ptr [EDX + 0x20],EAX
0042886c  89 29                    MOV dword ptr [ECX],EBP
0042886e  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00428872  8b eb                    MOV EBP,EBX
00428874  e9 88 02 00 00           JMP 0x00428b01
00428879  0f b7 56 18              MOVZX EDX,word ptr [ESI + 0x18]
0042887d  c1 ea 02                 SHR EDX,0x2
00428880  83 ea 02                 SUB EDX,0x2
00428883  3b c2                    CMP EAX,EDX
00428885  0f 87 ef 02 00 00        JA 0x00428b7a
0042888b  8a 4c 24 12              MOV CL,byte ptr [ESP + 0x12]
0042888f  84 c9                    TEST CL,CL
00428891  0f 84 48 01 00 00        JZ 0x004289df
00428897  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0042889b  39 4c 24 44              CMP dword ptr [ESP + 0x44],ECX
0042889f  0f 85 3a 01 00 00        JNZ 0x004289df
004288a5  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
004288a9  89 2a                    MOV dword ptr [EDX],EBP
004288ab  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
004288ae  50                       PUSH EAX
004288af  c6 44 24 16 00           MOV byte ptr [ESP + 0x16],0x0
004288b4  e8 97 ad ff ff           CALL 0x00423650
004288b9  8b d8                    MOV EBX,EAX
004288bb  83 c4 04                 ADD ESP,0x4
004288be  85 db                    TEST EBX,EBX
004288c0  0f 85 69 02 00 00        JNZ 0x00428b2f
004288c6  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004288ca  85 c0                    TEST EAX,EAX
004288cc  75 3d                    JNZ 0x0042890b
004288ce  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004288d2  85 c0                    TEST EAX,EAX
004288d4  75 1a                    JNZ 0x004288f0
004288d6  8b 4d 40                 MOV ECX,dword ptr [EBP + 0x40]
004288d9  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004288dd  8b 42 40                 MOV EAX,dword ptr [EDX + 0x40]
004288e0  8b 09                    MOV ECX,dword ptr [ECX]
004288e2  89 48 20                 MOV dword ptr [EAX + 0x20],ECX
004288e5  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
004288e9  8b eb                    MOV EBP,EBX
004288eb  e9 11 02 00 00           JMP 0x00428b01
004288f0  8b 55 40                 MOV EDX,dword ptr [EBP + 0x40]
004288f3  8b 40 40                 MOV EAX,dword ptr [EAX + 0x40]
004288f6  8b 0a                    MOV ECX,dword ptr [EDX]
004288f8  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
00428900  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00428904  89 08                    MOV dword ptr [EAX],ECX
00428906  e9 f6 01 00 00           JMP 0x00428b01
0042890b  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
0042890e  83 c0 08                 ADD EAX,0x8
00428911  e8 6a 06 fe ff           CALL 0x00408f80
00428916  8b c8                    MOV ECX,EAX
00428918  3b 4c 24 24              CMP ECX,dword ptr [ESP + 0x24]
0042891c  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00428920  0f 87 65 02 00 00        JA 0x00428b8b
00428926  8d 54 24 30              LEA EDX,[ESP + 0x30]
0042892a  52                       PUSH EDX
0042892b  33 c0                    XOR EAX,EAX
0042892d  8b fe                    MOV EDI,ESI
0042892f  e8 9c af ff ff           CALL 0x004238d0
00428934  8b d8                    MOV EBX,EAX
00428936  83 c4 04                 ADD ESP,0x4
00428939  85 db                    TEST EBX,EBX
0042893b  0f 85 ee 01 00 00        JNZ 0x00428b2f
00428941  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
00428945  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
00428948  50                       PUSH EAX
00428949  e8 02 ad ff ff           CALL 0x00423650
0042894e  8b d8                    MOV EBX,EAX
00428950  83 c4 04                 ADD ESP,0x4
00428953  85 db                    TEST EBX,EBX
00428955  0f 85 41 02 00 00        JNZ 0x00428b9c
0042895b  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0042895f  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00428962  8b 01                    MOV EAX,dword ptr [ECX]
00428964  8b 55 40                 MOV EDX,dword ptr [EBP + 0x40]
00428967  89 02                    MOV dword ptr [EDX],EAX
00428969  8b 4d 40                 MOV ECX,dword ptr [EBP + 0x40]
0042896c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00428970  48                       DEC EAX
00428971  83 c1 04                 ADD ECX,0x4
00428974  e8 27 06 fe ff           CALL 0x00408fa0
00428979  8b 76 40                 MOV ESI,dword ptr [ESI + 0x40]
0042897c  8b 7d 40                 MOV EDI,dword ptr [EBP + 0x40]
0042897f  8b c8                    MOV ECX,EAX
00428981  83 c6 0c                 ADD ESI,0xc
00428984  83 c7 08                 ADD EDI,0x8
00428987  8b c5                    MOV EAX,EBP
00428989  f3 a5                    MOVSD.REP ES:EDI,ESI
0042898b  e8 80 ec ff ff           CALL 0x00427610
00428990  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00428994  85 c0                    TEST EAX,EAX
00428996  75 0c                    JNZ 0x004289a4
00428998  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0042899c  8b 49 40                 MOV ECX,dword ptr [ECX + 0x40]
0042899f  83 c1 20                 ADD ECX,0x20
004289a2  eb 1d                    JMP 0x004289c1
004289a4  8b 50 44                 MOV EDX,dword ptr [EAX + 0x44]
004289a7  52                       PUSH EDX
004289a8  e8 a3 ac ff ff           CALL 0x00423650
004289ad  8b d8                    MOV EBX,EAX
004289af  83 c4 04                 ADD ESP,0x4
004289b2  85 db                    TEST EBX,EBX
004289b4  0f 85 71 01 00 00        JNZ 0x00428b2b
004289ba  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004289be  8b 49 40                 MOV ECX,dword ptr [ECX + 0x40]
004289c1  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004289c5  e8 d6 05 fe ff           CALL 0x00408fa0
004289ca  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
004289ce  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
004289d6  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
004289da  e9 22 01 00 00           JMP 0x00428b01
004289df  85 c0                    TEST EAX,EAX
004289e1  0f 86 1a 01 00 00        JBE 0x00428b01
004289e7  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
004289ea  52                       PUSH EDX
004289eb  e8 60 ac ff ff           CALL 0x00423650
004289f0  8b d8                    MOV EBX,EAX
004289f2  83 c4 04                 ADD ESP,0x4
004289f5  85 db                    TEST EBX,EBX
004289f7  0f 85 32 01 00 00        JNZ 0x00428b2f
004289fd  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00428a01  33 f6                    XOR ESI,ESI
00428a03  85 c0                    TEST EAX,EAX
00428a05  76 5f                    JBE 0x00428a66
00428a07  8d 47 08                 LEA EAX,[EDI + 0x8]
00428a0a  e8 71 05 fe ff           CALL 0x00408f80
00428a0f  8b f8                    MOV EDI,EAX
00428a11  2b 7c 24 44              SUB EDI,dword ptr [ESP + 0x44]
00428a15  79 02                    JNS 0x00428a19
00428a17  f7 df                    NEG EDI
00428a19  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00428a1d  bd 01 00 00 00           MOV EBP,0x1
00428a22  3b c5                    CMP EAX,EBP
00428a24  76 38                    JBE 0x00428a5e
00428a26  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00428a2a  83 c0 0c                 ADD EAX,0xc
00428a2d  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00428a31  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00428a35  e8 46 05 fe ff           CALL 0x00408f80
00428a3a  2b 44 24 44              SUB EAX,dword ptr [ESP + 0x44]
00428a3e  79 02                    JNS 0x00428a42
00428a40  f7 d8                    NEG EAX
00428a42  3b c7                    CMP EAX,EDI
00428a44  7d 04                    JGE 0x00428a4a
00428a46  8b f5                    MOV ESI,EBP
00428a48  8b f8                    MOV EDI,EAX
00428a4a  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00428a4e  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00428a52  45                       INC EBP
00428a53  83 c1 04                 ADD ECX,0x4
00428a56  3b e8                    CMP EBP,EAX
00428a58  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00428a5c  72 d3                    JC 0x00428a31
00428a5e  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00428a62  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00428a66  8d 44 b7 08              LEA EAX,[EDI + ESI*0x4 + 0x8]
00428a6a  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00428a6e  e8 0d 05 fe ff           CALL 0x00408f80
00428a73  3b 44 24 24              CMP EAX,dword ptr [ESP + 0x24]
00428a77  0f 87 28 01 00 00        JA 0x00428ba5
00428a7d  8a 4c 24 12              MOV CL,byte ptr [ESP + 0x12]
00428a81  84 c9                    TEST CL,CL
00428a83  74 06                    JZ 0x00428a8b
00428a85  3b 44 24 44              CMP EAX,dword ptr [ESP + 0x44]
00428a89  75 72                    JNZ 0x00428afd
00428a8b  8b 5c 24 40              MOV EBX,dword ptr [ESP + 0x40]
00428a8f  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00428a93  89 03                    MOV dword ptr [EBX],EAX
00428a95  8d 41 ff                 LEA EAX,[ECX + -0x1]
00428a98  3b f0                    CMP ESI,EAX
00428a9a  73 0a                    JNC 0x00428aa6
00428a9c  8b 4c 8f 04              MOV ECX,dword ptr [EDI + ECX*0x4 + 0x4]
00428aa0  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00428aa4  89 0a                    MOV dword ptr [EDX],ECX
00428aa6  8d 4f 04                 LEA ECX,[EDI + 0x4]
00428aa9  e8 f2 04 fe ff           CALL 0x00408fa0
00428aae  8b 33                    MOV ESI,dword ptr [EBX]
00428ab0  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
00428ab4  8b d6                    MOV EDX,ESI
00428ab6  8b c7                    MOV EAX,EDI
00428ab8  e8 13 3c fe ff           CALL 0x0040c6d0
00428abd  8b 6c 24 3c              MOV EBP,dword ptr [ESP + 0x3c]
00428ac1  f7 d8                    NEG EAX
00428ac3  1b c0                    SBB EAX,EAX
00428ac5  40                       INC EAX
00428ac6  55                       PUSH EBP
00428ac7  8b ce                    MOV ECX,ESI
00428ac9  e8 02 ae ff ff           CALL 0x004238d0
00428ace  8b d8                    MOV EBX,EAX
00428ad0  83 c4 04                 ADD ESP,0x4
00428ad3  85 db                    TEST EBX,EBX
00428ad5  75 1d                    JNZ 0x00428af4
00428ad7  8b 45 00                 MOV EAX,dword ptr [EBP]
00428ada  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
00428add  51                       PUSH ECX
00428ade  e8 6d ab ff ff           CALL 0x00423650
00428ae3  8b d8                    MOV EBX,EAX
00428ae5  83 c4 04                 ADD ESP,0x4
00428ae8  85 db                    TEST EBX,EBX
00428aea  74 08                    JZ 0x00428af4
00428aec  8b 45 00                 MOV EAX,dword ptr [EBP]
00428aef  e8 1c eb ff ff           CALL 0x00427610
00428af4  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00428af8  c6 44 24 12 00           MOV byte ptr [ESP + 0x12],0x0
00428afd  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
00428b01  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00428b05  e8 06 eb ff ff           CALL 0x00427610
00428b0a  8a 44 24 12              MOV AL,byte ptr [ESP + 0x12]
00428b0e  84 c0                    TEST AL,AL
00428b10  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00428b18  74 15                    JZ 0x00428b2f
00428b1a  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00428b1e  e9 9d fc ff ff           JMP 0x004287c0
00428b23  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
00428b2b  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00428b2f  8b c5                    MOV EAX,EBP
00428b31  e8 da ea ff ff           CALL 0x00427610
00428b36  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00428b3a  e8 d1 ea ff ff           CALL 0x00427610
00428b3f  85 db                    TEST EBX,EBX
00428b41  0f 85 8f 01 00 00        JNZ 0x00428cd6
00428b47  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00428b4b  8b 09                    MOV ECX,dword ptr [ECX]
00428b4d  8b 41 44                 MOV EAX,dword ptr [ECX + 0x44]
00428b50  e8 fb 2d fe ff           CALL 0x0040b950
00428b55  83 f8 01                 CMP EAX,0x1
00428b58  0f 8e 6b 01 00 00        JLE 0x00428cc9
00428b5e  8b c1                    MOV EAX,ECX
00428b60  e8 ab ea ff ff           CALL 0x00427610
00428b65  68 ef bd 00 00           PUSH 0xbdef
00428b6a  e8 21 4c ff ff           CALL 0x0041d790
00428b6f  83 c4 04                 ADD ESP,0x4
00428b72  5f                       POP EDI
00428b73  5e                       POP ESI
00428b74  5d                       POP EBP
00428b75  5b                       POP EBX
00428b76  83 c4 24                 ADD ESP,0x24
00428b79  c3                       RET
00428b7a  68 49 bd 00 00           PUSH 0xbd49
00428b7f  e8 0c 4c ff ff           CALL 0x0041d790
00428b84  83 c4 04                 ADD ESP,0x4
00428b87  8b d8                    MOV EBX,EAX
00428b89  eb a4                    JMP 0x00428b2f
00428b8b  68 65 bd 00 00           PUSH 0xbd65
00428b90  e8 fb 4b ff ff           CALL 0x0041d790
00428b95  83 c4 04                 ADD ESP,0x4
00428b98  8b d8                    MOV EBX,EAX
00428b9a  eb 93                    JMP 0x00428b2f
00428b9c  8b c5                    MOV EAX,EBP
00428b9e  e8 6d ea ff ff           CALL 0x00427610
00428ba3  eb 86                    JMP 0x00428b2b
00428ba5  68 a2 bd 00 00           PUSH 0xbda2
00428baa  e8 e1 4b ff ff           CALL 0x0041d790
00428baf  83 c4 04                 ADD ESP,0x4
00428bb2  8b d8                    MOV EBX,EAX
00428bb4  e9 76 ff ff ff           JMP 0x00428b2f
00428bb9  8b 57 44                 MOV EDX,dword ptr [EDI + 0x44]
00428bbc  52                       PUSH EDX
00428bbd  e8 8e aa ff ff           CALL 0x00423650
00428bc2  83 c4 04                 ADD ESP,0x4
00428bc5  85 c0                    TEST EAX,EAX
00428bc7  0f 85 15 01 00 00        JNZ 0x00428ce2
00428bcd  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
00428bd2  0f b7 7e 16              MOVZX EDI,word ptr [ESI + 0x16]
00428bd6  99                       CDQ
00428bd7  f7 ff                    IDIV EDI
00428bd9  8b 5e 28                 MOV EBX,dword ptr [ESI + 0x28]
00428bdc  43                       INC EBX
00428bdd  8b cb                    MOV ECX,EBX
00428bdf  89 5e 28                 MOV dword ptr [ESI + 0x28],EBX
00428be2  40                       INC EAX
00428be3  3b c8                    CMP ECX,EAX
00428be5  75 04                    JNZ 0x00428beb
00428be7  41                       INC ECX
00428be8  89 4e 28                 MOV dword ptr [ESI + 0x28],ECX
00428beb  8a 46 14                 MOV AL,byte ptr [ESI + 0x14]
00428bee  84 c0                    TEST AL,AL
00428bf0  0f 84 79 00 00 00        JZ 0x00428c6f
00428bf6  8b 5e 28                 MOV EBX,dword ptr [ESI + 0x28]
00428bf9  53                       PUSH EBX
00428bfa  8b fe                    MOV EDI,ESI
00428bfc  e8 3f 3b fe ff           CALL 0x0040c740
00428c01  83 c4 04                 ADD ESP,0x4
00428c04  3b c3                    CMP EAX,EBX
00428c06  75 67                    JNZ 0x00428c6f
00428c08  8d 44 24 38              LEA EAX,[ESP + 0x38]
00428c0c  50                       PUSH EAX
00428c0d  b8 01 00 00 00           MOV EAX,0x1
00428c12  8b cb                    MOV ECX,EBX
00428c14  c7 44 24 3c 00 00 00 00  MOV dword ptr [ESP + 0x3c],0x0
00428c1c  e8 af ac ff ff           CALL 0x004238d0
00428c21  8b f8                    MOV EDI,EAX
00428c23  83 c4 04                 ADD ESP,0x4
00428c26  85 ff                    TEST EDI,EDI
00428c28  75 1d                    JNZ 0x00428c47
00428c2a  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
00428c2e  8b 4b 44                 MOV ECX,dword ptr [EBX + 0x44]
00428c31  51                       PUSH ECX
00428c32  e8 19 aa ff ff           CALL 0x00423650
00428c37  8b f8                    MOV EDI,EAX
00428c39  83 c4 04                 ADD ESP,0x4
00428c3c  8b c3                    MOV EAX,EBX
00428c3e  e8 cd e9 ff ff           CALL 0x00427610
00428c43  85 ff                    TEST EDI,EDI
00428c45  74 0a                    JZ 0x00428c51
00428c47  8b c7                    MOV EAX,EDI
00428c49  5f                       POP EDI
00428c4a  5e                       POP ESI
00428c4b  5d                       POP EBP
00428c4c  5b                       POP EBX
00428c4d  83 c4 24                 ADD ESP,0x24
00428c50  c3                       RET
00428c51  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
00428c56  0f b7 7e 16              MOVZX EDI,word ptr [ESI + 0x16]
00428c5a  99                       CDQ
00428c5b  f7 ff                    IDIV EDI
00428c5d  8b 5e 28                 MOV EBX,dword ptr [ESI + 0x28]
00428c60  43                       INC EBX
00428c61  8b cb                    MOV ECX,EBX
00428c63  89 5e 28                 MOV dword ptr [ESI + 0x28],EBX
00428c66  40                       INC EAX
00428c67  3b c8                    CMP ECX,EAX
00428c69  75 04                    JNZ 0x00428c6f
00428c6b  41                       INC ECX
00428c6c  89 4e 28                 MOV dword ptr [ESI + 0x28],ECX
00428c6f  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00428c72  8b 4a 40                 MOV ECX,dword ptr [EDX + 0x40]
00428c75  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
00428c78  83 c1 1c                 ADD ECX,0x1c
00428c7b  e8 20 03 fe ff           CALL 0x00408fa0
00428c80  8b 4e 28                 MOV ECX,dword ptr [ESI + 0x28]
00428c83  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00428c87  8b 5c 24 3c              MOV EBX,dword ptr [ESP + 0x3c]
00428c8b  89 08                    MOV dword ptr [EAX],ECX
00428c8d  53                       PUSH EBX
00428c8e  b8 01 00 00 00           MOV EAX,0x1
00428c93  8b fe                    MOV EDI,ESI
00428c95  e8 36 ac ff ff           CALL 0x004238d0
00428c9a  83 c4 04                 ADD ESP,0x4
00428c9d  85 c0                    TEST EAX,EAX
00428c9f  75 41                    JNZ 0x00428ce2
00428ca1  8b 0b                    MOV ECX,dword ptr [EBX]
00428ca3  8b 51 44                 MOV EDX,dword ptr [ECX + 0x44]
00428ca6  52                       PUSH EDX
00428ca7  e8 a4 a9 ff ff           CALL 0x00423650
00428cac  8b d8                    MOV EBX,EAX
00428cae  83 c4 04                 ADD ESP,0x4
00428cb1  85 db                    TEST EBX,EBX
00428cb3  0f 84 76 fe ff ff        JZ 0x00428b2f
00428cb9  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00428cbd  8b 00                    MOV EAX,dword ptr [EAX]
00428cbf  e8 4c e9 ff ff           CALL 0x00427610
00428cc4  e9 66 fe ff ff           JMP 0x00428b2f
00428cc9  5f                       POP EDI
00428cca  5e                       POP ESI
00428ccb  5d                       POP EBP
00428ccc  8b c3                    MOV EAX,EBX
00428cce  c6 01 00                 MOV byte ptr [ECX],0x0
00428cd1  5b                       POP EBX
00428cd2  83 c4 24                 ADD ESP,0x24
00428cd5  c3                       RET
00428cd6  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00428cda  c7 02 00 00 00 00        MOV dword ptr [EDX],0x0
00428ce0  8b c3                    MOV EAX,EBX
00428ce2  5f                       POP EDI
00428ce3  5e                       POP ESI
00428ce4  5d                       POP EBP
00428ce5  5b                       POP EBX
00428ce6  83 c4 24                 ADD ESP,0x24
00428ce9  c3                       RET
