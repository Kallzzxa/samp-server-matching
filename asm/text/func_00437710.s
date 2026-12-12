; FUN_00437710 @ 0x00437710, 2857 bytes
00437710  81 ec 8c 00 00 00        SUB ESP,0x8c
00437716  53                       PUSH EBX
00437717  8b 9c 24 9c 00 00 00     MOV EBX,dword ptr [ESP + 0x9c]
0043771e  55                       PUSH EBP
0043771f  8b ac 24 98 00 00 00     MOV EBP,dword ptr [ESP + 0x98]
00437726  8b 45 00                 MOV EAX,dword ptr [EBP]
00437729  33 c9                    XOR ECX,ECX
0043772b  56                       PUSH ESI
0043772c  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
0043772f  3b f1                    CMP ESI,ECX
00437731  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00437735  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00437739  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0043773d  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00437741  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00437745  75 0c                    JNZ 0x00437753
00437747  5e                       POP ESI
00437748  5d                       POP EBP
00437749  33 c0                    XOR EAX,EAX
0043774b  5b                       POP EBX
0043774c  81 c4 8c 00 00 00        ADD ESP,0x8c
00437752  c3                       RET
00437753  57                       PUSH EDI
00437754  8b bc 24 a4 00 00 00     MOV EDI,dword ptr [ESP + 0xa4]
0043775b  3b f9                    CMP EDI,ECX
0043775d  ba 62 00 00 00           MOV EDX,0x62
00437762  74 03                    JZ 0x00437767
00437764  0f b6 17                 MOVZX EDX,byte ptr [EDI]
00437767  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0043776b  83 c2 ed                 ADD EDX,-0x13
0043776e  81 fa 8a 00 00 00        CMP EDX,0x8a
00437774  0f 87 21 09 00 00        JA 0x0043809b
0043777a  0f b6 92 a4 82 43 00     MOVZX EDX,byte ptr [EDX + 0x4382a4]
00437781  ff 24 95 3c 82 43 00     JMP dword ptr [EDX*0x4 + 0x43823c]
00437788  0f bf 4f 1e              MOVSX ECX,word ptr [EDI + 0x1e]
0043778c  8b 47 24                 MOV EAX,dword ptr [EDI + 0x24]
0043778f  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
00437792  8d 0c 49                 LEA ECX,[ECX + ECX*0x2]
00437795  8d 0c ca                 LEA ECX,[EDX + ECX*0x8]
00437798  80 38 00                 CMP byte ptr [EAX],0x0
0043779b  75 0c                    JNZ 0x004377a9
0043779d  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
004377a0  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004377a4  e9 6d 0a 00 00           JMP 0x00438216
004377a9  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
004377ac  84 d2                    TEST DL,DL
004377ae  74 1a                    JZ 0x004377ca
004377b0  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
004377b3  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004377b6  53                       PUSH EBX
004377b7  51                       PUSH ECX
004377b8  52                       PUSH EDX
004377b9  6a 1c                    PUSH 0x1c
004377bb  8b c6                    MOV EAX,ESI
004377bd  e8 0e d6 fd ff           CALL 0x00414dd0
004377c2  83 c4 10                 ADD ESP,0x10
004377c5  e9 4c 0a 00 00           JMP 0x00438216
004377ca  33 c9                    XOR ECX,ECX
004377cc  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
004377cf  3b c1                    CMP EAX,ECX
004377d1  7d 10                    JGE 0x004377e3
004377d3  0f bf 47 1c              MOVSX EAX,word ptr [EDI + 0x1c]
004377d7  03 45 50                 ADD EAX,dword ptr [EBP + 0x50]
004377da  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004377de  e9 33 0a 00 00           JMP 0x00438216
004377e3  8b 8c 24 a8 00 00 00     MOV ECX,dword ptr [ESP + 0xa8]
004377ea  0f bf 57 1c              MOVSX EDX,word ptr [EDI + 0x1c]
004377ee  51                       PUSH ECX
004377ef  50                       PUSH EAX
004377f0  8b 47 28                 MOV EAX,dword ptr [EDI + 0x28]
004377f3  52                       PUSH EDX
004377f4  50                       PUSH EAX
004377f5  8b dd                    MOV EBX,EBP
004377f7  e8 94 fe ff ff           CALL 0x00437690
004377fc  83 c4 10                 ADD ESP,0x10
004377ff  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00437803  e9 0e 0a 00 00           JMP 0x00438216
00437808  8b 8c 24 a8 00 00 00     MOV ECX,dword ptr [ESP + 0xa8]
0043780f  51                       PUSH ECX
00437810  33 db                    XOR EBX,EBX
00437812  8b c7                    MOV EAX,EDI
00437814  8b cd                    MOV ECX,EBP
00437816  e8 65 2e fe ff           CALL 0x0041a680
0043781b  83 c4 04                 ADD ESP,0x4
0043781e  e9 f3 09 00 00           JMP 0x00438216
00437823  8b 94 24 a8 00 00 00     MOV EDX,dword ptr [ESP + 0xa8]
0043782a  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0043782d  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00437831  52                       PUSH EDX
00437832  6a 00                    PUSH 0x0
00437834  e8 f7 2d fe ff           CALL 0x0041a630
00437839  83 c4 08                 ADD ESP,0x8
0043783c  e9 d5 09 00 00           JMP 0x00438216
00437841  8b 84 24 a4 00 00 00     MOV EAX,dword ptr [ESP + 0xa4]
00437848  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0043784b  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0043784f  6a 00                    PUSH 0x0
00437851  51                       PUSH ECX
00437852  8b 8c 24 b0 00 00 00     MOV ECX,dword ptr [ESP + 0xb0]
00437859  6a 5e                    PUSH 0x5e
0043785b  33 c0                    XOR EAX,EAX
0043785d  33 d2                    XOR EDX,EDX
0043785f  e8 5c 1f fe ff           CALL 0x004197c0
00437864  83 c4 0c                 ADD ESP,0xc
00437867  e9 aa 09 00 00           JMP 0x00438216
0043786c  56                       PUSH ESI
0043786d  8b c3                    MOV EAX,EBX
0043786f  33 c9                    XOR ECX,ECX
00437871  ba 0a 00 00 00           MOV EDX,0xa
00437876  e8 f5 d5 fd ff           CALL 0x00414e70
0043787b  83 c4 04                 ADD ESP,0x4
0043787e  e9 93 09 00 00           JMP 0x00438216
00437883  8b 94 24 a4 00 00 00     MOV EDX,dword ptr [ESP + 0xa4]
0043788a  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0043788d  83 c1 02                 ADD ECX,0x2
00437890  e8 eb 0a fd ff           CALL 0x00408380
00437895  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00437899  8b f0                    MOV ESI,EAX
0043789b  4e                       DEC ESI
0043789c  56                       PUSH ESI
0043789d  8b c7                    MOV EAX,EDI
0043789f  e8 fc 40 fd ff           CALL 0x0040b9a0
004378a4  50                       PUSH EAX
004378a5  8b d9                    MOV EBX,ECX
004378a7  e8 74 b5 fd ff           CALL 0x00412e20
004378ac  8b 8c 24 b0 00 00 00     MOV ECX,dword ptr [ESP + 0xb0]
004378b3  6a ff                    PUSH -0x1
004378b5  50                       PUSH EAX
004378b6  8b c6                    MOV EAX,ESI
004378b8  99                       CDQ
004378b9  2b c2                    SUB EAX,EDX
004378bb  8b d0                    MOV EDX,EAX
004378bd  d1 fa                    SAR EDX,0x1
004378bf  6a 0b                    PUSH 0xb
004378c1  33 c0                    XOR EAX,EAX
004378c3  e8 f8 1e fe ff           CALL 0x004197c0
004378c8  83 c4 14                 ADD ESP,0x14
004378cb  e9 46 09 00 00           JMP 0x00438216
004378d0  0f bf 4f 1c              MOVSX ECX,word ptr [EDI + 0x1c]
004378d4  56                       PUSH ESI
004378d5  8b c3                    MOV EAX,EBX
004378d7  ba 0c 00 00 00           MOV EDX,0xc
004378dc  e8 8f d5 fd ff           CALL 0x00414e70
004378e1  8b 7f 04                 MOV EDI,dword ptr [EDI + 0x4]
004378e4  8a 47 01                 MOV AL,byte ptr [EDI + 0x1]
004378e7  83 c4 04                 ADD ESP,0x4
004378ea  84 c0                    TEST AL,AL
004378ec  0f 84 24 09 00 00        JZ 0x00438216
004378f2  56                       PUSH ESI
004378f3  33 c9                    XOR ECX,ECX
004378f5  8b d7                    MOV EDX,EDI
004378f7  b8 ff ff ff ff           MOV EAX,0xffffffff
004378fc  e8 0f d8 fd ff           CALL 0x00415110
00437901  83 c4 04                 ADD ESP,0x4
00437904  e9 0d 09 00 00           JMP 0x00438216
00437909  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
0043790c  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00437910  e9 01 09 00 00           JMP 0x00438216
00437915  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00437918  8b c3                    MOV EAX,EBX
0043791a  8b d5                    MOV EDX,EBP
0043791c  e8 4f 72 fd ff           CALL 0x0040eb70
00437921  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00437925  e9 ec 08 00 00           JMP 0x00438216
0043792a  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0043792d  53                       PUSH EBX
0043792e  51                       PUSH ECX
0043792f  55                       PUSH EBP
00437930  e8 db fd ff ff           CALL 0x00437710
00437935  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00437939  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0043793c  83 c4 0c                 ADD ESP,0xc
0043793f  e8 6c 76 fd ff           CALL 0x0040efb0
00437944  0f be f8                 MOVSX EDI,AL
00437947  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043794b  83 c7 2c                 ADD EDI,0x2c
0043794e  3b c3                    CMP EAX,EBX
00437950  74 18                    JZ 0x0043796a
00437952  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00437956  56                       PUSH ESI
00437957  8b c3                    MOV EAX,EBX
00437959  ba 0f 00 00 00           MOV EDX,0xf
0043795e  e8 0d d5 fd ff           CALL 0x00414e70
00437963  83 c4 04                 ADD ESP,0x4
00437966  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0043796a  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0043796e  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00437972  52                       PUSH EDX
00437973  8b c6                    MOV EAX,ESI
00437975  8b cf                    MOV ECX,EDI
00437977  e8 d4 d4 fd ff           CALL 0x00414e50
0043797c  83 c4 04                 ADD ESP,0x4
0043797f  b9 01 00 00 00           MOV ECX,0x1
00437984  8b fe                    MOV EDI,ESI
00437986  8b c5                    MOV EAX,EBP
00437988  e8 a3 71 fd ff           CALL 0x0040eb30
0043798d  e9 84 08 00 00           JMP 0x00438216
00437992  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00437995  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00437999  50                       PUSH EAX
0043799a  51                       PUSH ECX
0043799b  8b dd                    MOV EBX,EBP
0043799d  e8 de e3 fd ff           CALL 0x00415d80
004379a2  8d 54 24 38              LEA EDX,[ESP + 0x38]
004379a6  8b f0                    MOV ESI,EAX
004379a8  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
004379ab  52                       PUSH EDX
004379ac  50                       PUSH EAX
004379ad  e8 ce e3 fd ff           CALL 0x00415d80
004379b2  8b 8c 24 b8 00 00 00     MOV ECX,dword ptr [ESP + 0xb8]
004379b9  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
004379bd  6a 10                    PUSH 0x10
004379bf  51                       PUSH ECX
004379c0  50                       PUSH EAX
004379c1  eb 3d                    JMP 0x00437a00
004379c3  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004379c6  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
004379ca  50                       PUSH EAX
004379cb  51                       PUSH ECX
004379cc  8b dd                    MOV EBX,EBP
004379ce  e8 ad e3 fd ff           CALL 0x00415d80
004379d3  8d 54 24 38              LEA EDX,[ESP + 0x38]
004379d7  8b f0                    MOV ESI,EAX
004379d9  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
004379dc  52                       PUSH EDX
004379dd  50                       PUSH EAX
004379de  e8 9d e3 fd ff           CALL 0x00415d80
004379e3  8b 8c 24 b8 00 00 00     MOV ECX,dword ptr [ESP + 0xb8]
004379ea  68 90 00 00 00           PUSH 0x90
004379ef  51                       PUSH ECX
004379f0  50                       PUSH EAX
004379f1  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004379f5  33 d2                    XOR EDX,EDX
004379f7  83 f8 46                 CMP EAX,0x46
004379fa  0f 94 c2                 SETZ DL
004379fd  83 c2 4b                 ADD EDX,0x4b
00437a00  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00437a03  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00437a06  56                       PUSH ESI
00437a07  52                       PUSH EDX
00437a08  55                       PUSH EBP
00437a09  e8 c2 87 ff ff           CALL 0x004301d0
00437a0e  83 c4 28                 ADD ESP,0x28
00437a11  e9 00 08 00 00           JMP 0x00438216
00437a16  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00437a19  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00437a1d  50                       PUSH EAX
00437a1e  51                       PUSH ECX
00437a1f  8b dd                    MOV EBX,EBP
00437a21  e8 5a e3 fd ff           CALL 0x00415d80
00437a26  8d 54 24 38              LEA EDX,[ESP + 0x38]
00437a2a  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00437a2e  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00437a31  52                       PUSH EDX
00437a32  50                       PUSH EAX
00437a33  e8 48 e3 fd ff           CALL 0x00415d80
00437a38  8b 8c 24 b8 00 00 00     MOV ECX,dword ptr [ESP + 0xb8]
00437a3f  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00437a43  51                       PUSH ECX
00437a44  52                       PUSH EDX
00437a45  50                       PUSH EAX
00437a46  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00437a4a  50                       PUSH EAX
00437a4b  8b c6                    MOV EAX,ESI
00437a4d  e8 7e d3 fd ff           CALL 0x00414dd0
00437a52  83 c4 20                 ADD ESP,0x20
00437a55  e9 bc 07 00 00           JMP 0x00438216
00437a5a  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00437a5d  8a 08                    MOV CL,byte ptr [EAX]
00437a5f  80 f9 81                 CMP CL,0x81
00437a62  75 27                    JNZ 0x00437a8b
00437a64  8b 8c 24 a8 00 00 00     MOV ECX,dword ptr [ESP + 0xa8]
00437a6b  51                       PUSH ECX
00437a6c  bb 01 00 00 00           MOV EBX,0x1
00437a71  8b cd                    MOV ECX,EBP
00437a73  e8 08 2c fe ff           CALL 0x0041a680
00437a78  8b 94 24 ac 00 00 00     MOV EDX,dword ptr [ESP + 0xac]
00437a7f  83 c4 04                 ADD ESP,0x4
00437a82  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00437a86  e9 8b 07 00 00           JMP 0x00438216
00437a8b  80 f9 82                 CMP CL,0x82
00437a8e  75 29                    JNZ 0x00437ab9
00437a90  8b 94 24 a8 00 00 00     MOV EDX,dword ptr [ESP + 0xa8]
00437a97  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00437a9a  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00437a9e  52                       PUSH EDX
00437a9f  6a 01                    PUSH 0x1
00437aa1  e8 8a 2b fe ff           CALL 0x0041a630
00437aa6  8b 94 24 b0 00 00 00     MOV EDX,dword ptr [ESP + 0xb0]
00437aad  83 c4 08                 ADD ESP,0x8
00437ab0  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00437ab4  e9 5d 07 00 00           JMP 0x00438216
00437ab9  8b c5                    MOV EAX,EBP
00437abb  e8 40 71 fd ff           CALL 0x0040ec00
00437ac0  56                       PUSH ESI
00437ac1  33 c9                    XOR ECX,ECX
00437ac3  ba 07 00 00 00           MOV EDX,0x7
00437ac8  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00437acc  e8 9f d3 fd ff           CALL 0x00414e70
00437ad1  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00437ad4  8d 44 24 34              LEA EAX,[ESP + 0x34]
00437ad8  50                       PUSH EAX
00437ad9  51                       PUSH ECX
00437ada  8b dd                    MOV EBX,EBP
00437adc  e8 9f e2 fd ff           CALL 0x00415d80
00437ae1  8b 94 24 b4 00 00 00     MOV EDX,dword ptr [ESP + 0xb4]
00437ae8  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00437aec  52                       PUSH EDX
00437aed  51                       PUSH ECX
00437aee  50                       PUSH EAX
00437aef  6a 57                    PUSH 0x57
00437af1  8b c6                    MOV EAX,ESI
00437af3  e8 d8 d2 fd ff           CALL 0x00414dd0
00437af8  8b 94 24 c4 00 00 00     MOV EDX,dword ptr [ESP + 0xc4]
00437aff  83 c4 1c                 ADD ESP,0x1c
00437b02  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00437b06  e9 0b 07 00 00           JMP 0x00438216
00437b0b  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00437b0e  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00437b12  50                       PUSH EAX
00437b13  51                       PUSH ECX
00437b14  8b dd                    MOV EBX,EBP
00437b16  e8 65 e2 fd ff           CALL 0x00415d80
00437b1b  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00437b1f  8b c8                    MOV ECX,EAX
00437b21  8b 84 24 b0 00 00 00     MOV EAX,dword ptr [ESP + 0xb0]
00437b28  56                       PUSH ESI
00437b29  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00437b2d  e8 3e d3 fd ff           CALL 0x00414e70
00437b32  83 c4 0c                 ADD ESP,0xc
00437b35  e9 dc 06 00 00           JMP 0x00438216
00437b3a  8b 84 24 a8 00 00 00     MOV EAX,dword ptr [ESP + 0xa8]
00437b41  56                       PUSH ESI
00437b42  b9 01 00 00 00           MOV ECX,0x1
00437b47  ba 07 00 00 00           MOV EDX,0x7
00437b4c  e8 1f d3 fd ff           CALL 0x00414e70
00437b51  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00437b54  8d 54 24 30              LEA EDX,[ESP + 0x30]
00437b58  52                       PUSH EDX
00437b59  50                       PUSH EAX
00437b5a  8b dd                    MOV EBX,EBP
00437b5c  e8 1f e2 fd ff           CALL 0x00415d80
00437b61  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00437b65  56                       PUSH ESI
00437b66  e8 e5 d2 fd ff           CALL 0x00414e50
00437b6b  8b 8c 24 b8 00 00 00     MOV ECX,dword ptr [ESP + 0xb8]
00437b72  8b f8                    MOV EDI,EAX
00437b74  56                       PUSH ESI
00437b75  83 c8 ff                 OR EAX,0xffffffff
00437b78  ba 14 00 00 00           MOV EDX,0x14
00437b7d  e8 ee d2 fd ff           CALL 0x00414e70
00437b82  57                       PUSH EDI
00437b83  8b ce                    MOV ECX,ESI
00437b85  e8 f6 5a fd ff           CALL 0x0040d680
00437b8a  83 c4 18                 ADD ESP,0x18
00437b8d  e9 84 06 00 00           JMP 0x00438216
00437b92  8b 47 24                 MOV EAX,dword ptr [EDI + 0x24]
00437b95  3b c1                    CMP EAX,ECX
00437b97  75 1f                    JNZ 0x00437bb8
00437b99  8b 8c 24 a4 00 00 00     MOV ECX,dword ptr [ESP + 0xa4]
00437ba0  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00437ba3  52                       PUSH EDX
00437ba4  68 88 89 4b 00           PUSH 0x4b8988
00437ba9  8b fd                    MOV EDI,EBP
00437bab  e8 50 0f fe ff           CALL 0x00418b00
00437bb0  83 c4 08                 ADD ESP,0x8
00437bb3  e9 5e 06 00 00           JMP 0x00438216
00437bb8  0f bf 4f 1e              MOVSX ECX,word ptr [EDI + 0x1e]
00437bbc  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
00437bbf  c1 e1 04                 SHL ECX,0x4
00437bc2  8b 44 11 08              MOV EAX,dword ptr [ECX + EDX*0x1 + 0x8]
00437bc6  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00437bca  e9 47 06 00 00           JMP 0x00438216
00437bcf  f6 47 03 20              TEST byte ptr [EDI + 0x3],0x20
00437bd3  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00437bd6  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00437bd9  8a 50 49                 MOV DL,byte ptr [EAX + 0x49]
00437bdc  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00437be0  88 54 24 10              MOV byte ptr [ESP + 0x10],DL
00437be4  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00437be8  74 51                    JZ 0x00437c3b
00437bea  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00437bee  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00437bf2  8b d9                    MOV EBX,ECX
00437bf4  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
00437bf7  8b ce                    MOV ECX,ESI
00437bf9  e8 82 07 fd ff           CALL 0x00408380
00437bfe  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00437c02  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00437c06  6a 00                    PUSH 0x0
00437c08  51                       PUSH ECX
00437c09  53                       PUSH EBX
00437c0a  50                       PUSH EAX
00437c0b  56                       PUSH ESI
00437c0c  52                       PUSH EDX
00437c0d  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
00437c11  e8 fa 3a fe ff           CALL 0x0041b710
00437c16  83 c4 18                 ADD ESP,0x18
00437c19  85 c0                    TEST EAX,EAX
00437c1b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00437c1f  75 2d                    JNZ 0x00437c4e
00437c21  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00437c25  56                       PUSH ESI
00437c26  50                       PUSH EAX
00437c27  68 6c 89 4b 00           PUSH 0x4b896c
00437c2c  8b fd                    MOV EDI,EBP
00437c2e  e8 cd 0e fe ff           CALL 0x00418b00
00437c33  83 c4 0c                 ADD ESP,0xc
00437c36  e9 db 05 00 00           JMP 0x00438216
00437c3b  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
00437c3e  3b c1                    CMP EAX,ECX
00437c40  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00437c44  74 a8                    JZ 0x00437bee
00437c46  8b 18                    MOV EBX,dword ptr [EAX]
00437c48  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
00437c4c  eb a6                    JMP 0x00437bf4
00437c4e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00437c52  f6 41 03 40              TEST byte ptr [ECX + 0x3],0x40
00437c56  0f 84 96 00 00 00        JZ 0x00437cf2
00437c5c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00437c60  e8 2b d2 fd ff           CALL 0x00414e90
00437c65  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00437c69  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00437c6c  8b b4 24 a8 00 00 00     MOV ESI,dword ptr [ESP + 0xa8]
00437c73  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00437c77  8b 02                    MOV EAX,dword ptr [EDX]
00437c79  8b fd                    MOV EDI,EBP
00437c7b  e8 40 e1 fd ff           CALL 0x00415dc0
00437c80  83 fb 01                 CMP EBX,0x1
00437c83  7e 64                    JLE 0x00437ce9
00437c85  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00437c89  48                       DEC EAX
00437c8a  bb 14 00 00 00           MOV EBX,0x14
00437c8f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00437c93  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00437c97  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00437c9b  51                       PUSH ECX
00437c9c  8b ce                    MOV ECX,ESI
00437c9e  ba 4a 00 00 00           MOV EDX,0x4a
00437ca3  e8 c8 d1 fd ff           CALL 0x00414e70
00437ca8  83 c4 04                 ADD ESP,0x4
00437cab  b9 01 00 00 00           MOV ECX,0x1
00437cb0  8b fe                    MOV EDI,ESI
00437cb2  8b c5                    MOV EAX,EBP
00437cb4  e8 a7 6d fd ff           CALL 0x0040ea60
00437cb9  e8 d2 6d fd ff           CALL 0x0040ea90
00437cbe  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00437cc2  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00437cc5  8b 04 18                 MOV EAX,dword ptr [EAX + EBX*0x1]
00437cc8  8b fd                    MOV EDI,EBP
00437cca  e8 f1 e0 fd ff           CALL 0x00415dc0
00437ccf  b9 01 00 00 00           MOV ECX,0x1
00437cd4  8b c5                    MOV EAX,EBP
00437cd6  e8 c5 6d fd ff           CALL 0x0040eaa0
00437cdb  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00437cdf  83 c3 14                 ADD EBX,0x14
00437ce2  48                       DEC EAX
00437ce3  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00437ce7  75 aa                    JNZ 0x00437c93
00437ce9  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00437ced  e9 1b 05 00 00           JMP 0x0043820d
00437cf2  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00437cf6  85 c0                    TEST EAX,EAX
00437cf8  74 3d                    JZ 0x00437d37
00437cfa  8b f3                    MOV ESI,EBX
00437cfc  8b cd                    MOV ECX,EBP
00437cfe  e8 5d 6f fd ff           CALL 0x0040ec60
00437d03  8b c8                    MOV ECX,EAX
00437d05  8b c5                    MOV EAX,EBP
00437d07  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00437d0b  e8 80 6d fd ff           CALL 0x0040ea90
00437d10  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00437d14  6a 01                    PUSH 0x1
00437d16  51                       PUSH ECX
00437d17  8b cd                    MOV ECX,EBP
00437d19  e8 12 86 fe ff           CALL 0x00420330
00437d1e  83 c4 08                 ADD ESP,0x8
00437d21  b9 01 00 00 00           MOV ECX,0x1
00437d26  8b c5                    MOV EAX,EBP
00437d28  e8 73 6d fd ff           CALL 0x0040eaa0
00437d2d  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00437d31  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00437d35  eb 08                    JMP 0x00437d3f
00437d37  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
00437d3f  83 fb 02                 CMP EBX,0x2
00437d42  7c 16                    JL 0x00437d5a
00437d44  8a 57 02                 MOV DL,byte ptr [EDI + 0x2]
00437d47  84 d2                    TEST DL,DL
00437d49  79 0f                    JNS 0x00437d5a
00437d4b  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00437d4e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00437d52  53                       PUSH EBX
00437d53  51                       PUSH ECX
00437d54  50                       PUSH EAX
00437d55  8b 42 14                 MOV EAX,dword ptr [EDX + 0x14]
00437d58  eb 10                    JMP 0x00437d6a
00437d5a  85 db                    TEST EBX,EBX
00437d5c  7e 18                    JLE 0x00437d76
00437d5e  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00437d61  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00437d65  53                       PUSH EBX
00437d66  51                       PUSH ECX
00437d67  50                       PUSH EAX
00437d68  8b 02                    MOV EAX,dword ptr [EDX]
00437d6a  e8 a1 55 fe ff           CALL 0x0041d310
00437d6f  83 c4 0c                 ADD ESP,0xc
00437d72  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00437d76  33 f6                    XOR ESI,ESI
00437d78  85 db                    TEST EBX,EBX
00437d7a  7e 5f                    JLE 0x00437ddb
00437d7c  33 ff                    XOR EDI,EDI
00437d7e  8b ff                    MOV EDI,EDI
00437d80  81 ff 80 02 00 00        CMP EDI,0x280
00437d86  7d 20                    JGE 0x00437da8
00437d88  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00437d8c  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00437d8f  8b 0c 3a                 MOV ECX,dword ptr [EDX + EDI*0x1]
00437d92  e8 09 de fd ff           CALL 0x00415ba0
00437d97  85 c0                    TEST EAX,EAX
00437d99  74 0d                    JZ 0x00437da8
00437d9b  8b ce                    MOV ECX,ESI
00437d9d  b8 01 00 00 00           MOV EAX,0x1
00437da2  d3 e0                    SHL EAX,CL
00437da4  09 44 24 18              OR dword ptr [ESP + 0x18],EAX
00437da8  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00437dac  f6 41 03 08              TEST byte ptr [ECX + 0x3],0x8
00437db0  74 21                    JZ 0x00437dd3
00437db2  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00437db6  85 c0                    TEST EAX,EAX
00437db8  75 19                    JNZ 0x00437dd3
00437dba  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00437dbe  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00437dc1  8b 0c 38                 MOV ECX,dword ptr [EAX + EDI*0x1]
00437dc4  51                       PUSH ECX
00437dc5  8b c5                    MOV EAX,EBP
00437dc7  e8 24 83 ff ff           CALL 0x004300f0
00437dcc  83 c4 04                 ADD ESP,0x4
00437dcf  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00437dd3  46                       INC ESI
00437dd4  83 c7 14                 ADD EDI,0x14
00437dd7  3b f3                    CMP ESI,EBX
00437dd9  7c a5                    JL 0x00437d80
00437ddb  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00437ddf  f6 42 03 08              TEST byte ptr [EDX + 0x3],0x8
00437de3  74 2e                    JZ 0x00437e13
00437de5  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00437de9  85 c0                    TEST EAX,EAX
00437deb  75 0b                    JNZ 0x00437df8
00437ded  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00437df1  8b 48 2c                 MOV ECX,dword ptr [EAX + 0x2c]
00437df4  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00437df8  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00437dfc  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00437e00  6a fc                    PUSH -0x4
00437e02  52                       PUSH EDX
00437e03  6a 11                    PUSH 0x11
00437e05  33 c0                    XOR EAX,EAX
00437e07  33 c9                    XOR ECX,ECX
00437e09  33 d2                    XOR EDX,EDX
00437e0b  e8 b0 19 fe ff           CALL 0x004197c0
00437e10  83 c4 0c                 ADD ESP,0xc
00437e13  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00437e17  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00437e1b  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00437e1f  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00437e23  6a fb                    PUSH -0x5
00437e25  50                       PUSH EAX
00437e26  8b 84 24 b0 00 00 00     MOV EAX,dword ptr [ESP + 0xb0]
00437e2d  6a 12                    PUSH 0x12
00437e2f  e8 8c 19 fe ff           CALL 0x004197c0
00437e34  83 c4 0c                 ADD ESP,0xc
00437e37  8a d3                    MOV DL,BL
00437e39  8b c7                    MOV EAX,EDI
00437e3b  e8 20 58 fd ff           CALL 0x0040d660
00437e40  85 db                    TEST EBX,EBX
00437e42  0f 84 ce 03 00 00        JZ 0x00438216
00437e48  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00437e4c  8b f3                    MOV ESI,EBX
00437e4e  8b c5                    MOV EAX,EBP
00437e50  e8 3b 6e fd ff           CALL 0x0040ec90
00437e55  e9 bc 03 00 00           JMP 0x00438216
00437e5a  6a 00                    PUSH 0x0
00437e5c  6a 00                    PUSH 0x0
00437e5e  57                       PUSH EDI
00437e5f  8b dd                    MOV EBX,EBP
00437e61  e8 ca 83 ff ff           CALL 0x00430230
00437e66  83 c4 0c                 ADD ESP,0xc
00437e69  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00437e6d  e9 a4 03 00 00           JMP 0x00438216
00437e72  8b c6                    MOV EAX,ESI
00437e74  e8 17 d0 fd ff           CALL 0x00414e90
00437e79  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00437e7d  8b c6                    MOV EAX,ESI
00437e7f  e8 0c d0 fd ff           CALL 0x00414e90
00437e84  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00437e88  56                       PUSH ESI
00437e89  8b c3                    MOV EAX,EBX
00437e8b  33 c9                    XOR ECX,ECX
00437e8d  ba 0a 00 00 00           MOV EDX,0xa
00437e92  e8 d9 cf fd ff           CALL 0x00414e70
00437e97  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00437e9b  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00437e9f  51                       PUSH ECX
00437ea0  52                       PUSH EDX
00437ea1  57                       PUSH EDI
00437ea2  55                       PUSH EBP
00437ea3  e8 48 ce ff ff           CALL 0x00434cf0
00437ea8  56                       PUSH ESI
00437ea9  8b c3                    MOV EAX,EBX
00437eab  b9 01 00 00 00           MOV ECX,0x1
00437eb0  ba 07 00 00 00           MOV EDX,0x7
00437eb5  e8 b6 cf fd ff           CALL 0x00414e70
00437eba  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00437ebe  8b ce                    MOV ECX,ESI
00437ec0  e8 1b 56 fd ff           CALL 0x0040d4e0
00437ec5  56                       PUSH ESI
00437ec6  33 c0                    XOR EAX,EAX
00437ec8  8b cb                    MOV ECX,EBX
00437eca  ba 14 00 00 00           MOV EDX,0x14
00437ecf  e8 9c cf fd ff           CALL 0x00414e70
00437ed4  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00437ed8  83 c4 1c                 ADD ESP,0x1c
00437edb  8b ce                    MOV ECX,ESI
00437edd  e9 2f 03 00 00           JMP 0x00438211
00437ee2  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
00437ee5  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00437ee8  8b 71 0c                 MOV ESI,dword ptr [ECX + 0xc]
00437eeb  8b 3e                    MOV EDI,dword ptr [ESI]
00437eed  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
00437ef1  52                       PUSH EDX
00437ef2  50                       PUSH EAX
00437ef3  8b dd                    MOV EBX,EBP
00437ef5  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00437ef9  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
00437efd  e8 7e de fd ff           CALL 0x00415d80
00437f02  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00437f06  8d 44 24 38              LEA EAX,[ESP + 0x38]
00437f0a  50                       PUSH EAX
00437f0b  57                       PUSH EDI
00437f0c  e8 6f de fd ff           CALL 0x00415d80
00437f11  8b d0                    MOV EDX,EAX
00437f13  8b c5                    MOV EAX,EBP
00437f15  e8 e6 6c fd ff           CALL 0x0040ec00
00437f1a  8b f8                    MOV EDI,EAX
00437f1c  8b c5                    MOV EAX,EBP
00437f1e  e8 dd 6c fd ff           CALL 0x0040ec00
00437f23  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00437f27  6a 10                    PUSH 0x10
00437f29  57                       PUSH EDI
00437f2a  52                       PUSH EDX
00437f2b  51                       PUSH ECX
00437f2c  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00437f30  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
00437f34  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00437f38  6a 50                    PUSH 0x50
00437f3a  55                       PUSH EBP
00437f3b  e8 90 82 ff ff           CALL 0x004301d0
00437f40  8b 5e 14                 MOV EBX,dword ptr [ESI + 0x14]
00437f43  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
00437f47  8b d5                    MOV EDX,EBP
00437f49  89 5c 24 40              MOV dword ptr [ESP + 0x40],EBX
00437f4d  e8 ce 6c fd ff           CALL 0x0040ec20
00437f52  8d 54 24 58              LEA EDX,[ESP + 0x58]
00437f56  52                       PUSH EDX
00437f57  53                       PUSH EBX
00437f58  8b dd                    MOV EBX,EBP
00437f5a  e8 21 de fd ff           CALL 0x00415d80
00437f5f  8b 5c 24 68              MOV EBX,dword ptr [ESP + 0x68]
00437f63  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00437f67  6a 10                    PUSH 0x10
00437f69  53                       PUSH EBX
00437f6a  50                       PUSH EAX
00437f6b  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00437f6f  50                       PUSH EAX
00437f70  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00437f74  6a 4e                    PUSH 0x4e
00437f76  55                       PUSH EBP
00437f77  e8 54 82 ff ff           CALL 0x004301d0
00437f7c  8b 8c 24 f0 00 00 00     MOV ECX,dword ptr [ESP + 0xf0]
00437f83  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
00437f87  83 c4 48                 ADD ESP,0x48
00437f8a  51                       PUSH ECX
00437f8b  53                       PUSH EBX
00437f8c  57                       PUSH EDI
00437f8d  6a 45                    PUSH 0x45
00437f8f  e8 3c ce fd ff           CALL 0x00414dd0
00437f94  83 c4 10                 ADD ESP,0x10
00437f97  8b f7                    MOV ESI,EDI
00437f99  8b d5                    MOV EDX,EBP
00437f9b  e8 80 6c fd ff           CALL 0x0040ec20
00437fa0  8b f3                    MOV ESI,EBX
00437fa2  e8 79 6c fd ff           CALL 0x0040ec20
00437fa7  e9 6a 02 00 00           JMP 0x00438216
00437fac  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00437faf  53                       PUSH EBX
00437fb0  52                       PUSH EDX
00437fb1  55                       PUSH EBP
00437fb2  e8 59 f7 ff ff           CALL 0x00437710
00437fb7  83 c4 0c                 ADD ESP,0xc
00437fba  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00437fbe  e9 53 02 00 00           JMP 0x00438216
00437fc3  8b 47 28                 MOV EAX,dword ptr [EDI + 0x28]
00437fc6  0f bf 4f 1c              MOVSX ECX,word ptr [EDI + 0x1c]
00437fca  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00437fce  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00437fd1  40                       INC EAX
00437fd2  0f af 47 18              IMUL EAX,dword ptr [EDI + 0x18]
00437fd6  8d 4c 08 01              LEA ECX,[EAX + ECX*0x1 + 0x1]
00437fda  56                       PUSH ESI
00437fdb  8b c3                    MOV EAX,EBX
00437fdd  ba 6d 00 00 00           MOV EDX,0x6d
00437fe2  e8 89 ce fd ff           CALL 0x00414e70
00437fe7  66 8b 7f 1c              MOV DI,word ptr [EDI + 0x1c]
00437feb  83 c4 04                 ADD ESP,0x4
00437fee  66 85 ff                 TEST DI,DI
00437ff1  0f 8c 1f 02 00 00        JL 0x00438216
00437ff7  0f bf c7                 MOVSX EAX,DI
00437ffa  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
00437ffd  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00438001  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
00438004  80 7c d1 16 65           CMP byte ptr [ECX + EDX*0x8 + 0x16],0x65
00438009  0f 85 07 02 00 00        JNZ 0x00438216
0043800f  56                       PUSH ESI
00438010  8b c3                    MOV EAX,EBX
00438012  b9 16 00 00 00           MOV ECX,0x16
00438017  e8 34 ce fd ff           CALL 0x00414e50
0043801c  83 c4 04                 ADD ESP,0x4
0043801f  e9 f2 01 00 00           JMP 0x00438216
00438024  39 8d ac 01 00 00        CMP dword ptr [EBP + 0x1ac],ECX
0043802a  75 1c                    JNZ 0x00438048
0043802c  68 38 89 4b 00           PUSH 0x4b8938
00438031  8b fd                    MOV EDI,EBP
00438033  e8 c8 0a fe ff           CALL 0x00418b00
00438038  83 c4 04                 ADD ESP,0x4
0043803b  5f                       POP EDI
0043803c  5e                       POP ESI
0043803d  5d                       POP EBP
0043803e  33 c0                    XOR EAX,EAX
00438040  5b                       POP EBX
00438041  81 c4 8c 00 00 00        ADD ESP,0x8c
00438047  c3                       RET
00438048  80 7f 01 02              CMP byte ptr [EDI + 0x1],0x2
0043804c  75 07                    JNZ 0x00438055
0043804e  8b cd                    MOV ECX,EBP
00438050  e8 db 72 fd ff           CALL 0x0040f330
00438055  8a 47 01                 MOV AL,byte ptr [EDI + 0x1]
00438058  3c 04                    CMP AL,0x4
0043805a  6a 00                    PUSH 0x0
0043805c  75 27                    JNZ 0x00438085
0043805e  8b 94 24 a8 00 00 00     MOV EDX,dword ptr [ESP + 0xa8]
00438065  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
00438068  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0043806c  50                       PUSH EAX
0043806d  6a 06                    PUSH 0x6
0043806f  33 c0                    XOR EAX,EAX
00438071  b9 04 00 00 00           MOV ECX,0x4
00438076  33 d2                    XOR EDX,EDX
00438078  e8 43 17 fe ff           CALL 0x004197c0
0043807d  83 c4 0c                 ADD ESP,0xc
00438080  e9 91 01 00 00           JMP 0x00438216
00438085  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00438088  0f be f0                 MOVSX ESI,AL
0043808b  51                       PUSH ECX
0043808c  8b dd                    MOV EBX,EBP
0043808e  e8 4d 8e fe ff           CALL 0x00420ee0
00438093  83 c4 08                 ADD ESP,0x8
00438096  e9 7b 01 00 00           JMP 0x00438216
0043809b  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
0043809e  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
004380a1  8b 00                    MOV EAX,dword ptr [EAX]
004380a3  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
004380a7  8b c6                    MOV EAX,ESI
004380a9  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
004380b1  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
004380b5  e8 d6 cd fd ff           CALL 0x00414e90
004380ba  8b 7f 08                 MOV EDI,dword ptr [EDI + 0x8]
004380bd  85 ff                    TEST EDI,EDI
004380bf  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004380c3  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
004380c7  74 3d                    JZ 0x00438106
004380c9  8b c7                    MOV EAX,EDI
004380cb  8b f0                    MOV ESI,EAX
004380cd  b9 0c 00 00 00           MOV ECX,0xc
004380d2  8d 7c 24 3c              LEA EDI,[ESP + 0x3c]
004380d6  f3 a5                    MOVSD.REP ES:EDI,ESI
004380d8  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004380dc  51                       PUSH ECX
004380dd  50                       PUSH EAX
004380de  8b dd                    MOV EBX,EBP
004380e0  e8 9b dc fd ff           CALL 0x00415d80
004380e5  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
004380e9  8d 54 24 44              LEA EDX,[ESP + 0x44]
004380ed  8d 44 24 74              LEA EAX,[ESP + 0x74]
004380f1  83 c4 08                 ADD ESP,0x8
004380f4  c6 44 24 3c 84           MOV byte ptr [ESP + 0x3c],0x84
004380f9  c6 44 24 6c 4c           MOV byte ptr [ESP + 0x6c],0x4c
004380fe  89 54 24 74              MOV dword ptr [ESP + 0x74],EDX
00438102  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00438106  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0043810a  85 c0                    TEST EAX,EAX
0043810c  0f 8e a8 00 00 00        JLE 0x004381ba
00438112  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00438116  48                       DEC EAX
00438117  d1 e8                    SHR EAX,0x1
00438119  40                       INC EAX
0043811a  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0043811e  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00438122  eb 04                    JMP 0x00438128
00438124  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00438128  8b c5                    MOV EAX,EBP
0043812a  e8 61 69 fd ff           CALL 0x0040ea90
0043812f  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00438133  85 c0                    TEST EAX,EAX
00438135  74 08                    JZ 0x0043813f
00438137  8b 09                    MOV ECX,dword ptr [ECX]
00438139  89 4c 24 78              MOV dword ptr [ESP + 0x78],ECX
0043813d  eb 06                    JMP 0x00438145
0043813f  8b 11                    MOV EDX,dword ptr [ECX]
00438141  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00438145  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00438149  e8 42 cd fd ff           CALL 0x00414e90
0043814e  8b d8                    MOV EBX,EAX
00438150  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00438154  6a 08                    PUSH 0x8
00438156  53                       PUSH EBX
00438157  50                       PUSH EAX
00438158  55                       PUSH EBP
00438159  e8 62 d0 ff ff           CALL 0x004351c0
0043815e  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00438162  8b b4 24 b8 00 00 00     MOV ESI,dword ptr [ESP + 0xb8]
00438169  8b 41 14                 MOV EAX,dword ptr [ECX + 0x14]
0043816c  8b fd                    MOV EDI,EBP
0043816e  e8 4d dc fd ff           CALL 0x00415dc0
00438173  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
00438177  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0043817b  56                       PUSH ESI
0043817c  33 c9                    XOR ECX,ECX
0043817e  ba 01 00 00 00           MOV EDX,0x1
00438183  e8 e8 cc fd ff           CALL 0x00414e70
00438188  83 c4 14                 ADD ESP,0x14
0043818b  b9 01 00 00 00           MOV ECX,0x1
00438190  8b c5                    MOV EAX,EBP
00438192  e8 09 69 fd ff           CALL 0x0040eaa0
00438197  8b d3                    MOV EDX,EBX
00438199  8b ce                    MOV ECX,ESI
0043819b  e8 40 53 fd ff           CALL 0x0040d4e0
004381a0  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004381a4  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004381a8  83 c1 28                 ADD ECX,0x28
004381ab  48                       DEC EAX
004381ac  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
004381b0  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
004381b4  0f 85 6a ff ff ff        JNZ 0x00438124
004381ba  8b 8c 24 a4 00 00 00     MOV ECX,dword ptr [ESP + 0xa4]
004381c1  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
004381c4  85 c0                    TEST EAX,EAX
004381c6  74 26                    JZ 0x004381ee
004381c8  8b c5                    MOV EAX,EBP
004381ca  e8 c1 68 fd ff           CALL 0x0040ea90
004381cf  8b b4 24 a8 00 00 00     MOV ESI,dword ptr [ESP + 0xa8]
004381d6  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
004381d9  8b fd                    MOV EDI,EBP
004381db  e8 e0 db fd ff           CALL 0x00415dc0
004381e0  b9 01 00 00 00           MOV ECX,0x1
004381e5  8b c5                    MOV EAX,EBP
004381e7  e8 b4 68 fd ff           CALL 0x0040eaa0
004381ec  eb 1b                    JMP 0x00438209
004381ee  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004381f2  8b 84 24 a8 00 00 00     MOV EAX,dword ptr [ESP + 0xa8]
004381f9  52                       PUSH EDX
004381fa  33 c9                    XOR ECX,ECX
004381fc  ba 0a 00 00 00           MOV EDX,0xa
00438201  e8 6a cc fd ff           CALL 0x00414e70
00438206  83 c4 04                 ADD ESP,0x4
00438209  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0043820d  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00438211  e8 ca 52 fd ff           CALL 0x0040d4e0
00438216  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0043821a  8b d5                    MOV EDX,EBP
0043821c  e8 ff 69 fd ff           CALL 0x0040ec20
00438221  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00438225  e8 f6 69 fd ff           CALL 0x0040ec20
0043822a  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0043822e  5f                       POP EDI
0043822f  5e                       POP ESI
00438230  5d                       POP EBP
00438231  5b                       POP EBX
00438232  81 c4 8c 00 00 00        ADD ESP,0x8c
00438238  c3                       RET
; COMDAT tail: 246 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
00438239  8d 49 00 0b 7b 43 00 5a 7e 43 00 15 79 43 00 2a 
00438249  79 43 00 24 80 43 00 c3 7f 43 00 16 7a 43 00 c3 
00438259  79 43 00 e2 7e 43 00 72 7e 43 00 3a 7b 43 00 92 
00438269  79 43 00 41 78 43 00 6c 78 43 00 08 78 43 00 23 
00438279  78 43 00 83 78 43 00 09 79 43 00 d0 78 43 00 cf 
00438289  7b 43 00 cc 77 43 00 92 7b 43 00 88 77 43 00 5a 
00438299  7a 43 00 ac 7f 43 00 9b 80 43 00 00 01 19 19 19 
004382a9  02 19 19 19 19 19 19 19 19 19 19 19 19 03 19 19 
004382b9  19 19 19 19 19 19 19 19 19 19 19 19 19 19 19 19 
004382c9  04 19 19 19 05 19 19 19 19 19 19 19 06 06 07 08 
004382d9  09 0a 0a 0b 0b 0b 0b 0b 0b 19 06 06 06 06 06 06 
004382e9  06 06 06 06 19 00 0c 19 19 19 0d 19 19 19 19 19 
004382f9  19 19 19 19 19 19 19 19 19 19 19 19 01 19 19 19 
00438309  19 19 19 19 19 19 19 19 19 0e 0f 10 11 12 19 19 
00438319  19 19 19 19 19 19 19 19 19 19 07 19 19 19 19 13 
00438329  14 15 16 13 17 18 
