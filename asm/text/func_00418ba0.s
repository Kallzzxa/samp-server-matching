; FUN_00418ba0 @ 0x00418ba0, 427 bytes
00418ba0  a1 64 d5 4e 00           MOV EAX,[0x004ed564]
00418ba5  81 ec 10 03 00 00        SUB ESP,0x310
00418bab  85 c0                    TEST EAX,EAX
00418bad  53                       PUSH EBX
00418bae  55                       PUSH EBP
00418baf  8b ac 24 1c 03 00 00     MOV EBP,dword ptr [ESP + 0x31c]
00418bb6  56                       PUSH ESI
00418bb7  74 1d                    JZ 0x00418bd6
00418bb9  50                       PUSH EAX
00418bba  68 ac 23 4b 00           PUSH 0x4b23ac
00418bbf  8d 44 24 14              LEA EAX,[ESP + 0x14]
00418bc3  50                       PUSH EAX
00418bc4  68 e6 00 00 00           PUSH 0xe6
00418bc9  e8 22 fe ff ff           CALL 0x004189f0
00418bce  83 c4 10                 ADD ESP,0x10
00418bd1  e9 84 00 00 00           JMP 0x00418c5a
00418bd6  e8 e5 05 ff ff           CALL 0x004091c0
00418bdb  85 c0                    TEST EAX,EAX
00418bdd  74 34                    JZ 0x00418c13
00418bdf  8d 8c 24 14 01 00 00     LEA ECX,[ESP + 0x114]
00418be6  51                       PUSH ECX
00418be7  68 e6 00 00 00           PUSH 0xe6
00418bec  ff 15 d0 20 4b 00        CALL dword ptr [0x004b20d0]
00418bf2  8d 9c 24 14 01 00 00     LEA EBX,[ESP + 0x114]
00418bf9  e8 72 06 ff ff           CALL 0x00409270
00418bfe  8b f0                    MOV ESI,EAX
00418c00  85 f6                    TEST ESI,ESI
00418c02  75 38                    JNZ 0x00418c3c
00418c04  5e                       POP ESI
00418c05  5d                       POP EBP
00418c06  b8 07 00 00 00           MOV EAX,0x7
00418c0b  5b                       POP EBX
00418c0c  81 c4 10 03 00 00        ADD ESP,0x310
00418c12  c3                       RET
00418c13  8d 84 24 14 01 00 00     LEA EAX,[ESP + 0x114]
00418c1a  50                       PUSH EAX
00418c1b  68 e6 00 00 00           PUSH 0xe6
00418c20  ff 15 cc 20 4b 00        CALL dword ptr [0x004b20cc]
00418c26  8d 8c 24 14 01 00 00     LEA ECX,[ESP + 0x114]
00418c2d  51                       PUSH ECX
00418c2e  e8 7d 07 ff ff           CALL 0x004093b0
00418c33  8b f0                    MOV ESI,EAX
00418c35  83 c4 04                 ADD ESP,0x4
00418c38  85 f6                    TEST ESI,ESI
00418c3a  74 c8                    JZ 0x00418c04
00418c3c  56                       PUSH ESI
00418c3d  8d 54 24 10              LEA EDX,[ESP + 0x10]
00418c41  68 ac 23 4b 00           PUSH 0x4b23ac
00418c46  52                       PUSH EDX
00418c47  68 e6 00 00 00           PUSH 0xe6
00418c4c  e8 9f fd ff ff           CALL 0x004189f0
00418c51  56                       PUSH ESI
00418c52  e8 0f 6a 08 00           CALL 0x0049f666
00418c57  83 c4 14                 ADD ESP,0x14
00418c5a  b9 24 6d 4b 00           MOV ECX,0x4b6d24
00418c5f  e8 1c f7 fe ff           CALL 0x00408380
00418c64  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00418c68  8b f0                    MOV ESI,EAX
00418c6a  e8 11 f7 fe ff           CALL 0x00408380
00418c6f  8d 44 06 11              LEA EAX,[ESI + EAX*0x1 + 0x11]
00418c73  3b c5                    CMP EAX,EBP
00418c75  7c 0f                    JL 0x00418c86
00418c77  5e                       POP ESI
00418c78  5d                       POP EBP
00418c79  b8 01 00 00 00           MOV EAX,0x1
00418c7e  5b                       POP EBX
00418c7f  81 c4 10 03 00 00        ADD ESP,0x310
00418c85  c3                       RET
00418c86  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00418c8a  e8 f1 f6 fe ff           CALL 0x00408380
00418c8f  85 c0                    TEST EAX,EAX
00418c91  76 0a                    JBE 0x00418c9d
00418c93  49                       DEC ECX
00418c94  80 3c 01 5c              CMP byte ptr [ECX + EAX*0x1],0x5c
00418c98  75 03                    JNZ 0x00418c9d
00418c9a  48                       DEC EAX
00418c9b  75 f7                    JNZ 0x00418c94
00418c9d  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00418ca1  51                       PUSH ECX
00418ca2  68 18 6d 4b 00           PUSH 0x4b6d18
00418ca7  57                       PUSH EDI
00418ca8  83 c5 ef                 ADD EBP,-0x11
00418cab  55                       PUSH EBP
00418cac  c6 44 04 1c 00           MOV byte ptr [ESP + EAX*0x1 + 0x1c],0x0
00418cb1  e8 3a fd ff ff           CALL 0x004189f0
00418cb6  8b cf                    MOV ECX,EDI
00418cb8  e8 c3 f6 fe ff           CALL 0x00408380
00418cbd  8b f0                    MOV ESI,EAX
00418cbf  8d 14 3e                 LEA EDX,[ESI + EDI*0x1]
00418cc2  52                       PUSH EDX
00418cc3  6a 0f                    PUSH 0xf
00418cc5  e8 16 a1 ff ff           CALL 0x00412de0
00418cca  83 c4 18                 ADD ESP,0x18
00418ccd  b9 03 00 00 00           MOV ECX,0x3
00418cd2  0f b6 04 37              MOVZX EAX,byte ptr [EDI + ESI*0x1]
00418cd6  33 d2                    XOR EDX,EDX
00418cd8  bb 3e 00 00 00           MOV EBX,0x3e
00418cdd  f7 f3                    DIV EBX
00418cdf  83 c6 05                 ADD ESI,0x5
00418ce2  8a 82 08 a3 4c 00        MOV AL,byte ptr [EDX + 0x4ca308]
00418ce8  88 44 37 fb              MOV byte ptr [EDI + ESI*0x1 + -0x5],AL
00418cec  0f b6 44 37 fc           MOVZX EAX,byte ptr [EDI + ESI*0x1 + -0x4]
00418cf1  33 d2                    XOR EDX,EDX
00418cf3  f7 f3                    DIV EBX
00418cf5  0f b6 44 37 fd           MOVZX EAX,byte ptr [EDI + ESI*0x1 + -0x3]
00418cfa  8a 92 08 a3 4c 00        MOV DL,byte ptr [EDX + 0x4ca308]
00418d00  88 54 37 fc              MOV byte ptr [EDI + ESI*0x1 + -0x4],DL
00418d04  33 d2                    XOR EDX,EDX
00418d06  f7 f3                    DIV EBX
00418d08  8a 82 08 a3 4c 00        MOV AL,byte ptr [EDX + 0x4ca308]
00418d0e  88 44 37 fd              MOV byte ptr [EDI + ESI*0x1 + -0x3],AL
00418d12  0f b6 44 37 fe           MOVZX EAX,byte ptr [EDI + ESI*0x1 + -0x2]
00418d17  33 d2                    XOR EDX,EDX
00418d19  f7 f3                    DIV EBX
00418d1b  0f b6 44 37 ff           MOVZX EAX,byte ptr [EDI + ESI*0x1 + -0x1]
00418d20  8a 92 08 a3 4c 00        MOV DL,byte ptr [EDX + 0x4ca308]
00418d26  88 54 37 fe              MOV byte ptr [EDI + ESI*0x1 + -0x2],DL
00418d2a  33 d2                    XOR EDX,EDX
00418d2c  f7 f3                    DIV EBX
00418d2e  49                       DEC ECX
00418d2f  8a 82 08 a3 4c 00        MOV AL,byte ptr [EDX + 0x4ca308]
00418d35  88 44 37 ff              MOV byte ptr [EDI + ESI*0x1 + -0x1],AL
00418d39  75 97                    JNZ 0x00418cd2
00418d3b  c6 04 3e 00              MOV byte ptr [ESI + EDI*0x1],0x0
00418d3f  5e                       POP ESI
00418d40  5d                       POP EBP
00418d41  33 c0                    XOR EAX,EAX
00418d43  5b                       POP EBX
00418d44  81 c4 10 03 00 00        ADD ESP,0x310
00418d4a  c3                       RET
