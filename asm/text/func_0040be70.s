; FUN_0040be70 @ 0x0040be70, 184 bytes
0040be70  83 ec 08                 SUB ESP,0x8
0040be73  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0040be77  8b 09                    MOV ECX,dword ptr [ECX]
0040be79  53                       PUSH EBX
0040be7a  55                       PUSH EBP
0040be7b  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0040be7f  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0040be83  8b 09                    MOV ECX,dword ptr [ECX]
0040be85  56                       PUSH ESI
0040be86  57                       PUSH EDI
0040be87  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0040be8b  33 c0                    XOR EAX,EAX
0040be8d  33 ed                    XOR EBP,EBP
0040be8f  33 db                    XOR EBX,EBX
0040be91  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0040be95  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040be99  3b e9                    CMP EBP,ECX
0040be9b  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0040be9f  7c 2d                    JL 0x0040bece
0040bea1  3b c6                    CMP EAX,ESI
0040bea3  7c 2d                    JL 0x0040bed2
0040bea5  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0040bea9  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0040bead  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0040beb1  89 3a                    MOV dword ptr [EDX],EDI
0040beb3  8d 0c 1b                 LEA ECX,[EBX + EBX*0x1]
0040beb6  8b d1                    MOV EDX,ECX
0040beb8  c1 e9 02                 SHR ECX,0x2
0040bebb  89 18                    MOV dword ptr [EAX],EBX
0040bebd  f3 a5                    MOVSD.REP ES:EDI,ESI
0040bebf  8b ca                    MOV ECX,EDX
0040bec1  83 e1 03                 AND ECX,0x3
0040bec4  f3 a4                    MOVSB.REP ES:EDI,ESI
0040bec6  5f                       POP EDI
0040bec7  5e                       POP ESI
0040bec8  5d                       POP EBP
0040bec9  5b                       POP EBX
0040beca  83 c4 08                 ADD ESP,0x8
0040becd  c3                       RET
0040bece  3b c6                    CMP EAX,ESI
0040bed0  7d 1f                    JGE 0x0040bef1
0040bed2  3b e9                    CMP EBP,ECX
0040bed4  7d 14                    JGE 0x0040beea
0040bed6  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040beda  0f b7 34 47              MOVZX ESI,word ptr [EDI + EAX*0x2]
0040bede  0f b7 0c 69              MOVZX ECX,word ptr [ECX + EBP*0x2]
0040bee2  8b 34 b2                 MOV ESI,dword ptr [EDX + ESI*0x4]
0040bee5  3b 34 8a                 CMP ESI,dword ptr [EDX + ECX*0x4]
0040bee8  73 07                    JNC 0x0040bef1
0040beea  66 8b 0c 47              MOV CX,word ptr [EDI + EAX*0x2]
0040beee  40                       INC EAX
0040beef  eb 09                    JMP 0x0040befa
0040bef1  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040bef5  66 8b 0c 69              MOV CX,word ptr [ECX + EBP*0x2]
0040bef9  45                       INC EBP
0040befa  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0040befe  0f b7 f1                 MOVZX ESI,CX
0040bf01  8b 34 b2                 MOV ESI,dword ptr [EDX + ESI*0x4]
0040bf04  66 89 0c 5f              MOV word ptr [EDI + EBX*0x2],CX
0040bf08  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0040bf0c  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0040bf10  43                       INC EBX
0040bf11  3b c1                    CMP EAX,ECX
0040bf13  7d 80                    JGE 0x0040be95
0040bf15  0f b7 0c 47              MOVZX ECX,word ptr [EDI + EAX*0x2]
0040bf19  39 34 8a                 CMP dword ptr [EDX + ECX*0x4],ESI
0040bf1c  0f 85 73 ff ff ff        JNZ 0x0040be95
0040bf22  40                       INC EAX
0040bf23  e9 6d ff ff ff           JMP 0x0040be95
