; FUN_0048aad0 @ 0x0048aad0, 374 bytes
0048aad0  57                       PUSH EDI
0048aad1  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0048aad5  81 ff 00 00 00 e0        CMP EDI,0xe0000000
0048aadb  76 16                    JBE 0x0048aaf3
0048aadd  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048aae1  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0048aae5  50                       PUSH EAX
0048aae6  51                       PUSH ECX
0048aae7  e8 a4 ff ff ff           CALL 0x0048aa90
0048aaec  83 c4 08                 ADD ESP,0x8
0048aaef  33 c0                    XOR EAX,EAX
0048aaf1  5f                       POP EDI
0048aaf2  c3                       RET
0048aaf3  8b c7                    MOV EAX,EDI
0048aaf5  d1 e8                    SHR EAX,0x1
0048aaf7  81 ff 00 00 00 c0        CMP EDI,0xc0000000
0048aafd  72 07                    JC 0x0048ab06
0048aaff  8b c7                    MOV EAX,EDI
0048ab01  c1 e8 03                 SHR EAX,0x3
0048ab04  eb 0d                    JMP 0x0048ab13
0048ab06  81 ff 00 00 00 80        CMP EDI,0x80000000
0048ab0c  72 05                    JC 0x0048ab13
0048ab0e  8b c7                    MOV EAX,EDI
0048ab10  c1 e8 02                 SHR EAX,0x2
0048ab13  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0048ab17  53                       PUSH EBX
0048ab18  8d 54 0f 01              LEA EDX,[EDI + ECX*0x1 + 0x1]
0048ab1c  55                       PUSH EBP
0048ab1d  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0048ab21  56                       PUSH ESI
0048ab22  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0048ab26  03 cd                    ADD ECX,EBP
0048ab28  89 56 40                 MOV dword ptr [ESI + 0x40],EDX
0048ab2b  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0048ab2f  03 ca                    ADD ECX,EDX
0048ab31  8d 1c 2a                 LEA EBX,[EDX + EBP*0x1]
0048ab34  d1 e9                    SHR ECX,0x1
0048ab36  89 5e 44                 MOV dword ptr [ESI + 0x44],EBX
0048ab39  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0048ab3d  8d 8c 01 00 00 08 00     LEA ECX,[ECX + EAX*0x1 + 0x80000]
0048ab44  8b c6                    MOV EAX,ESI
0048ab46  e8 95 fc ff ff           CALL 0x0048a7e0
0048ab4b  85 c0                    TEST EAX,EAX
0048ab4d  0f 84 de 00 00 00        JZ 0x0048ac31
0048ab53  8b 56 48                 MOV EDX,dword ptr [ESI + 0x48]
0048ab56  83 fa 02                 CMP EDX,0x2
0048ab59  8d 5f 01                 LEA EBX,[EDI + 0x1]
0048ab5c  89 6e 20                 MOV dword ptr [ESI + 0x20],EBP
0048ab5f  c7 46 54 00 00 00 00     MOV dword ptr [ESI + 0x54],0x0
0048ab66  75 07                    JNZ 0x0048ab6f
0048ab68  b8 ff ff 00 00           MOV EAX,0xffff
0048ab6d  eb 3a                    JMP 0x0048aba9
0048ab6f  8d 4f ff                 LEA ECX,[EDI + -0x1]
0048ab72  8b c1                    MOV EAX,ECX
0048ab74  d1 e8                    SHR EAX,0x1
0048ab76  0b c8                    OR ECX,EAX
0048ab78  8b c1                    MOV EAX,ECX
0048ab7a  c1 e8 02                 SHR EAX,0x2
0048ab7d  0b c8                    OR ECX,EAX
0048ab7f  8b c1                    MOV EAX,ECX
0048ab81  c1 e8 04                 SHR EAX,0x4
0048ab84  0b c8                    OR ECX,EAX
0048ab86  8b c1                    MOV EAX,ECX
0048ab88  0d 00 fe ff 01           OR EAX,0x1fffe00
0048ab8d  c1 e8 08                 SHR EAX,0x8
0048ab90  0b c1                    OR EAX,ECX
0048ab92  d1 e8                    SHR EAX,0x1
0048ab94  3d 00 00 00 01           CMP EAX,0x1000000
0048ab99  76 0e                    JBE 0x0048aba9
0048ab9b  83 fa 03                 CMP EDX,0x3
0048ab9e  75 07                    JNZ 0x0048aba7
0048aba0  b8 ff ff ff 00           MOV EAX,0xffffff
0048aba5  eb 02                    JMP 0x0048aba9
0048aba7  d1 e8                    SHR EAX,0x1
0048aba9  89 46 2c                 MOV dword ptr [ESI + 0x2c],EAX
0048abac  40                       INC EAX
0048abad  83 fa 02                 CMP EDX,0x2
0048abb0  76 07                    JBE 0x0048abb9
0048abb2  c7 46 54 00 04 00 00     MOV dword ptr [ESI + 0x54],0x400
0048abb9  83 fa 03                 CMP EDX,0x3
0048abbc  76 07                    JBE 0x0048abc5
0048abbe  81 46 54 00 00 01 00     ADD dword ptr [ESI + 0x54],0x10000
0048abc5  83 fa 04                 CMP EDX,0x4
0048abc8  76 07                    JBE 0x0048abd1
0048abca  81 46 54 00 00 10 00     ADD dword ptr [ESI + 0x54],0x100000
0048abd1  8b 6e 54                 MOV EBP,dword ptr [ESI + 0x54]
0048abd4  8a 56 1d                 MOV DL,byte ptr [ESI + 0x1d]
0048abd7  03 c5                    ADD EAX,EBP
0048abd9  84 d2                    TEST DL,DL
0048abdb  89 7e 50                 MOV dword ptr [ESI + 0x50],EDI
0048abde  89 46 58                 MOV dword ptr [ESI + 0x58],EAX
0048abe1  89 5e 18                 MOV dword ptr [ESI + 0x18],EBX
0048abe4  8b cb                    MOV ECX,EBX
0048abe6  74 03                    JZ 0x0048abeb
0048abe8  8d 0c 1b                 LEA ECX,[EBX + EBX*0x1]
0048abeb  8d 3c 01                 LEA EDI,[ECX + EAX*0x1]
0048abee  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0048abf1  85 c0                    TEST EAX,EAX
0048abf3  74 08                    JZ 0x0048abfd
0048abf5  39 be 60 04 00 00        CMP dword ptr [ESI + 0x460],EDI
0048abfb  74 2a                    JZ 0x0048ac27
0048abfd  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0048ac01  8b c3                    MOV EAX,EBX
0048ac03  e8 68 fe ff ff           CALL 0x0048aa70
0048ac08  8b d3                    MOV EDX,EBX
0048ac0a  8b cf                    MOV ECX,EDI
0048ac0c  89 be 60 04 00 00        MOV dword ptr [ESI + 0x460],EDI
0048ac12  e8 99 fe ff ff           CALL 0x0048aab0
0048ac17  85 c0                    TEST EAX,EAX
0048ac19  89 46 24                 MOV dword ptr [ESI + 0x24],EAX
0048ac1c  74 17                    JZ 0x0048ac35
0048ac1e  8b 4e 58                 MOV ECX,dword ptr [ESI + 0x58]
0048ac21  8d 14 88                 LEA EDX,[EAX + ECX*0x4]
0048ac24  89 56 28                 MOV dword ptr [ESI + 0x28],EDX
0048ac27  5e                       POP ESI
0048ac28  5d                       POP EBP
0048ac29  5b                       POP EBX
0048ac2a  b8 01 00 00 00           MOV EAX,0x1
0048ac2f  5f                       POP EDI
0048ac30  c3                       RET
0048ac31  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0048ac35  53                       PUSH EBX
0048ac36  56                       PUSH ESI
0048ac37  e8 54 fe ff ff           CALL 0x0048aa90
0048ac3c  83 c4 08                 ADD ESP,0x8
0048ac3f  5e                       POP ESI
0048ac40  5d                       POP EBP
0048ac41  5b                       POP EBX
0048ac42  33 c0                    XOR EAX,EAX
0048ac44  5f                       POP EDI
0048ac45  c3                       RET
