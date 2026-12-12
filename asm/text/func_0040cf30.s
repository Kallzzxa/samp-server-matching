; FUN_0040cf30 @ 0x0040cf30, 187 bytes
0040cf30  83 ec 0c                 SUB ESP,0xc
0040cf33  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040cf37  0f b7 51 0c              MOVZX EDX,word ptr [ECX + 0xc]
0040cf3b  8b 41 3c                 MOV EAX,dword ptr [ECX + 0x3c]
0040cf3e  0f b7 40 18              MOVZX EAX,word ptr [EAX + 0x18]
0040cf42  53                       PUSH EBX
0040cf43  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0040cf47  55                       PUSH EBP
0040cf48  8b 69 40                 MOV EBP,dword ptr [ECX + 0x40]
0040cf4b  56                       PUSH ESI
0040cf4c  03 d5                    ADD EDX,EBP
0040cf4e  57                       PUSH EDI
0040cf4f  0f b6 79 05              MOVZX EDI,byte ptr [ECX + 0x5]
0040cf53  8d 34 5a                 LEA ESI,[EDX + EBX*0x2]
0040cf56  8d 53 ff                 LEA EDX,[EBX + -0x1]
0040cf59  85 d2                    TEST EDX,EDX
0040cf5b  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0040cf5f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0040cf63  7c 51                    JL 0x0040cfb6
0040cf65  eb 09                    JMP 0x0040cf70
0040cf67  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0040cf6b  eb 03                    JMP 0x0040cf70
0040cf6d  8d 49 00                 ; alignment pad
0040cf70  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0040cf74  0f b7 0c 57              MOVZX ECX,word ptr [EDI + EDX*0x2]
0040cf78  2b c1                    SUB EAX,ECX
0040cf7a  83 ee 02                 SUB ESI,0x2
0040cf7d  8b c8                    MOV ECX,EAX
0040cf7f  c1 f9 08                 SAR ECX,0x8
0040cf82  88 0e                    MOV byte ptr [ESI],CL
0040cf84  88 46 01                 MOV byte ptr [ESI + 0x1],AL
0040cf87  0f b7 0c 57              MOVZX ECX,word ptr [EDI + EDX*0x2]
0040cf8b  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0040cf8f  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0040cf93  8b 34 96                 MOV ESI,dword ptr [ESI + EDX*0x4]
0040cf96  8b d9                    MOV EBX,ECX
0040cf98  c1 e9 02                 SHR ECX,0x2
0040cf9b  8d 3c 28                 LEA EDI,[EAX + EBP*0x1]
0040cf9e  f3 a5                    MOVSD.REP ES:EDI,ESI
0040cfa0  8b cb                    MOV ECX,EBX
0040cfa2  83 e1 03                 AND ECX,0x3
0040cfa5  4a                       DEC EDX
0040cfa6  f3 a4                    MOVSB.REP ES:EDI,ESI
0040cfa8  79 bd                    JNS 0x0040cf67
0040cfaa  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0040cfae  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0040cfb2  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0040cfb6  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0040cfba  8b d3                    MOV EDX,EBX
0040cfbc  c1 fa 08                 SAR EDX,0x8
0040cfbf  88 54 2f 03              MOV byte ptr [EDI + EBP*0x1 + 0x3],DL
0040cfc3  8b d0                    MOV EDX,EAX
0040cfc5  c1 fa 08                 SAR EDX,0x8
0040cfc8  88 54 2f 05              MOV byte ptr [EDI + EBP*0x1 + 0x5],DL
0040cfcc  88 44 2f 06              MOV byte ptr [EDI + EBP*0x1 + 0x6],AL
0040cfd0  88 5c 2f 04              MOV byte ptr [EDI + EBP*0x1 + 0x4],BL
0040cfd4  8d 14 1b                 LEA EDX,[EBX + EBX*0x1]
0040cfd7  2b c2                    SUB EAX,EDX
0040cfd9  5f                       POP EDI
0040cfda  2b c6                    SUB EAX,ESI
0040cfdc  66 01 41 0e              ADD word ptr [ECX + 0xe],AX
0040cfe0  5e                       POP ESI
0040cfe1  5d                       POP EBP
0040cfe2  66 89 59 10              MOV word ptr [ECX + 0x10],BX
0040cfe6  5b                       POP EBX
0040cfe7  83 c4 0c                 ADD ESP,0xc
0040cfea  c3                       RET
