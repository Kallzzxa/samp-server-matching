; ___mtold12 @ 0x004af97c, 222 bytes
004af97c  55                       PUSH EBP
004af97d  8b ec                    MOV EBP,ESP
004af97f  83 ec 14                 SUB ESP,0x14
004af982  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004af987  53                       PUSH EBX
004af988  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
004af98b  33 d2                    XOR EDX,EDX
004af98d  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004af990  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004af993  3b c2                    CMP EAX,EDX
004af995  56                       PUSH ESI
004af996  57                       PUSH EDI
004af997  c7 45 ec 4e 40 00 00     MOV dword ptr [EBP + -0x14],0x404e
004af99e  89 13                    MOV dword ptr [EBX],EDX
004af9a0  89 53 04                 MOV dword ptr [EBX + 0x4],EDX
004af9a3  89 53 08                 MOV dword ptr [EBX + 0x8],EDX
004af9a6  76 4f                    JBE 0x004af9f7
004af9a8  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
004af9ab  8b f3                    MOV ESI,EBX
004af9ad  8d 7d f0                 LEA EDI,[EBP + -0x10]
004af9b0  a5                       MOVSD ES:EDI,ESI
004af9b1  a5                       MOVSD ES:EDI,ESI
004af9b2  53                       PUSH EBX
004af9b3  a5                       MOVSD ES:EDI,ESI
004af9b4  e8 68 ff ff ff           CALL 0x004af921
004af9b9  53                       PUSH EBX
004af9ba  e8 62 ff ff ff           CALL 0x004af921
004af9bf  8d 45 f0                 LEA EAX,[EBP + -0x10]
004af9c2  50                       PUSH EAX
004af9c3  53                       PUSH EBX
004af9c4  e8 fa fe ff ff           CALL 0x004af8c3
004af9c9  53                       PUSH EBX
004af9ca  e8 52 ff ff ff           CALL 0x004af921
004af9cf  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004af9d2  0f be 00                 MOVSX EAX,byte ptr [EAX]
004af9d5  83 65 f4 00              AND dword ptr [EBP + -0xc],0x0
004af9d9  83 65 f8 00              AND dword ptr [EBP + -0x8],0x0
004af9dd  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
004af9e0  8d 45 f0                 LEA EAX,[EBP + -0x10]
004af9e3  50                       PUSH EAX
004af9e4  53                       PUSH EBX
004af9e5  e8 d9 fe ff ff           CALL 0x004af8c3
004af9ea  83 c4 1c                 ADD ESP,0x1c
004af9ed  ff 45 08                 INC dword ptr [EBP + 0x8]
004af9f0  ff 4d 10                 DEC dword ptr [EBP + 0x10]
004af9f3  75 b6                    JNZ 0x004af9ab
004af9f5  33 d2                    XOR EDX,EDX
004af9f7  39 53 08                 CMP dword ptr [EBX + 0x8],EDX
004af9fa  75 2f                    JNZ 0x004afa2b
004af9fc  8b 7b 08                 MOV EDI,dword ptr [EBX + 0x8]
004af9ff  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004afa02  81 45 ec f0 ff 00 00     ADD dword ptr [EBP + -0x14],0xfff0
004afa09  8b c1                    MOV EAX,ECX
004afa0b  c1 e8 10                 SHR EAX,0x10
004afa0e  8b f8                    MOV EDI,EAX
004afa10  8b 03                    MOV EAX,dword ptr [EBX]
004afa12  8b f0                    MOV ESI,EAX
004afa14  c1 ee 10                 SHR ESI,0x10
004afa17  c1 e1 10                 SHL ECX,0x10
004afa1a  0b f1                    OR ESI,ECX
004afa1c  c1 e0 10                 SHL EAX,0x10
004afa1f  3b fa                    CMP EDI,EDX
004afa21  89 73 04                 MOV dword ptr [EBX + 0x4],ESI
004afa24  89 03                    MOV dword ptr [EBX],EAX
004afa26  74 d7                    JZ 0x004af9ff
004afa28  89 7b 08                 MOV dword ptr [EBX + 0x8],EDI
004afa2b  be 00 80 00 00           MOV ESI,0x8000
004afa30  eb 0e                    JMP 0x004afa40
004afa32  53                       PUSH EBX
004afa33  e8 e9 fe ff ff           CALL 0x004af921
004afa38  81 45 ec ff ff 00 00     ADD dword ptr [EBP + -0x14],0xffff
004afa3f  59                       POP ECX
004afa40  85 73 08                 TEST dword ptr [EBX + 0x8],ESI
004afa43  74 ed                    JZ 0x004afa32
004afa45  66 8b 45 ec              MOV AX,word ptr [EBP + -0x14]
004afa49  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004afa4c  5f                       POP EDI
004afa4d  5e                       POP ESI
004afa4e  66 89 43 0a              MOV word ptr [EBX + 0xa],AX
004afa52  5b                       POP EBX
004afa53  e8 e5 a4 ff ff           CALL 0x004a9f3d
004afa58  c9                       LEAVE
004afa59  c3                       RET
