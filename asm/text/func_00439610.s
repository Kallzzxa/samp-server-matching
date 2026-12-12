; FUN_00439610 @ 0x00439610, 3580 bytes
00439610  83 ec 7c                 SUB ESP,0x7c
00439613  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
0043961a  53                       PUSH EBX
0043961b  55                       PUSH EBP
0043961c  8b 28                    MOV EBP,dword ptr [EAX]
0043961e  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00439621  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
00439625  8b 50 1c                 MOV EDX,dword ptr [EAX + 0x1c]
00439628  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0043962c  8b 94 24 8c 00 00 00     MOV EDX,dword ptr [ESP + 0x8c]
00439633  c1 e2 06                 SHL EDX,0x6
00439636  8d 5c 02 28              LEA EBX,[EDX + EAX*0x1 + 0x28]
0043963a  0f b6 53 28              MOVZX EDX,byte ptr [EBX + 0x28]
0043963e  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00439641  6b d2 38                 IMUL EDX,EDX,0x38
00439644  56                       PUSH ESI
00439645  8d 44 02 08              LEA EAX,[EDX + EAX*0x1 + 0x8]
00439649  57                       PUSH EDI
0043964a  8b 78 18                 MOV EDI,dword ptr [EAX + 0x18]
0043964d  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00439651  8b 03                    MOV EAX,dword ptr [EBX]
00439653  8b f0                    MOV ESI,EAX
00439655  c1 ee 19                 SHR ESI,0x19
00439658  33 c9                    XOR ECX,ECX
0043965a  83 e6 01                 AND ESI,0x1
0043965d  a9 00 00 80 00           TEST EAX,0x800000
00439662  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
00439666  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
0043966a  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0043966e  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
00439672  74 12                    JZ 0x00439686
00439674  f6 84 24 98 00 00 00 40  TEST byte ptr [ESP + 0x98],0x40
0043967c  c7 44 24 5c 01 00 00 00  MOV dword ptr [ESP + 0x5c],0x1
00439684  74 04                    JZ 0x0043968a
00439686  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
0043968a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0043968e  e8 fd b7 fd ff           CALL 0x00414e90
00439693  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00439697  89 43 1c                 MOV dword ptr [EBX + 0x1c],EAX
0043969a  89 43 18                 MOV dword ptr [EBX + 0x18],EAX
0043969d  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004396a1  e8 ea b7 fd ff           CALL 0x00414e90
004396a6  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
004396aa  89 43 20                 MOV dword ptr [EBX + 0x20],EAX
004396ad  8a 43 28                 MOV AL,byte ptr [EBX + 0x28]
004396b0  84 c0                    TEST AL,AL
004396b2  76 2a                    JBE 0x004396de
004396b4  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
004396b8  f6 41 15 08              TEST byte ptr [ECX + 0x15],0x8
004396bc  74 20                    JZ 0x004396de
004396be  8b 55 48                 MOV EDX,dword ptr [EBP + 0x48]
004396c1  42                       INC EDX
004396c2  89 55 48                 MOV dword ptr [EBP + 0x48],EDX
004396c5  8b c2                    MOV EAX,EDX
004396c7  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004396cb  52                       PUSH EDX
004396cc  33 c9                    XOR ECX,ECX
004396ce  ba 07 00 00 00           MOV EDX,0x7
004396d3  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
004396d6  e8 95 b7 fd ff           CALL 0x00414e70
004396db  83 c4 04                 ADD ESP,0x4
004396de  8b 03                    MOV EAX,dword ptr [EBX]
004396e0  a9 00 00 00 08           TEST EAX,0x8000000
004396e5  0f 84 9a 01 00 00        JZ 0x00439885
004396eb  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
004396ee  8b 38                    MOV EDI,dword ptr [EAX]
004396f0  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
004396f3  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004396f6  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
004396fa  8b c5                    MOV EAX,EBP
004396fc  89 7c 24 4c              MOV dword ptr [ESP + 0x4c],EDI
00439700  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00439704  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
00439708  e8 83 53 fd ff           CALL 0x0040ea90
0043970d  8d 77 02                 LEA ESI,[EDI + 0x2]
00439710  8b cd                    MOV ECX,EBP
00439712  89 74 24 58              MOV dword ptr [ESP + 0x58],ESI
00439716  e8 45 55 fd ff           CALL 0x0040ec60
0043971b  b9 01 00 00 00           MOV ECX,0x1
00439720  3b f9                    CMP EDI,ECX
00439722  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00439726  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
0043972a  7c 77                    JL 0x004397a3
0043972c  8d 64 24 00              LEA ESP,[ESP]
00439730  33 c0                    XOR EAX,EAX
00439732  85 ff                    TEST EDI,EDI
00439734  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00439738  7e 5c                    JLE 0x00439796
0043973a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00439740  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00439744  39 0c c2                 CMP dword ptr [EDX + EAX*0x8],ECX
00439747  74 0b                    JZ 0x00439754
00439749  40                       INC EAX
0043974a  3b c7                    CMP EAX,EDI
0043974c  7c f2                    JL 0x00439740
0043974e  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00439752  eb 42                    JMP 0x00439796
00439754  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00439758  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043975c  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00439760  8d 74 08 01              LEA ESI,[EAX + ECX*0x1 + 0x1]
00439764  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00439768  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
0043976b  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0043976f  8b 44 90 08              MOV EAX,dword ptr [EAX + EDX*0x4 + 0x8]
00439773  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00439777  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0043977a  8b 42 1c                 MOV EAX,dword ptr [EDX + 0x1c]
0043977d  8b 0c c8                 MOV ECX,dword ptr [EAX + ECX*0x8]
00439780  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00439783  8b fd                    MOV EDI,EBP
00439785  e8 36 c6 fd ff           CALL 0x00415dc0
0043978a  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0043978e  8b 7c 24 4c              MOV EDI,dword ptr [ESP + 0x4c]
00439792  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00439796  3b c7                    CMP EAX,EDI
00439798  74 09                    JZ 0x004397a3
0043979a  41                       INC ECX
0043979b  3b cf                    CMP ECX,EDI
0043979d  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
004397a1  7e 8d                    JLE 0x00439730
004397a3  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004397a7  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
004397ab  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
004397af  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004397b2  52                       PUSH EDX
004397b3  8b c7                    MOV EAX,EDI
004397b5  ba 07 00 00 00           MOV EDX,0x7
004397ba  e8 b1 b6 fd ff           CALL 0x00414e70
004397bf  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004397c3  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
004397c7  52                       PUSH EDX
004397c8  8d 47 01                 LEA EAX,[EDI + 0x1]
004397cb  49                       DEC ECX
004397cc  ba 07 00 00 00           MOV EDX,0x7
004397d1  e8 9a b6 fd ff           CALL 0x00414e70
004397d6  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004397d9  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
004397dc  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004397e0  f7 d8                    NEG EAX
004397e2  1b c0                    SBB EAX,EAX
004397e4  83 e0 f7                 AND EAX,0xfffffff7
004397e7  83 c0 fe                 ADD EAX,-0x2
004397ea  50                       PUSH EAX
004397eb  51                       PUSH ECX
004397ec  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
004397f0  8b c7                    MOV EAX,EDI
004397f2  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
004397f6  68 80 00 00 00           PUSH 0x80
004397fb  e8 c0 ff fd ff           CALL 0x004197c0
00439800  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00439804  83 c4 14                 ADD ESP,0x14
00439807  85 c0                    TEST EAX,EAX
00439809  c7 46 1c 00 00 00 00     MOV dword ptr [ESI + 0x1c],0x0
00439810  7e 3e                    JLE 0x00439850
00439812  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
00439816  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
0043981a  83 c6 08                 ADD ESI,0x8
0043981d  83 c7 04                 ADD EDI,0x4
00439820  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00439824  80 3f 00                 CMP byte ptr [EDI],0x0
00439827  74 16                    JZ 0x0043983f
00439829  8b 06                    MOV EAX,dword ptr [ESI]
0043982b  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0043982e  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00439832  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
00439835  8d 04 d1                 LEA EAX,[ECX + EDX*0x8]
00439838  8b d3                    MOV EDX,EBX
0043983a  e8 41 70 fd ff           CALL 0x00410880
0043983f  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00439843  83 c7 08                 ADD EDI,0x8
00439846  83 c6 0c                 ADD ESI,0xc
00439849  48                       DEC EAX
0043984a  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
0043984e  75 d4                    JNZ 0x00439824
00439850  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00439854  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00439858  c6 43 29 83              MOV byte ptr [EBX + 0x29],0x83
0043985c  89 53 2c                 MOV dword ptr [EBX + 0x2c],EDX
0043985f  e8 5c 3d fd ff           CALL 0x0040d5c0
00439864  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
00439868  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043986c  89 43 30                 MOV dword ptr [EBX + 0x30],EAX
0043986f  8b c5                    MOV EAX,EBP
00439871  e8 1a 54 fd ff           CALL 0x0040ec90
00439876  b9 01 00 00 00           MOV ECX,0x1
0043987b  e8 20 52 fd ff           CALL 0x0040eaa0
00439880  e9 36 0a 00 00           JMP 0x0043a2bb
00439885  f6 c4 10                 TEST AH,0x10
00439888  74 7c                    JZ 0x00439906
0043988a  8b c5                    MOV EAX,EBP
0043988c  e8 6f 53 fd ff           CALL 0x0040ec00
00439891  8b 8c 24 9c 00 00 00     MOV ECX,dword ptr [ESP + 0x9c]
00439898  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0043989c  6a 00                    PUSH 0x0
0043989e  6a 03                    PUSH 0x3
004398a0  8b f0                    MOV ESI,EAX
004398a2  8b 84 24 a8 00 00 00     MOV EAX,dword ptr [ESP + 0xa8]
004398a9  50                       PUSH EAX
004398aa  51                       PUSH ECX
004398ab  6a ff                    PUSH -0x1
004398ad  57                       PUSH EDI
004398ae  52                       PUSH EDX
004398af  89 74 24 60              MOV dword ptr [ESP + 0x60],ESI
004398b3  e8 88 91 ff ff           CALL 0x00432a40
004398b8  56                       PUSH ESI
004398b9  50                       PUSH EAX
004398ba  8b f3                    MOV ESI,EBX
004398bc  8b c5                    MOV EAX,EBP
004398be  e8 3d fa ff ff           CALL 0x00439300
004398c3  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
004398c7  8b f0                    MOV ESI,EAX
004398c9  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
004398cc  51                       PUSH ECX
004398cd  8b ce                    MOV ECX,ESI
004398cf  ba 15 00 00 00           MOV EDX,0x15
004398d4  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
004398d8  e8 93 b5 fd ff           CALL 0x00414e70
004398dd  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
004398e1  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004398e5  56                       PUSH ESI
004398e6  52                       PUSH EDX
004398e7  57                       PUSH EDI
004398e8  6a 34                    PUSH 0x34
004398ea  e8 e1 b4 fd ff           CALL 0x00414dd0
004398ef  56                       PUSH ESI
004398f0  6a ff                    PUSH -0x1
004398f2  57                       PUSH EDI
004398f3  8b f5                    MOV ESI,EBP
004398f5  e8 56 50 fd ff           CALL 0x0040e950
004398fa  83 c4 44                 ADD ESP,0x44
004398fd  c6 43 29 88              MOV byte ptr [EBX + 0x29],0x88
00439901  e9 b5 09 00 00           JMP 0x0043a2bb
00439906  f6 c4 20                 TEST AH,0x20
00439909  0f 84 0a 02 00 00        JZ 0x00439b19
0043990f  8b 84 24 a0 00 00 00     MOV EAX,dword ptr [ESP + 0xa0]
00439916  8b 8c 24 9c 00 00 00     MOV ECX,dword ptr [ESP + 0x9c]
0043991d  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00439921  6a 00                    PUSH 0x0
00439923  6a 24                    PUSH 0x24
00439925  50                       PUSH EAX
00439926  51                       PUSH ECX
00439927  6a ff                    PUSH -0x1
00439929  57                       PUSH EDI
0043992a  52                       PUSH EDX
0043992b  c7 44 24 48 88 00 00 00  MOV dword ptr [ESP + 0x48],0x88
00439933  c7 44 24 68 00 00 00 00  MOV dword ptr [ESP + 0x68],0x0
0043993b  e8 00 91 ff ff           CALL 0x00432a40
00439940  8b 8c 24 b8 00 00 00     MOV ECX,dword ptr [ESP + 0xb8]
00439947  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0043994b  6a 00                    PUSH 0x0
0043994d  6a 18                    PUSH 0x18
0043994f  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
00439953  8b 84 24 c4 00 00 00     MOV EAX,dword ptr [ESP + 0xc4]
0043995a  50                       PUSH EAX
0043995b  51                       PUSH ECX
0043995c  6a ff                    PUSH -0x1
0043995e  57                       PUSH EDI
0043995f  52                       PUSH EDX
00439960  e8 db 90 ff ff           CALL 0x00432a40
00439965  83 c4 38                 ADD ESP,0x38
00439968  85 f6                    TEST ESI,ESI
0043996a  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0043996e  74 0c                    JZ 0x0043997c
00439970  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00439974  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00439978  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0043997c  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00439980  85 c0                    TEST EAX,EAX
00439982  74 70                    JZ 0x004399f4
00439984  8b 30                    MOV ESI,dword ptr [EAX]
00439986  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00439989  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
0043998d  51                       PUSH ECX
0043998e  52                       PUSH EDX
0043998f  8b dd                    MOV EBX,EBP
00439991  c6 44 24 40 2f           MOV byte ptr [ESP + 0x40],0x2f
00439996  c6 44 24 41 2d           MOV byte ptr [ESP + 0x41],0x2d
0043999b  c6 44 24 42 2c           MOV byte ptr [ESP + 0x42],0x2c
004399a0  c6 44 24 43 2e           MOV byte ptr [ESP + 0x43],0x2e
004399a5  e8 d6 c3 fd ff           CALL 0x00415d80
004399aa  0f b6 16                 MOVZX EDX,byte ptr [ESI]
004399ad  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004399b1  8b f8                    MOV EDI,EAX
004399b3  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
004399b7  57                       PUSH EDI
004399b8  50                       PUSH EAX
004399b9  0f b6 44 14 fb           MOVZX EAX,byte ptr [ESP + EDX*0x1 + -0x5]
004399be  51                       PUSH ECX
004399bf  50                       PUSH EAX
004399c0  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004399c4  e8 07 b4 fd ff           CALL 0x00414dd0
004399c9  83 c4 18                 ADD ESP,0x18
004399cc  b9 01 00 00 00           MOV ECX,0x1
004399d1  8b c5                    MOV EAX,EBP
004399d3  e8 58 51 fd ff           CALL 0x0040eb30
004399d8  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
004399dc  8b d5                    MOV EDX,EBP
004399de  e8 3d 52 fd ff           CALL 0x0040ec20
004399e3  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004399e7  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004399eb  e8 90 6e fd ff           CALL 0x00410880
004399f0  8b da                    MOV EBX,EDX
004399f2  eb 1e                    JMP 0x00439a12
004399f4  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004399f8  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004399fc  33 d2                    XOR EDX,EDX
004399fe  85 f6                    TEST ESI,ESI
00439a00  0f 94 c2                 SETZ DL
00439a03  51                       PUSH ECX
00439a04  8b cf                    MOV ECX,EDI
00439a06  8d 54 12 3f              LEA EDX,[EDX + EDX*0x1 + 0x3f]
00439a0a  e8 61 b4 fd ff           CALL 0x00414e70
00439a0f  83 c4 04                 ADD ESP,0x4
00439a12  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00439a16  85 c0                    TEST EAX,EAX
00439a18  74 60                    JZ 0x00439a7a
00439a1a  8b d0                    MOV EDX,EAX
00439a1c  8b 02                    MOV EAX,dword ptr [EDX]
00439a1e  8b 55 48                 MOV EDX,dword ptr [EBP + 0x48]
00439a21  42                       INC EDX
00439a22  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
00439a26  89 55 48                 MOV dword ptr [EBP + 0x48],EDX
00439a29  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00439a2c  8b f2                    MOV ESI,EDX
00439a2e  8b fd                    MOV EDI,EBP
00439a30  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
00439a34  e8 87 c3 fd ff           CALL 0x00415dc0
00439a39  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00439a3d  8a 00                    MOV AL,byte ptr [EAX]
00439a3f  3c 4f                    CMP AL,0x4f
00439a41  74 19                    JZ 0x00439a5c
00439a43  3c 4d                    CMP AL,0x4d
00439a45  74 15                    JZ 0x00439a5c
00439a47  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00439a4b  33 c9                    XOR ECX,ECX
00439a4d  85 c0                    TEST EAX,EAX
00439a4f  0f 95 c1                 SETNZ CL
00439a52  8d 4c 09 4d              LEA ECX,[ECX + ECX*0x1 + 0x4d]
00439a56  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00439a5a  eb 13                    JMP 0x00439a6f
00439a5c  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00439a60  33 d2                    XOR EDX,EDX
00439a62  85 c0                    TEST EAX,EAX
00439a64  0f 94 c2                 SETZ DL
00439a67  8d 54 12 4e              LEA EDX,[EDX + EDX*0x1 + 0x4e]
00439a6b  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00439a6f  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00439a73  8b d3                    MOV EDX,EBX
00439a75  e8 06 6e fd ff           CALL 0x00410880
00439a7a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00439a7e  e8 3d 3b fd ff           CALL 0x0040d5c0
00439a83  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00439a87  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00439a8b  85 f6                    TEST ESI,ESI
00439a8d  0f 94 c1                 SETZ CL
00439a90  89 43 30                 MOV dword ptr [EBX + 0x30],EAX
00439a93  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00439a97  80 c1 42                 ADD CL,0x42
00439a9a  85 c0                    TEST EAX,EAX
00439a9c  88 4b 29                 MOV byte ptr [EBX + 0x29],CL
00439a9f  89 53 2c                 MOV dword ptr [EBX + 0x2c],EDX
00439aa2  75 0c                    JNZ 0x00439ab0
00439aa4  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00439aa8  85 c0                    TEST EAX,EAX
00439aaa  75 04                    JNZ 0x00439ab0
00439aac  c6 43 2a 01              MOV byte ptr [EBX + 0x2a],0x1
00439ab0  81 7c 24 2c 88 00 00 00  CMP dword ptr [ESP + 0x2c],0x88
00439ab8  0f 84 fd 07 00 00        JZ 0x0043a2bb
00439abe  8b c5                    MOV EAX,EBP
00439ac0  e8 3b 51 fd ff           CALL 0x0040ec00
00439ac5  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00439ac9  8b f8                    MOV EDI,EAX
00439acb  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00439acf  50                       PUSH EAX
00439ad0  8b c7                    MOV EAX,EDI
00439ad2  8b ce                    MOV ECX,ESI
00439ad4  ba 3d 00 00 00           MOV EDX,0x3d
00439ad9  89 7c 24 48              MOV dword ptr [ESP + 0x48],EDI
00439add  e8 8e b3 fd ff           CALL 0x00414e70
00439ae2  57                       PUSH EDI
00439ae3  6a ff                    PUSH -0x1
00439ae5  56                       PUSH ESI
00439ae6  8b f5                    MOV ESI,EBP
00439ae8  e8 63 4e fd ff           CALL 0x0040e950
00439aed  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00439af1  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
00439af5  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00439af9  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00439afd  57                       PUSH EDI
00439afe  51                       PUSH ECX
00439aff  52                       PUSH EDX
00439b00  50                       PUSH EAX
00439b01  8b c6                    MOV EAX,ESI
00439b03  e8 c8 b2 fd ff           CALL 0x00414dd0
00439b08  83 c4 20                 ADD ESP,0x20
00439b0b  b2 6b                    MOV DL,0x6b
00439b0d  8b c6                    MOV EAX,ESI
00439b0f  e8 4c 3b fd ff           CALL 0x0040d660
00439b14  e9 a2 07 00 00           JMP 0x0043a2bb
00439b19  a9 00 00 03 00           TEST EAX,0x30000
00439b1e  0f 84 ab 04 00 00        JZ 0x00439fcf
00439b24  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
00439b27  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
00439b2a  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00439b2d  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
00439b31  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00439b34  8b 14 8a                 MOV EDX,dword ptr [EDX + ECX*0x4]
00439b37  33 c0                    XOR EAX,EAX
00439b39  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00439b3d  f6 84 24 98 00 00 00 01  TEST byte ptr [ESP + 0x98],0x1
00439b45  89 44 24 6c              MOV dword ptr [ESP + 0x6c],EAX
00439b49  89 44 24 70              MOV dword ptr [ESP + 0x70],EAX
00439b4d  c7 44 24 74 41 00 00 00  MOV dword ptr [ESP + 0x74],0x41
00439b55  c7 44 24 78 3f 00 00 00  MOV dword ptr [ESP + 0x78],0x3f
00439b5d  c7 44 24 7c 2f 00 00 00  MOV dword ptr [ESP + 0x7c],0x2f
00439b65  c7 84 24 80 00 00 00 2c 00 00 00 MOV dword ptr [ESP + 0x80],0x2c
00439b70  c7 84 24 84 00 00 00 2e 00 00 00 MOV dword ptr [ESP + 0x84],0x2e
00439b7b  c7 84 24 88 00 00 00 2d 00 00 00 MOV dword ptr [ESP + 0x88],0x2d
00439b86  c7 44 24 60 88 00 00 00  MOV dword ptr [ESP + 0x60],0x88
00439b8e  c7 44 24 64 5c 00 00 00  MOV dword ptr [ESP + 0x64],0x5c
00439b96  c7 44 24 68 51 00 00 00  MOV dword ptr [ESP + 0x68],0x51
00439b9e  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00439ba2  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
00439ba6  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00439baa  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00439bae  74 16                    JZ 0x00439bc6
00439bb0  f7 03 00 00 00 01        TEST dword ptr [EBX],0x1000000
00439bb6  74 0e                    JZ 0x00439bc6
00439bb8  39 4e 04                 CMP dword ptr [ESI + 0x4],ECX
00439bbb  7e 09                    JLE 0x00439bc6
00439bbd  b8 01 00 00 00           MOV EAX,0x1
00439bc2  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
00439bc6  f7 03 00 00 10 00        TEST dword ptr [EBX],0x100000
00439bcc  74 2f                    JZ 0x00439bfd
00439bce  8b 84 24 a0 00 00 00     MOV EAX,dword ptr [ESP + 0xa0]
00439bd5  8b 8c 24 9c 00 00 00     MOV ECX,dword ptr [ESP + 0x9c]
00439bdc  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00439be0  56                       PUSH ESI
00439be1  6a 18                    PUSH 0x18
00439be3  50                       PUSH EAX
00439be4  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00439be8  51                       PUSH ECX
00439be9  52                       PUSH EDX
00439bea  57                       PUSH EDI
00439beb  50                       PUSH EAX
00439bec  e8 4f 8e ff ff           CALL 0x00432a40
00439bf1  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00439bf5  83 c4 1c                 ADD ESP,0x1c
00439bf8  b8 01 00 00 00           MOV EAX,0x1
00439bfd  f7 03 00 00 20 00        TEST dword ptr [EBX],0x200000
00439c03  74 2f                    JZ 0x00439c34
00439c05  8b 8c 24 a0 00 00 00     MOV ECX,dword ptr [ESP + 0xa0]
00439c0c  8b 94 24 9c 00 00 00     MOV EDX,dword ptr [ESP + 0x9c]
00439c13  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00439c17  56                       PUSH ESI
00439c18  6a 24                    PUSH 0x24
00439c1a  51                       PUSH ECX
00439c1b  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00439c1f  52                       PUSH EDX
00439c20  50                       PUSH EAX
00439c21  57                       PUSH EDI
00439c22  51                       PUSH ECX
00439c23  e8 18 8e ff ff           CALL 0x00432a40
00439c28  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00439c2c  83 c4 1c                 ADD ESP,0x1c
00439c2f  b8 01 00 00 00           MOV EAX,0x1
00439c34  8b 8c 24 9c 00 00 00     MOV ECX,dword ptr [ESP + 0x9c]
00439c3b  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00439c3f  8d 54 24 38              LEA EDX,[ESP + 0x38]
00439c43  52                       PUSH EDX
00439c44  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00439c48  50                       PUSH EAX
00439c49  8b 84 24 a8 00 00 00     MOV EAX,dword ptr [ESP + 0xa8]
00439c50  50                       PUSH EAX
00439c51  51                       PUSH ECX
00439c52  52                       PUSH EDX
00439c53  57                       PUSH EDI
00439c54  55                       PUSH EBP
00439c55  e8 06 f8 ff ff           CALL 0x00439460
00439c5a  8b 5c 24 54              MOV EBX,dword ptr [ESP + 0x54]
00439c5e  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00439c62  8b 45 00                 MOV EAX,dword ptr [EBP]
00439c65  50                       PUSH EAX
00439c66  e8 05 8e fd ff           CALL 0x00412a70
00439c6b  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
00439c6f  8b 4f 1c                 MOV ECX,dword ptr [EDI + 0x1c]
00439c72  89 44 24 60              MOV dword ptr [ESP + 0x60],EAX
00439c76  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00439c79  83 c4 20                 ADD ESP,0x20
00439c7c  33 d2                    XOR EDX,EDX
00439c7e  3b d8                    CMP EBX,EAX
00439c80  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00439c84  7d 25                    JGE 0x00439cab
00439c86  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
00439c89  33 c9                    XOR ECX,ECX
00439c8b  38 0c 03                 CMP byte ptr [EBX + EAX*0x1],CL
00439c8e  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00439c92  0f 94 c1                 SETZ CL
00439c95  3b c1                    CMP EAX,ECX
00439c97  75 12                    JNZ 0x00439cab
00439c99  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00439c9d  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00439ca1  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00439ca5  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00439ca9  eb 04                    JMP 0x00439caf
00439cab  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00439caf  3b c2                    CMP EAX,EDX
00439cb1  74 11                    JZ 0x00439cc4
00439cb3  f6 40 10 28              TEST byte ptr [EAX + 0x10],0x28
00439cb7  75 0b                    JNZ 0x00439cc4
00439cb9  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
00439cbd  b9 01 00 00 00           MOV ECX,0x1
00439cc2  eb 09                    JMP 0x00439ccd
00439cc4  b9 01 00 00 00           MOV ECX,0x1
00439cc9  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
00439ccd  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00439cd1  3b f2                    CMP ESI,EDX
00439cd3  74 0a                    JZ 0x00439cdf
00439cd5  f6 46 10 28              TEST byte ptr [ESI + 0x10],0x28
00439cd9  89 54 24 58              MOV dword ptr [ESP + 0x58],EDX
00439cdd  74 04                    JZ 0x00439ce3
00439cdf  89 4c 24 58              MOV dword ptr [ESP + 0x58],ECX
00439ce3  3b c2                    CMP EAX,EDX
00439ce5  75 08                    JNZ 0x00439cef
00439ce7  3b da                    CMP EBX,EDX
00439ce9  89 54 24 4c              MOV dword ptr [ESP + 0x4c],EDX
00439ced  7e 04                    JLE 0x00439cf3
00439cef  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
00439cf3  3b c2                    CMP EAX,EDX
00439cf5  8b f3                    MOV ESI,EBX
00439cf7  0f 84 8c 01 00 00        JZ 0x00439e89
00439cfd  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00439d01  8b 02                    MOV EAX,dword ptr [EDX]
00439d03  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
00439d06  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00439d0a  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00439d0e  8d 34 11                 LEA ESI,[ECX + EDX*0x1]
00439d11  8b c3                    MOV EAX,EBX
00439d13  8b fd                    MOV EDI,EBP
00439d15  89 5c 24 54              MOV dword ptr [ESP + 0x54],EBX
00439d19  e8 a2 c0 fd ff           CALL 0x00415dc0
00439d1e  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00439d22  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00439d26  50                       PUSH EAX
00439d27  56                       PUSH ESI
00439d28  51                       PUSH ECX
00439d29  8b cb                    MOV ECX,EBX
00439d2b  e8 a0 be fd ff           CALL 0x00415bd0
00439d30  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00439d34  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00439d38  83 c4 0c                 ADD ESP,0xc
00439d3b  85 c0                    TEST EAX,EAX
00439d3d  74 29                    JZ 0x00439d68
00439d3f  8b f8                    MOV EDI,EAX
00439d41  8a 1c 37                 MOV BL,byte ptr [EDI + ESI*0x1]
00439d44  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00439d48  e8 c3 ba fd ff           CALL 0x00415810
00439d4d  3c 62                    CMP AL,0x62
00439d4f  75 03                    JNZ 0x00439d54
00439d51  88 04 37                 MOV byte ptr [EDI + ESI*0x1],AL
00439d54  8a 14 37                 MOV DL,byte ptr [EDI + ESI*0x1]
00439d57  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00439d5b  e8 60 4a fd ff           CALL 0x0040e7c0
00439d60  85 c0                    TEST EAX,EAX
00439d62  74 04                    JZ 0x00439d68
00439d64  c6 04 37 62              MOV byte ptr [EDI + ESI*0x1],0x62
00439d68  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00439d6c  46                       INC ESI
00439d6d  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00439d71  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00439d75  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00439d79  55                       PUSH EBP
00439d7a  8b ce                    MOV ECX,ESI
00439d7c  e8 3f d6 fd ff           CALL 0x004173c0
00439d81  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00439d85  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
00439d89  8d 14 48                 LEA EDX,[EAX + ECX*0x2]
00439d8c  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00439d90  8d 0c 50                 LEA ECX,[EAX + EDX*0x2]
00439d93  8b 54 8c 70              MOV EDX,dword ptr [ESP + ECX*0x4 + 0x70]
00439d97  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00439d9b  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00439d9f  56                       PUSH ESI
00439da0  52                       PUSH EDX
00439da1  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
00439da5  e8 46 fa fd ff           CALL 0x004197f0
00439daa  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00439dae  83 c4 0c                 ADD ESP,0xc
00439db1  85 c0                    TEST EAX,EAX
00439db3  8b f3                    MOV ESI,EBX
00439db5  0f 84 91 00 00 00        JZ 0x00439e4c
00439dbb  8b 08                    MOV ECX,dword ptr [EAX]
00439dbd  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00439dc1  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00439dc5  8b 59 0c                 MOV EBX,dword ptr [ECX + 0xc]
00439dc8  8d 34 02                 LEA ESI,[EDX + EAX*0x1]
00439dcb  b9 01 00 00 00           MOV ECX,0x1
00439dd0  8b fe                    MOV EDI,ESI
00439dd2  8b c5                    MOV EAX,EBP
00439dd4  89 5c 24 54              MOV dword ptr [ESP + 0x54],EBX
00439dd8  e8 83 4c fd ff           CALL 0x0040ea60
00439ddd  8b c3                    MOV EAX,EBX
00439ddf  8b fd                    MOV EDI,EBP
00439de1  e8 da bf fd ff           CALL 0x00415dc0
00439de6  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00439dea  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00439dee  51                       PUSH ECX
00439def  56                       PUSH ESI
00439df0  52                       PUSH EDX
00439df1  8b cb                    MOV ECX,EBX
00439df3  e8 d8 bd fd ff           CALL 0x00415bd0
00439df8  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00439dfc  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00439e00  83 c4 0c                 ADD ESP,0xc
00439e03  85 c0                    TEST EAX,EAX
00439e05  8b f0                    MOV ESI,EAX
00439e07  74 27                    JZ 0x00439e30
00439e09  8a 1c 3e                 MOV BL,byte ptr [ESI + EDI*0x1]
00439e0c  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00439e10  e8 fb b9 fd ff           CALL 0x00415810
00439e15  3c 62                    CMP AL,0x62
00439e17  75 03                    JNZ 0x00439e1c
00439e19  88 04 3e                 MOV byte ptr [ESI + EDI*0x1],AL
00439e1c  8a 14 3e                 MOV DL,byte ptr [ESI + EDI*0x1]
00439e1f  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00439e23  e8 98 49 fd ff           CALL 0x0040e7c0
00439e28  85 c0                    TEST EAX,EAX
00439e2a  74 04                    JZ 0x00439e30
00439e2c  c6 04 3e 62              MOV byte ptr [ESI + EDI*0x1],0x62
00439e30  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00439e34  47                       INC EDI
00439e35  55                       PUSH EBP
00439e36  8b c6                    MOV EAX,ESI
00439e38  8b cf                    MOV ECX,EDI
00439e3a  e8 81 d5 fd ff           CALL 0x004173c0
00439e3f  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00439e43  8b f7                    MOV ESI,EDI
00439e45  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00439e49  83 c4 04                 ADD ESP,0x4
00439e4c  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00439e50  8b 4d 00                 MOV ECX,dword ptr [EBP]
00439e53  50                       PUSH EAX
00439e54  51                       PUSH ECX
00439e55  e8 d6 e2 fc ff           CALL 0x00408130
00439e5a  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
00439e5e  8b 45 00                 MOV EAX,dword ptr [EBP]
00439e61  52                       PUSH EDX
00439e62  50                       PUSH EAX
00439e63  e8 c8 e2 fc ff           CALL 0x00408130
00439e68  83 c4 10                 ADD ESP,0x10
00439e6b  8b c7                    MOV EAX,EDI
00439e6d  e8 4e 37 fd ff           CALL 0x0040d5c0
00439e72  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00439e76  89 41 30                 MOV dword ptr [ECX + 0x30],EAX
00439e79  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00439e7d  85 c0                    TEST EAX,EAX
00439e7f  75 45                    JNZ 0x00439ec6
00439e81  85 db                    TEST EBX,EBX
00439e83  75 41                    JNZ 0x00439ec6
00439e85  33 c0                    XOR EAX,EAX
00439e87  eb 42                    JMP 0x00439ecb
00439e89  39 54 24 54              CMP dword ptr [ESP + 0x54],EDX
00439e8d  0f 84 da fe ff ff        JZ 0x00439d6d
00439e93  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00439e97  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00439e9b  8d 04 1a                 LEA EAX,[EDX + EBX*0x1]
00439e9e  57                       PUSH EDI
00439e9f  33 c9                    XOR ECX,ECX
00439ea1  ba 0a 00 00 00           MOV EDX,0xa
00439ea6  e8 c5 af fd ff           CALL 0x00414e70
00439eab  83 c4 04                 ADD ESP,0x4
00439eae  8d 73 01                 LEA ESI,[EBX + 0x1]
00439eb1  c7 44 24 48 00 00 00 00  MOV dword ptr [ESP + 0x48],0x0
00439eb9  c7 44 24 4c 01 00 00 00  MOV dword ptr [ESP + 0x4c],0x1
00439ec1  e9 ab fe ff ff           JMP 0x00439d71
00439ec6  b8 01 00 00 00           MOV EAX,0x1
00439ecb  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00439ecf  42                       INC EDX
00439ed0  0f af d0                 IMUL EDX,EAX
00439ed3  8b 44 94 60              MOV EAX,dword ptr [ESP + EDX*0x4 + 0x60]
00439ed7  3d 88 00 00 00           CMP EAX,0x88
00439edc  74 2a                    JZ 0x00439f08
00439ede  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00439ee2  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00439ee6  56                       PUSH ESI
00439ee7  50                       PUSH EAX
00439ee8  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00439eec  e8 ff f8 fd ff           CALL 0x004197f0
00439ef1  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00439ef5  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00439ef9  83 c4 08                 ADD ESP,0x8
00439efc  3b c8                    CMP ECX,EAX
00439efe  0f 95 c2                 SETNZ DL
00439f01  8b c7                    MOV EAX,EDI
00439f03  e8 58 37 fd ff           CALL 0x0040d660
00439f08  8b c5                    MOV EAX,EBP
00439f0a  e8 f1 4c fd ff           CALL 0x0040ec00
00439f0f  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00439f13  8b f0                    MOV ESI,EAX
00439f15  f7 01 00 00 30 00        TEST dword ptr [ECX],0x300000
00439f1b  74 24                    JZ 0x00439f41
00439f1d  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00439f21  56                       PUSH ESI
00439f22  53                       PUSH EBX
00439f23  52                       PUSH EDX
00439f24  6a 1c                    PUSH 0x1c
00439f26  8b c7                    MOV EAX,EDI
00439f28  e8 a3 ae fd ff           CALL 0x00414dd0
00439f2d  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00439f31  57                       PUSH EDI
00439f32  8b ce                    MOV ECX,ESI
00439f34  ba 49 00 00 00           MOV EDX,0x49
00439f39  e8 32 af fd ff           CALL 0x00414e70
00439f3e  83 c4 14                 ADD ESP,0x14
00439f41  8b d5                    MOV EDX,EBP
00439f43  e8 d8 4c fd ff           CALL 0x0040ec20
00439f48  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00439f4c  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00439f50  8b d7                    MOV EDX,EDI
00439f52  e8 29 69 fd ff           CALL 0x00410880
00439f57  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00439f5b  e8 20 69 fd ff           CALL 0x00410880
00439f60  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00439f64  85 c0                    TEST EAX,EAX
00439f66  75 49                    JNZ 0x00439fb1
00439f68  8b c5                    MOV EAX,EBP
00439f6a  e8 91 4c fd ff           CALL 0x0040ec00
00439f6f  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00439f73  8b d8                    MOV EBX,EAX
00439f75  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00439f79  50                       PUSH EAX
00439f7a  8b c3                    MOV EAX,EBX
00439f7c  ba 48 00 00 00           MOV EDX,0x48
00439f81  89 5c 24 48              MOV dword ptr [ESP + 0x48],EBX
00439f85  e8 e6 ae fd ff           CALL 0x00414e70
00439f8a  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00439f8e  53                       PUSH EBX
00439f8f  6a ff                    PUSH -0x1
00439f91  51                       PUSH ECX
00439f92  8b f5                    MOV ESI,EBP
00439f94  e8 b7 49 fd ff           CALL 0x0040e950
00439f99  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00439f9d  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00439fa1  52                       PUSH EDX
00439fa2  8b c3                    MOV EAX,EBX
00439fa4  ba 30 00 00 00           MOV EDX,0x30
00439fa9  e8 c2 ae fd ff           CALL 0x00414e70
00439fae  83 c4 14                 ADD ESP,0x14
00439fb1  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00439fb5  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00439fb9  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00439fbd  85 d2                    TEST EDX,EDX
00439fbf  0f 94 c0                 SETZ AL
00439fc2  04 42                    ADD AL,0x42
00439fc4  88 47 29                 MOV byte ptr [EDI + 0x29],AL
00439fc7  89 4f 2c                 MOV dword ptr [EDI + 0x2c],ECX
00439fca  e9 ec 02 00 00           JMP 0x0043a2bb
00439fcf  a9 00 00 00 10           TEST EAX,0x10000000
00439fd4  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00439fd8  0f 84 b3 02 00 00        JZ 0x0043a291
00439fde  8b 75 48                 MOV ESI,dword ptr [EBP + 0x48]
00439fe1  46                       INC ESI
00439fe2  33 ff                    XOR EDI,EDI
00439fe4  89 75 48                 MOV dword ptr [EBP + 0x48],ESI
00439fe7  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
00439feb  89 7c 24 54              MOV dword ptr [ESP + 0x54],EDI
00439fef  89 7c 24 58              MOV dword ptr [ESP + 0x58],EDI
00439ff3  e8 98 ae fd ff           CALL 0x00414e90
00439ff8  8b 8c 24 90 00 00 00     MOV ECX,dword ptr [ESP + 0x90]
00439fff  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0043a003  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0043a006  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0043a009  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0043a00d  c6 43 29 03              MOV byte ptr [EBX + 0x29],0x3
0043a011  89 73 2c                 MOV dword ptr [EBX + 0x2c],ESI
0043a014  8b 41 18                 MOV EAX,dword ptr [ECX + 0x18]
0043a017  83 f8 01                 CMP EAX,0x1
0043a01a  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0043a01e  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0043a022  0f 8e 9a 00 00 00        JLE 0x0043a0c2
0043a028  8b bc 24 94 00 00 00     MOV EDI,dword ptr [ESP + 0x94]
0043a02f  8b 75 00                 MOV ESI,dword ptr [EBP]
0043a032  2b c7                    SUB EAX,EDI
0043a034  48                       DEC EAX
0043a035  8b c8                    MOV ECX,EAX
0043a037  6b c9 38                 IMUL ECX,ECX,0x38
0043a03a  83 c1 40                 ADD ECX,0x40
0043a03d  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
0043a041  e8 ea 88 fd ff           CALL 0x00412930
0043a046  85 c0                    TEST EAX,EAX
0043a048  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0043a04c  0f 84 a4 03 00 00        JZ 0x0043a3f6
0043a052  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0043a056  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0043a05a  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
0043a05e  40                       INC EAX
0043a05f  66 89 42 02              MOV word ptr [EDX + 0x2],AX
0043a063  66 89 02                 MOV word ptr [EDX],AX
0043a066  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
0043a06d  8d 7a 08                 LEA EDI,[EDX + 0x8]
0043a070  b9 0e 00 00 00           MOV ECX,0xe
0043a075  f3 a5                    MOVSD.REP ES:EDI,ESI
0043a077  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0043a07a  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0043a07e  83 c0 08                 ADD EAX,0x8
0043a081  83 f9 01                 CMP ECX,0x1
0043a084  7c 43                    JL 0x0043a0c9
0043a086  83 c2 40                 ADD EDX,0x40
0043a089  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
0043a08d  8d 53 68                 LEA EDX,[EBX + 0x68]
0043a090  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
0043a094  0f b6 32                 MOVZX ESI,byte ptr [EDX]
0043a097  8b 7c 24 48              MOV EDI,dword ptr [ESP + 0x48]
0043a09b  6b f6 38                 IMUL ESI,ESI,0x38
0043a09e  03 f0                    ADD ESI,EAX
0043a0a0  b9 0e 00 00 00           MOV ECX,0xe
0043a0a5  f3 a5                    MOVSD.REP ES:EDI,ESI
0043a0a7  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
0043a0ab  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0043a0af  83 c6 38                 ADD ESI,0x38
0043a0b2  83 c2 40                 ADD EDX,0x40
0043a0b5  49                       DEC ECX
0043a0b6  89 74 24 48              MOV dword ptr [ESP + 0x48],ESI
0043a0ba  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
0043a0be  75 d4                    JNZ 0x0043a094
0043a0c0  eb 07                    JMP 0x0043a0c9
0043a0c2  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0043a0c5  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0043a0c9  8b 84 24 98 00 00 00     MOV EAX,dword ptr [ESP + 0x98]
0043a0d0  83 e0 08                 AND EAX,0x8
0043a0d3  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
0043a0d7  75 26                    JNZ 0x0043a0ff
0043a0d9  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
0043a0dc  40                       INC EAX
0043a0dd  8d 48 01                 LEA ECX,[EAX + 0x1]
0043a0e0  89 4d 48                 MOV dword ptr [EBP + 0x48],ECX
0043a0e3  89 4c 24 58              MOV dword ptr [ESP + 0x58],ECX
0043a0e7  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0043a0eb  51                       PUSH ECX
0043a0ec  33 c9                    XOR ECX,ECX
0043a0ee  ba 0a 00 00 00           MOV EDX,0xa
0043a0f3  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
0043a0f7  e8 74 ad fd ff           CALL 0x00414e70
0043a0fc  83 c4 04                 ADD ESP,0x4
0043a0ff  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0043a103  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043a107  57                       PUSH EDI
0043a108  33 c9                    XOR ECX,ECX
0043a10a  ba 07 00 00 00           MOV EDX,0x7
0043a10f  e8 5c ad fd ff           CALL 0x00414e70
0043a114  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
0043a118  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0043a11c  8b 50 14                 MOV EDX,dword ptr [EAX + 0x14]
0043a11f  33 c9                    XOR ECX,ECX
0043a121  83 c4 04                 ADD ESP,0x4
0043a124  3b d1                    CMP EDX,ECX
0043a126  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0043a12a  0f 8e fd 00 00 00        JLE 0x0043a22d
0043a130  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
0043a134  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0043a138  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
0043a13b  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043a13f  03 c2                    ADD EAX,EDX
0043a141  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0043a144  3b d1                    CMP EDX,ECX
0043a146  74 0c                    JZ 0x0043a154
0043a148  66 81 78 10 00 02        CMP word ptr [EAX + 0x10],0x200
0043a14e  0f 85 b6 00 00 00        JNZ 0x0043a20a
0043a154  8b 00                    MOV EAX,dword ptr [EAX]
0043a156  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0043a15a  68 f0 00 00 00           PUSH 0xf0
0043a15f  6a 00                    PUSH 0x0
0043a161  50                       PUSH EAX
0043a162  51                       PUSH ECX
0043a163  55                       PUSH EBP
0043a164  e8 87 69 00 00           CALL 0x00440af0
0043a169  8b f0                    MOV ESI,EAX
0043a16b  83 c4 14                 ADD ESP,0x14
0043a16e  85 f6                    TEST ESI,ESI
0043a170  0f 84 94 00 00 00        JZ 0x0043a20a
0043a176  66 83 7c 24 5c 00        CMP word ptr [ESP + 0x5c],0x0
0043a17c  75 5e                    JNZ 0x0043a1dc
0043a17e  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043a182  8b 42 14                 MOV EAX,dword ptr [EDX + 0x14]
0043a185  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043a189  48                       DEC EAX
0043a18a  3b c8                    CMP ECX,EAX
0043a18c  75 05                    JNZ 0x0043a193
0043a18e  83 cf ff                 OR EDI,0xffffffff
0043a191  eb 04                    JMP 0x0043a197
0043a193  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
0043a197  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
0043a19b  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0043a19f  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0043a1a3  51                       PUSH ECX
0043a1a4  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0043a1a7  52                       PUSH EDX
0043a1a8  6a ff                    PUSH -0x1
0043a1aa  51                       PUSH ECX
0043a1ab  8b dd                    MOV EBX,EBP
0043a1ad  e8 de d4 ff ff           CALL 0x00437690
0043a1b2  83 c4 10                 ADD ESP,0x10
0043a1b5  57                       PUSH EDI
0043a1b6  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043a1ba  8b d0                    MOV EDX,EAX
0043a1bc  8b c7                    MOV EAX,EDI
0043a1be  e8 fd 33 fd ff           CALL 0x0040d5c0
0043a1c3  8b c8                    MOV ECX,EAX
0043a1c5  8b c2                    MOV EAX,EDX
0043a1c7  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0043a1cb  83 c1 02                 ADD ECX,0x2
0043a1ce  6a 6b                    PUSH 0x6b
0043a1d0  e8 1b f6 fd ff           CALL 0x004197f0
0043a1d5  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0043a1d9  83 c4 08                 ADD ESP,0x8
0043a1dc  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043a1e0  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043a1e4  57                       PUSH EDI
0043a1e5  ba 02 00 00 00           MOV EDX,0x2
0043a1ea  e8 81 ac fd ff           CALL 0x00414e70
0043a1ef  8a 46 07                 MOV AL,byte ptr [ESI + 0x7]
0043a1f2  83 c4 04                 ADD ESP,0x4
0043a1f5  84 c0                    TEST AL,AL
0043a1f7  74 08                    JZ 0x0043a201
0043a1f9  c7 44 24 24 01 00 00 00  MOV dword ptr [ESP + 0x24],0x1
0043a201  56                       PUSH ESI
0043a202  e8 b9 d2 fd ff           CALL 0x004174c0
0043a207  83 c4 04                 ADD ESP,0x4
0043a20a  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0043a20e  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
0043a212  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043a216  8b 50 14                 MOV EDX,dword ptr [EAX + 0x14]
0043a219  41                       INC ECX
0043a21a  83 c6 28                 ADD ESI,0x28
0043a21d  3b ca                    CMP ECX,EDX
0043a21f  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0043a223  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
0043a227  0f 8c 07 ff ff ff        JL 0x0043a134
0043a22d  8b c7                    MOV EAX,EDI
0043a22f  e8 8c 33 fd ff           CALL 0x0040d5c0
0043a234  50                       PUSH EAX
0043a235  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0043a239  8b cf                    MOV ECX,EDI
0043a23b  e8 c0 33 fd ff           CALL 0x0040d600
0043a240  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0043a243  57                       PUSH EDI
0043a244  33 c9                    XOR ECX,ECX
0043a246  ba 01 00 00 00           MOV EDX,0x1
0043a24b  e8 20 ac fd ff           CALL 0x00414e70
0043a250  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0043a254  83 c4 08                 ADD ESP,0x8
0043a257  8b cf                    MOV ECX,EDI
0043a259  e8 82 32 fd ff           CALL 0x0040d4e0
0043a25e  8b 94 24 90 00 00 00     MOV EDX,dword ptr [ESP + 0x90]
0043a265  83 7a 18 01              CMP dword ptr [EDX + 0x18],0x1
0043a269  7e 11                    JLE 0x0043a27c
0043a26b  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043a26f  8b 4d 00                 MOV ECX,dword ptr [EBP]
0043a272  50                       PUSH EAX
0043a273  51                       PUSH ECX
0043a274  e8 b7 de fc ff           CALL 0x00408130
0043a279  83 c4 08                 ADD ESP,0x8
0043a27c  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043a280  85 c0                    TEST EAX,EAX
0043a282  75 37                    JNZ 0x0043a2bb
0043a284  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043a288  8b d3                    MOV EDX,EBX
0043a28a  e8 f1 65 fd ff           CALL 0x00410880
0043a28f  eb 2a                    JMP 0x0043a2bb
0043a291  8a 96 0c 37 4b 00        MOV DL,byte ptr [ESI + 0x4b370c]
0043a297  88 53 29                 MOV byte ptr [EBX + 0x29],DL
0043a29a  89 7b 2c                 MOV dword ptr [EBX + 0x2c],EDI
0043a29d  0f b6 96 10 37 4b 00     MOVZX EDX,byte ptr [ESI + 0x4b3710]
0043a2a4  50                       PUSH EAX
0043a2a5  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0043a2a9  8b cf                    MOV ECX,EDI
0043a2ab  e8 c0 ab fd ff           CALL 0x00414e70
0043a2b0  83 c4 04                 ADD ESP,0x4
0043a2b3  40                       INC EAX
0043a2b4  89 43 30                 MOV dword ptr [EBX + 0x30],EAX
0043a2b7  c6 43 2a 01              MOV byte ptr [EBX + 0x2a],0x1
0043a2bb  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0043a2bf  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0043a2c3  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0043a2c6  e8 f5 63 fd ff           CALL 0x004106c0
0043a2cb  8b 8c 24 9c 00 00 00     MOV ECX,dword ptr [ESP + 0x9c]
0043a2d2  8b b4 24 a0 00 00 00     MOV ESI,dword ptr [ESP + 0xa0]
0043a2d9  f7 d0                    NOT EAX
0043a2db  23 c8                    AND ECX,EAX
0043a2dd  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
0043a2e0  f7 d2                    NOT EDX
0043a2e2  23 f2                    AND ESI,EDX
0043a2e4  85 c0                    TEST EAX,EAX
0043a2e6  89 b4 24 a0 00 00 00     MOV dword ptr [ESP + 0xa0],ESI
0043a2ed  8b 77 1c                 MOV ESI,dword ptr [EDI + 0x1c]
0043a2f0  89 8c 24 9c 00 00 00     MOV dword ptr [ESP + 0x9c],ECX
0043a2f7  7e 6c                    JLE 0x0043a365
0043a2f9  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
0043a2fd  8d 49 00                 LEA ECX,[ECX]
0043a300  f6 46 12 06              TEST byte ptr [ESI + 0x12],0x6
0043a304  75 51                    JNZ 0x0043a357
0043a306  8b 8c 24 9c 00 00 00     MOV ECX,dword ptr [ESP + 0x9c]
0043a30d  8b 46 20                 MOV EAX,dword ptr [ESI + 0x20]
0043a310  8b 94 24 a0 00 00 00     MOV EDX,dword ptr [ESP + 0xa0]
0043a317  23 c1                    AND EAX,ECX
0043a319  8b 4e 24                 MOV ECX,dword ptr [ESI + 0x24]
0043a31c  23 ca                    AND ECX,EDX
0043a31e  0b c1                    OR EAX,ECX
0043a320  74 0d                    JZ 0x0043a32f
0043a322  8b 8c 24 90 00 00 00     MOV ECX,dword ptr [ESP + 0x90]
0043a329  c6 41 07 01              MOV byte ptr [ECX + 0x7],0x1
0043a32d  eb 28                    JMP 0x0043a357
0043a32f  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
0043a332  85 c9                    TEST ECX,ECX
0043a334  8b 06                    MOV EAX,dword ptr [ESI]
0043a336  74 06                    JZ 0x0043a33e
0043a338  f6 40 02 01              TEST byte ptr [EAX + 0x2],0x1
0043a33c  74 19                    JZ 0x0043a357
0043a33e  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
0043a342  6a 08                    PUSH 0x8
0043a344  52                       PUSH EDX
0043a345  50                       PUSH EAX
0043a346  55                       PUSH EBP
0043a347  e8 74 ae ff ff           CALL 0x004351c0
0043a34c  8a 46 12                 MOV AL,byte ptr [ESI + 0x12]
0043a34f  83 c4 10                 ADD ESP,0x10
0043a352  0c 04                    OR AL,0x4
0043a354  88 46 12                 MOV byte ptr [ESI + 0x12],AL
0043a357  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0043a35b  83 c6 28                 ADD ESI,0x28
0043a35e  48                       DEC EAX
0043a35f  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
0043a363  75 9b                    JNZ 0x0043a300
0043a365  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0043a368  85 c0                    TEST EAX,EAX
0043a36a  74 7f                    JZ 0x0043a3eb
0043a36c  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0043a370  8b c1                    MOV EAX,ECX
0043a372  e8 49 32 fd ff           CALL 0x0040d5c0
0043a377  89 43 24                 MOV dword ptr [EBX + 0x24],EAX
0043a37a  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0043a37d  51                       PUSH ECX
0043a37e  b9 01 00 00 00           MOV ECX,0x1
0043a383  ba 07 00 00 00           MOV EDX,0x7
0043a388  e8 e3 aa fd ff           CALL 0x00414e70
0043a38d  83 c4 04                 ADD ESP,0x4
0043a390  8b c5                    MOV EAX,EBP
0043a392  e8 69 47 fd ff           CALL 0x0040eb00
0043a397  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
0043a39a  8b 77 1c                 MOV ESI,dword ptr [EDI + 0x1c]
0043a39d  33 db                    XOR EBX,EBX
0043a39f  85 c0                    TEST EAX,EAX
0043a3a1  7e 48                    JLE 0x0043a3eb
0043a3a3  f6 46 12 06              TEST byte ptr [ESI + 0x12],0x6
0043a3a7  75 37                    JNZ 0x0043a3e0
0043a3a9  8b 8c 24 9c 00 00 00     MOV ECX,dword ptr [ESP + 0x9c]
0043a3b0  8b 46 20                 MOV EAX,dword ptr [ESI + 0x20]
0043a3b3  8b 94 24 a0 00 00 00     MOV EDX,dword ptr [ESP + 0xa0]
0043a3ba  23 c1                    AND EAX,ECX
0043a3bc  8b 4e 24                 MOV ECX,dword ptr [ESI + 0x24]
0043a3bf  23 ca                    AND ECX,EDX
0043a3c1  0b c1                    OR EAX,ECX
0043a3c3  75 1b                    JNZ 0x0043a3e0
0043a3c5  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0043a3c9  8b 0e                    MOV ECX,dword ptr [ESI]
0043a3cb  6a 08                    PUSH 0x8
0043a3cd  50                       PUSH EAX
0043a3ce  51                       PUSH ECX
0043a3cf  55                       PUSH EBP
0043a3d0  e8 eb ad ff ff           CALL 0x004351c0
0043a3d5  8a 46 12                 MOV AL,byte ptr [ESI + 0x12]
0043a3d8  83 c4 10                 ADD ESP,0x10
0043a3db  0c 04                    OR AL,0x4
0043a3dd  88 46 12                 MOV byte ptr [ESI + 0x12],AL
0043a3e0  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
0043a3e3  43                       INC EBX
0043a3e4  83 c6 28                 ADD ESI,0x28
0043a3e7  3b d8                    CMP EBX,EAX
0043a3e9  7c b8                    JL 0x0043a3a3
0043a3eb  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
0043a3ef  8b d5                    MOV EDX,EBP
0043a3f1  e8 2a 48 fd ff           CALL 0x0040ec20
0043a3f6  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
0043a3fd  8b 94 24 a0 00 00 00     MOV EDX,dword ptr [ESP + 0xa0]
0043a404  5f                       POP EDI
0043a405  5e                       POP ESI
0043a406  5d                       POP EBP
0043a407  5b                       POP EBX
0043a408  83 c4 7c                 ADD ESP,0x7c
0043a40b  c3                       RET
