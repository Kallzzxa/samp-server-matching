; FUN_004305d0 @ 0x004305d0, 175 bytes
004305d0  83 ec 08                 SUB ESP,0x8
004305d3  56                       PUSH ESI
004305d4  57                       PUSH EDI
004305d5  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004305d9  8b 07                    MOV EAX,dword ptr [EDI]
004305db  50                       PUSH EAX
004305dc  e8 cf f9 fe ff           CALL 0x0041ffb0
004305e1  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
004305e4  51                       PUSH ECX
004305e5  8b f0                    MOV ESI,EAX
004305e7  e8 c4 f9 fe ff           CALL 0x0041ffb0
004305ec  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004305f0  52                       PUSH EDX
004305f1  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004305f5  8b fe                    MOV EDI,ESI
004305f7  33 c9                    XOR ECX,ECX
004305f9  e8 22 d8 fd ff           CALL 0x0040de20
004305fe  83 c4 0c                 ADD ESP,0xc
00430601  85 f6                    TEST ESI,ESI
00430603  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00430607  74 70                    JZ 0x00430679
00430609  53                       PUSH EBX
0043060a  55                       PUSH EBP
0043060b  eb 03                    JMP 0x00430610
0043060d  8d 49 00                 ; alignment pad
00430610  80 3f 00                 CMP byte ptr [EDI],0x0
00430613  74 62                    JZ 0x00430677
00430615  8b df                    MOV EBX,EDI
00430617  8b e9                    MOV EBP,ECX
00430619  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00430620  8d 44 24 24              LEA EAX,[ESP + 0x24]
00430624  03 f9                    ADD EDI,ECX
00430626  50                       PUSH EAX
00430627  8b c7                    MOV EAX,EDI
00430629  e8 02 04 fe ff           CALL 0x00410a30
0043062e  8b c8                    MOV ECX,EAX
00430630  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00430634  83 c4 04                 ADD ESP,0x4
00430637  3d 95 00 00 00           CMP EAX,0x95
0043063c  74 e2                    JZ 0x00430620
0043063e  83 f8 16                 CMP EAX,0x16
00430641  74 05                    JZ 0x00430648
00430643  83 f8 79                 CMP EAX,0x79
00430646  75 c8                    JNZ 0x00430610
00430648  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0043064c  03 eb                    ADD EBP,EBX
0043064e  55                       PUSH EBP
0043064f  51                       PUSH ECX
00430650  56                       PUSH ESI
00430651  2b de                    SUB EBX,ESI
00430653  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00430657  53                       PUSH EBX
00430658  68 2c 80 4b 00           PUSH 0x4b802c
0043065d  e8 be 82 fe ff           CALL 0x00418920
00430662  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00430666  68 30 81 40 00           PUSH 0x408130
0043066b  6a ff                    PUSH -0x1
0043066d  50                       PUSH EAX
0043066e  52                       PUSH EDX
0043066f  e8 3c f6 ff ff           CALL 0x0042fcb0
00430674  83 c4 24                 ADD ESP,0x24
00430677  5d                       POP EBP
00430678  5b                       POP EBX
00430679  5f                       POP EDI
0043067a  5e                       POP ESI
0043067b  83 c4 08                 ADD ESP,0x8
0043067e  c3                       RET
