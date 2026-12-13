; FUN_00403aa0 @ 0x00403aa0, 542 bytes
00403aa0  83 ec 2c                 SUB ESP,0x2c
00403aa3  0f be c9                 MOVSX ECX,CL
00403aa6  55                       PUSH EBP
00403aa7  56                       PUSH ESI
00403aa8  8b 74 24 3c              MOV ESI,dword ptr [ESP + 0x3c]
00403aac  8d 51 db                 LEA EDX,[ECX + -0x25]
00403aaf  83 fa 53                 CMP EDX,0x53
00403ab2  57                       PUSH EDI
00403ab3  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
00403ab7  0f 87 ef 01 00 00        JA 0x00403cac
00403abd  0f b6 92 dc 3c 40 00     MOVZX EDX,byte ptr [EDX + 0x403cdc]
00403ac4  ff 24 95 c0 3c 40 00     JMP dword ptr [EDX*0x4 + 0x403cc0]
00403acb  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00403acf  51                       PUSH ECX
00403ad0  50                       PUSH EAX
00403ad1  57                       PUSH EDI
00403ad2  e8 29 f6 ff ff           CALL 0x00403100
00403ad7  83 c4 0c                 ADD ESP,0xc
00403ada  4e                       DEC ESI
00403adb  80 fb 2d                 CMP BL,0x2d
00403ade  74 16                    JZ 0x00403af6
00403ae0  85 f6                    TEST ESI,ESI
00403ae2  7e 11                    JLE 0x00403af5
00403ae4  8b fe                    MOV EDI,ESI
00403ae6  33 f6                    XOR ESI,ESI
00403ae8  6a 20                    PUSH 0x20
00403aea  e8 76 ba 09 00           CALL 0x0049f565
00403aef  83 c4 04                 ADD ESP,0x4
00403af2  4f                       DEC EDI
00403af3  75 f3                    JNZ 0x00403ae8
00403af5  4e                       DEC ESI
00403af6  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00403afa  0f be 02                 MOVSX EAX,byte ptr [EDX]
00403afd  50                       PUSH EAX
00403afe  e8 62 ba 09 00           CALL 0x0049f565
00403b03  83 c4 04                 ADD ESP,0x4
00403b06  85 f6                    TEST ESI,ESI
00403b08  7e 13                    JLE 0x00403b1d
00403b0a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00403b10  6a 20                    PUSH 0x20
00403b12  e8 4e ba 09 00           CALL 0x0049f565
00403b17  83 c4 04                 ADD ESP,0x4
00403b1a  4e                       DEC ESI
00403b1b  75 f3                    JNZ 0x00403b10
00403b1d  5f                       POP EDI
00403b1e  5e                       POP ESI
00403b1f  b8 01 00 00 00           MOV EAX,0x1
00403b24  5d                       POP EBP
00403b25  83 c4 2c                 ADD ESP,0x2c
00403b28  c3                       RET
00403b29  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00403b2d  51                       PUSH ECX
00403b2e  50                       PUSH EAX
00403b2f  57                       PUSH EDI
00403b30  bd 01 00 00 00           MOV EBP,0x1
00403b35  e8 c6 f5 ff ff           CALL 0x00403100
00403b3a  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00403b3e  8b 0a                    MOV ECX,dword ptr [EDX]
00403b40  83 c4 0c                 ADD ESP,0xc
00403b43  85 c9                    TEST ECX,ECX
00403b45  7c 05                    JL 0x00403b4c
00403b47  80 fb 2b                 CMP BL,0x2b
00403b4a  75 07                    JNZ 0x00403b53
00403b4c  bd 02 00 00 00           MOV EBP,0x2
00403b51  f7 d9                    NEG ECX
00403b53  83 f9 0a                 CMP ECX,0xa
00403b56  7c 21                    JL 0x00403b79
00403b58  eb 06                    JMP 0x00403b60
00403b5a  8d 9b 00 00 00 00        ; alignment pad
00403b60  b8 67 66 66 66           MOV EAX,0x66666667
00403b65  f7 e9                    IMUL ECX
00403b67  c1 fa 02                 SAR EDX,0x2
00403b6a  8b c2                    MOV EAX,EDX
00403b6c  c1 e8 1f                 SHR EAX,0x1f
00403b6f  03 c2                    ADD EAX,EDX
00403b71  8b c8                    MOV ECX,EAX
00403b73  45                       INC EBP
00403b74  83 f9 0a                 CMP ECX,0xa
00403b77  7d e7                    JGE 0x00403b60
00403b79  2b f5                    SUB ESI,EBP
00403b7b  80 fb 2d                 CMP BL,0x2d
00403b7e  74 16                    JZ 0x00403b96
00403b80  85 f6                    TEST ESI,ESI
00403b82  7e 11                    JLE 0x00403b95
00403b84  8b fe                    MOV EDI,ESI
00403b86  33 f6                    XOR ESI,ESI
00403b88  6a 20                    PUSH 0x20
00403b8a  e8 d6 b9 09 00           CALL 0x0049f565
00403b8f  83 c4 04                 ADD ESP,0x4
00403b92  4f                       DEC EDI
00403b93  75 f3                    JNZ 0x00403b88
00403b95  4e                       DEC ESI
00403b96  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00403b9a  8b 00                    MOV EAX,dword ptr [EAX]
00403b9c  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00403ba0  51                       PUSH ECX
00403ba1  33 d2                    XOR EDX,EDX
00403ba3  33 c9                    XOR ECX,ECX
00403ba5  e8 36 fe ff ff           CALL 0x004039e0
00403baa  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00403bae  51                       PUSH ECX
00403baf  68 ac 23 4b 00           PUSH 0x4b23ac
00403bb4  e8 35 b9 09 00           CALL 0x0049f4ee
00403bb9  83 c4 0c                 ADD ESP,0xc
00403bbc  85 f6                    TEST ESI,ESI
00403bbe  7e 0d                    JLE 0x00403bcd
00403bc0  6a 20                    PUSH 0x20
00403bc2  e8 9e b9 09 00           CALL 0x0049f565
00403bc7  83 c4 04                 ADD ESP,0x4
00403bca  4e                       DEC ESI
00403bcb  75 f3                    JNZ 0x00403bc0
00403bcd  5f                       POP EDI
00403bce  5e                       POP ESI
00403bcf  b8 01 00 00 00           MOV EAX,0x1
00403bd4  5d                       POP EBP
00403bd5  83 c4 2c                 ADD ESP,0x2c
00403bd8  c3                       RET
00403bd9  68 8c 23 4b 00           PUSH 0x4b238c
00403bde  68 ac 23 4b 00           PUSH 0x4b23ac
00403be3  e8 06 b9 09 00           CALL 0x0049f4ee
00403be8  83 c4 08                 ADD ESP,0x8
00403beb  5f                       POP EDI
00403bec  5e                       POP ESI
00403bed  33 c0                    XOR EAX,EAX
00403bef  5d                       POP EBP
00403bf0  83 c4 2c                 ADD ESP,0x2c
00403bf3  c3                       RET
00403bf4  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00403bf8  52                       PUSH EDX
00403bf9  50                       PUSH EAX
00403bfa  57                       PUSH EDI
00403bfb  e8 00 f5 ff ff           CALL 0x00403100
00403c00  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00403c04  6a 00                    PUSH 0x0
00403c06  6a 00                    PUSH 0x0
00403c08  50                       PUSH EAX
00403c09  57                       PUSH EDI
00403c0a  e8 f1 01 00 00           CALL 0x00403e00
00403c0f  83 c4 1c                 ADD ESP,0x1c
00403c12  5f                       POP EDI
00403c13  5e                       POP ESI
00403c14  b8 01 00 00 00           MOV EAX,0x1
00403c19  5d                       POP EBP
00403c1a  83 c4 2c                 ADD ESP,0x2c
00403c1d  c3                       RET
00403c1e  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00403c22  51                       PUSH ECX
00403c23  50                       PUSH EAX
00403c24  57                       PUSH EDI
00403c25  bd 01 00 00 00           MOV EBP,0x1
00403c2a  e8 d1 f4 ff ff           CALL 0x00403100
00403c2f  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00403c33  8b 02                    MOV EAX,dword ptr [EDX]
00403c35  83 c4 0c                 ADD ESP,0xc
00403c38  83 f8 10                 CMP EAX,0x10
00403c3b  72 0c                    JC 0x00403c49
00403c3d  8d 49 00                 LEA ECX,[ECX]
00403c40  c1 e8 04                 SHR EAX,0x4
00403c43  45                       INC EBP
00403c44  83 f8 10                 CMP EAX,0x10
00403c47  73 f7                    JNC 0x00403c40
00403c49  2b f5                    SUB ESI,EBP
00403c4b  80 fb 2d                 CMP BL,0x2d
00403c4e  74 16                    JZ 0x00403c66
00403c50  85 f6                    TEST ESI,ESI
00403c52  7e 11                    JLE 0x00403c65
00403c54  8b fe                    MOV EDI,ESI
00403c56  33 f6                    XOR ESI,ESI
00403c58  6a 20                    PUSH 0x20
00403c5a  e8 06 b9 09 00           CALL 0x0049f565
00403c5f  83 c4 04                 ADD ESP,0x4
00403c62  4f                       DEC EDI
00403c63  75 f3                    JNZ 0x00403c58
00403c65  4e                       DEC ESI
00403c66  8d 44 24 10              LEA EAX,[ESP + 0x10]
00403c6a  50                       PUSH EAX
00403c6b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00403c6f  8b 00                    MOV EAX,dword ptr [EAX]
00403c71  33 d2                    XOR EDX,EDX
00403c73  b9 01 00 00 00           MOV ECX,0x1
00403c78  e8 63 fd ff ff           CALL 0x004039e0
00403c7d  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00403c81  51                       PUSH ECX
00403c82  68 ac 23 4b 00           PUSH 0x4b23ac
00403c87  e8 62 b8 09 00           CALL 0x0049f4ee
00403c8c  83 c4 0c                 ADD ESP,0xc
00403c8f  85 f6                    TEST ESI,ESI
00403c91  7e 0d                    JLE 0x00403ca0
00403c93  6a 20                    PUSH 0x20
00403c95  e8 cb b8 09 00           CALL 0x0049f565
00403c9a  83 c4 04                 ADD ESP,0x4
00403c9d  4e                       DEC ESI
00403c9e  75 f3                    JNZ 0x00403c93
00403ca0  5f                       POP EDI
00403ca1  5e                       POP ESI
00403ca2  b8 01 00 00 00           MOV EAX,0x1
00403ca7  5d                       POP EBP
00403ca8  83 c4 2c                 ADD ESP,0x2c
00403cab  c3                       RET
00403cac  51                       PUSH ECX
00403cad  e8 b3 b8 09 00           CALL 0x0049f565
00403cb2  83 c4 04                 ADD ESP,0x4
00403cb5  5f                       POP EDI
00403cb6  5e                       POP ESI
00403cb7  33 c0                    XOR EAX,EAX
00403cb9  5d                       POP EBP
00403cba  83 c4 2c                 ADD ESP,0x2c
00403cbd  c3                       RET
; COMDAT tail: 110 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
00403cbe  8b ff ac 3c 40 00 cb 3a 40 00 29 3b 40 00 d9 3b 
00403cce  40 00 f4 3b 40 00 1e 3c 40 00 ac 3c 40 00 00 06 
00403cde  06 06 06 06 06 06 06 06 06 06 06 06 06 06 06 06 
00403cee  06 06 06 06 06 06 06 06 06 06 06 06 06 06 06 06 
00403cfe  06 06 06 06 06 06 06 06 06 06 06 06 06 06 06 06 
00403d0e  06 06 06 06 06 06 06 06 06 06 06 06 01 02 06 03 
00403d1e  06 06 06 06 06 06 06 06 06 06 03 03 04 06 
00403d2c  06 06 06 05 
