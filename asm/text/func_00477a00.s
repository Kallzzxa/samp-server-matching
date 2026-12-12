; FUN_00477a00 @ 0x00477a00, 177 bytes
00477a00  55                       PUSH EBP
00477a01  8b ec                    MOV EBP,ESP
00477a03  83 ec 0c                 SUB ESP,0xc
00477a06  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00477a0b  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
00477a0e  85 c0                    TEST EAX,EAX
00477a10  53                       PUSH EBX
00477a11  56                       PUSH ESI
00477a12  57                       PUSH EDI
00477a13  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
00477a16  75 0f                    JNZ 0x00477a27
00477a18  b8 ff ff 00 00           MOV EAX,0xffff
00477a1d  8d 65 e8                 LEA ESP,[EBP + -0x18]
00477a20  5f                       POP EDI
00477a21  5e                       POP ESI
00477a22  5b                       POP EBX
00477a23  8b e5                    MOV ESP,EBP
00477a25  5d                       POP EBP
00477a26  c3                       RET
00477a27  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00477a2a  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00477a2d  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00477a30  8d 4d fc                 LEA ECX,[EBP + -0x4]
00477a33  51                       PUSH ECX
00477a34  52                       PUSH EDX
00477a35  50                       PUSH EAX
00477a36  e8 c5 b6 f8 ff           CALL 0x00403100
00477a3b  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00477a3e  8d 4d f8                 LEA ECX,[EBP + -0x8]
00477a41  51                       PUSH ECX
00477a42  52                       PUSH EDX
00477a43  e8 88 b7 f8 ff           CALL 0x004031d0
00477a48  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
00477a4b  83 c4 14                 ADD ESP,0x14
00477a4e  85 db                    TEST EBX,EBX
00477a50  7e 26                    JLE 0x00477a78
00477a52  43                       INC EBX
00477a53  8b c3                    MOV EAX,EBX
00477a55  83 c0 03                 ADD EAX,0x3
00477a58  83 e0 fc                 AND EAX,0xfffffffc
00477a5b  e8 10 7b 02 00           CALL 0x0049f570
00477a60  8b fc                    MOV EDI,ESP
00477a62  85 ff                    TEST EDI,EDI
00477a64  74 12                    JZ 0x00477a78
00477a66  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00477a69  53                       PUSH EBX
00477a6a  6a 00                    PUSH 0x0
00477a6c  50                       PUSH EAX
00477a6d  57                       PUSH EDI
00477a6e  e8 dd b8 f8 ff           CALL 0x00403350
00477a73  83 c4 10                 ADD ESP,0x10
00477a76  eb 05                    JMP 0x00477a7d
00477a78  bf 00 c4 4f 00           MOV EDI,0x4fc400
00477a7d  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
00477a80  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00477a83  33 c9                    XOR ECX,ECX
00477a85  8a 4e 20                 MOV CL,byte ptr [ESI + 0x20]
00477a88  51                       PUSH ECX
00477a89  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00477a8c  52                       PUSH EDX
00477a8d  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
00477a90  50                       PUSH EAX
00477a91  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00477a94  51                       PUSH ECX
00477a95  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00477a98  52                       PUSH EDX
00477a99  50                       PUSH EAX
00477a9a  51                       PUSH ECX
00477a9b  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00477a9e  57                       PUSH EDI
00477a9f  e8 7c c3 fe ff           CALL 0x00463e20
00477aa4  0f b7 c0                 MOVZX EAX,AX
00477aa7  8d 65 e8                 LEA ESP,[EBP + -0x18]
00477aaa  5f                       POP EDI
00477aab  5e                       POP ESI
00477aac  5b                       POP EBX
00477aad  8b e5                    MOV ESP,EBP
00477aaf  5d                       POP EBP
00477ab0  c3                       RET
