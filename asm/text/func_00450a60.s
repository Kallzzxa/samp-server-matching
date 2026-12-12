; FUN_00450a60 @ 0x00450a60, 91 bytes
00450a60  56                       PUSH ESI
00450a61  8b f1                    MOV ESI,ECX
00450a63  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00450a66  8b 88 20 01 00 00        MOV ECX,dword ptr [EAX + 0x120]
00450a6c  3b 4e 08                 CMP ECX,dword ptr [ESI + 0x8]
00450a6f  74 0f                    JZ 0x00450a80
00450a71  8b 90 20 01 00 00        MOV EDX,dword ptr [EAX + 0x120]
00450a77  80 ba 1c 01 00 00 01     CMP byte ptr [EDX + 0x11c],0x1
00450a7e  75 2d                    JNZ 0x00450aad
00450a80  57                       PUSH EDI
00450a81  8b b8 20 01 00 00        MOV EDI,dword ptr [EAX + 0x120]
00450a87  68 24 01 00 00           PUSH 0x124
00450a8c  e8 60 08 05 00           CALL 0x004a12f1
00450a91  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00450a94  89 81 20 01 00 00        MOV dword ptr [ECX + 0x120],EAX
00450a9a  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00450a9d  8b 82 20 01 00 00        MOV EAX,dword ptr [EDX + 0x120]
00450aa3  83 c4 04                 ADD ESP,0x4
00450aa6  89 b8 20 01 00 00        MOV dword ptr [EAX + 0x120],EDI
00450aac  5f                       POP EDI
00450aad  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00450ab0  8b 88 20 01 00 00        MOV ECX,dword ptr [EAX + 0x120]
00450ab6  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
00450ab9  5e                       POP ESI
00450aba  c3                       RET
