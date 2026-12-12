; FUN_0048aeb0 @ 0x0048aeb0, 373 bytes
0048aeb0  83 ec 10                 SUB ESP,0x10
0048aeb3  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0048aeb7  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048aebb  53                       PUSH EBX
0048aebc  55                       PUSH EBP
0048aebd  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0048aec1  56                       PUSH ESI
0048aec2  57                       PUSH EDI
0048aec3  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0048aec7  8d 04 f8                 LEA EAX,[EAX + EDI*0x8]
0048aeca  8d 48 04                 LEA ECX,[EAX + 0x4]
0048aecd  8b f0                    MOV ESI,EAX
0048aecf  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0048aed3  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0048aed7  33 c9                    XOR ECX,ECX
0048aed9  33 db                    XOR EBX,EBX
0048aedb  2b d5                    SUB EDX,EBP
0048aedd  85 c0                    TEST EAX,EAX
0048aedf  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0048aee3  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0048aee7  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0048aeeb  75 22                    JNZ 0x0048af0f
0048aeed  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
0048aef1  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0048aef5  8b c7                    MOV EAX,EDI
0048aef7  5f                       POP EDI
0048aef8  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0048aefe  5e                       POP ESI
0048aeff  5d                       POP EBP
0048af00  c7 02 00 00 00 00        MOV dword ptr [EDX],0x0
0048af06  5b                       POP EBX
0048af07  83 c4 10                 ADD ESP,0x10
0048af0a  c3                       RET
0048af0b  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0048af0f  8b 6c 24 40              MOV EBP,dword ptr [ESP + 0x40]
0048af13  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0048af17  4d                       DEC EBP
0048af18  3b d0                    CMP EDX,EAX
0048af1a  89 6c 24 40              MOV dword ptr [ESP + 0x40],EBP
0048af1e  73 cd                    JNC 0x0048aeed
0048af20  3b fa                    CMP EDI,EDX
0048af22  1b f6                    SBB ESI,ESI
0048af24  23 f0                    AND ESI,EAX
0048af26  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0048af2a  2b f2                    SUB ESI,EDX
0048af2c  03 f7                    ADD ESI,EDI
0048af2e  8d 04 f0                 LEA EAX,[EAX + ESI*0x8]
0048af31  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0048af35  2b f2                    SUB ESI,EDX
0048af37  3b cb                    CMP ECX,EBX
0048af39  72 02                    JC 0x0048af3d
0048af3b  8b cb                    MOV ECX,EBX
0048af3d  8a 1c 31                 MOV BL,byte ptr [ECX + ESI*0x1]
0048af40  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
0048af44  3a 1c 39                 CMP BL,byte ptr [ECX + EDI*0x1]
0048af47  75 7a                    JNZ 0x0048afc3
0048af49  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0048af4d  41                       INC ECX
0048af4e  3b cf                    CMP ECX,EDI
0048af50  74 31                    JZ 0x0048af83
0048af52  8a 1c 31                 MOV BL,byte ptr [ECX + ESI*0x1]
0048af55  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
0048af59  3a 1c 39                 CMP BL,byte ptr [ECX + EDI*0x1]
0048af5c  75 25                    JNZ 0x0048af83
0048af5e  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0048af62  41                       INC ECX
0048af63  3b cf                    CMP ECX,EDI
0048af65  74 1c                    JZ 0x0048af83
0048af67  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0048af6b  8b ee                    MOV EBP,ESI
0048af6d  8d 3c 19                 LEA EDI,[ECX + EBX*0x1]
0048af70  2b eb                    SUB EBP,EBX
0048af72  8a 1c 2f                 MOV BL,byte ptr [EDI + EBP*0x1]
0048af75  3a 1f                    CMP BL,byte ptr [EDI]
0048af77  75 0a                    JNZ 0x0048af83
0048af79  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0048af7d  41                       INC ECX
0048af7e  47                       INC EDI
0048af7f  3b cb                    CMP ECX,EBX
0048af81  75 ef                    JNZ 0x0048af72
0048af83  39 4c 24 48              CMP dword ptr [ESP + 0x48],ECX
0048af87  73 3a                    JNC 0x0048afc3
0048af89  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
0048af8d  89 0f                    MOV dword ptr [EDI],ECX
0048af8f  83 c7 04                 ADD EDI,0x4
0048af92  4a                       DEC EDX
0048af93  89 17                    MOV dword ptr [EDI],EDX
0048af95  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0048af99  83 c7 04                 ADD EDI,0x4
0048af9c  3b ca                    CMP ECX,EDX
0048af9e  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
0048afa2  89 7c 24 44              MOV dword ptr [ESP + 0x44],EDI
0048afa6  75 1f                    JNZ 0x0048afc7
0048afa8  8b 08                    MOV ECX,dword ptr [EAX]
0048afaa  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0048afae  89 0a                    MOV dword ptr [EDX],ECX
0048afb0  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0048afb3  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048afb7  89 01                    MOV dword ptr [ECX],EAX
0048afb9  8b c7                    MOV EAX,EDI
0048afbb  5f                       POP EDI
0048afbc  5e                       POP ESI
0048afbd  5d                       POP EBP
0048afbe  5b                       POP EBX
0048afbf  83 c4 10                 ADD ESP,0x10
0048afc2  c3                       RET
0048afc3  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
0048afc7  8a 14 31                 MOV DL,byte ptr [ECX + ESI*0x1]
0048afca  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0048afce  3a 14 31                 CMP DL,byte ptr [ECX + ESI*0x1]
0048afd1  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0048afd5  73 1b                    JNC 0x0048aff2
0048afd7  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0048afdb  89 16                    MOV dword ptr [ESI],EDX
0048afdd  8d 70 04                 LEA ESI,[EAX + 0x4]
0048afe0  8b 06                    MOV EAX,dword ptr [ESI]
0048afe2  8b d9                    MOV EBX,ECX
0048afe4  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048afe8  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0048afec  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0048aff0  eb 18                    JMP 0x0048b00a
0048aff2  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0048aff6  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0048affa  89 16                    MOV dword ptr [ESI],EDX
0048affc  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0048b000  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0048b004  8b 00                    MOV EAX,dword ptr [EAX]
0048b006  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0048b00a  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0048b00e  2b d0                    SUB EDX,EAX
0048b010  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0048b014  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0048b018  85 c0                    TEST EAX,EAX
0048b01a  0f 85 eb fe ff ff        JNZ 0x0048af0b
0048b020  e9 cc fe ff ff           JMP 0x0048aef1
