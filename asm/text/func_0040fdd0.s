; FUN_0040fdd0 @ 0x0040fdd0, 474 bytes
0040fdd0  83 ec 3c                 SUB ESP,0x3c
0040fdd3  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0040fdd7  53                       PUSH EBX
0040fdd8  33 db                    XOR EBX,EBX
0040fdda  3b c3                    CMP EAX,EBX
0040fddc  57                       PUSH EDI
0040fddd  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
0040fde1  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040fde5  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0040fde9  89 5c 24 08              MOV dword ptr [ESP + 0x8],EBX
0040fded  0f 84 af 01 00 00        JZ 0x0040ffa2
0040fdf3  8b 7c 24 48              MOV EDI,dword ptr [ESP + 0x48]
0040fdf7  39 5f 04                 CMP dword ptr [EDI + 0x4],EBX
0040fdfa  0f 84 a2 01 00 00        JZ 0x0040ffa2
0040fe00  0f b6 08                 MOVZX ECX,byte ptr [EAX]
0040fe03  83 e9 74                 SUB ECX,0x74
0040fe06  55                       PUSH EBP
0040fe07  56                       PUSH ESI
0040fe08  0f 84 2a 01 00 00        JZ 0x0040ff38
0040fe0e  83 e9 24                 SUB ECX,0x24
0040fe11  74 09                    JZ 0x0040fe1c
0040fe13  83 e9 02                 SUB ECX,0x2
0040fe16  0f 85 58 01 00 00        JNZ 0x0040ff74
0040fe1c  0f bf 48 1c              MOVSX ECX,word ptr [EAX + 0x1c]
0040fe20  33 ed                    XOR EBP,EBP
0040fe22  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
0040fe26  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0040fe2a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0040fe30  85 db                    TEST EBX,EBX
0040fe32  75 56                    JNZ 0x0040fe8a
0040fe34  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0040fe37  0f bf 16                 MOVSX EDX,word ptr [ESI]
0040fe3a  33 c0                    XOR EAX,EAX
0040fe3c  85 d2                    TEST EDX,EDX
0040fe3e  7e 24                    JLE 0x0040fe64
0040fe40  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
0040fe44  8b 69 18                 MOV EBP,dword ptr [ECX + 0x18]
0040fe47  8d 4e 20                 LEA ECX,[ESI + 0x20]
0040fe4a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0040fe50  39 29                    CMP dword ptr [ECX],EBP
0040fe52  74 08                    JZ 0x0040fe5c
0040fe54  40                       INC EAX
0040fe55  83 c1 38                 ADD ECX,0x38
0040fe58  3b c2                    CMP EAX,EDX
0040fe5a  7c f4                    JL 0x0040fe50
0040fe5c  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0040fe60  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0040fe64  3b c2                    CMP EAX,EDX
0040fe66  7d 13                    JGE 0x0040fe7b
0040fe68  6b c0 38                 IMUL EAX,EAX,0x38
0040fe6b  8b 6c 30 18              MOV EBP,dword ptr [EAX + ESI*0x1 + 0x18]
0040fe6f  8b 5c 30 14              MOV EBX,dword ptr [EAX + ESI*0x1 + 0x14]
0040fe73  03 c6                    ADD EAX,ESI
0040fe75  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
0040fe79  eb 03                    JMP 0x0040fe7e
0040fe7b  8b 7f 20                 MOV EDI,dword ptr [EDI + 0x20]
0040fe7e  85 ff                    TEST EDI,EDI
0040fe80  75 ae                    JNZ 0x0040fe30
0040fe82  85 db                    TEST EBX,EBX
0040fe84  0f 84 ea 00 00 00        JZ 0x0040ff74
0040fe8a  85 ed                    TEST EBP,EBP
0040fe8c  74 43                    JZ 0x0040fed1
0040fe8e  85 c9                    TEST ECX,ECX
0040fe90  0f 8c de 00 00 00        JL 0x0040ff74
0040fe96  8b 45 00                 MOV EAX,dword ptr [EBP]
0040fe99  3b 08                    CMP ECX,dword ptr [EAX]
0040fe9b  0f 8d d3 00 00 00        JGE 0x0040ff74
0040fea1  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0040fea4  8d 14 89                 LEA EDX,[ECX + ECX*0x4]
0040fea7  8b 04 90                 MOV EAX,dword ptr [EAX + EDX*0x4]
0040feaa  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0040fead  8b 17                    MOV EDX,dword ptr [EDI]
0040feaf  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0040feb3  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0040feb7  51                       PUSH ECX
0040feb8  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0040febc  8d 54 24 20              LEA EDX,[ESP + 0x20]
0040fec0  52                       PUSH EDX
0040fec1  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0040fec5  51                       PUSH ECX
0040fec6  50                       PUSH EAX
0040fec7  8d 54 24 38              LEA EDX,[ESP + 0x38]
0040fecb  52                       PUSH EDX
0040fecc  e9 93 00 00 00           JMP 0x0040ff64
0040fed1  8b 43 44                 MOV EAX,dword ptr [EBX + 0x44]
0040fed4  85 c0                    TEST EAX,EAX
0040fed6  0f 84 98 00 00 00        JZ 0x0040ff74
0040fedc  85 c9                    TEST ECX,ECX
0040fede  7d 19                    JGE 0x0040fef9
0040fee0  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0040fee3  85 c9                    TEST ECX,ECX
0040fee5  7d 12                    JGE 0x0040fef9
0040fee7  c7 44 24 14 24 6b 4b 00  MOV dword ptr [ESP + 0x14],0x4b6b24
0040feef  c7 44 24 10 1c 6b 4b 00  MOV dword ptr [ESP + 0x10],0x4b6b1c
0040fef7  eb 17                    JMP 0x0040ff10
0040fef9  8d 04 49                 LEA EAX,[ECX + ECX*0x2]
0040fefc  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
0040feff  8b 54 c1 0c              MOV EDX,dword ptr [ECX + EAX*0x8 + 0xc]
0040ff03  8d 04 c1                 LEA EAX,[ECX + EAX*0x8]
0040ff06  8b 00                    MOV EAX,dword ptr [EAX]
0040ff08  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0040ff0c  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0040ff10  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0040ff13  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0040ff17  8b 3f                    MOV EDI,dword ptr [EDI]
0040ff19  85 ff                    TEST EDI,EDI
0040ff1b  74 57                    JZ 0x0040ff74
0040ff1d  8b 3f                    MOV EDI,dword ptr [EDI]
0040ff1f  8b 73 44                 MOV ESI,dword ptr [EBX + 0x44]
0040ff22  8b cf                    MOV ECX,EDI
0040ff24  e8 07 fd ff ff           CALL 0x0040fc30
0040ff29  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0040ff2c  c1 e0 04                 SHL EAX,0x4
0040ff2f  8b 04 10                 MOV EAX,dword ptr [EAX + EDX*0x1]
0040ff32  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0040ff36  eb 3c                    JMP 0x0040ff74
0040ff38  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
0040ff3b  8b 08                    MOV ECX,dword ptr [EAX]
0040ff3d  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0040ff40  8b 0a                    MOV ECX,dword ptr [EDX]
0040ff42  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040ff45  8b 17                    MOV EDX,dword ptr [EDI]
0040ff47  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0040ff4b  8d 44 24 10              LEA EAX,[ESP + 0x10]
0040ff4f  50                       PUSH EAX
0040ff50  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0040ff54  8d 54 24 20              LEA EDX,[ESP + 0x20]
0040ff58  52                       PUSH EDX
0040ff59  8d 44 24 20              LEA EAX,[ESP + 0x20]
0040ff5d  50                       PUSH EAX
0040ff5e  51                       PUSH ECX
0040ff5f  8d 4c 24 38              LEA ECX,[ESP + 0x38]
0040ff63  51                       PUSH ECX
0040ff64  89 7c 24 5c              MOV dword ptr [ESP + 0x5c],EDI
0040ff68  e8 63 fe ff ff           CALL 0x0040fdd0
0040ff6d  83 c4 14                 ADD ESP,0x14
0040ff70  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0040ff74  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
0040ff78  85 c0                    TEST EAX,EAX
0040ff7a  5e                       POP ESI
0040ff7b  5d                       POP EBP
0040ff7c  74 1a                    JZ 0x0040ff98
0040ff7e  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040ff82  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040ff86  89 10                    MOV dword ptr [EAX],EDX
0040ff88  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0040ff8c  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0040ff90  89 08                    MOV dword ptr [EAX],ECX
0040ff92  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040ff96  89 02                    MOV dword ptr [EDX],EAX
0040ff98  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0040ff9c  5f                       POP EDI
0040ff9d  5b                       POP EBX
0040ff9e  83 c4 3c                 ADD ESP,0x3c
0040ffa1  c3                       RET
0040ffa2  5f                       POP EDI
0040ffa3  33 c0                    XOR EAX,EAX
0040ffa5  5b                       POP EBX
0040ffa6  83 c4 3c                 ADD ESP,0x3c
0040ffa9  c3                       RET
