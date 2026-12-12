; FUN_0041a9f0 @ 0x0041a9f0, 176 bytes
0041a9f0  53                       PUSH EBX
0041a9f1  55                       PUSH EBP
0041a9f2  56                       PUSH ESI
0041a9f3  57                       PUSH EDI
0041a9f4  8b f8                    MOV EDI,EAX
0041a9f6  8b 37                    MOV ESI,dword ptr [EDI]
0041a9f8  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041a9fc  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0041a9ff  8b 97 08 02 00 00        MOV EDX,dword ptr [EDI + 0x208]
0041aa05  52                       PUSH EDX
0041aa06  8b 96 04 01 00 00        MOV EDX,dword ptr [ESI + 0x104]
0041aa0c  c1 e0 04                 SHL EAX,0x4
0041aa0f  8b 2c 08                 MOV EBP,dword ptr [EAX + ECX*0x1]
0041aa12  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041aa16  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0041aa1a  55                       PUSH EBP
0041aa1b  50                       PUSH EAX
0041aa1c  51                       PUSH ECX
0041aa1d  6a 14                    PUSH 0x14
0041aa1f  52                       PUSH EDX
0041aa20  ff 96 00 01 00 00        CALL dword ptr [ESI + 0x100]
0041aa26  8b d8                    MOV EBX,EAX
0041aa28  83 c4 18                 ADD ESP,0x18
0041aa2b  83 fb 01                 CMP EBX,0x1
0041aa2e  75 59                    JNZ 0x0041aa89
0041aa30  83 7e 04 02              CMP dword ptr [ESI + 0x4],0x2
0041aa34  7f 2d                    JG 0x0041aa63
0041aa36  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041aa3a  85 c0                    TEST EAX,EAX
0041aa3c  75 25                    JNZ 0x0041aa63
0041aa3e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041aa42  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041aa46  50                       PUSH EAX
0041aa47  51                       PUSH ECX
0041aa48  68 6c 6f 4b 00           PUSH 0x4b6f6c
0041aa4d  e8 ae e0 ff ff           CALL 0x00418b00
0041aa52  83 c4 0c                 ADD ESP,0xc
0041aa55  c7 47 04 17 00 00 00     MOV dword ptr [EDI + 0x4],0x17
0041aa5c  5f                       POP EDI
0041aa5d  5e                       POP ESI
0041aa5e  5d                       POP EBP
0041aa5f  8b c3                    MOV EAX,EBX
0041aa61  5b                       POP EBX
0041aa62  c3                       RET
0041aa63  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041aa67  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041aa6b  52                       PUSH EDX
0041aa6c  50                       PUSH EAX
0041aa6d  55                       PUSH EBP
0041aa6e  68 48 6f 4b 00           PUSH 0x4b6f48
0041aa73  e8 88 e0 ff ff           CALL 0x00418b00
0041aa78  83 c4 10                 ADD ESP,0x10
0041aa7b  c7 47 04 17 00 00 00     MOV dword ptr [EDI + 0x4],0x17
0041aa82  5f                       POP EDI
0041aa83  5e                       POP ESI
0041aa84  5d                       POP EBP
0041aa85  8b c3                    MOV EAX,EBX
0041aa87  5b                       POP EBX
0041aa88  c3                       RET
0041aa89  83 fb 02                 CMP EBX,0x2
0041aa8c  74 0b                    JZ 0x0041aa99
0041aa8e  85 db                    TEST EBX,EBX
0041aa90  74 07                    JZ 0x0041aa99
0041aa92  8b c7                    MOV EAX,EDI
0041aa94  e8 37 ff ff ff           CALL 0x0041a9d0
0041aa99  5f                       POP EDI
0041aa9a  5e                       POP ESI
0041aa9b  5d                       POP EBP
0041aa9c  8b c3                    MOV EAX,EBX
0041aa9e  5b                       POP EBX
0041aa9f  c3                       RET
