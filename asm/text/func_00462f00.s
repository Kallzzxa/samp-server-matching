; FUN_00462f00 @ 0x00462f00, 198 bytes
00462f00  6a ff                    PUSH -0x1
00462f02  68 8b 12 4b 00           PUSH 0x4b128b
00462f07  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00462f0d  50                       PUSH EAX
00462f0e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00462f15  51                       PUSH ECX
00462f16  53                       PUSH EBX
00462f17  8b d9                    MOV EBX,ECX
00462f19  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00462f1c  39 43 04                 CMP dword ptr [EBX + 0x4],EAX
00462f1f  75 78                    JNZ 0x00462f99
00462f21  55                       PUSH EBP
00462f22  33 ed                    XOR EBP,EBP
00462f24  3b c5                    CMP EAX,EBP
00462f26  56                       PUSH ESI
00462f27  57                       PUSH EDI
00462f28  75 09                    JNZ 0x00462f33
00462f2a  c7 43 08 10 00 00 00     MOV dword ptr [EBX + 0x8],0x10
00462f31  eb 05                    JMP 0x00462f38
00462f33  03 c0                    ADD EAX,EAX
00462f35  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
00462f38  8b 7b 08                 MOV EDI,dword ptr [EBX + 0x8]
00462f3b  8d 0c fd 00 00 00 00     LEA ECX,[EDI*0x8 + 0x0]
00462f42  51                       PUSH ECX
00462f43  e8 a9 e3 03 00           CALL 0x004a12f1
00462f48  8b f0                    MOV ESI,EAX
00462f4a  83 c4 04                 ADD ESP,0x4
00462f4d  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00462f51  3b f5                    CMP ESI,EBP
00462f53  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00462f57  74 10                    JZ 0x00462f69
00462f59  68 30 b7 45 00           PUSH 0x45b730
00462f5e  57                       PUSH EDI
00462f5f  6a 08                    PUSH 0x8
00462f61  56                       PUSH ESI
00462f62  e8 79 b9 fe ff           CALL 0x0044e8e0
00462f67  8b ee                    MOV EBP,ESI
00462f69  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00462f6c  8b 33                    MOV ESI,dword ptr [EBX]
00462f6e  c1 e1 03                 SHL ECX,0x3
00462f71  8b d1                    MOV EDX,ECX
00462f73  c1 e9 02                 SHR ECX,0x2
00462f76  8b fd                    MOV EDI,EBP
00462f78  f3 a5                    MOVSD.REP ES:EDI,ESI
00462f7a  8b ca                    MOV ECX,EDX
00462f7c  83 e1 03                 AND ECX,0x3
00462f7f  f3 a4                    MOVSB.REP ES:EDI,ESI
00462f81  8b 03                    MOV EAX,dword ptr [EBX]
00462f83  50                       PUSH EAX
00462f84  c7 44 24 20 ff ff ff ff  MOV dword ptr [ESP + 0x20],0xffffffff
00462f8c  e8 d7 e3 03 00           CALL 0x004a1368
00462f91  83 c4 04                 ADD ESP,0x4
00462f94  5f                       POP EDI
00462f95  5e                       POP ESI
00462f96  89 2b                    MOV dword ptr [EBX],EBP
00462f98  5d                       POP EBP
00462f99  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00462f9c  8b 13                    MOV EDX,dword ptr [EBX]
00462f9e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00462fa2  89 04 ca                 MOV dword ptr [EDX + ECX*0x8],EAX
00462fa5  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00462fa9  89 44 ca 04              MOV dword ptr [EDX + ECX*0x8 + 0x4],EAX
00462fad  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00462fb0  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00462fb4  40                       INC EAX
00462fb5  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
00462fb8  5b                       POP EBX
00462fb9  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00462fc0  83 c4 10                 ADD ESP,0x10
00462fc3  c2 08 00                 RET 0x8
