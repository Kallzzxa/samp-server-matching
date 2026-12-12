; FUN_00420760 @ 0x00420760, 154 bytes
00420760  51                       PUSH ECX
00420761  56                       PUSH ESI
00420762  57                       PUSH EDI
00420763  8b f8                    MOV EDI,EAX
00420765  e8 b6 bf ff ff           CALL 0x0041c720
0042076a  8b f0                    MOV ESI,EAX
0042076c  85 f6                    TEST ESI,ESI
0042076e  0f 84 82 00 00 00        JZ 0x004207f6
00420774  53                       PUSH EBX
00420775  55                       PUSH EBP
00420776  8b c7                    MOV EAX,EDI
00420778  e8 83 e4 fe ff           CALL 0x0040ec00
0042077d  8b e8                    MOV EBP,EAX
0042077f  8b c7                    MOV EAX,EDI
00420781  e8 7a e4 fe ff           CALL 0x0040ec00
00420786  6a 02                    PUSH 0x2
00420788  8b d8                    MOV EBX,EAX
0042078a  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042078e  55                       PUSH EBP
0042078f  50                       PUSH EAX
00420790  6a 23                    PUSH 0x23
00420792  8b c6                    MOV EAX,ESI
00420794  e8 37 46 ff ff           CALL 0x00414dd0
00420799  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0042079d  e8 7e cf fe ff           CALL 0x0040d720
004207a2  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004207a6  56                       PUSH ESI
004207a7  8b c3                    MOV EAX,EBX
004207a9  ba 07 00 00 00           MOV EDX,0x7
004207ae  e8 bd 46 ff ff           CALL 0x00414e70
004207b3  55                       PUSH EBP
004207b4  6a 00                    PUSH 0x0
004207b6  53                       PUSH EBX
004207b7  6a 50                    PUSH 0x50
004207b9  8b c6                    MOV EAX,ESI
004207bb  e8 10 46 ff ff           CALL 0x00414dd0
004207c0  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
004207c4  53                       PUSH EBX
004207c5  6a 02                    PUSH 0x2
004207c7  51                       PUSH ECX
004207c8  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
004207cc  6a 24                    PUSH 0x24
004207ce  8b c6                    MOV EAX,ESI
004207d0  e8 fb 45 ff ff           CALL 0x00414dd0
004207d5  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
004207d9  52                       PUSH EDX
004207da  8b ce                    MOV ECX,ESI
004207dc  e8 9f ce fe ff           CALL 0x0040d680
004207e1  83 c4 38                 ADD ESP,0x38
004207e4  8b f5                    MOV ESI,EBP
004207e6  8b d7                    MOV EDX,EDI
004207e8  e8 33 e4 fe ff           CALL 0x0040ec20
004207ed  8b f3                    MOV ESI,EBX
004207ef  e8 2c e4 fe ff           CALL 0x0040ec20
004207f4  5d                       POP EBP
004207f5  5b                       POP EBX
004207f6  5f                       POP EDI
004207f7  5e                       POP ESI
004207f8  59                       POP ECX
004207f9  c3                       RET
