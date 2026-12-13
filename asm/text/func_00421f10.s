; FUN_00421f10 @ 0x00421f10, 953 bytes
00421f10  83 ec 14                 SUB ESP,0x14
00421f13  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00421f17  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00421f1a  53                       PUSH EBX
00421f1b  0f b6 18                 MOVZX EBX,byte ptr [EAX]
00421f1e  55                       PUSH EBP
00421f1f  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00421f23  57                       PUSH EDI
00421f24  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00421f27  85 ff                    TEST EDI,EDI
00421f29  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
00421f2d  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00421f31  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00421f35  0f 84 87 03 00 00        JZ 0x004222c2
00421f3b  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00421f3f  33 c9                    XOR ECX,ECX
00421f41  56                       PUSH ESI
00421f42  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
00421f46  85 f6                    TEST ESI,ESI
00421f48  0f 9d c1                 SETGE CL
00421f4b  85 d2                    TEST EDX,EDX
00421f4d  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00421f51  75 1b                    JNZ 0x00421f6e
00421f53  85 c9                    TEST ECX,ECX
00421f55  75 17                    JNZ 0x00421f6e
00421f57  8b 5c 24 48              MOV EBX,dword ptr [ESP + 0x48]
00421f5b  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00421f5f  8b f7                    MOV ESI,EDI
00421f61  e8 1a 4c ff ff           CALL 0x00416b80
00421f66  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00421f6a  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00421f6e  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00421f72  85 c9                    TEST ECX,ECX
00421f74  7e 06                    JLE 0x00421f7c
00421f76  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00421f7a  eb 0a                    JMP 0x00421f86
00421f7c  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00421f80  8b 12                    MOV EDX,dword ptr [EDX]
00421f82  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00421f86  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00421f89  85 d2                    TEST EDX,EDX
00421f8b  75 11                    JNZ 0x00421f9e
00421f8d  8b 55 48                 MOV EDX,dword ptr [EBP + 0x48]
00421f90  42                       INC EDX
00421f91  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00421f94  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00421f98  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
00421f9b  01 55 48                 ADD dword ptr [EBP + 0x48],EDX
00421f9e  85 c9                    TEST ECX,ECX
00421fa0  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
00421fa3  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
00421fa7  7e 28                    JLE 0x00421fd1
00421fa9  33 db                    XOR EBX,EBX
00421fab  85 c9                    TEST ECX,ECX
00421fad  7e 4a                    JLE 0x00421ff9
00421faf  90                       NOP
00421fb0  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00421fb4  8d 04 33                 LEA EAX,[EBX + ESI*0x1]
00421fb7  50                       PUSH EAX
00421fb8  53                       PUSH EBX
00421fb9  51                       PUSH ECX
00421fba  6a 1c                    PUSH 0x1c
00421fbc  8b c7                    MOV EAX,EDI
00421fbe  e8 0d 2e ff ff           CALL 0x00414dd0
00421fc3  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00421fc7  83 c4 10                 ADD ESP,0x10
00421fca  43                       INC EBX
00421fcb  3b d8                    CMP EBX,EAX
00421fcd  7c e1                    JL 0x00421fb0
00421fcf  eb 24                    JMP 0x00421ff5
00421fd1  83 fb 03                 CMP EBX,0x3
00421fd4  74 23                    JZ 0x00421ff9
00421fd6  8b c5                    MOV EAX,EBP
00421fd8  e8 23 cb fe ff           CALL 0x0040eb00
00421fdd  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00421fe1  33 d2                    XOR EDX,EDX
00421fe3  83 fb 05                 CMP EBX,0x5
00421fe6  0f 94 c2                 SETZ DL
00421fe9  8b cd                    MOV ECX,EBP
00421feb  52                       PUSH EDX
00421fec  56                       PUSH ESI
00421fed  e8 3e e3 ff ff           CALL 0x00420330
00421ff2  83 c4 08                 ADD ESP,0x8
00421ff5  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00421ff9  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00421ffd  85 c9                    TEST ECX,ECX
00421fff  74 39                    JZ 0x0042203a
00422001  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00422005  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00422009  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0042200d  56                       PUSH ESI
0042200e  50                       PUSH EAX
0042200f  51                       PUSH ECX
00422010  52                       PUSH EDX
00422011  8b dd                    MOV EBX,EBP
00422013  e8 e8 a1 ff ff           CALL 0x0041c200
00422018  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0042201c  83 c4 10                 ADD ESP,0x10
0042201f  85 c0                    TEST EAX,EAX
00422021  75 13                    JNZ 0x00422036
00422023  8b 5c 24 48              MOV EBX,dword ptr [ESP + 0x48]
00422027  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0042202b  8b f7                    MOV ESI,EDI
0042202d  e8 4e 4b ff ff           CALL 0x00416b80
00422032  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00422036  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0042203a  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0042203e  8b 09                    MOV ECX,dword ptr [ECX]
00422040  8b fd                    MOV EDI,EBP
00422042  e8 19 a2 ff ff           CALL 0x0041c260
00422047  85 c0                    TEST EAX,EAX
00422049  0f 85 72 02 00 00        JNZ 0x004222c1
0042204f  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00422053  8d 41 ff                 LEA EAX,[ECX + -0x1]
00422056  83 f8 09                 CMP EAX,0x9
00422059  0f 87 41 02 00 00        JA 0x004222a0
0042205f  ff 24 85 cc 22 42 00     JMP dword ptr [EAX*0x4 + 0x4222cc]
00422066  8b c5                    MOV EAX,EBP
00422068  e8 93 cb fe ff           CALL 0x0040ec00
0042206d  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00422071  8b f8                    MOV EDI,EAX
00422073  57                       PUSH EDI
00422074  52                       PUSH EDX
00422075  56                       PUSH ESI
00422076  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
0042207a  6a 1e                    PUSH 0x1e
0042207c  8b c6                    MOV EAX,ESI
0042207e  e8 4d 2d ff ff           CALL 0x00414dd0
00422083  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00422087  56                       PUSH ESI
00422088  8b c7                    MOV EAX,EDI
0042208a  ba 46 00 00 00           MOV EDX,0x46
0042208f  e8 dc 2d ff ff           CALL 0x00414e70
00422094  83 c4 14                 ADD ESP,0x14
00422097  8b f7                    MOV ESI,EDI
00422099  8b d5                    MOV EDX,EBP
0042209b  e8 80 cb fe ff           CALL 0x0040ec20
004220a0  e9 fb 01 00 00           JMP 0x004222a0
004220a5  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004220a9  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004220ad  50                       PUSH EAX
004220ae  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004220b2  56                       PUSH ESI
004220b3  51                       PUSH ECX
004220b4  6a 47                    PUSH 0x47
004220b6  e8 15 2d ff ff           CALL 0x00414dd0
004220bb  83 c4 10                 ADD ESP,0x10
004220be  e9 dd 01 00 00           JMP 0x004222a0
004220c3  8b c5                    MOV EAX,EBP
004220c5  e8 36 cb fe ff           CALL 0x0040ec00
004220ca  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004220ce  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
004220d2  8b f8                    MOV EDI,EAX
004220d4  57                       PUSH EDI
004220d5  52                       PUSH EDX
004220d6  56                       PUSH ESI
004220d7  6a 1e                    PUSH 0x1e
004220d9  8b c3                    MOV EAX,EBX
004220db  e8 f0 2c ff ff           CALL 0x00414dd0
004220e0  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
004220e4  83 c4 10                 ADD ESP,0x10
004220e7  85 c0                    TEST EAX,EAX
004220e9  74 1f                    JZ 0x0042210a
004220eb  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004220ef  57                       PUSH EDI
004220f0  51                       PUSH ECX
004220f1  50                       PUSH EAX
004220f2  8b c5                    MOV EAX,EBP
004220f4  e8 d7 fc ff ff           CALL 0x00421dd0
004220f9  83 c4 0c                 ADD ESP,0xc
004220fc  8b f7                    MOV ESI,EDI
004220fe  8b d5                    MOV EDX,EBP
00422100  e8 1b cb fe ff           CALL 0x0040ec20
00422105  e9 96 01 00 00           JMP 0x004222a0
0042210a  8b c5                    MOV EAX,EBP
0042210c  e8 ef ca fe ff           CALL 0x0040ec00
00422111  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00422115  53                       PUSH EBX
00422116  ba 36 00 00 00           MOV EDX,0x36
0042211b  8b f0                    MOV ESI,EAX
0042211d  e8 4e 2d ff ff           CALL 0x00414e70
00422122  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00422126  56                       PUSH ESI
00422127  57                       PUSH EDI
00422128  52                       PUSH EDX
00422129  6a 37                    PUSH 0x37
0042212b  8b c3                    MOV EAX,EBX
0042212d  e8 9e 2c ff ff           CALL 0x00414dd0
00422132  83 c4 14                 ADD ESP,0x14
00422135  b2 08                    MOV DL,0x8
00422137  8b c3                    MOV EAX,EBX
00422139  e8 22 b5 fe ff           CALL 0x0040d660
0042213e  8b d5                    MOV EDX,EBP
00422140  e8 db ca fe ff           CALL 0x0040ec20
00422145  8b f7                    MOV ESI,EDI
00422147  e8 d4 ca fe ff           CALL 0x0040ec20
0042214c  e9 4f 01 00 00           JMP 0x004222a0
00422151  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00422155  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00422158  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0042215c  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00422160  8a 5a 01                 MOV BL,byte ptr [EDX + 0x1]
00422163  8b 01                    MOV EAX,dword ptr [ECX]
00422165  83 c7 05                 ADD EDI,0x5
00422168  e8 a3 36 ff ff           CALL 0x00415810
0042216d  88 07                    MOV byte ptr [EDI],AL
0042216f  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00422173  85 c0                    TEST EAX,EAX
00422175  75 7a                    JNZ 0x004221f1
00422177  8b c5                    MOV EAX,EBP
00422179  e8 82 ca fe ff           CALL 0x0040ec00
0042217e  6a 01                    PUSH 0x1
00422180  57                       PUSH EDI
00422181  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
00422185  6a 1e                    PUSH 0x1e
00422187  b9 01 00 00 00           MOV ECX,0x1
0042218c  8b d6                    MOV EDX,ESI
0042218e  8b d8                    MOV EBX,EAX
00422190  e8 2b 76 ff ff           CALL 0x004197c0
00422195  b9 01 00 00 00           MOV ECX,0x1
0042219a  8b fe                    MOV EDI,ESI
0042219c  8b c5                    MOV EAX,EBP
0042219e  e8 8d c9 fe ff           CALL 0x0040eb30
004221a3  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
004221a7  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004221ab  52                       PUSH EDX
004221ac  8b c3                    MOV EAX,EBX
004221ae  ba 46 00 00 00           MOV EDX,0x46
004221b3  e8 b8 2c ff ff           CALL 0x00414e70
004221b8  83 c4 10                 ADD ESP,0x10
004221bb  8b f3                    MOV ESI,EBX
004221bd  8b d5                    MOV EDX,EBP
004221bf  e8 5c ca fe ff           CALL 0x0040ec20
004221c4  e9 d7 00 00 00           JMP 0x004222a0
004221c9  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004221cd  50                       PUSH EAX
004221ce  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004221d2  b9 01 00 00 00           MOV ECX,0x1
004221d7  ba 07 00 00 00           MOV EDX,0x7
004221dc  e8 8f 2c ff ff           CALL 0x00414e70
004221e1  83 c4 04                 ADD ESP,0x4
004221e4  e9 b7 00 00 00           JMP 0x004222a0
004221e9  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004221ed  85 c0                    TEST EAX,EAX
004221ef  74 16                    JZ 0x00422207
004221f1  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004221f5  56                       PUSH ESI
004221f6  51                       PUSH ECX
004221f7  50                       PUSH EAX
004221f8  8b c5                    MOV EAX,EBP
004221fa  e8 d1 fb ff ff           CALL 0x00421dd0
004221ff  83 c4 0c                 ADD ESP,0xc
00422202  e9 99 00 00 00           JMP 0x004222a0
00422207  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0042220b  6a 01                    PUSH 0x1
0042220d  8b dd                    MOV EBX,EBP
0042220f  e8 1c 3a ff ff           CALL 0x00415c30
00422214  83 c4 04                 ADD ESP,0x4
00422217  e9 84 00 00 00           JMP 0x004222a0
0042221c  8b 5c 24 3c              MOV EBX,dword ptr [ESP + 0x3c]
00422220  85 db                    TEST EBX,EBX
00422222  74 37                    JZ 0x0042225b
00422224  8b c5                    MOV EAX,EBP
00422226  e8 d5 c9 fe ff           CALL 0x0040ec00
0042222b  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0042222f  8b f8                    MOV EDI,EAX
00422231  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00422235  57                       PUSH EDI
00422236  52                       PUSH EDX
00422237  56                       PUSH ESI
00422238  6a 1e                    PUSH 0x1e
0042223a  e8 91 2b ff ff           CALL 0x00414dd0
0042223f  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00422243  57                       PUSH EDI
00422244  50                       PUSH EAX
00422245  53                       PUSH EBX
00422246  8b c5                    MOV EAX,EBP
00422248  e8 83 fb ff ff           CALL 0x00421dd0
0042224d  83 c4 1c                 ADD ESP,0x1c
00422250  8b f7                    MOV ESI,EDI
00422252  8b d5                    MOV EDX,EBP
00422254  e8 c7 c9 fe ff           CALL 0x0040ec20
00422259  eb 45                    JMP 0x004222a0
0042225b  83 f9 0a                 CMP ECX,0xa
0042225e  75 1b                    JNZ 0x0042227b
00422260  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00422264  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00422268  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0042226b  51                       PUSH ECX
0042226c  b9 04 00 00 00           MOV ECX,0x4
00422271  e8 da 2b ff ff           CALL 0x00414e50
00422276  83 c4 04                 ADD ESP,0x4
00422279  eb 25                    JMP 0x004222a0
0042227b  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042227f  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00422283  50                       PUSH EAX
00422284  8b c7                    MOV EAX,EDI
00422286  8b ce                    MOV ECX,ESI
00422288  ba 10 00 00 00           MOV EDX,0x10
0042228d  e8 de 2b ff ff           CALL 0x00414e70
00422292  8b cf                    MOV ECX,EDI
00422294  83 c4 04                 ADD ESP,0x4
00422297  8b fe                    MOV EDI,ESI
00422299  8b c5                    MOV EAX,EBP
0042229b  e8 90 c8 fe ff           CALL 0x0040eb30
004222a0  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004222a4  8b 41 30                 MOV EAX,dword ptr [ECX + 0x30]
004222a7  85 c0                    TEST EAX,EAX
004222a9  74 16                    JZ 0x004222c1
004222ab  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
004222af  6a ff                    PUSH -0x1
004222b1  52                       PUSH EDX
004222b2  50                       PUSH EAX
004222b3  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004222b7  6a 73                    PUSH 0x73
004222b9  e8 12 2b ff ff           CALL 0x00414dd0
004222be  83 c4 10                 ADD ESP,0x10
004222c1  5e                       POP ESI
004222c2  5f                       POP EDI
004222c3  5d                       POP EBP
004222c4  5b                       POP EBX
004222c5  83 c4 14                 ADD ESP,0x14
004222c8  c3                       RET
; COMDAT tail: 43 bytes (jump/index table) from original .text
; immediately after the inventory range; verified B19R11 record
; (next function next function after cc pad).
004222c9  8d 49 00 66 20 42 00 a5 20 42 00 c9 21 42 00 a0 22 42 00 1c 22 42 00 e9 21 42 00 51 21 42 00 c3 20 42 00 c3 20 42 00 1c 22 42 00 
