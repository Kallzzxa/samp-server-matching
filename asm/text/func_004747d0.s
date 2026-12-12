; FUN_004747d0 @ 0x004747d0, 827 bytes
004747d0  55                       PUSH EBP
004747d1  8b ec                    MOV EBP,ESP
004747d3  81 ec 30 04 00 00        SUB ESP,0x430
004747d9  53                       PUSH EBX
004747da  56                       PUSH ESI
004747db  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004747de  8b 06                    MOV EAX,dword ptr [ESI]
004747e0  83 f8 08                 CMP EAX,0x8
004747e3  57                       PUSH EDI
004747e4  73 1d                    JNC 0x00474803
004747e6  50                       PUSH EAX
004747e7  68 ec e6 4b 00           PUSH 0x4be6ec
004747ec  e8 af d7 01 00           CALL 0x00491fa0
004747f1  83 c4 08                 ADD ESP,0x8
004747f4  33 c0                    XOR EAX,EAX
004747f6  8d a5 c4 fb ff ff        LEA ESP,[EBP + 0xfffffbc4]
004747fc  5f                       POP EDI
004747fd  5e                       POP ESI
004747fe  5b                       POP EBX
004747ff  8b e5                    MOV ESP,EBP
00474801  5d                       POP EBP
00474802  c3                       RET
00474803  3d 08 04 00 00           CMP EAX,0x408
00474808  76 1d                    JBE 0x00474827
0047480a  50                       PUSH EAX
0047480b  68 c0 e6 4b 00           PUSH 0x4be6c0
00474810  e8 8b d7 01 00           CALL 0x00491fa0
00474815  83 c4 08                 ADD ESP,0x8
00474818  33 c0                    XOR EAX,EAX
0047481a  8d a5 c4 fb ff ff        LEA ESP,[EBP + 0xfffffbc4]
00474820  5f                       POP EDI
00474821  5e                       POP ESI
00474822  5b                       POP EBX
00474823  8b e5                    MOV ESP,EBP
00474825  5d                       POP EBP
00474826  c3                       RET
00474827  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0047482a  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0047482d  8d 45 f8                 LEA EAX,[EBP + -0x8]
00474830  50                       PUSH EAX
00474831  51                       PUSH ECX
00474832  53                       PUSH EBX
00474833  e8 c8 e8 f8 ff           CALL 0x00403100
00474838  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0047483b  8d 55 f4                 LEA EDX,[EBP + -0xc]
0047483e  52                       PUSH EDX
0047483f  50                       PUSH EAX
00474840  e8 8b e9 f8 ff           CALL 0x004031d0
00474845  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00474848  83 c4 14                 ADD ESP,0x14
0047484b  85 c0                    TEST EAX,EAX
0047484d  7e 2b                    JLE 0x0047487a
0047484f  8d 78 01                 LEA EDI,[EAX + 0x1]
00474852  8b c7                    MOV EAX,EDI
00474854  83 c0 03                 ADD EAX,0x3
00474857  83 e0 fc                 AND EAX,0xfffffffc
0047485a  e8 11 ad 02 00           CALL 0x0049f570
0047485f  8b c4                    MOV EAX,ESP
00474861  85 c0                    TEST EAX,EAX
00474863  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
00474866  74 12                    JZ 0x0047487a
00474868  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
0047486b  57                       PUSH EDI
0047486c  6a 00                    PUSH 0x0
0047486e  51                       PUSH ECX
0047486f  50                       PUSH EAX
00474870  e8 db ea f8 ff           CALL 0x00403350
00474875  83 c4 10                 ADD ESP,0x10
00474878  eb 07                    JMP 0x00474881
0047487a  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
00474881  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00474884  8d 55 ec                 LEA EDX,[EBP + -0x14]
00474887  52                       PUSH EDX
00474888  50                       PUSH EAX
00474889  53                       PUSH EBX
0047488a  e8 71 e8 f8 ff           CALL 0x00403100
0047488f  8b 55 ec                 MOV EDX,dword ptr [EBP + -0x14]
00474892  8d 4d d0                 LEA ECX,[EBP + -0x30]
00474895  51                       PUSH ECX
00474896  52                       PUSH EDX
00474897  e8 34 e9 f8 ff           CALL 0x004031d0
0047489c  8b 45 d0                 MOV EAX,dword ptr [EBP + -0x30]
0047489f  83 c4 14                 ADD ESP,0x14
004748a2  85 c0                    TEST EAX,EAX
004748a4  0f 8e e0 00 00 00        JLE 0x0047498a
004748aa  8d 78 01                 LEA EDI,[EAX + 0x1]
004748ad  8b c7                    MOV EAX,EDI
004748af  83 c0 03                 ADD EAX,0x3
004748b2  83 e0 fc                 AND EAX,0xfffffffc
004748b5  e8 b6 ac 02 00           CALL 0x0049f570
004748ba  8b f4                    MOV ESI,ESP
004748bc  85 f6                    TEST ESI,ESI
004748be  89 75 e8                 MOV dword ptr [EBP + -0x18],ESI
004748c1  0f 84 c3 00 00 00        JZ 0x0047498a
004748c7  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
004748ca  57                       PUSH EDI
004748cb  6a 00                    PUSH 0x0
004748cd  50                       PUSH EAX
004748ce  56                       PUSH ESI
004748cf  e8 7c ea f8 ff           CALL 0x00403350
004748d4  8b c6                    MOV EAX,ESI
004748d6  83 c4 10                 ADD ESP,0x10
004748d9  8d 50 01                 LEA EDX,[EAX + 0x1]
004748dc  8d 64 24 00              LEA ESP,[ESP]
004748e0  8a 08                    MOV CL,byte ptr [EAX]
004748e2  40                       INC EAX
004748e3  84 c9                    TEST CL,CL
004748e5  75 f9                    JNZ 0x004748e0
004748e7  2b c2                    SUB EAX,EDX
004748e9  8b f8                    MOV EDI,EAX
004748eb  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004748ee  8d 4d d4                 LEA ECX,[EBP + -0x2c]
004748f1  51                       PUSH ECX
004748f2  52                       PUSH EDX
004748f3  33 f6                    XOR ESI,ESI
004748f5  53                       PUSH EBX
004748f6  89 75 f0                 MOV dword ptr [EBP + -0x10],ESI
004748f9  e8 12 ce f8 ff           CALL 0x00401710
004748fe  83 c4 0c                 ADD ESP,0xc
00474901  85 c0                    TEST EAX,EAX
00474903  0f 85 f2 01 00 00        JNZ 0x00474afb
00474909  33 c9                    XOR ECX,ECX
0047490b  85 ff                    TEST EDI,EDI
0047490d  89 8d d0 fb ff ff        MOV dword ptr [EBP + 0xfffffbd0],ECX
00474913  89 8d d4 fb ff ff        MOV dword ptr [EBP + 0xfffffbd4],ECX
00474919  89 8d d8 fb ff ff        MOV dword ptr [EBP + 0xfffffbd8],ECX
0047491f  89 8d dc fb ff ff        MOV dword ptr [EBP + 0xfffffbdc],ECX
00474925  89 8d e0 fb ff ff        MOV dword ptr [EBP + 0xfffffbe0],ECX
0047492b  89 8d e4 fb ff ff        MOV dword ptr [EBP + 0xfffffbe4],ECX
00474931  89 8d e8 fb ff ff        MOV dword ptr [EBP + 0xfffffbe8],ECX
00474937  89 8d ec fb ff ff        MOV dword ptr [EBP + 0xfffffbec],ECX
0047493d  89 8d f0 fb ff ff        MOV dword ptr [EBP + 0xfffffbf0],ECX
00474943  89 8d f4 fb ff ff        MOV dword ptr [EBP + 0xfffffbf4],ECX
00474949  89 8d f8 fb ff ff        MOV dword ptr [EBP + 0xfffffbf8],ECX
0047494f  89 8d fc fb ff ff        MOV dword ptr [EBP + 0xfffffbfc],ECX
00474955  89 8d 00 fc ff ff        MOV dword ptr [EBP + 0xfffffc00],ECX
0047495b  89 8d 04 fc ff ff        MOV dword ptr [EBP + 0xfffffc04],ECX
00474961  89 8d 08 fc ff ff        MOV dword ptr [EBP + 0xfffffc08],ECX
00474967  8b c7                    MOV EAX,EDI
00474969  89 8d 0c fc ff ff        MOV dword ptr [EBP + 0xfffffc0c],ECX
0047496f  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
00474972  0f 84 58 01 00 00        JZ 0x00474ad0
00474978  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0047497b  8d 95 d0 fb ff ff        LEA EDX,[EBP + 0xfffffbd0]
00474981  89 55 f8                 MOV dword ptr [EBP + -0x8],EDX
00474984  8d 7c b9 0c              LEA EDI,[ECX + EDI*0x4 + 0xc]
00474988  eb 0d                    JMP 0x00474997
0047498a  33 ff                    XOR EDI,EDI
0047498c  89 7d e8                 MOV dword ptr [EBP + -0x18],EDI
0047498f  e9 57 ff ff ff           JMP 0x004748eb
00474994  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00474997  8b 55 e8                 MOV EDX,dword ptr [EBP + -0x18]
0047499a  48                       DEC EAX
0047499b  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
0047499e  8a 04 10                 MOV AL,byte ptr [EAX + EDX*0x1]
004749a1  83 ef 04                 SUB EDI,0x4
004749a4  3c 61                    CMP AL,0x61
004749a6  89 7d 0c                 MOV dword ptr [EBP + 0xc],EDI
004749a9  75 4d                    JNZ 0x004749f8
004749ab  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
004749ae  50                       PUSH EAX
004749af  53                       PUSH EBX
004749b0  e8 eb b2 ff ff           CALL 0x0046fca0
004749b5  8b 55 f8                 MOV EDX,dword ptr [EBP + -0x8]
004749b8  8b 00                    MOV EAX,dword ptr [EAX]
004749ba  8d 4d dc                 LEA ECX,[EBP + -0x24]
004749bd  51                       PUSH ECX
004749be  52                       PUSH EDX
004749bf  50                       PUSH EAX
004749c0  53                       PUSH EBX
004749c1  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004749c4  e8 87 e7 f8 ff           CALL 0x00403150
004749c9  83 c4 18                 ADD ESP,0x18
004749cc  85 c0                    TEST EAX,EAX
004749ce  0f 85 f1 00 00 00        JNZ 0x00474ac5
004749d4  8b 07                    MOV EAX,dword ptr [EDI]
004749d6  50                       PUSH EAX
004749d7  53                       PUSH EBX
004749d8  e8 c3 b2 ff ff           CALL 0x0046fca0
004749dd  8b 7d dc                 MOV EDI,dword ptr [EBP + -0x24]
004749e0  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
004749e3  8b f0                    MOV ESI,EAX
004749e5  f3 a5                    MOVSD.REP ES:EDI,ESI
004749e7  8b 75 f8                 MOV ESI,dword ptr [EBP + -0x8]
004749ea  8b 0e                    MOV ECX,dword ptr [ESI]
004749ec  51                       PUSH ECX
004749ed  53                       PUSH EBX
004749ee  e8 5d d2 f8 ff           CALL 0x00401c50
004749f3  83 c4 10                 ADD ESP,0x10
004749f6  eb 7a                    JMP 0x00474a72
004749f8  3c 73                    CMP AL,0x73
004749fa  0f 85 b0 00 00 00        JNZ 0x00474ab0
00474a00  8b 07                    MOV EAX,dword ptr [EDI]
00474a02  8d 55 e0                 LEA EDX,[EBP + -0x20]
00474a05  52                       PUSH EDX
00474a06  50                       PUSH EAX
00474a07  53                       PUSH EBX
00474a08  e8 f3 e6 f8 ff           CALL 0x00403100
00474a0d  8b 55 e0                 MOV EDX,dword ptr [EBP + -0x20]
00474a10  8d 4d d8                 LEA ECX,[EBP + -0x28]
00474a13  51                       PUSH ECX
00474a14  52                       PUSH EDX
00474a15  e8 b6 e7 f8 ff           CALL 0x004031d0
00474a1a  8b 45 d8                 MOV EAX,dword ptr [EBP + -0x28]
00474a1d  83 c4 14                 ADD ESP,0x14
00474a20  85 c0                    TEST EAX,EAX
00474a22  7e 65                    JLE 0x00474a89
00474a24  8d 78 01                 LEA EDI,[EAX + 0x1]
00474a27  8b c7                    MOV EAX,EDI
00474a29  83 c0 03                 ADD EAX,0x3
00474a2c  83 e0 fc                 AND EAX,0xfffffffc
00474a2f  e8 3c ab 02 00           CALL 0x0049f570
00474a34  8b f4                    MOV ESI,ESP
00474a36  85 f6                    TEST ESI,ESI
00474a38  74 4c                    JZ 0x00474a86
00474a3a  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
00474a3d  57                       PUSH EDI
00474a3e  6a 00                    PUSH 0x0
00474a40  50                       PUSH EAX
00474a41  56                       PUSH ESI
00474a42  e8 09 e9 f8 ff           CALL 0x00403350
00474a47  8b c6                    MOV EAX,ESI
00474a49  83 c4 10                 ADD ESP,0x10
00474a4c  8d 50 01                 LEA EDX,[EAX + 0x1]
00474a4f  90                       NOP
00474a50  8a 08                    MOV CL,byte ptr [EAX]
00474a52  40                       INC EAX
00474a53  84 c9                    TEST CL,CL
00474a55  75 f9                    JNZ 0x00474a50
00474a57  2b c2                    SUB EAX,EDX
00474a59  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
00474a5c  74 2f                    JZ 0x00474a8d
00474a5e  6a 00                    PUSH 0x0
00474a60  6a 00                    PUSH 0x0
00474a62  56                       PUSH ESI
00474a63  8b 75 f8                 MOV ESI,dword ptr [EBP + -0x8]
00474a66  6a 00                    PUSH 0x0
00474a68  56                       PUSH ESI
00474a69  53                       PUSH EBX
00474a6a  e8 a1 eb f8 ff           CALL 0x00403610
00474a6f  83 c4 18                 ADD ESP,0x18
00474a72  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00474a75  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00474a78  41                       INC ECX
00474a79  83 c6 04                 ADD ESI,0x4
00474a7c  89 75 f8                 MOV dword ptr [EBP + -0x8],ESI
00474a7f  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
00474a82  8b f1                    MOV ESI,ECX
00474a84  eb 3f                    JMP 0x00474ac5
00474a86  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00474a89  33 f6                    XOR ESI,ESI
00474a8b  eb 03                    JMP 0x00474a90
00474a8d  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00474a90  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
00474a93  6a 00                    PUSH 0x0
00474a95  6a 00                    PUSH 0x0
00474a97  56                       PUSH ESI
00474a98  6a 00                    PUSH 0x0
00474a9a  51                       PUSH ECX
00474a9b  53                       PUSH EBX
00474a9c  c6 06 01                 MOV byte ptr [ESI],0x1
00474a9f  c6 46 01 00              MOV byte ptr [ESI + 0x1],0x0
00474aa3  e8 68 eb f8 ff           CALL 0x00403610
00474aa8  8b 75 fc                 MOV ESI,dword ptr [EBP + -0x4]
00474aab  83 c4 18                 ADD ESP,0x18
00474aae  eb 15                    JMP 0x00474ac5
00474ab0  8b 17                    MOV EDX,dword ptr [EDI]
00474ab2  52                       PUSH EDX
00474ab3  53                       PUSH EBX
00474ab4  e8 e7 b1 ff ff           CALL 0x0046fca0
00474ab9  8b 00                    MOV EAX,dword ptr [EAX]
00474abb  50                       PUSH EAX
00474abc  53                       PUSH EBX
00474abd  e8 8e d1 f8 ff           CALL 0x00401c50
00474ac2  83 c4 10                 ADD ESP,0x10
00474ac5  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00474ac8  85 c0                    TEST EAX,EAX
00474aca  0f 85 c4 fe ff ff        JNZ 0x00474994
00474ad0  8b 4d d4                 MOV ECX,dword ptr [EBP + -0x2c]
00474ad3  51                       PUSH ECX
00474ad4  8d 55 f0                 LEA EDX,[EBP + -0x10]
00474ad7  52                       PUSH EDX
00474ad8  53                       PUSH EBX
00474ad9  e8 b2 d1 f8 ff           CALL 0x00401c90
00474ade  83 c4 0c                 ADD ESP,0xc
00474ae1  85 f6                    TEST ESI,ESI
00474ae3  74 16                    JZ 0x00474afb
00474ae5  8b 84 b5 cc fb ff ff     MOV EAX,dword ptr [EBP + ESI*0x4 + 0xfffffbcc]
00474aec  4e                       DEC ESI
00474aed  50                       PUSH EAX
00474aee  53                       PUSH EBX
00474aef  e8 bc e6 f8 ff           CALL 0x004031b0
00474af4  83 c4 08                 ADD ESP,0x8
00474af7  85 f6                    TEST ESI,ESI
00474af9  75 ea                    JNZ 0x00474ae5
00474afb  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
00474afe  8d a5 c4 fb ff ff        LEA ESP,[EBP + 0xfffffbc4]
00474b04  5f                       POP EDI
00474b05  5e                       POP ESI
00474b06  5b                       POP EBX
00474b07  8b e5                    MOV ESP,EBP
00474b09  5d                       POP EBP
00474b0a  c3                       RET
