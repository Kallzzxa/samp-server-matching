; FUN_00425b00 @ 0x00425b00, 281 bytes
00425b00  83 ec 08                 SUB ESP,0x8
00425b03  53                       PUSH EBX
00425b04  57                       PUSH EDI
00425b05  bb 04 00 00 00           MOV EBX,0x4
00425b0a  8b fe                    MOV EDI,ESI
00425b0c  e8 af 5b fe ff           CALL 0x0040b6c0
00425b11  8b 4e 38                 MOV ECX,dword ptr [ESI + 0x38]
00425b14  8b d8                    MOV EBX,EAX
00425b16  83 39 00                 CMP dword ptr [ECX],0x0
00425b19  75 15                    JNZ 0x00425b30
00425b1b  8b 86 80 00 00 00        MOV EAX,dword ptr [ESI + 0x80]
00425b21  56                       PUSH ESI
00425b22  e8 09 5b fe ff           CALL 0x0040b630
00425b27  83 c4 04                 ADD ESP,0x4
00425b2a  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00425b2e  8b d8                    MOV EBX,EAX
00425b30  85 db                    TEST EBX,EBX
00425b32  0f 85 d9 00 00 00        JNZ 0x00425c11
00425b38  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
00425b3b  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
00425b3e  40                       INC EAX
00425b3f  3b c8                    CMP ECX,EAX
00425b41  76 29                    JBE 0x00425b6c
00425b43  8b 86 84 00 00 00        MOV EAX,dword ptr [ESI + 0x84]
00425b49  53                       PUSH EBX
00425b4a  99                       CDQ
00425b4b  51                       PUSH ECX
00425b4c  52                       PUSH EDX
00425b4d  50                       PUSH EAX
00425b4e  e8 2d b3 07 00           CALL 0x004a0e80
00425b53  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00425b57  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
00425b5a  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
00425b5e  6a 05                    PUSH 0x5
00425b60  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00425b64  e8 17 20 fe ff           CALL 0x00407b80
00425b69  83 c4 04                 ADD ESP,0x4
00425b6c  55                       PUSH EBP
00425b6d  8d 49 00                 LEA ECX,[ECX]
00425b70  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00425b74  85 ed                    TEST EBP,EBP
00425b76  0f 84 8c 00 00 00        JZ 0x00425c08
00425b7c  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00425b7f  3b 7e 18                 CMP EDI,dword ptr [ESI + 0x18]
00425b82  77 75                    JA 0x00425bf9
00425b84  f6 45 14 20              TEST byte ptr [EBP + 0x14],0x20
00425b88  75 6f                    JNZ 0x00425bf9
00425b8a  8b 9e 84 00 00 00        MOV EBX,dword ptr [ESI + 0x84]
00425b90  8b c3                    MOV EAX,EBX
00425b92  99                       CDQ
00425b93  52                       PUSH EDX
00425b94  50                       PUSH EAX
00425b95  8d 4f ff                 LEA ECX,[EDI + -0x1]
00425b98  6a 00                    PUSH 0x0
00425b9a  51                       PUSH ECX
00425b9b  e8 e0 b2 07 00           CALL 0x004a0e80
00425ba0  8b 6d 00                 MOV EBP,dword ptr [EBP]
00425ba3  52                       PUSH EDX
00425ba4  50                       PUSH EAX
00425ba5  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
00425ba8  53                       PUSH EBX
00425ba9  55                       PUSH EBP
00425baa  e8 41 1f fe ff           CALL 0x00407af0
00425baf  83 c4 10                 ADD ESP,0x10
00425bb2  83 ff 01                 CMP EDI,0x1
00425bb5  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00425bb9  75 1d                    JNZ 0x00425bd8
00425bbb  83 c5 18                 ADD EBP,0x18
00425bbe  8b 45 00                 MOV EAX,dword ptr [EBP]
00425bc1  8d 56 68                 LEA EDX,[ESI + 0x68]
00425bc4  89 02                    MOV dword ptr [EDX],EAX
00425bc6  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00425bc9  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
00425bcc  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00425bcf  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
00425bd2  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00425bd5  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
00425bd8  3b 7e 20                 CMP EDI,dword ptr [ESI + 0x20]
00425bdb  76 03                    JBE 0x00425be0
00425bdd  89 7e 20                 MOV dword ptr [ESI + 0x20],EDI
00425be0  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00425be4  8b 1a                    MOV EBX,dword ptr [EDX]
00425be6  8b 86 a8 00 00 00        MOV EAX,dword ptr [ESI + 0xa8]
00425bec  e8 3f e0 ff ff           CALL 0x00423c30
00425bf1  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00425bf5  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00425bf9  85 db                    TEST EBX,EBX
00425bfb  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00425bfe  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00425c02  0f 84 68 ff ff ff        JZ 0x00425b70
00425c08  5d                       POP EBP
00425c09  5f                       POP EDI
00425c0a  8b c3                    MOV EAX,EBX
00425c0c  5b                       POP EBX
00425c0d  83 c4 08                 ADD ESP,0x8
00425c10  c3                       RET
00425c11  5f                       POP EDI
00425c12  8b c3                    MOV EAX,EBX
00425c14  5b                       POP EBX
00425c15  83 c4 08                 ADD ESP,0x8
00425c18  c3                       RET
