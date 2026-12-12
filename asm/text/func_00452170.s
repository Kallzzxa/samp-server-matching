; FUN_00452170 @ 0x00452170, 141 bytes
00452170  53                       PUSH EBX
00452171  55                       PUSH EBP
00452172  56                       PUSH ESI
00452173  8d a9 f4 07 00 00        LEA EBP,[ECX + 0x7f4]
00452179  57                       PUSH EDI
0045217a  8b cd                    MOV ECX,EBP
0045217c  e8 bf ea ff ff           CALL 0x00450c40
00452181  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00452185  83 c6 07                 ADD ESI,0x7
00452188  c1 fe 03                 SAR ESI,0x3
0045218b  56                       PUSH ESI
0045218c  8b d8                    MOV EBX,EAX
0045218e  e8 5e f1 04 00           CALL 0x004a12f1
00452193  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00452197  89 43 24                 MOV dword ptr [EBX + 0x24],EAX
0045219a  8b ce                    MOV ECX,ESI
0045219c  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004521a0  8b f8                    MOV EDI,EAX
004521a2  8b c1                    MOV EAX,ECX
004521a4  c1 e9 02                 SHR ECX,0x2
004521a7  f3 a5                    MOVSD.REP ES:EDI,ESI
004521a9  8b c8                    MOV ECX,EAX
004521ab  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004521af  83 e1 03                 AND ECX,0x3
004521b2  f3 a4                    MOVSB.REP ES:EDI,ESI
004521b4  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004521b8  89 0b                    MOV dword ptr [EBX],ECX
004521ba  8a 4c 24 28              MOV CL,byte ptr [ESP + 0x28]
004521be  89 53 04                 MOV dword ptr [EBX + 0x4],EDX
004521c1  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004521c5  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
004521c8  66 8b 44 24 30           MOV AX,word ptr [ESP + 0x30]
004521cd  88 4b 0c                 MOV byte ptr [EBX + 0xc],CL
004521d0  8a 4c 24 34              MOV CL,byte ptr [ESP + 0x34]
004521d4  89 53 0d                 MOV dword ptr [EBX + 0xd],EDX
004521d7  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004521db  66 89 43 11              MOV word ptr [EBX + 0x11],AX
004521df  88 4b 13                 MOV byte ptr [EBX + 0x13],CL
004521e2  83 c4 04                 ADD ESP,0x4
004521e5  8b cd                    MOV ECX,EBP
004521e7  89 53 14                 MOV dword ptr [EBX + 0x14],EDX
004521ea  c7 43 28 00 00 00 00     MOV dword ptr [EBX + 0x28],0x0
004521f1  e8 8a ea ff ff           CALL 0x00450c80
004521f6  5f                       POP EDI
004521f7  5e                       POP ESI
004521f8  5d                       POP EBP
004521f9  5b                       POP EBX
004521fa  c2 24 00                 RET 0x24
