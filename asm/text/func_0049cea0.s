; FUN_0049cea0 @ 0x0049cea0, 1646 bytes
0049cea0  55                       PUSH EBP
0049cea1  8b ec                    MOV EBP,ESP
0049cea3  83 e4 f8                 AND ESP,0xfffffff8
0049cea6  6a ff                    PUSH -0x1
0049cea8  68 03 1d 4b 00           PUSH 0x4b1d03
0049cead  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049ceb3  50                       PUSH EAX
0049ceb4  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0049cebb  81 ec 48 07 00 00        SUB ESP,0x748
0049cec1  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0049cec4  53                       PUSH EBX
0049cec5  56                       PUSH ESI
0049cec6  33 f6                    XOR ESI,ESI
0049cec8  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
0049cecc  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0049cecf  57                       PUSH EDI
0049ced0  8b 39                    MOV EDI,dword ptr [ECX]
0049ced2  3b fe                    CMP EDI,ESI
0049ced4  0f 84 1f 06 00 00        JZ 0x0049d4f9
0049ceda  3b c6                    CMP EAX,ESI
0049cedc  0f 84 17 06 00 00        JZ 0x0049d4f9
0049cee2  83 c1 08                 ADD ECX,0x8
0049cee5  8b 11                    MOV EDX,dword ptr [ECX]
0049cee7  66 8b 49 04              MOV CX,word ptr [ECX + 0x4]
0049ceeb  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0049ceef  99                       CDQ
0049cef0  83 e2 07                 AND EDX,0x7
0049cef3  03 c2                    ADD EAX,EDX
0049cef5  56                       PUSH ESI
0049cef6  c1 f8 03                 SAR EAX,0x3
0049cef9  50                       PUSH EAX
0049cefa  66 89 4c 24 20           MOV word ptr [ESP + 0x20],CX
0049ceff  57                       PUSH EDI
0049cf00  8d 4c 24 64              LEA ECX,[ESP + 0x64]
0049cf04  e8 27 0a fb ff           CALL 0x0044d930
0049cf09  8d 8c 24 70 01 00 00     LEA ECX,[ESP + 0x170]
0049cf10  89 b4 24 5c 07 00 00     MOV dword ptr [ESP + 0x75c],ESI
0049cf17  e8 84 09 fb ff           CALL 0x0044d8a0
0049cf1c  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0049cf22  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0049cf25  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0049cf29  33 c0                    XOR EAX,EAX
0049cf2b  89 74 24 34              MOV dword ptr [ESP + 0x34],ESI
0049cf2f  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0049cf33  b9 40 00 00 00           MOV ECX,0x40
0049cf38  8d bc 24 a8 02 00 00     LEA EDI,[ESP + 0x2a8]
0049cf3f  f3 ab                    STOSD.REP ES:EDI
0049cf41  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049cf47  8b 11                    MOV EDX,dword ptr [ECX]
0049cf49  83 ec 08                 SUB ESP,0x8
0049cf4c  8b c4                    MOV EAX,ESP
0049cf4e  89 30                    MOV dword ptr [EAX],ESI
0049cf50  66 8b 74 24 20           MOV SI,word ptr [ESP + 0x20]
0049cf55  c6 84 24 64 07 00 00 01  MOV byte ptr [ESP + 0x764],0x1
0049cf5d  66 89 70 04              MOV word ptr [EAX + 0x4],SI
0049cf61  ff 92 e4 00 00 00        CALL dword ptr [EDX + 0xe4]
0049cf67  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049cf6d  8b 11                    MOV EDX,dword ptr [ECX]
0049cf6f  8b f0                    MOV ESI,EAX
0049cf71  0f b7 de                 MOVZX EBX,SI
0049cf74  53                       PUSH EBX
0049cf75  8d 44 24 24              LEA EAX,[ESP + 0x24]
0049cf79  50                       PUSH EAX
0049cf7a  ff 92 e8 00 00 00        CALL dword ptr [EDX + 0xe8]
0049cf80  33 c0                    XOR EAX,EAX
0049cf82  b9 40 00 00 00           MOV ECX,0x40
0049cf87  8d bc 24 b8 04 00 00     LEA EDI,[ESP + 0x4b8]
0049cf8e  f3 ab                    STOSD.REP ES:EDI
0049cf90  6a 01                    PUSH 0x1
0049cf92  b9 40 00 00 00           MOV ECX,0x40
0049cf97  8d bc 24 b4 03 00 00     LEA EDI,[ESP + 0x3b4]
0049cf9e  f3 ab                    STOSD.REP ES:EDI
0049cfa0  6a 20                    PUSH 0x20
0049cfa2  8d 4c 24 40              LEA ECX,[ESP + 0x40]
0049cfa6  51                       PUSH ECX
0049cfa7  8d 4c 24 64              LEA ECX,[ESP + 0x64]
0049cfab  c6 44 24 2b 00           MOV byte ptr [ESP + 0x2b],0x0
0049cfb0  88 44 24 29              MOV byte ptr [ESP + 0x29],AL
0049cfb4  e8 b7 0a fb ff           CALL 0x0044da70
0049cfb9  6a 01                    PUSH 0x1
0049cfbb  6a 08                    PUSH 0x8
0049cfbd  8d 54 24 33              LEA EDX,[ESP + 0x33]
0049cfc1  52                       PUSH EDX
0049cfc2  8d 4c 24 64              LEA ECX,[ESP + 0x64]
0049cfc6  e8 a5 0a fb ff           CALL 0x0044da70
0049cfcb  6a 01                    PUSH 0x1
0049cfcd  6a 08                    PUSH 0x8
0049cfcf  8d 44 24 26              LEA EAX,[ESP + 0x26]
0049cfd3  50                       PUSH EAX
0049cfd4  8d 4c 24 64              LEA ECX,[ESP + 0x64]
0049cfd8  e8 93 0a fb ff           CALL 0x0044da70
0049cfdd  0f b6 4c 24 1e           MOVZX ECX,byte ptr [ESP + 0x1e]
0049cfe2  51                       PUSH ECX
0049cfe3  8d 94 24 ac 02 00 00     LEA EDX,[ESP + 0x2ac]
0049cfea  52                       PUSH EDX
0049cfeb  8d 4c 24 60              LEA ECX,[ESP + 0x60]
0049cfef  e8 0c 0e fb ff           CALL 0x0044de00
0049cff4  0f b6 44 24 1e           MOVZX EAX,byte ptr [ESP + 0x1e]
0049cff9  c6 84 04 a8 02 00 00 00  MOV byte ptr [ESP + EAX*0x1 + 0x2a8],0x0
0049d001  6a 01                    PUSH 0x1
0049d003  6a 20                    PUSH 0x20
0049d005  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
0049d009  51                       PUSH ECX
0049d00a  8d 4c 24 64              LEA ECX,[ESP + 0x64]
0049d00e  e8 5d 0a fb ff           CALL 0x0044da70
0049d013  6a 01                    PUSH 0x1
0049d015  6a 08                    PUSH 0x8
0049d017  8d 54 24 27              LEA EDX,[ESP + 0x27]
0049d01b  52                       PUSH EDX
0049d01c  8d 4c 24 64              LEA ECX,[ESP + 0x64]
0049d020  e8 4b 0a fb ff           CALL 0x0044da70
0049d025  8a 44 24 1f              MOV AL,byte ptr [ESP + 0x1f]
0049d029  84 c0                    TEST AL,AL
0049d02b  75 16                    JNZ 0x0049d043
0049d02d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0049d031  50                       PUSH EAX
0049d032  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
0049d038  50                       PUSH EAX
0049d039  68 fc 02 4c 00           PUSH 0x4c02fc
0049d03e  e9 f7 00 00 00           JMP 0x0049d13a
0049d043  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0049d047  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049d04d  8b 11                    MOV EDX,dword ptr [ECX]
0049d04f  83 ec 08                 SUB ESP,0x8
0049d052  8b c4                    MOV EAX,ESP
0049d054  89 38                    MOV dword ptr [EAX],EDI
0049d056  66 8b 7c 24 20           MOV DI,word ptr [ESP + 0x20]
0049d05b  66 89 78 04              MOV word ptr [EAX + 0x4],DI
0049d05f  ff 92 90 00 00 00        CALL dword ptr [EDX + 0x90]
0049d065  85 c0                    TEST EAX,EAX
0049d067  0f 84 32 04 00 00        JZ 0x0049d49f
0049d06d  80 b8 b5 0c 00 00 01     CMP byte ptr [EAX + 0xcb5],0x1
0049d074  0f 85 25 04 00 00        JNZ 0x0049d49f
0049d07a  0f b6 4c 24 1f           MOVZX ECX,byte ptr [ESP + 0x1f]
0049d07f  51                       PUSH ECX
0049d080  8d 94 24 bc 04 00 00     LEA EDX,[ESP + 0x4bc]
0049d087  52                       PUSH EDX
0049d088  8d 4c 24 60              LEA ECX,[ESP + 0x60]
0049d08c  e8 6f 0d fb ff           CALL 0x0044de00
0049d091  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
0049d095  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0049d099  0f b6 44 24 1f           MOVZX EAX,byte ptr [ESP + 0x1f]
0049d09e  2b ca                    SUB ECX,EDX
0049d0a0  85 c9                    TEST ECX,ECX
0049d0a2  c6 84 04 b8 04 00 00 00  MOV byte ptr [ESP + EAX*0x1 + 0x4b8],0x0
0049d0aa  7e 21                    JLE 0x0049d0cd
0049d0ac  6a 01                    PUSH 0x1
0049d0ae  6a 08                    PUSH 0x8
0049d0b0  8d 54 24 25              LEA EDX,[ESP + 0x25]
0049d0b4  52                       PUSH EDX
0049d0b5  8d 4c 24 64              LEA ECX,[ESP + 0x64]
0049d0b9  e8 b2 09 fb ff           CALL 0x0044da70
0049d0be  8a 44 24 1d              MOV AL,byte ptr [ESP + 0x1d]
0049d0c2  3c 18                    CMP AL,0x18
0049d0c4  76 0e                    JBE 0x0049d0d4
0049d0c6  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0049d0ca  50                       PUSH EAX
0049d0cb  eb 61                    JMP 0x0049d12e
0049d0cd  c6 44 24 1d 00           MOV byte ptr [ESP + 0x1d],0x0
0049d0d2  eb 04                    JMP 0x0049d0d8
0049d0d4  84 c0                    TEST AL,AL
0049d0d6  75 1c                    JNZ 0x0049d0f4
0049d0d8  8b 0d f4 02 4c 00        MOV ECX,dword ptr [0x004c02f4]
0049d0de  8b 15 f8 02 4c 00        MOV EDX,dword ptr [0x004c02f8]
0049d0e4  89 8c 24 b0 03 00 00     MOV dword ptr [ESP + 0x3b0],ECX
0049d0eb  89 94 24 b4 03 00 00     MOV dword ptr [ESP + 0x3b4],EDX
0049d0f2  eb 22                    JMP 0x0049d116
0049d0f4  0f b6 c0                 MOVZX EAX,AL
0049d0f7  50                       PUSH EAX
0049d0f8  8d 8c 24 b4 03 00 00     LEA ECX,[ESP + 0x3b4]
0049d0ff  51                       PUSH ECX
0049d100  8d 4c 24 60              LEA ECX,[ESP + 0x60]
0049d104  e8 f7 0c fb ff           CALL 0x0044de00
0049d109  0f b6 54 24 1d           MOVZX EDX,byte ptr [ESP + 0x1d]
0049d10e  c6 84 14 b0 03 00 00 00  MOV byte ptr [ESP + EDX*0x1 + 0x3b0],0x0
0049d116  8d 44 24 20              LEA EAX,[ESP + 0x20]
0049d11a  50                       PUSH EAX
0049d11b  b9 d4 bd 4e 00           MOV ECX,0x4ebdd4
0049d120  e8 9b 1d fb ff           CALL 0x0044eec0
0049d125  84 c0                    TEST AL,AL
0049d127  74 28                    JZ 0x0049d151
0049d129  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0049d12d  51                       PUSH ECX
0049d12e  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
0049d134  50                       PUSH EAX
0049d135  68 d0 02 4c 00           PUSH 0x4c02d0
0049d13a  e8 61 4e ff ff           CALL 0x00491fa0
0049d13f  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0049d143  8b c4                    MOV EAX,ESP
0049d145  89 30                    MOV dword ptr [EAX],ESI
0049d147  66 8b 74 24 2c           MOV SI,word ptr [ESP + 0x2c]
0049d14c  e9 71 03 00 00           JMP 0x0049d4c2
0049d151  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0049d155  56                       PUSH ESI
0049d156  8b cf                    MOV ECX,EDI
0049d158  e8 43 6c fc ff           CALL 0x00463da0
0049d15d  85 c0                    TEST EAX,EAX
0049d15f  74 2b                    JZ 0x0049d18c
0049d161  6a 01                    PUSH 0x1
0049d163  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049d167  e8 14 1e fb ff           CALL 0x0044ef80
0049d16c  50                       PUSH EAX
0049d16d  53                       PUSH EBX
0049d16e  68 a8 02 4c 00           PUSH 0x4c02a8
0049d173  e8 28 4e ff ff           CALL 0x00491fa0
0049d178  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049d17e  83 c4 0c                 ADD ESP,0xc
0049d181  56                       PUSH ESI
0049d182  e8 b9 6e ff ff           CALL 0x00494040
0049d187  e9 45 03 00 00           JMP 0x0049d4d1
0049d18c  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0049d190  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049d196  8b 11                    MOV EDX,dword ptr [ECX]
0049d198  83 ec 08                 SUB ESP,0x8
0049d19b  8b c4                    MOV EAX,ESP
0049d19d  89 18                    MOV dword ptr [EAX],EBX
0049d19f  66 8b 5c 24 20           MOV BX,word ptr [ESP + 0x20]
0049d1a4  66 89 58 04              MOV word ptr [EAX + 0x4],BX
0049d1a8  ff 92 00 01 00 00        CALL dword ptr [EDX + 0x100]
0049d1ae  84 c0                    TEST AL,AL
0049d1b0  0f 84 83 02 00 00        JZ 0x0049d439
0049d1b6  66 81 fe e8 03           CMP SI,0x3e8
0049d1bb  0f 87 78 02 00 00        JA 0x0049d439
0049d1c1  81 7c 24 38 de 0f 00 00  CMP dword ptr [ESP + 0x38],0xfde
0049d1c9  0f 85 63 02 00 00        JNZ 0x0049d432
0049d1cf  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0049d1d3  a1 70 c4 4f 00           MOV EAX,[0x004fc470]
0049d1d8  81 f1 de 0f 00 00        XOR ECX,0xfde
0049d1de  3b c1                    CMP EAX,ECX
0049d1e0  0f 85 4c 02 00 00        JNZ 0x0049d432
0049d1e6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0049d1eb  8a 54 24 2b              MOV DL,byte ptr [ESP + 0x2b]
0049d1ef  3a 50 6b                 CMP DL,byte ptr [EAX + 0x6b]
0049d1f2  74 0a                    JZ 0x0049d1fe
0049d1f4  c6 44 24 10 03           MOV byte ptr [ESP + 0x10],0x3
0049d1f9  e9 40 02 00 00           JMP 0x0049d43e
0049d1fe  8d 84 24 a8 02 00 00     LEA EAX,[ESP + 0x2a8]
0049d205  8d 50 01                 LEA EDX,[EAX + 0x1]
0049d208  8a 08                    MOV CL,byte ptr [EAX]
0049d20a  40                       INC EAX
0049d20b  84 c9                    TEST CL,CL
0049d20d  75 f9                    JNZ 0x0049d208
0049d20f  0f b6 4c 24 1e           MOVZX ECX,byte ptr [ESP + 0x1e]
0049d214  2b c2                    SUB EAX,EDX
0049d216  3b c1                    CMP EAX,ECX
0049d218  0f 85 04 02 00 00        JNZ 0x0049d422
0049d21e  8d 94 24 a8 02 00 00     LEA EDX,[ESP + 0x2a8]
0049d225  52                       PUSH EDX
0049d226  e8 b5 bc fc ff           CALL 0x00468ee0
0049d22b  83 c4 04                 ADD ESP,0x4
0049d22e  84 c0                    TEST AL,AL
0049d230  0f 85 ec 01 00 00        JNZ 0x0049d422
0049d236  8a 44 24 1e              MOV AL,byte ptr [ESP + 0x1e]
0049d23a  3c 03                    CMP AL,0x3
0049d23c  0f 82 e0 01 00 00        JC 0x0049d422
0049d242  3c 14                    CMP AL,0x14
0049d244  0f 87 d8 01 00 00        JA 0x0049d422
0049d24a  8d 84 24 a8 02 00 00     LEA EAX,[ESP + 0x2a8]
0049d251  50                       PUSH EAX
0049d252  8b cf                    MOV ECX,EDI
0049d254  e8 87 8b fc ff           CALL 0x00465de0
0049d259  85 c0                    TEST EAX,EAX
0049d25b  0f 85 c1 01 00 00        JNZ 0x0049d422
0049d261  50                       PUSH EAX
0049d262  50                       PUSH EAX
0049d263  6a 10                    PUSH 0x10
0049d265  8d 8c 24 c4 04 00 00     LEA ECX,[ESP + 0x4c4]
0049d26c  51                       PUSH ECX
0049d26d  8d 8c 24 d0 05 00 00     LEA ECX,[ESP + 0x5d0]
0049d274  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0049d278  e8 03 fb ff ff           CALL 0x0049cd80
0049d27d  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0049d281  52                       PUSH EDX
0049d282  68 e9 03 00 00           PUSH 0x3e9
0049d287  8d 8c 24 c8 05 00 00     LEA ECX,[ESP + 0x5c8]
0049d28e  e8 2d e2 ff ff           CALL 0x0049b4c0
0049d293  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0049d297  85 c0                    TEST EAX,EAX
0049d299  75 58                    JNZ 0x0049d2f3
0049d29b  6a 10                    PUSH 0x10
0049d29d  8d 44 24 40              LEA EAX,[ESP + 0x40]
0049d2a1  50                       PUSH EAX
0049d2a2  8d 8c 24 c8 05 00 00     LEA ECX,[ESP + 0x5c8]
0049d2a9  e8 b2 e5 ff ff           CALL 0x0049b860
0049d2ae  83 78 14 28              CMP dword ptr [EAX + 0x14],0x28
0049d2b2  bb 01 00 00 00           MOV EBX,0x1
0049d2b7  c6 84 24 5c 07 00 00 02  MOV byte ptr [ESP + 0x75c],0x2
0049d2bf  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
0049d2c3  77 32                    JA 0x0049d2f7
0049d2c5  6a 10                    PUSH 0x10
0049d2c7  8d 8c 24 90 02 00 00     LEA ECX,[ESP + 0x290]
0049d2ce  51                       PUSH ECX
0049d2cf  8d 8c 24 c8 05 00 00     LEA ECX,[ESP + 0x5c8]
0049d2d6  e8 85 e5 ff ff           CALL 0x0049b860
0049d2db  39 58 14                 CMP dword ptr [EAX + 0x14],EBX
0049d2de  c7 44 24 30 03 00 00 00  MOV dword ptr [ESP + 0x30],0x3
0049d2e6  76 0b                    JBE 0x0049d2f3
0049d2e8  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0049d2ec  c6 44 24 10 00           MOV byte ptr [ESP + 0x10],0x0
0049d2f1  eb 09                    JMP 0x0049d2fc
0049d2f3  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0049d2f7  c6 44 24 10 01           MOV byte ptr [ESP + 0x10],0x1
0049d2fc  f6 c3 02                 TEST BL,0x2
0049d2ff  74 0f                    JZ 0x0049d310
0049d301  8d 8c 24 8c 02 00 00     LEA ECX,[ESP + 0x28c]
0049d308  83 e3 fd                 AND EBX,0xfffffffd
0049d30b  e8 30 34 ff ff           CALL 0x00490740
0049d310  f6 c3 01                 TEST BL,0x1
0049d313  c7 84 24 5c 07 00 00 01 00 00 00 MOV dword ptr [ESP + 0x75c],0x1
0049d31e  74 09                    JZ 0x0049d329
0049d320  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
0049d324  e8 17 34 ff ff           CALL 0x00490740
0049d329  8a 44 24 10              MOV AL,byte ptr [ESP + 0x10]
0049d32d  84 c0                    TEST AL,AL
0049d32f  74 37                    JZ 0x0049d368
0049d331  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0049d335  52                       PUSH EDX
0049d336  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
0049d33c  50                       PUSH EAX
0049d33d  68 d0 02 4c 00           PUSH 0x4c02d0
0049d342  e8 59 4c ff ff           CALL 0x00491fa0
0049d347  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0049d34b  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049d351  8b 01                    MOV EAX,dword ptr [ECX]
0049d353  8b d4                    MOV EDX,ESP
0049d355  89 32                    MOV dword ptr [EDX],ESI
0049d357  66 8b 74 24 2c           MOV SI,word ptr [ESP + 0x2c]
0049d35c  66 89 72 04              MOV word ptr [EDX + 0x4],SI
0049d360  ff 50 2c                 CALL dword ptr [EAX + 0x2c]
0049d363  e9 69 01 00 00           JMP 0x0049d4d1
0049d368  6a 10                    PUSH 0x10
0049d36a  8d 44 24 40              LEA EAX,[ESP + 0x40]
0049d36e  50                       PUSH EAX
0049d36f  8d 8c 24 c8 05 00 00     LEA ECX,[ESP + 0x5c8]
0049d376  e8 e5 e4 ff ff           CALL 0x0049b860
0049d37b  83 78 18 10              CMP dword ptr [EAX + 0x18],0x10
0049d37f  c6 84 24 5c 07 00 00 03  MOV byte ptr [ESP + 0x75c],0x3
0049d387  72 05                    JC 0x0049d38e
0049d389  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0049d38c  eb 03                    JMP 0x0049d391
0049d38e  83 c0 04                 ADD EAX,0x4
0049d391  6a 00                    PUSH 0x0
0049d393  8d 8c 24 b4 03 00 00     LEA ECX,[ESP + 0x3b4]
0049d39a  51                       PUSH ECX
0049d39b  50                       PUSH EAX
0049d39c  8d 94 24 b4 02 00 00     LEA EDX,[ESP + 0x2b4]
0049d3a3  52                       PUSH EDX
0049d3a4  56                       PUSH ESI
0049d3a5  8b cf                    MOV ECX,EDI
0049d3a7  e8 14 8e fc ff           CALL 0x004661c0
0049d3ac  8b d8                    MOV EBX,EAX
0049d3ae  f7 db                    NEG EBX
0049d3b0  1a db                    SBB BL,BL
0049d3b2  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
0049d3b6  fe c3                    INC BL
0049d3b8  c6 84 24 5c 07 00 00 01  MOV byte ptr [ESP + 0x75c],0x1
0049d3c0  e8 7b 33 ff ff           CALL 0x00490740
0049d3c5  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049d3cb  8b 01                    MOV EAX,dword ptr [ECX]
0049d3cd  83 ec 08                 SUB ESP,0x8
0049d3d0  84 db                    TEST BL,BL
0049d3d2  8b d4                    MOV EDX,ESP
0049d3d4  74 17                    JZ 0x0049d3ed
0049d3d6  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0049d3da  89 32                    MOV dword ptr [EDX],ESI
0049d3dc  66 8b 74 24 20           MOV SI,word ptr [ESP + 0x20]
0049d3e1  66 89 72 04              MOV word ptr [EDX + 0x4],SI
0049d3e5  ff 50 2c                 CALL dword ptr [EAX + 0x2c]
0049d3e8  e9 e4 00 00 00           JMP 0x0049d4d1
0049d3ed  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
0049d3f1  89 3a                    MOV dword ptr [EDX],EDI
0049d3f3  66 8b 7c 24 2c           MOV DI,word ptr [ESP + 0x2c]
0049d3f8  66 89 7a 04              MOV word ptr [EDX + 0x4],DI
0049d3fc  ff 90 90 00 00 00        CALL dword ptr [EAX + 0x90]
0049d402  85 c0                    TEST EAX,EAX
0049d404  0f 84 c7 00 00 00        JZ 0x0049d4d1
0049d40a  c6 80 b6 0c 00 00 01     MOV byte ptr [EAX + 0xcb6],0x1
0049d411  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049d417  56                       PUSH ESI
0049d418  e8 23 93 ff ff           CALL 0x00496740
0049d41d  e9 af 00 00 00           JMP 0x0049d4d1
0049d422  6a 01                    PUSH 0x1
0049d424  6a 08                    PUSH 0x8
0049d426  8d 44 24 18              LEA EAX,[ESP + 0x18]
0049d42a  c6 44 24 18 02           MOV byte ptr [ESP + 0x18],0x2
0049d42f  50                       PUSH EAX
0049d430  eb 15                    JMP 0x0049d447
0049d432  c6 44 24 10 01           MOV byte ptr [ESP + 0x10],0x1
0049d437  eb 05                    JMP 0x0049d43e
0049d439  c6 44 24 10 04           MOV byte ptr [ESP + 0x10],0x4
0049d43e  6a 01                    PUSH 0x1
0049d440  6a 08                    PUSH 0x8
0049d442  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049d446  51                       PUSH ECX
0049d447  8d 8c 24 7c 01 00 00     LEA ECX,[ESP + 0x17c]
0049d44e  e8 ed 0a fb ff           CALL 0x0044df40
0049d453  a1 e0 bd 4e 00           MOV EAX,[0x004ebde0]
0049d458  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0049d45c  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049d462  6a 00                    PUSH 0x0
0049d464  50                       PUSH EAX
0049d465  a1 dc bd 4e 00           MOV EAX,[0x004ebddc]
0049d46a  8b 11                    MOV EDX,dword ptr [ECX]
0049d46c  50                       PUSH EAX
0049d46d  6a 00                    PUSH 0x0
0049d46f  6a 00                    PUSH 0x0
0049d471  83 ec 08                 SUB ESP,0x8
0049d474  8b c4                    MOV EAX,ESP
0049d476  6a 00                    PUSH 0x0
0049d478  89 30                    MOV dword ptr [EAX],ESI
0049d47a  66 8b 74 24 38           MOV SI,word ptr [ESP + 0x38]
0049d47f  6a 06                    PUSH 0x6
0049d481  66 89 70 04              MOV word ptr [EAX + 0x4],SI
0049d485  6a 01                    PUSH 0x1
0049d487  8d 84 24 98 01 00 00     LEA EAX,[ESP + 0x198]
0049d48e  50                       PUSH EAX
0049d48f  68 70 01 4c 00           PUSH 0x4c0170
0049d494  ff 92 8c 00 00 00        CALL dword ptr [EDX + 0x8c]
0049d49a  83 ec 08                 SUB ESP,0x8
0049d49d  eb 16                    JMP 0x0049d4b5
0049d49f  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0049d4a3  51                       PUSH ECX
0049d4a4  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
0049d4aa  50                       PUSH EAX
0049d4ab  68 80 02 4c 00           PUSH 0x4c0280
0049d4b0  e8 eb 4a ff ff           CALL 0x00491fa0
0049d4b5  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0049d4b9  8b c4                    MOV EAX,ESP
0049d4bb  89 30                    MOV dword ptr [EAX],ESI
0049d4bd  66 8b 74 24 20           MOV SI,word ptr [ESP + 0x20]
0049d4c2  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049d4c8  8b 11                    MOV EDX,dword ptr [ECX]
0049d4ca  66 89 70 04              MOV word ptr [EAX + 0x4],SI
0049d4ce  ff 52 2c                 CALL dword ptr [EDX + 0x2c]
0049d4d1  8d 8c 24 70 01 00 00     LEA ECX,[ESP + 0x170]
0049d4d8  c6 84 24 5c 07 00 00 00  MOV byte ptr [ESP + 0x75c],0x0
0049d4e0  e8 cb 04 fb ff           CALL 0x0044d9b0
0049d4e5  8d 4c 24 58              LEA ECX,[ESP + 0x58]
0049d4e9  c7 84 24 5c 07 00 00 ff ff ff ff MOV dword ptr [ESP + 0x75c],0xffffffff
0049d4f4  e8 b7 04 fb ff           CALL 0x0044d9b0
0049d4f9  8b 8c 24 54 07 00 00     MOV ECX,dword ptr [ESP + 0x754]
0049d500  5f                       POP EDI
0049d501  5e                       POP ESI
0049d502  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049d509  5b                       POP EBX
0049d50a  8b e5                    MOV ESP,EBP
0049d50c  5d                       POP EBP
0049d50d  c3                       RET
