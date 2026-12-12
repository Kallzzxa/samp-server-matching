; FUN_00406930 @ 0x00406930, 464 bytes
00406930  83 ec 0c                 SUB ESP,0xc
00406933  55                       PUSH EBP
00406934  56                       PUSH ESI
00406935  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00406939  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0040693c  57                       PUSH EDI
0040693d  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00406941  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00406945  50                       PUSH EAX
00406946  51                       PUSH ECX
00406947  57                       PUSH EDI
00406948  e8 b3 c7 ff ff           CALL 0x00403100
0040694d  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00406950  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00406954  52                       PUSH EDX
00406955  50                       PUSH EAX
00406956  57                       PUSH EDI
00406957  e8 a4 c7 ff ff           CALL 0x00403100
0040695c  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00406960  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00406964  51                       PUSH ECX
00406965  52                       PUSH EDX
00406966  e8 65 c8 ff ff           CALL 0x004031d0
0040696b  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0040696f  8d 44 24 40              LEA EAX,[ESP + 0x40]
00406973  50                       PUSH EAX
00406974  51                       PUSH ECX
00406975  e8 56 c8 ff ff           CALL 0x004031d0
0040697a  8b 6e 0c                 MOV EBP,dword ptr [ESI + 0xc]
0040697d  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00406981  83 c4 28                 ADD ESP,0x28
00406984  3b e8                    CMP EBP,EAX
00406986  7f 32                    JG 0x004069ba
00406988  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0040698c  81 3a ff ff ff 00        CMP dword ptr [EDX],0xffffff
00406992  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00406996  76 10                    JBE 0x004069a8
00406998  8d 54 01 04              LEA EDX,[ECX + EAX*0x1 + 0x4]
0040699c  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040699f  c1 ea 02                 SHR EDX,0x2
004069a2  8d 4c 90 ff              LEA ECX,[EAX + EDX*0x4 + -0x1]
004069a6  eb 09                    JMP 0x004069b1
004069a8  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
004069ab  03 c8                    ADD ECX,EAX
004069ad  8d 4c 8a 03              LEA ECX,[EDX + ECX*0x4 + 0x3]
004069b1  e8 0a f8 ff ff           CALL 0x004061c0
004069b6  85 c0                    TEST EAX,EAX
004069b8  74 12                    JZ 0x004069cc
004069ba  6a 0a                    PUSH 0xa
004069bc  57                       PUSH EDI
004069bd  e8 2e c7 ff ff           CALL 0x004030f0
004069c2  83 c4 08                 ADD ESP,0x8
004069c5  5f                       POP EDI
004069c6  5e                       POP ESI
004069c7  5d                       POP EBP
004069c8  83 c4 0c                 ADD ESP,0xc
004069cb  c3                       RET
004069cc  53                       PUSH EBX
004069cd  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004069d1  8b 03                    MOV EAX,dword ptr [EBX]
004069d3  85 c0                    TEST EAX,EAX
004069d5  75 42                    JNZ 0x00406a19
004069d7  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004069db  81 38 ff ff ff 00        CMP dword ptr [EAX],0xffffff
004069e1  76 1e                    JBE 0x00406a01
004069e3  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004069e7  51                       PUSH ECX
004069e8  33 d2                    XOR EDX,EDX
004069ea  8b cb                    MOV ECX,EBX
004069ec  e8 6f f5 ff ff           CALL 0x00405f60
004069f1  83 c4 04                 ADD ESP,0x4
004069f4  5b                       POP EBX
004069f5  5f                       POP EDI
004069f6  5e                       POP ESI
004069f7  b8 01 00 00 00           MOV EAX,0x1
004069fc  5d                       POP EBP
004069fd  83 c4 0c                 ADD ESP,0xc
00406a00  c3                       RET
00406a01  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00406a05  8b d3                    MOV EDX,EBX
00406a07  e8 f4 f6 ff ff           CALL 0x00406100
00406a0c  5b                       POP EBX
00406a0d  5f                       POP EDI
00406a0e  5e                       POP ESI
00406a0f  b8 01 00 00 00           MOV EAX,0x1
00406a14  5d                       POP EBP
00406a15  83 c4 0c                 ADD ESP,0xc
00406a18  c3                       RET
00406a19  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00406a1d  3d ff ff ff 00           CMP EAX,0xffffff
00406a22  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00406a26  76 72                    JBE 0x00406a9a
00406a28  8d 34 10                 LEA ESI,[EAX + EDX*0x1]
00406a2b  3b f5                    CMP ESI,EBP
00406a2d  7e 27                    JLE 0x00406a56
00406a2f  eb 04                    JMP 0x00406a35
00406a31  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00406a35  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00406a39  8b c6                    MOV EAX,ESI
00406a3b  2b c2                    SUB EAX,EDX
00406a3d  8b d3                    MOV EDX,EBX
00406a3f  e8 2c f7 ff ff           CALL 0x00406170
00406a44  8b f8                    MOV EDI,EAX
00406a46  8b c6                    MOV EAX,ESI
00406a48  e8 23 f7 ff ff           CALL 0x00406170
00406a4d  8a 0f                    MOV CL,byte ptr [EDI]
00406a4f  4e                       DEC ESI
00406a50  3b f5                    CMP ESI,EBP
00406a52  88 08                    MOV byte ptr [EAX],CL
00406a54  7f db                    JG 0x00406a31
00406a56  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00406a5a  33 f6                    XOR ESI,ESI
00406a5c  85 c0                    TEST EAX,EAX
00406a5e  0f 8e 8f 00 00 00        JLE 0x00406af3
00406a64  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00406a68  6a 00                    PUSH 0x0
00406a6a  8b c6                    MOV EAX,ESI
00406a6c  e8 1f f7 ff ff           CALL 0x00406190
00406a71  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00406a75  8b d8                    MOV EBX,EAX
00406a77  83 c4 04                 ADD ESP,0x4
00406a7a  8d 04 2e                 LEA EAX,[ESI + EBP*0x1]
00406a7d  e8 ee f6 ff ff           CALL 0x00406170
00406a82  88 18                    MOV byte ptr [EAX],BL
00406a84  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00406a88  46                       INC ESI
00406a89  3b f0                    CMP ESI,EAX
00406a8b  7c d7                    JL 0x00406a64
00406a8d  5b                       POP EBX
00406a8e  5f                       POP EDI
00406a8f  5e                       POP ESI
00406a90  b8 01 00 00 00           MOV EAX,0x1
00406a95  5d                       POP EBP
00406a96  83 c4 0c                 ADD ESP,0xc
00406a99  c3                       RET
00406a9a  03 c2                    ADD EAX,EDX
00406a9c  3b c5                    CMP EAX,EBP
00406a9e  7e 19                    JLE 0x00406ab9
00406aa0  eb 04                    JMP 0x00406aa6
00406aa2  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00406aa6  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00406aaa  8b c8                    MOV ECX,EAX
00406aac  2b ce                    SUB ECX,ESI
00406aae  8b 14 8b                 MOV EDX,dword ptr [EBX + ECX*0x4]
00406ab1  89 14 83                 MOV dword ptr [EBX + EAX*0x4],EDX
00406ab4  48                       DEC EAX
00406ab5  3b c5                    CMP EAX,EBP
00406ab7  7f e9                    JG 0x00406aa2
00406ab9  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00406abd  33 f6                    XOR ESI,ESI
00406abf  85 c0                    TEST EAX,EAX
00406ac1  7e 30                    JLE 0x00406af3
00406ac3  8d 3c ad 00 00 00 00     LEA EDI,[EBP*0x4 + 0x0]
00406aca  8d 9b 00 00 00 00        LEA EBX,[EBX]
00406ad0  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00406ad4  6a 00                    PUSH 0x0
00406ad6  8b c6                    MOV EAX,ESI
00406ad8  e8 b3 f6 ff ff           CALL 0x00406190
00406add  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00406ae1  83 c4 04                 ADD ESP,0x4
00406ae4  89 04 0f                 MOV dword ptr [EDI + ECX*0x1],EAX
00406ae7  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00406aeb  46                       INC ESI
00406aec  83 c7 04                 ADD EDI,0x4
00406aef  3b f0                    CMP ESI,EAX
00406af1  7c dd                    JL 0x00406ad0
00406af3  5b                       POP EBX
00406af4  5f                       POP EDI
00406af5  5e                       POP ESI
00406af6  b8 01 00 00 00           MOV EAX,0x1
00406afb  5d                       POP EBP
00406afc  83 c4 0c                 ADD ESP,0xc
00406aff  c3                       RET
