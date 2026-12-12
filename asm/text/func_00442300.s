; FUN_00442300 @ 0x00442300, 244 bytes
00442300  83 ec 0c                 SUB ESP,0xc
00442303  53                       PUSH EBX
00442304  55                       PUSH EBP
00442305  56                       PUSH ESI
00442306  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0044230a  8b 2e                    MOV EBP,dword ptr [ESI]
0044230c  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
0044230f  33 db                    XOR EBX,EBX
00442311  84 c0                    TEST AL,AL
00442313  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
00442317  0f 85 c1 00 00 00        JNZ 0x004423de
0044231d  57                       PUSH EDI
0044231e  8b fe                    MOV EDI,ESI
00442320  e8 0b fe ff ff           CALL 0x00442130
00442325  85 c0                    TEST EAX,EAX
00442327  0f 85 b0 00 00 00        JNZ 0x004423dd
0044232d  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00442331  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00442334  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
00442337  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0044233b  8b cf                    MOV ECX,EDI
0044233d  e8 3e 60 fc ff           CALL 0x00408380
00442342  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00442346  39 5d 04                 CMP dword ptr [EBP + 0x4],EBX
00442349  7e 5d                    JLE 0x004423a8
0044234b  eb 03                    JMP 0x00442350
0044234d  8d 49 00                 ; alignment pad
00442350  83 fb 02                 CMP EBX,0x2
00442353  8b f3                    MOV ESI,EBX
00442355  7d 03                    JGE 0x0044235a
00442357  83 f6 01                 XOR ESI,0x1
0044235a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0044235e  85 d2                    TEST EDX,EDX
00442360  74 14                    JZ 0x00442376
00442362  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00442365  8b c6                    MOV EAX,ESI
00442367  c1 e0 04                 SHL EAX,0x4
0044236a  8b 0c 08                 MOV ECX,dword ptr [EAX + ECX*0x1]
0044236d  e8 de 60 fc ff           CALL 0x00408450
00442372  85 c0                    TEST EAX,EAX
00442374  75 1e                    JNZ 0x00442394
00442376  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00442379  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044237d  c1 e6 04                 SHL ESI,0x4
00442380  8b 74 16 0c              MOV ESI,dword ptr [ESI + EDX*0x1 + 0xc]
00442384  83 c6 24                 ADD ESI,0x24
00442387  e8 e4 6d fc ff           CALL 0x00409170
0044238c  85 c0                    TEST EAX,EAX
0044238e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00442392  75 3c                    JNZ 0x004423d0
00442394  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00442397  43                       INC EBX
00442398  3b d8                    CMP EBX,EAX
0044239a  7c b4                    JL 0x00442350
0044239c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004423a0  85 c0                    TEST EAX,EAX
004423a2  75 28                    JNZ 0x004423cc
004423a4  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
004423a8  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004423ac  85 c0                    TEST EAX,EAX
004423ae  75 16                    JNZ 0x004423c6
004423b0  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004423b4  6a 00                    PUSH 0x0
004423b6  50                       PUSH EAX
004423b7  68 f4 8e 4b 00           PUSH 0x4b8ef4
004423bc  8b fe                    MOV EDI,ESI
004423be  e8 3d 67 fd ff           CALL 0x00418b00
004423c3  83 c4 0c                 ADD ESP,0xc
004423c6  c6 46 12 01              MOV byte ptr [ESI + 0x12],0x1
004423ca  eb 11                    JMP 0x004423dd
004423cc  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004423d0  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
004423d4  50                       PUSH EAX
004423d5  e8 e6 ac fe ff           CALL 0x0042d0c0
004423da  83 c4 04                 ADD ESP,0x4
004423dd  5f                       POP EDI
004423de  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004423e2  51                       PUSH ECX
004423e3  8b c5                    MOV EAX,EBP
004423e5  e8 56 ce fc ff           CALL 0x0040f240
004423ea  83 c4 04                 ADD ESP,0x4
004423ed  5e                       POP ESI
004423ee  5d                       POP EBP
004423ef  5b                       POP EBX
004423f0  83 c4 0c                 ADD ESP,0xc
004423f3  c3                       RET
