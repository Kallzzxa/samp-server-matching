; FUN_00469b1c @ 0x00469b1c, 111 bytes
00469b1c  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00469b1f  85 c9                    TEST ECX,ECX
00469b21  76 24                    JBE 0x00469b47
00469b23  83 7e 18 10              CMP dword ptr [ESI + 0x18],0x10
00469b27  72 05                    JC 0x00469b2e
00469b29  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
00469b2c  eb 03                    JMP 0x00469b31
00469b2e  83 c6 04                 ADD ESI,0x4
00469b31  8b c1                    MOV EAX,ECX
00469b33  c1 e9 02                 SHR ECX,0x2
00469b36  8b fa                    MOV EDI,EDX
00469b38  f3 a5                    MOVSD.REP ES:EDI,ESI
00469b3a  8b c8                    MOV ECX,EAX
00469b3c  83 e1 03                 AND ECX,0x3
00469b3f  f3 a4                    MOVSB.REP ES:EDI,ESI
00469b41  8b 75 ec                 MOV ESI,dword ptr [EBP + -0x14]
00469b44  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00469b47  83 7e 18 10              CMP dword ptr [ESI + 0x18],0x10
00469b4b  72 12                    JC 0x00469b5f
00469b4d  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00469b50  51                       PUSH ECX
00469b51  e8 12 78 03 00           CALL 0x004a1368
00469b56  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00469b59  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00469b5c  83 c4 04                 ADD ESP,0x4
00469b5f  83 fb 10                 CMP EBX,0x10
00469b62  8d 46 04                 LEA EAX,[ESI + 0x4]
00469b65  c6 00 00                 MOV byte ptr [EAX],0x0
00469b68  89 10                    MOV dword ptr [EAX],EDX
00469b6a  89 5e 18                 MOV dword ptr [ESI + 0x18],EBX
00469b6d  89 4e 14                 MOV dword ptr [ESI + 0x14],ECX
00469b70  72 02                    JC 0x00469b74
00469b72  8b c2                    MOV EAX,EDX
00469b74  5f                       POP EDI
00469b75  c6 04 08 00              MOV byte ptr [EAX + ECX*0x1],0x0
00469b79  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00469b7c  5e                       POP ESI
00469b7d  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00469b84  5b                       POP EBX
00469b85  8b e5                    MOV ESP,EBP
00469b87  5d                       POP EBP
00469b88  c2 08 00                 RET 0x8
