; FUN_00406bc0 @ 0x00406bc0, 158 bytes
00406bc0  83 ec 34                 SUB ESP,0x34
00406bc3  53                       PUSH EBX
00406bc4  8b 5c 24 40              MOV EBX,dword ptr [ESP + 0x40]
00406bc8  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00406bcb  56                       PUSH ESI
00406bcc  33 f6                    XOR ESI,ESI
00406bce  85 c0                    TEST EAX,EAX
00406bd0  57                       PUSH EDI
00406bd1  ba 0a 00 00 00           MOV EDX,0xa
00406bd6  b9 01 00 00 00           MOV ECX,0x1
00406bdb  7d 09                    JGE 0x00406be6
00406bdd  8b f1                    MOV ESI,ECX
00406bdf  b9 02 00 00 00           MOV ECX,0x2
00406be4  f7 d8                    NEG EAX
00406be6  83 f8 0a                 CMP EAX,0xa
00406be9  7c 0f                    JL 0x00406bfa
00406beb  eb 03                    JMP 0x00406bf0
00406bed  8d 49 00                 ; alignment pad
00406bf0  8d 14 92                 LEA EDX,[EDX + EDX*0x4]
00406bf3  d1 e2                    SHL EDX,0x1
00406bf5  41                       INC ECX
00406bf6  3b c2                    CMP EAX,EDX
00406bf8  7d f6                    JGE 0x00406bf0
00406bfa  8b f9                    MOV EDI,ECX
00406bfc  c6 44 0c 0c 00           MOV byte ptr [ESP + ECX*0x1 + 0xc],0x0
00406c01  49                       DEC ECX
00406c02  3b ce                    CMP ECX,ESI
00406c04  7c 16                    JL 0x00406c1c
00406c06  55                       PUSH EBP
00406c07  99                       CDQ
00406c08  bd 0a 00 00 00           MOV EBP,0xa
00406c0d  f7 fd                    IDIV EBP
00406c0f  80 c2 30                 ADD DL,0x30
00406c12  88 54 0c 10              MOV byte ptr [ESP + ECX*0x1 + 0x10],DL
00406c16  49                       DEC ECX
00406c17  3b ce                    CMP ECX,ESI
00406c19  7d ec                    JGE 0x00406c07
00406c1b  5d                       POP EBP
00406c1c  85 f6                    TEST ESI,ESI
00406c1e  74 05                    JZ 0x00406c25
00406c20  c6 44 24 0c 2d           MOV byte ptr [ESP + 0xc],0x2d
00406c25  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00406c28  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00406c2c  8d 44 24 48              LEA EAX,[ESP + 0x48]
00406c30  50                       PUSH EAX
00406c31  51                       PUSH ECX
00406c32  52                       PUSH EDX
00406c33  e8 c8 c4 ff ff           CALL 0x00403100
00406c38  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00406c3b  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
00406c3f  68 ff ff ff 7f           PUSH 0x7fffffff
00406c44  6a 00                    PUSH 0x0
00406c46  50                       PUSH EAX
00406c47  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00406c4b  51                       PUSH ECX
00406c4c  52                       PUSH EDX
00406c4d  e8 fe c5 ff ff           CALL 0x00403250
00406c52  83 c4 20                 ADD ESP,0x20
00406c55  8b c7                    MOV EAX,EDI
00406c57  5f                       POP EDI
00406c58  5e                       POP ESI
00406c59  5b                       POP EBX
00406c5a  83 c4 34                 ADD ESP,0x34
00406c5d  c3                       RET
