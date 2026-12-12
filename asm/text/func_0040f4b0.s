; FUN_0040f4b0 @ 0x0040f4b0, 905 bytes
0040f4b0  83 ec 0c                 SUB ESP,0xc
0040f4b3  53                       PUSH EBX
0040f4b4  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0040f4b8  8a 43 01                 MOV AL,byte ptr [EBX + 0x1]
0040f4bb  8a 53 02                 MOV DL,byte ptr [EBX + 0x2]
0040f4be  8a 0b                    MOV CL,byte ptr [EBX]
0040f4c0  55                       PUSH EBP
0040f4c1  56                       PUSH ESI
0040f4c2  88 44 24 0c              MOV byte ptr [ESP + 0xc],AL
0040f4c6  8a 43 03                 MOV AL,byte ptr [EBX + 0x3]
0040f4c9  57                       PUSH EDI
0040f4ca  88 54 24 11              MOV byte ptr [ESP + 0x11],DL
0040f4ce  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0040f4d2  33 ed                    XOR EBP,EBP
0040f4d4  8d 7c 24 20              LEA EDI,[ESP + 0x20]
0040f4d8  88 4c 24 13              MOV byte ptr [ESP + 0x13],CL
0040f4dc  88 44 24 12              MOV byte ptr [ESP + 0x12],AL
0040f4e0  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
0040f4e4  e8 57 8d ff ff           CALL 0x00408240
0040f4e9  8b f0                    MOV ESI,EAX
0040f4eb  85 f6                    TEST ESI,ESI
0040f4ed  0f 84 86 01 00 00        JZ 0x0040f679
0040f4f3  85 ed                    TEST EBP,EBP
0040f4f5  75 32                    JNZ 0x0040f529
0040f4f7  8a 44 24 13              MOV AL,byte ptr [ESP + 0x13]
0040f4fb  0f b6 c8                 MOVZX ECX,AL
0040f4fe  3b f1                    CMP ESI,ECX
0040f500  0f 84 88 01 00 00        JZ 0x0040f68e
0040f506  0f b6 54 24 10           MOVZX EDX,byte ptr [ESP + 0x10]
0040f50b  3b f2                    CMP ESI,EDX
0040f50d  75 1a                    JNZ 0x0040f529
0040f50f  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0040f513  8d 7c 24 24              LEA EDI,[ESP + 0x24]
0040f517  e8 24 8d ff ff           CALL 0x00408240
0040f51c  85 c0                    TEST EAX,EAX
0040f51e  0f 84 cc 01 00 00        JZ 0x0040f6f0
0040f524  e9 39 01 00 00           JMP 0x0040f662
0040f529  0f b6 44 24 11           MOVZX EAX,byte ptr [ESP + 0x11]
0040f52e  3b f0                    CMP ESI,EAX
0040f530  0f 85 db 00 00 00        JNZ 0x0040f611
0040f536  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0040f53a  33 db                    XOR EBX,EBX
0040f53c  8d 7c 24 24              LEA EDI,[ESP + 0x24]
0040f540  33 f6                    XOR ESI,ESI
0040f542  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0040f546  e8 f5 8c ff ff           CALL 0x00408240
0040f54b  8b e8                    MOV EBP,EAX
0040f54d  85 ed                    TEST EBP,EBP
0040f54f  0f 84 9b 01 00 00        JZ 0x0040f6f0
0040f555  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0040f559  8d 7c 24 20              LEA EDI,[ESP + 0x20]
0040f55d  e8 de 8c ff ff           CALL 0x00408240
0040f562  83 f8 5e                 CMP EAX,0x5e
0040f565  75 11                    JNZ 0x0040f578
0040f567  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0040f56b  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
0040f573  e8 c8 8c ff ff           CALL 0x00408240
0040f578  83 f8 5d                 CMP EAX,0x5d
0040f57b  75 16                    JNZ 0x0040f593
0040f57d  3b e8                    CMP EBP,EAX
0040f57f  75 05                    JNZ 0x0040f586
0040f581  bb 01 00 00 00           MOV EBX,0x1
0040f586  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0040f58a  8d 7c 24 20              LEA EDI,[ESP + 0x20]
0040f58e  e8 ad 8c ff ff           CALL 0x00408240
0040f593  85 c0                    TEST EAX,EAX
0040f595  0f 84 55 01 00 00        JZ 0x0040f6f0
0040f59b  eb 03                    JMP 0x0040f5a0
0040f59d  8d 49 00                 ; alignment pad
0040f5a0  83 f8 5d                 CMP EAX,0x5d
0040f5a3  74 56                    JZ 0x0040f5fb
0040f5a5  83 f8 2d                 CMP EAX,0x2d
0040f5a8  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0040f5ac  75 2d                    JNZ 0x0040f5db
0040f5ae  8a 0a                    MOV CL,byte ptr [EDX]
0040f5b0  80 f9 5d                 CMP CL,0x5d
0040f5b3  74 26                    JZ 0x0040f5db
0040f5b5  84 c9                    TEST CL,CL
0040f5b7  74 22                    JZ 0x0040f5db
0040f5b9  85 f6                    TEST ESI,ESI
0040f5bb  7e 1e                    JLE 0x0040f5db
0040f5bd  8d 7c 24 20              LEA EDI,[ESP + 0x20]
0040f5c1  e8 7a 8c ff ff           CALL 0x00408240
0040f5c6  3b ee                    CMP EBP,ESI
0040f5c8  7c 09                    JL 0x0040f5d3
0040f5ca  3b e8                    CMP EBP,EAX
0040f5cc  7f 05                    JG 0x0040f5d3
0040f5ce  bb 01 00 00 00           MOV EBX,0x1
0040f5d3  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0040f5d7  33 f6                    XOR ESI,ESI
0040f5d9  eb 0b                    JMP 0x0040f5e6
0040f5db  3b e8                    CMP EBP,EAX
0040f5dd  75 05                    JNZ 0x0040f5e4
0040f5df  bb 01 00 00 00           MOV EBX,0x1
0040f5e4  8b f0                    MOV ESI,EAX
0040f5e6  8d 7c 24 20              LEA EDI,[ESP + 0x20]
0040f5ea  e8 51 8c ff ff           CALL 0x00408240
0040f5ef  85 c0                    TEST EAX,EAX
0040f5f1  75 ad                    JNZ 0x0040f5a0
0040f5f3  5f                       POP EDI
0040f5f4  5e                       POP ESI
0040f5f5  5d                       POP EBP
0040f5f6  5b                       POP EBX
0040f5f7  83 c4 0c                 ADD ESP,0xc
0040f5fa  c3                       RET
0040f5fb  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040f5ff  33 c3                    XOR EAX,EBX
0040f601  0f 84 e9 00 00 00        JZ 0x0040f6f0
0040f607  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0040f60b  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0040f60f  eb 51                    JMP 0x0040f662
0040f611  39 74 24 2c              CMP dword ptr [ESP + 0x2c],ESI
0040f615  75 0b                    JNZ 0x0040f622
0040f617  85 ed                    TEST EBP,EBP
0040f619  75 07                    JNZ 0x0040f622
0040f61b  bd 01 00 00 00           MOV EBP,0x1
0040f620  eb 3c                    JMP 0x0040f65e
0040f622  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0040f626  8d 7c 24 24              LEA EDI,[ESP + 0x24]
0040f62a  e8 11 8c ff ff           CALL 0x00408240
0040f62f  8a 4c 24 12              MOV CL,byte ptr [ESP + 0x12]
0040f633  84 c9                    TEST CL,CL
0040f635  74 1d                    JZ 0x0040f654
0040f637  81 fe 80 00 00 00        CMP ESI,0x80
0040f63d  7d 07                    JGE 0x0040f646
0040f63f  0f b6 b6 c8 28 4b 00     MOVZX ESI,byte ptr [ESI + 0x4b28c8]
0040f646  3d 80 00 00 00           CMP EAX,0x80
0040f64b  7d 07                    JGE 0x0040f654
0040f64d  0f b6 80 c8 28 4b 00     MOVZX EAX,byte ptr [EAX + 0x4b28c8]
0040f654  3b f0                    CMP ESI,EAX
0040f656  0f 85 94 00 00 00        JNZ 0x0040f6f0
0040f65c  33 ed                    XOR EBP,EBP
0040f65e  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
0040f662  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0040f666  8d 7c 24 20              LEA EDI,[ESP + 0x20]
0040f66a  e8 d1 8b ff ff           CALL 0x00408240
0040f66f  8b f0                    MOV ESI,EAX
0040f671  85 f6                    TEST ESI,ESI
0040f673  0f 85 7a fe ff ff        JNZ 0x0040f4f3
0040f679  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0040f67d  8a 11                    MOV DL,byte ptr [ECX]
0040f67f  5f                       POP EDI
0040f680  5e                       POP ESI
0040f681  33 c0                    XOR EAX,EAX
0040f683  84 d2                    TEST DL,DL
0040f685  5d                       POP EBP
0040f686  0f 94 c0                 SETZ AL
0040f689  5b                       POP EBX
0040f68a  83 c4 0c                 ADD ESP,0xc
0040f68d  c3                       RET
0040f68e  0f b6 e8                 MOVZX EBP,AL
0040f691  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0040f695  8d 7c 24 20              LEA EDI,[ESP + 0x20]
0040f699  e8 a2 8b ff ff           CALL 0x00408240
0040f69e  8b f0                    MOV ESI,EAX
0040f6a0  3b f5                    CMP ESI,EBP
0040f6a2  74 09                    JZ 0x0040f6ad
0040f6a4  0f b6 4c 24 10           MOVZX ECX,byte ptr [ESP + 0x10]
0040f6a9  3b f1                    CMP ESI,ECX
0040f6ab  75 22                    JNZ 0x0040f6cf
0040f6ad  0f b6 54 24 10           MOVZX EDX,byte ptr [ESP + 0x10]
0040f6b2  3b f2                    CMP ESI,EDX
0040f6b4  75 db                    JNZ 0x0040f691
0040f6b6  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0040f6ba  8d 7c 24 24              LEA EDI,[ESP + 0x24]
0040f6be  e8 7d 8b ff ff           CALL 0x00408240
0040f6c3  85 c0                    TEST EAX,EAX
0040f6c5  75 ca                    JNZ 0x0040f691
0040f6c7  5f                       POP EDI
0040f6c8  5e                       POP ESI
0040f6c9  5d                       POP EBP
0040f6ca  5b                       POP EBX
0040f6cb  83 c4 0c                 ADD ESP,0xc
0040f6ce  c3                       RET
0040f6cf  85 f6                    TEST ESI,ESI
0040f6d1  0f 84 55 01 00 00        JZ 0x0040f82c
0040f6d7  3b 74 24 2c              CMP ESI,dword ptr [ESP + 0x2c]
0040f6db  75 1d                    JNZ 0x0040f6fa
0040f6dd  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0040f6e1  8d 7c 24 20              LEA EDI,[ESP + 0x20]
0040f6e5  e8 56 8b ff ff           CALL 0x00408240
0040f6ea  8b f0                    MOV ESI,EAX
0040f6ec  85 f6                    TEST ESI,ESI
0040f6ee  75 67                    JNZ 0x0040f757
0040f6f0  5f                       POP EDI
0040f6f1  5e                       POP ESI
0040f6f2  5d                       POP EBP
0040f6f3  33 c0                    XOR EAX,EAX
0040f6f5  5b                       POP EBX
0040f6f6  83 c4 0c                 ADD ESP,0xc
0040f6f9  c3                       RET
0040f6fa  0f b6 44 24 11           MOVZX EAX,byte ptr [ESP + 0x11]
0040f6ff  3b f0                    CMP ESI,EAX
0040f701  75 54                    JNZ 0x0040f757
0040f703  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0040f707  80 3e 00                 CMP byte ptr [ESI],0x0
0040f70a  74 3a                    JZ 0x0040f746
0040f70c  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0040f710  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0040f714  4f                       DEC EDI
0040f715  55                       PUSH EBP
0040f716  53                       PUSH EBX
0040f717  56                       PUSH ESI
0040f718  57                       PUSH EDI
0040f719  e8 92 fd ff ff           CALL 0x0040f4b0
0040f71e  83 c4 10                 ADD ESP,0x10
0040f721  85 c0                    TEST EAX,EAX
0040f723  75 21                    JNZ 0x0040f746
0040f725  8a 0e                    MOV CL,byte ptr [ESI]
0040f727  46                       INC ESI
0040f728  80 f9 c0                 CMP CL,0xc0
0040f72b  72 14                    JC 0x0040f741
0040f72d  8a 16                    MOV DL,byte ptr [ESI]
0040f72f  80 e2 c0                 AND DL,0xc0
0040f732  80 fa 80                 CMP DL,0x80
0040f735  75 0a                    JNZ 0x0040f741
0040f737  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
0040f73a  46                       INC ESI
0040f73b  24 c0                    AND AL,0xc0
0040f73d  3c 80                    CMP AL,0x80
0040f73f  74 f6                    JZ 0x0040f737
0040f741  80 3e 00                 CMP byte ptr [ESI],0x0
0040f744  75 cf                    JNZ 0x0040f715
0040f746  8a 0e                    MOV CL,byte ptr [ESI]
0040f748  5f                       POP EDI
0040f749  5e                       POP ESI
0040f74a  33 c0                    XOR EAX,EAX
0040f74c  84 c9                    TEST CL,CL
0040f74e  5d                       POP EBP
0040f74f  0f 95 c0                 SETNZ AL
0040f752  5b                       POP EBX
0040f753  83 c4 0c                 ADD ESP,0xc
0040f756  c3                       RET
0040f757  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0040f75b  8d 7c 24 24              LEA EDI,[ESP + 0x24]
0040f75f  e8 dc 8a ff ff           CALL 0x00408240
0040f764  85 c0                    TEST EAX,EAX
0040f766  74 88                    JZ 0x0040f6f0
0040f768  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0040f76c  8d 64 24 00              LEA ESP,[ESP]
0040f770  8a 4c 24 12              MOV CL,byte ptr [ESP + 0x12]
0040f774  84 c9                    TEST CL,CL
0040f776  74 58                    JZ 0x0040f7d0
0040f778  3d 80 00 00 00           CMP EAX,0x80
0040f77d  7d 07                    JGE 0x0040f786
0040f77f  0f b6 80 c8 28 4b 00     MOVZX EAX,byte ptr [EAX + 0x4b28c8]
0040f786  81 fe 80 00 00 00        CMP ESI,0x80
0040f78c  7d 07                    JGE 0x0040f795
0040f78e  0f b6 b6 c8 28 4b 00     MOVZX ESI,byte ptr [ESI + 0x4b28c8]
0040f795  85 c0                    TEST EAX,EAX
0040f797  0f 84 53 ff ff ff        JZ 0x0040f6f0
0040f79d  8d 49 00                 LEA ECX,[ECX]
0040f7a0  3b c6                    CMP EAX,ESI
0040f7a2  74 49                    JZ 0x0040f7ed
0040f7a4  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0040f7a8  8d 7c 24 24              LEA EDI,[ESP + 0x24]
0040f7ac  e8 8f 8a ff ff           CALL 0x00408240
0040f7b1  3d 80 00 00 00           CMP EAX,0x80
0040f7b6  7d 07                    JGE 0x0040f7bf
0040f7b8  0f b6 80 c8 28 4b 00     MOVZX EAX,byte ptr [EAX + 0x4b28c8]
0040f7bf  85 c0                    TEST EAX,EAX
0040f7c1  75 dd                    JNZ 0x0040f7a0
0040f7c3  5f                       POP EDI
0040f7c4  5e                       POP ESI
0040f7c5  5d                       POP EBP
0040f7c6  5b                       POP EBX
0040f7c7  83 c4 0c                 ADD ESP,0xc
0040f7ca  c3                       RET
0040f7cb  eb 03 8d 49 00           ; alignment pad
0040f7d0  3b c6                    CMP EAX,ESI
0040f7d2  74 19                    JZ 0x0040f7ed
0040f7d4  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0040f7d8  8d 7c 24 24              LEA EDI,[ESP + 0x24]
0040f7dc  e8 5f 8a ff ff           CALL 0x00408240
0040f7e1  85 c0                    TEST EAX,EAX
0040f7e3  75 eb                    JNZ 0x0040f7d0
0040f7e5  5f                       POP EDI
0040f7e6  5e                       POP ESI
0040f7e7  5d                       POP EBP
0040f7e8  5b                       POP EBX
0040f7e9  83 c4 0c                 ADD ESP,0xc
0040f7ec  c3                       RET
0040f7ed  85 c0                    TEST EAX,EAX
0040f7ef  0f 84 fb fe ff ff        JZ 0x0040f6f0
0040f7f5  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0040f7f9  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0040f7fd  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0040f801  51                       PUSH ECX
0040f802  52                       PUSH EDX
0040f803  55                       PUSH EBP
0040f804  53                       PUSH EBX
0040f805  e8 a6 fc ff ff           CALL 0x0040f4b0
0040f80a  83 c4 10                 ADD ESP,0x10
0040f80d  85 c0                    TEST EAX,EAX
0040f80f  75 1b                    JNZ 0x0040f82c
0040f811  8d 7c 24 24              LEA EDI,[ESP + 0x24]
0040f815  8b d5                    MOV EDX,EBP
0040f817  e8 24 8a ff ff           CALL 0x00408240
0040f81c  85 c0                    TEST EAX,EAX
0040f81e  0f 85 4c ff ff ff        JNZ 0x0040f770
0040f824  5f                       POP EDI
0040f825  5e                       POP ESI
0040f826  5d                       POP EBP
0040f827  5b                       POP EBX
0040f828  83 c4 0c                 ADD ESP,0xc
0040f82b  c3                       RET
0040f82c  5f                       POP EDI
0040f82d  5e                       POP ESI
0040f82e  5d                       POP EBP
0040f82f  b8 01 00 00 00           MOV EAX,0x1
0040f834  5b                       POP EBX
0040f835  83 c4 0c                 ADD ESP,0xc
0040f838  c3                       RET
