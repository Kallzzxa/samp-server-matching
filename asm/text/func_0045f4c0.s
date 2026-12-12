; FUN_0045f4c0 @ 0x0045f4c0, 804 bytes
0045f4c0  51                       PUSH ECX
0045f4c1  53                       PUSH EBX
0045f4c2  55                       PUSH EBP
0045f4c3  8b e9                    MOV EBP,ECX
0045f4c5  56                       PUSH ESI
0045f4c6  57                       PUSH EDI
0045f4c7  8d bd a8 00 00 00        LEA EDI,[EBP + 0xa8]
0045f4cd  8b cf                    MOV ECX,EDI
0045f4cf  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0045f4d3  33 db                    XOR EBX,EBX
0045f4d5  e8 26 be ff ff           CALL 0x0045b300
0045f4da  85 c0                    TEST EAX,EAX
0045f4dc  0f 86 a5 00 00 00        JBE 0x0045f587
0045f4e2  53                       PUSH EBX
0045f4e3  8b cf                    MOV ECX,EDI
0045f4e5  33 f6                    XOR ESI,ESI
0045f4e7  e8 04 be ff ff           CALL 0x0045b2f0
0045f4ec  8b 08                    MOV ECX,dword ptr [EAX]
0045f4ee  83 c1 08                 ADD ECX,0x8
0045f4f1  e8 0a be ff ff           CALL 0x0045b300
0045f4f6  85 c0                    TEST EAX,EAX
0045f4f8  76 5f                    JBE 0x0045f559
0045f4fa  81 c5 28 07 00 00        ADD EBP,0x728
0045f500  53                       PUSH EBX
0045f501  8b cf                    MOV ECX,EDI
0045f503  e8 e8 bd ff ff           CALL 0x0045b2f0
0045f508  8b 08                    MOV ECX,dword ptr [EAX]
0045f50a  56                       PUSH ESI
0045f50b  83 c1 08                 ADD ECX,0x8
0045f50e  e8 dd bd ff ff           CALL 0x0045b2f0
0045f513  8b 00                    MOV EAX,dword ptr [EAX]
0045f515  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0045f518  51                       PUSH ECX
0045f519  e8 4a 1e 04 00           CALL 0x004a1368
0045f51e  83 c4 04                 ADD ESP,0x4
0045f521  53                       PUSH EBX
0045f522  8b cf                    MOV ECX,EDI
0045f524  e8 c7 bd ff ff           CALL 0x0045b2f0
0045f529  8b 08                    MOV ECX,dword ptr [EAX]
0045f52b  56                       PUSH ESI
0045f52c  83 c1 08                 ADD ECX,0x8
0045f52f  e8 bc bd ff ff           CALL 0x0045b2f0
0045f534  8b 10                    MOV EDX,dword ptr [EAX]
0045f536  52                       PUSH EDX
0045f537  8b cd                    MOV ECX,EBP
0045f539  e8 22 f6 fe ff           CALL 0x0044eb60
0045f53e  53                       PUSH EBX
0045f53f  8b cf                    MOV ECX,EDI
0045f541  46                       INC ESI
0045f542  e8 a9 bd ff ff           CALL 0x0045b2f0
0045f547  8b 08                    MOV ECX,dword ptr [EAX]
0045f549  83 c1 08                 ADD ECX,0x8
0045f54c  e8 af bd ff ff           CALL 0x0045b300
0045f551  3b f0                    CMP ESI,EAX
0045f553  72 ab                    JC 0x0045f500
0045f555  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0045f559  53                       PUSH EBX
0045f55a  8b cf                    MOV ECX,EDI
0045f55c  e8 8f bd ff ff           CALL 0x0045b2f0
0045f561  8b 30                    MOV ESI,dword ptr [EAX]
0045f563  85 f6                    TEST ESI,ESI
0045f565  74 10                    JZ 0x0045f577
0045f567  8b ce                    MOV ECX,ESI
0045f569  e8 72 e9 ff ff           CALL 0x0045dee0
0045f56e  56                       PUSH ESI
0045f56f  e8 f4 1d 04 00           CALL 0x004a1368
0045f574  83 c4 04                 ADD ESP,0x4
0045f577  8b cf                    MOV ECX,EDI
0045f579  43                       INC EBX
0045f57a  e8 81 bd ff ff           CALL 0x0045b300
0045f57f  3b d8                    CMP EBX,EAX
0045f581  0f 82 5b ff ff ff        JC 0x0045f4e2
0045f587  8b cf                    MOV ECX,EDI
0045f589  e8 62 39 00 00           CALL 0x00462ef0
0045f58e  8d 75 0c                 LEA ESI,[EBP + 0xc]
0045f591  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0045f594  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0045f597  3b d1                    CMP EDX,ECX
0045f599  77 06                    JA 0x0045f5a1
0045f59b  2b ca                    SUB ECX,EDX
0045f59d  8b c1                    MOV EAX,ECX
0045f59f  eb 07                    JMP 0x0045f5a8
0045f5a1  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0045f5a4  2b c2                    SUB EAX,EDX
0045f5a6  03 c1                    ADD EAX,ECX
0045f5a8  33 db                    XOR EBX,EBX
0045f5aa  3b c3                    CMP EAX,EBX
0045f5ac  76 42                    JBE 0x0045f5f0
0045f5ae  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0045f5b1  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0045f5b4  47                       INC EDI
0045f5b5  8b c7                    MOV EAX,EDI
0045f5b7  3b c1                    CMP EAX,ECX
0045f5b9  89 7e 04                 MOV dword ptr [ESI + 0x4],EDI
0045f5bc  75 03                    JNZ 0x0045f5c1
0045f5be  89 5e 04                 MOV dword ptr [ESI + 0x4],EBX
0045f5c1  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045f5c4  3b c3                    CMP EAX,EBX
0045f5c6  75 08                    JNZ 0x0045f5d0
0045f5c8  8b 06                    MOV EAX,dword ptr [ESI]
0045f5ca  8b 7c 88 fc              MOV EDI,dword ptr [EAX + ECX*0x4 + -0x4]
0045f5ce  eb 06                    JMP 0x0045f5d6
0045f5d0  8b 0e                    MOV ECX,dword ptr [ESI]
0045f5d2  8b 7c 81 fc              MOV EDI,dword ptr [ECX + EAX*0x4 + -0x4]
0045f5d6  8b 57 34                 MOV EDX,dword ptr [EDI + 0x34]
0045f5d9  52                       PUSH EDX
0045f5da  e8 89 1d 04 00           CALL 0x004a1368
0045f5df  83 c4 04                 ADD ESP,0x4
0045f5e2  57                       PUSH EDI
0045f5e3  8d 8d 28 07 00 00        LEA ECX,[EBP + 0x728]
0045f5e9  e8 72 f5 fe ff           CALL 0x0044eb60
0045f5ee  eb a1                    JMP 0x0045f591
0045f5f0  6a 20                    PUSH 0x20
0045f5f2  8b ce                    MOV ECX,ESI
0045f5f4  e8 47 f4 fe ff           CALL 0x0044ea40
0045f5f9  39 5d 04                 CMP dword ptr [EBP + 0x4],EBX
0045f5fc  76 5c                    JBE 0x0045f65a
0045f5fe  8b ff                    MOV EDI,EDI
0045f600  8b 45 00                 MOV EAX,dword ptr [EBP]
0045f603  8b 3c 98                 MOV EDI,dword ptr [EAX + EBX*0x4]
0045f606  85 ff                    TEST EDI,EDI
0045f608  74 48                    JZ 0x0045f652
0045f60a  83 3f 00                 CMP dword ptr [EDI],0x0
0045f60d  74 33                    JZ 0x0045f642
0045f60f  81 c5 28 07 00 00        ADD EBP,0x728
0045f615  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0045f619  8b 11                    MOV EDX,dword ptr [ECX]
0045f61b  8b 0c 9a                 MOV ECX,dword ptr [EDX + EBX*0x4]
0045f61e  e8 fd d0 ff ff           CALL 0x0045c720
0045f623  8b f0                    MOV ESI,EAX
0045f625  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
0045f628  50                       PUSH EAX
0045f629  e8 3a 1d 04 00           CALL 0x004a1368
0045f62e  83 c4 04                 ADD ESP,0x4
0045f631  56                       PUSH ESI
0045f632  8b cd                    MOV ECX,EBP
0045f634  e8 27 f5 fe ff           CALL 0x0044eb60
0045f639  83 3f 00                 CMP dword ptr [EDI],0x0
0045f63c  75 d7                    JNZ 0x0045f615
0045f63e  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0045f642  8b cf                    MOV ECX,EDI
0045f644  e8 e7 d0 ff ff           CALL 0x0045c730
0045f649  57                       PUSH EDI
0045f64a  e8 19 1d 04 00           CALL 0x004a1368
0045f64f  83 c4 04                 ADD ESP,0x4
0045f652  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0045f655  43                       INC EBX
0045f656  3b d8                    CMP EBX,EAX
0045f658  72 a6                    JC 0x0045f600
0045f65a  6a 00                    PUSH 0x0
0045f65c  8b cd                    MOV ECX,EBP
0045f65e  e8 cd 3f 00 00           CALL 0x00463630
0045f663  8d 4d 40                 LEA ECX,[EBP + 0x40]
0045f666  e8 35 ef ff ff           CALL 0x0045e5a0
0045f66b  8d 75 58                 LEA ESI,[EBP + 0x58]
0045f66e  8b ff                    MOV EDI,EDI
0045f670  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0045f673  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0045f676  3b d1                    CMP EDX,ECX
0045f678  77 06                    JA 0x0045f680
0045f67a  2b ca                    SUB ECX,EDX
0045f67c  8b c1                    MOV EAX,ECX
0045f67e  eb 07                    JMP 0x0045f687
0045f680  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0045f683  2b c2                    SUB EAX,EDX
0045f685  03 c1                    ADD EAX,ECX
0045f687  85 c0                    TEST EAX,EAX
0045f689  74 4a                    JZ 0x0045f6d5
0045f68b  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0045f68e  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0045f691  47                       INC EDI
0045f692  8b c7                    MOV EAX,EDI
0045f694  3b c1                    CMP EAX,ECX
0045f696  89 7e 04                 MOV dword ptr [ESI + 0x4],EDI
0045f699  75 07                    JNZ 0x0045f6a2
0045f69b  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0045f6a2  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045f6a5  85 c0                    TEST EAX,EAX
0045f6a7  75 08                    JNZ 0x0045f6b1
0045f6a9  8b 16                    MOV EDX,dword ptr [ESI]
0045f6ab  8b 7c 8a fc              MOV EDI,dword ptr [EDX + ECX*0x4 + -0x4]
0045f6af  eb 06                    JMP 0x0045f6b7
0045f6b1  8b 0e                    MOV ECX,dword ptr [ESI]
0045f6b3  8b 7c 81 fc              MOV EDI,dword ptr [ECX + EAX*0x4 + -0x4]
0045f6b7  85 ff                    TEST EDI,EDI
0045f6b9  74 b5                    JZ 0x0045f670
0045f6bb  8b 57 34                 MOV EDX,dword ptr [EDI + 0x34]
0045f6be  52                       PUSH EDX
0045f6bf  e8 a4 1c 04 00           CALL 0x004a1368
0045f6c4  83 c4 04                 ADD ESP,0x4
0045f6c7  57                       PUSH EDI
0045f6c8  8d 8d 28 07 00 00        LEA ECX,[EBP + 0x728]
0045f6ce  e8 8d f4 fe ff           CALL 0x0044eb60
0045f6d3  eb 9b                    JMP 0x0045f670
0045f6d5  68 00 02 00 00           PUSH 0x200
0045f6da  8b ce                    MOV ECX,ESI
0045f6dc  e8 5f f3 fe ff           CALL 0x0044ea40
0045f6e1  8d 75 68                 LEA ESI,[EBP + 0x68]
0045f6e4  bb 04 00 00 00           MOV EBX,0x4
0045f6e9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0045f6f0  33 ff                    XOR EDI,EDI
0045f6f2  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0045f6f5  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0045f6f8  3b d1                    CMP EDX,ECX
0045f6fa  77 06                    JA 0x0045f702
0045f6fc  2b ca                    SUB ECX,EDX
0045f6fe  8b c1                    MOV EAX,ECX
0045f700  eb 07                    JMP 0x0045f709
0045f702  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0045f705  2b c2                    SUB EAX,EDX
0045f707  03 c1                    ADD EAX,ECX
0045f709  3b f8                    CMP EDI,EAX
0045f70b  73 6c                    JNC 0x0045f779
0045f70d  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045f710  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0045f713  8d 14 38                 LEA EDX,[EAX + EDI*0x1]
0045f716  3b d1                    CMP EDX,ECX
0045f718  72 0b                    JC 0x0045f725
0045f71a  2b c1                    SUB EAX,ECX
0045f71c  8b 0e                    MOV ECX,dword ptr [ESI]
0045f71e  03 c7                    ADD EAX,EDI
0045f720  8d 04 81                 LEA EAX,[ECX + EAX*0x4]
0045f723  eb 05                    JMP 0x0045f72a
0045f725  8b 06                    MOV EAX,dword ptr [ESI]
0045f727  8d 04 90                 LEA EAX,[EAX + EDX*0x4]
0045f72a  8b 08                    MOV ECX,dword ptr [EAX]
0045f72c  8b 51 34                 MOV EDX,dword ptr [ECX + 0x34]
0045f72f  52                       PUSH EDX
0045f730  e8 33 1c 04 00           CALL 0x004a1368
0045f735  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045f738  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0045f73b  8d 14 38                 LEA EDX,[EAX + EDI*0x1]
0045f73e  83 c4 04                 ADD ESP,0x4
0045f741  3b d1                    CMP EDX,ECX
0045f743  72 1a                    JC 0x0045f75f
0045f745  2b c1                    SUB EAX,ECX
0045f747  8b 0e                    MOV ECX,dword ptr [ESI]
0045f749  03 c7                    ADD EAX,EDI
0045f74b  8d 04 81                 LEA EAX,[ECX + EAX*0x4]
0045f74e  8b 08                    MOV ECX,dword ptr [EAX]
0045f750  51                       PUSH ECX
0045f751  8d 8d 28 07 00 00        LEA ECX,[EBP + 0x728]
0045f757  e8 04 f4 fe ff           CALL 0x0044eb60
0045f75c  47                       INC EDI
0045f75d  eb 93                    JMP 0x0045f6f2
0045f75f  8b 06                    MOV EAX,dword ptr [ESI]
0045f761  8b 0c 90                 MOV ECX,dword ptr [EAX + EDX*0x4]
0045f764  8d 04 90                 LEA EAX,[EAX + EDX*0x4]
0045f767  51                       PUSH ECX
0045f768  8d 8d 28 07 00 00        LEA ECX,[EBP + 0x728]
0045f76e  e8 ed f3 fe ff           CALL 0x0044eb60
0045f773  47                       INC EDI
0045f774  e9 79 ff ff ff           JMP 0x0045f6f2
0045f779  6a 20                    PUSH 0x20
0045f77b  8b ce                    MOV ECX,ESI
0045f77d  e8 be f2 fe ff           CALL 0x0044ea40
0045f782  83 c6 10                 ADD ESI,0x10
0045f785  4b                       DEC EBX
0045f786  0f 85 64 ff ff ff        JNZ 0x0045f6f0
0045f78c  8b 85 10 07 00 00        MOV EAX,dword ptr [EBP + 0x710]
0045f792  33 f6                    XOR ESI,ESI
0045f794  85 c0                    TEST EAX,EAX
0045f796  76 25                    JBE 0x0045f7bd
0045f798  eb 06                    JMP 0x0045f7a0
0045f79a  8d 9b 00 00 00 00        ; alignment pad
0045f7a0  8b 95 0c 07 00 00        MOV EDX,dword ptr [EBP + 0x70c]
0045f7a6  8b 04 b2                 MOV EAX,dword ptr [EDX + ESI*0x4]
0045f7a9  50                       PUSH EAX
0045f7aa  e8 b9 1b 04 00           CALL 0x004a1368
0045f7af  8b 85 10 07 00 00        MOV EAX,dword ptr [EBP + 0x710]
0045f7b5  83 c4 04                 ADD ESP,0x4
0045f7b8  46                       INC ESI
0045f7b9  3b f0                    CMP ESI,EAX
0045f7bb  72 e3                    JC 0x0045f7a0
0045f7bd  6a 00                    PUSH 0x0
0045f7bf  8d 8d 0c 07 00 00        LEA ECX,[EBP + 0x70c]
0045f7c5  e8 66 3e 00 00           CALL 0x00463630
0045f7ca  8d 8d 28 07 00 00        LEA ECX,[EBP + 0x728]
0045f7d0  e8 1b f3 fe ff           CALL 0x0044eaf0
0045f7d5  5f                       POP EDI
0045f7d6  5e                       POP ESI
0045f7d7  8d 4d 1c                 LEA ECX,[EBP + 0x1c]
0045f7da  5d                       POP EBP
0045f7db  5b                       POP EBX
0045f7dc  83 c4 04                 ADD ESP,0x4
0045f7df  e9 ec ea ff ff           JMP 0x0045e2d0
