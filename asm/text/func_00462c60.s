; FUN_00462c60 @ 0x00462c60, 118 bytes
00462c60  83 ec 10                 SUB ESP,0x10
00462c63  55                       PUSH EBP
00462c64  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00462c68  83 fd ff                 CMP EBP,-0x1
00462c6b  75 09                    JNZ 0x00462c76
00462c6d  0b c5                    OR EAX,EBP
00462c6f  5d                       POP EBP
00462c70  83 c4 10                 ADD ESP,0x10
00462c73  c2 14 00                 RET 0x14
00462c76  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00462c7a  53                       PUSH EBX
00462c7b  56                       PUSH ESI
00462c7c  57                       PUSH EDI
00462c7d  50                       PUSH EAX
00462c7e  ff 15 5c 22 4b 00        CALL dword ptr [0x004b225c]
00462c84  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00462c88  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
00462c8c  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00462c90  8b 1d 64 22 4b 00        MOV EBX,dword ptr [0x004b2264]
00462c96  66 89 44 24 12           MOV word ptr [ESP + 0x12],AX
00462c9b  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00462c9f  66 c7 44 24 10 02 00     MOV word ptr [ESP + 0x10],0x2
00462ca6  6a 10                    PUSH 0x10
00462ca8  8d 54 24 14              LEA EDX,[ESP + 0x14]
00462cac  52                       PUSH EDX
00462cad  6a 00                    PUSH 0x0
00462caf  56                       PUSH ESI
00462cb0  57                       PUSH EDI
00462cb1  55                       PUSH EBP
00462cb2  ff d3                    CALL EBX
00462cb4  85 c0                    TEST EAX,EAX
00462cb6  74 ee                    JZ 0x00462ca6
00462cb8  83 f8 ff                 CMP EAX,-0x1
00462cbb  5f                       POP EDI
00462cbc  5e                       POP ESI
00462cbd  5b                       POP EBX
00462cbe  74 09                    JZ 0x00462cc9
00462cc0  33 c0                    XOR EAX,EAX
00462cc2  5d                       POP EBP
00462cc3  83 c4 10                 ADD ESP,0x10
00462cc6  c2 14 00                 RET 0x14
00462cc9  ff 15 44 22 4b 00        CALL dword ptr [0x004b2244]
00462ccf  5d                       POP EBP
00462cd0  83 c4 10                 ADD ESP,0x10
00462cd3  c2 14 00                 RET 0x14
