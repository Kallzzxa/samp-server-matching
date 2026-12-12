; FUN_00475b50 @ 0x00475b50, 181 bytes
00475b50  55                       PUSH EBP
00475b51  8b ec                    MOV EBP,ESP
00475b53  83 ec 0c                 SUB ESP,0xc
00475b56  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00475b5b  8b 40 18                 MOV EAX,dword ptr [EAX + 0x18]
00475b5e  85 c0                    TEST EAX,EAX
00475b60  53                       PUSH EBX
00475b61  56                       PUSH ESI
00475b62  57                       PUSH EDI
00475b63  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
00475b66  75 0a                    JNZ 0x00475b72
00475b68  8d 65 e8                 LEA ESP,[EBP + -0x18]
00475b6b  5f                       POP EDI
00475b6c  5e                       POP ESI
00475b6d  5b                       POP EBX
00475b6e  8b e5                    MOV ESP,EBP
00475b70  5d                       POP EBP
00475b71  c3                       RET
00475b72  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00475b75  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
00475b78  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00475b7b  8d 4d fc                 LEA ECX,[EBP + -0x4]
00475b7e  51                       PUSH ECX
00475b7f  52                       PUSH EDX
00475b80  50                       PUSH EAX
00475b81  e8 7a d5 f8 ff           CALL 0x00403100
00475b86  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00475b89  8d 4d f8                 LEA ECX,[EBP + -0x8]
00475b8c  51                       PUSH ECX
00475b8d  52                       PUSH EDX
00475b8e  e8 3d d6 f8 ff           CALL 0x004031d0
00475b93  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00475b96  83 c4 14                 ADD ESP,0x14
00475b99  85 c0                    TEST EAX,EAX
00475b9b  7e 28                    JLE 0x00475bc5
00475b9d  8d 78 01                 LEA EDI,[EAX + 0x1]
00475ba0  8b c7                    MOV EAX,EDI
00475ba2  83 c0 03                 ADD EAX,0x3
00475ba5  83 e0 fc                 AND EAX,0xfffffffc
00475ba8  e8 c3 99 02 00           CALL 0x0049f570
00475bad  8b f4                    MOV ESI,ESP
00475baf  85 f6                    TEST ESI,ESI
00475bb1  74 12                    JZ 0x00475bc5
00475bb3  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00475bb6  57                       PUSH EDI
00475bb7  6a 00                    PUSH 0x0
00475bb9  50                       PUSH EAX
00475bba  56                       PUSH ESI
00475bbb  e8 90 d7 f8 ff           CALL 0x00403350
00475bc0  83 c4 10                 ADD ESP,0x10
00475bc3  eb 02                    JMP 0x00475bc7
00475bc5  33 f6                    XOR ESI,ESI
00475bc7  8a 43 04                 MOV AL,byte ptr [EBX + 0x4]
00475bca  3c 80                    CMP AL,0x80
00475bcc  72 04                    JC 0x00475bd2
00475bce  33 c9                    XOR ECX,ECX
00475bd0  eb 09                    JMP 0x00475bdb
00475bd2  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
00475bd5  0f b6 c8                 MOVZX ECX,AL
00475bd8  8b 0c 8a                 MOV ECX,dword ptr [EDX + ECX*0x4]
00475bdb  33 c0                    XOR EAX,EAX
00475bdd  8a 43 08                 MOV AL,byte ptr [EBX + 0x8]
00475be0  56                       PUSH ESI
00475be1  50                       PUSH EAX
00475be2  e8 d9 d1 01 00           CALL 0x00492dc0
00475be7  3c ff                    CMP AL,0xff
00475be9  75 0d                    JNZ 0x00475bf8
00475beb  83 c8 ff                 OR EAX,0xffffffff
00475bee  8d 65 e8                 LEA ESP,[EBP + -0x18]
00475bf1  5f                       POP EDI
00475bf2  5e                       POP ESI
00475bf3  5b                       POP EBX
00475bf4  8b e5                    MOV ESP,EBP
00475bf6  5d                       POP EBP
00475bf7  c3                       RET
00475bf8  0f b6 c0                 MOVZX EAX,AL
00475bfb  8d 65 e8                 LEA ESP,[EBP + -0x18]
00475bfe  5f                       POP EDI
00475bff  5e                       POP ESI
00475c00  5b                       POP EBX
00475c01  8b e5                    MOV ESP,EBP
00475c03  5d                       POP EBP
00475c04  c3                       RET
