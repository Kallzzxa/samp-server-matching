; FUN_00469e30 @ 0x00469e30, 234 bytes
00469e30  53                       PUSH EBX
00469e31  8b d9                    MOV EBX,ECX
00469e33  8b 53 18                 MOV EDX,dword ptr [EBX + 0x18]
00469e36  83 fa 10                 CMP EDX,0x10
00469e39  56                       PUSH ESI
00469e3a  57                       PUSH EDI
00469e3b  72 05                    JC 0x00469e42
00469e3d  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00469e40  eb 03                    JMP 0x00469e45
00469e42  8d 43 04                 LEA EAX,[EBX + 0x4]
00469e45  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00469e49  3b f0                    CMP ESI,EAX
00469e4b  72 34                    JC 0x00469e81
00469e4d  83 fa 10                 CMP EDX,0x10
00469e50  8d 43 04                 LEA EAX,[EBX + 0x4]
00469e53  72 04                    JC 0x00469e59
00469e55  8b 08                    MOV ECX,dword ptr [EAX]
00469e57  eb 02                    JMP 0x00469e5b
00469e59  8b c8                    MOV ECX,EAX
00469e5b  8b 7b 14                 MOV EDI,dword ptr [EBX + 0x14]
00469e5e  03 f9                    ADD EDI,ECX
00469e60  3b fe                    CMP EDI,ESI
00469e62  76 1d                    JBE 0x00469e81
00469e64  83 fa 10                 CMP EDX,0x10
00469e67  72 02                    JC 0x00469e6b
00469e69  8b 00                    MOV EAX,dword ptr [EAX]
00469e6b  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00469e6f  51                       PUSH ECX
00469e70  2b f0                    SUB ESI,EAX
00469e72  56                       PUSH ESI
00469e73  53                       PUSH EBX
00469e74  8b cb                    MOV ECX,EBX
00469e76  e8 c5 fe ff ff           CALL 0x00469d40
00469e7b  5f                       POP EDI
00469e7c  5e                       POP ESI
00469e7d  5b                       POP EBX
00469e7e  c2 08 00                 RET 0x8
00469e81  55                       PUSH EBP
00469e82  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00469e86  83 fd fe                 CMP EBP,-0x2
00469e89  76 07                    JBE 0x00469e92
00469e8b  8b cb                    MOV ECX,EBX
00469e8d  e8 71 6a 04 00           CALL 0x004b0903
00469e92  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
00469e95  3b c5                    CMP EAX,EBP
00469e97  73 1b                    JNC 0x00469eb4
00469e99  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
00469e9c  52                       PUSH EDX
00469e9d  55                       PUSH EBP
00469e9e  8b cb                    MOV ECX,EBX
00469ea0  e8 db fb ff ff           CALL 0x00469a80
00469ea5  85 ed                    TEST EBP,EBP
00469ea7  76 68                    JBE 0x00469f11
00469ea9  83 7b 18 10              CMP dword ptr [EBX + 0x18],0x10
00469ead  72 2f                    JC 0x00469ede
00469eaf  8b 7b 04                 MOV EDI,dword ptr [EBX + 0x4]
00469eb2  eb 2d                    JMP 0x00469ee1
00469eb4  85 ed                    TEST EBP,EBP
00469eb6  75 ef                    JNZ 0x00469ea7
00469eb8  83 f8 10                 CMP EAX,0x10
00469ebb  89 6b 14                 MOV dword ptr [EBX + 0x14],EBP
00469ebe  72 0f                    JC 0x00469ecf
00469ec0  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00469ec3  5d                       POP EBP
00469ec4  5f                       POP EDI
00469ec5  c6 00 00                 MOV byte ptr [EAX],0x0
00469ec8  5e                       POP ESI
00469ec9  8b c3                    MOV EAX,EBX
00469ecb  5b                       POP EBX
00469ecc  c2 08 00                 RET 0x8
00469ecf  5d                       POP EBP
00469ed0  8d 43 04                 LEA EAX,[EBX + 0x4]
00469ed3  5f                       POP EDI
00469ed4  c6 00 00                 MOV byte ptr [EAX],0x0
00469ed7  5e                       POP ESI
00469ed8  8b c3                    MOV EAX,EBX
00469eda  5b                       POP EBX
00469edb  c2 08 00                 RET 0x8
00469ede  8d 7b 04                 LEA EDI,[EBX + 0x4]
00469ee1  8b cd                    MOV ECX,EBP
00469ee3  8b c1                    MOV EAX,ECX
00469ee5  c1 e9 02                 SHR ECX,0x2
00469ee8  f3 a5                    MOVSD.REP ES:EDI,ESI
00469eea  8b c8                    MOV ECX,EAX
00469eec  83 e1 03                 AND ECX,0x3
00469eef  f3 a4                    MOVSB.REP ES:EDI,ESI
00469ef1  83 7b 18 10              CMP dword ptr [EBX + 0x18],0x10
00469ef5  89 6b 14                 MOV dword ptr [EBX + 0x14],EBP
00469ef8  72 10                    JC 0x00469f0a
00469efa  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00469efd  c6 04 28 00              MOV byte ptr [EAX + EBP*0x1],0x0
00469f01  5d                       POP EBP
00469f02  5f                       POP EDI
00469f03  5e                       POP ESI
00469f04  8b c3                    MOV EAX,EBX
00469f06  5b                       POP EBX
00469f07  c2 08 00                 RET 0x8
00469f0a  8d 43 04                 LEA EAX,[EBX + 0x4]
00469f0d  c6 04 28 00              MOV byte ptr [EAX + EBP*0x1],0x0
00469f11  5d                       POP EBP
00469f12  5f                       POP EDI
00469f13  5e                       POP ESI
00469f14  8b c3                    MOV EAX,EBX
00469f16  5b                       POP EBX
00469f17  c2 08 00                 RET 0x8
