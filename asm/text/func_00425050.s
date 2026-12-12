; FUN_00425050 @ 0x00425050, 171 bytes
00425050  83 ec 0c                 SUB ESP,0xc
00425053  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00425057  55                       PUSH EBP
00425058  56                       PUSH ESI
00425059  52                       PUSH EDX
0042505a  e8 b1 8d fe ff           CALL 0x0040de10
0042505f  8b f0                    MOV ESI,EAX
00425061  f7 de                    NEG ESI
00425063  8b c2                    MOV EAX,EDX
00425065  1b f6                    SBB ESI,ESI
00425067  e8 34 a4 fe ff           CALL 0x0040f4a0
0042506c  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
00425070  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00425074  8b 45 00                 MOV EAX,dword ptr [EBP]
00425077  33 c9                    XOR ECX,ECX
00425079  50                       PUSH EAX
0042507a  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0042507e  e8 1d 8d fe ff           CALL 0x0040dda0
00425083  83 c4 08                 ADD ESP,0x8
00425086  83 f8 05                 CMP EAX,0x5
00425089  74 6a                    JZ 0x004250f5
0042508b  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042508f  53                       PUSH EBX
00425090  57                       PUSH EDI
00425091  bf 01 00 00 00           MOV EDI,0x1
00425096  3b c7                    CMP EAX,EDI
00425098  7e 47                    JLE 0x004250e1
0042509a  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0042509e  8b ff                    MOV EDI,EDI
004250a0  8d 1c bd 00 00 00 00     LEA EBX,[EDI*0x4 + 0x0]
004250a7  8b 0c 2b                 MOV ECX,dword ptr [EBX + EBP*0x1]
004250aa  51                       PUSH ECX
004250ab  e8 f0 8c fe ff           CALL 0x0040dda0
004250b0  83 c4 04                 ADD ESP,0x4
004250b3  83 f8 05                 CMP EAX,0x5
004250b6  74 3b                    JZ 0x004250f3
004250b8  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004250bc  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004250c0  8b 14 2a                 MOV EDX,dword ptr [EDX + EBP*0x1]
004250c3  e8 a8 eb ff ff           CALL 0x00423c70
004250c8  33 c6                    XOR EAX,ESI
004250ca  7c 08                    JL 0x004250d4
004250cc  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
004250d0  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004250d4  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004250d8  47                       INC EDI
004250d9  3b f8                    CMP EDI,EAX
004250db  7c c3                    JL 0x004250a0
004250dd  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
004250e1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004250e5  8b 4c 85 00              MOV ECX,dword ptr [EBP + EAX*0x4]
004250e9  51                       PUSH ECX
004250ea  52                       PUSH EDX
004250eb  e8 30 4d ff ff           CALL 0x00419e20
004250f0  83 c4 08                 ADD ESP,0x8
004250f3  5f                       POP EDI
004250f4  5b                       POP EBX
004250f5  5e                       POP ESI
004250f6  5d                       POP EBP
004250f7  83 c4 0c                 ADD ESP,0xc
004250fa  c3                       RET
