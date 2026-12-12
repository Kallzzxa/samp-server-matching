; FUN_0043ae00 @ 0x0043ae00, 558 bytes
0043ae00  83 ec 14                 SUB ESP,0x14
0043ae03  53                       PUSH EBX
0043ae04  55                       PUSH EBP
0043ae05  56                       PUSH ESI
0043ae06  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0043ae0a  57                       PUSH EDI
0043ae0b  56                       PUSH ESI
0043ae0c  c7 44 24 1c ff ff ff ff  MOV dword ptr [ESP + 0x1c],0xffffffff
0043ae14  e8 47 86 fd ff           CALL 0x00413460
0043ae19  8b e8                    MOV EBP,EAX
0043ae1b  8d 46 07                 LEA EAX,[ESI + 0x7]
0043ae1e  99                       CDQ
0043ae1f  83 e2 07                 AND EDX,0x7
0043ae22  03 c2                    ADD EAX,EDX
0043ae24  c1 f8 03                 SAR EAX,0x3
0043ae27  8d 70 01                 LEA ESI,[EAX + 0x1]
0043ae2a  56                       PUSH ESI
0043ae2b  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0043ae2f  e8 1c fc ff ff           CALL 0x0043aa50
0043ae34  8b f8                    MOV EDI,EAX
0043ae36  68 00 02 00 00           PUSH 0x200
0043ae3b  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0043ae3f  e8 0c fc ff ff           CALL 0x0043aa50
0043ae44  83 c4 0c                 ADD ESP,0xc
0043ae47  85 ed                    TEST EBP,EBP
0043ae49  8b d8                    MOV EBX,EAX
0043ae4b  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0043ae4f  0f 84 ac 01 00 00        JZ 0x0043b001
0043ae55  85 ff                    TEST EDI,EDI
0043ae57  0f 84 a4 01 00 00        JZ 0x0043b001
0043ae5d  85 db                    TEST EBX,EBX
0043ae5f  0f 84 9c 01 00 00        JZ 0x0043b001
0043ae65  8b ce                    MOV ECX,ESI
0043ae67  8b d1                    MOV EDX,ECX
0043ae69  c1 e9 02                 SHR ECX,0x2
0043ae6c  33 c0                    XOR EAX,EAX
0043ae6e  f3 ab                    STOSD.REP ES:EDI
0043ae70  8b ca                    MOV ECX,EDX
0043ae72  83 e1 03                 AND ECX,0x3
0043ae75  6a 01                    PUSH 0x1
0043ae77  6a 00                    PUSH 0x0
0043ae79  f3 aa                    STOSB.REP ES:EDI
0043ae7b  e8 00 86 fd ff           CALL 0x00413480
0043ae80  53                       PUSH EBX
0043ae81  6a 01                    PUSH 0x1
0043ae83  33 c0                    XOR EAX,EAX
0043ae85  e8 a6 f0 fc ff           CALL 0x00409f30
0043ae8a  8b 6c 24 3c              MOV EBP,dword ptr [ESP + 0x3c]
0043ae8e  8b 5d 00                 MOV EBX,dword ptr [EBP]
0043ae91  83 c4 10                 ADD ESP,0x10
0043ae94  33 f6                    XOR ESI,ESI
0043ae96  85 db                    TEST EBX,EBX
0043ae98  0f 84 b1 00 00 00        JZ 0x0043af4f
0043ae9e  7e 22                    JLE 0x0043aec2
0043aea0  83 fb 02                 CMP EBX,0x2
0043aea3  7e 05                    JLE 0x0043aeaa
0043aea5  83 fb 05                 CMP EBX,0x5
0043aea8  75 18                    JNZ 0x0043aec2
0043aeaa  8b 4c b5 08              MOV ECX,dword ptr [EBP + ESI*0x4 + 0x8]
0043aeae  8b 54 b5 0c              MOV EDX,dword ptr [EBP + ESI*0x4 + 0xc]
0043aeb2  03 d1                    ADD EDX,ECX
0043aeb4  bf 04 00 00 00           MOV EDI,0x4
0043aeb9  8d 41 ff                 LEA EAX,[ECX + -0x1]
0043aebc  89 54 b5 08              MOV dword ptr [EBP + ESI*0x4 + 0x8],EDX
0043aec0  eb 18                    JMP 0x0043aeda
0043aec2  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0043aec6  50                       PUSH EAX
0043aec7  6a 04                    PUSH 0x4
0043aec9  bf 02 00 00 00           MOV EDI,0x2
0043aece  e8 0d 7f fd ff           CALL 0x00412de0
0043aed3  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043aed7  83 c4 08                 ADD ESP,0x8
0043aeda  8b 54 b5 04              MOV EDX,dword ptr [EBP + ESI*0x4 + 0x4]
0043aede  4a                       DEC EDX
0043aedf  8b ca                    MOV ECX,EDX
0043aee1  85 c9                    TEST ECX,ECX
0043aee3  89 54 b5 04              MOV dword ptr [EBP + ESI*0x4 + 0x4],EDX
0043aee7  7e 02                    JLE 0x0043aeeb
0043aee9  33 ff                    XOR EDI,EDI
0043aeeb  25 ff ff ff 7f           AND EAX,0x7fffffff
0043aef0  99                       CDQ
0043aef1  f7 7c 24 28              IDIV dword ptr [ESP + 0x28]
0043aef5  03 f7                    ADD ESI,EDI
0043aef7  f6 c3 01                 TEST BL,0x1
0043aefa  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0043aefe  0f 84 c1 00 00 00        JZ 0x0043afc5
0043af04  8d 7a 01                 LEA EDI,[EDX + 0x1]
0043af07  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0043af0b  8b cf                    MOV ECX,EDI
0043af0d  c1 f9 03                 SAR ECX,0x3
0043af10  8d 2c 11                 LEA EBP,[ECX + EDX*0x1]
0043af13  8b cf                    MOV ECX,EDI
0043af15  83 e1 07                 AND ECX,0x7
0043af18  b0 01                    MOV AL,0x1
0043af1a  d2 e0                    SHL AL,CL
0043af1c  8a 4d 00                 MOV CL,byte ptr [EBP]
0043af1f  0a c8                    OR CL,AL
0043af21  83 fb 05                 CMP EBX,0x5
0043af24  88 4d 00                 MOV byte ptr [EBP],CL
0043af27  74 16                    JZ 0x0043af3f
0043af29  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043af2d  57                       PUSH EDI
0043af2e  51                       PUSH ECX
0043af2f  e8 4c 85 fd ff           CALL 0x00413480
0043af34  83 c4 08                 ADD ESP,0x8
0043af37  85 c0                    TEST EAX,EAX
0043af39  0f 85 c2 00 00 00        JNZ 0x0043b001
0043af3f  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0043af43  8b 5c b5 00              MOV EBX,dword ptr [EBP + ESI*0x4]
0043af47  85 db                    TEST EBX,EBX
0043af49  0f 85 4f ff ff ff        JNZ 0x0043ae9e
0043af4f  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0043af53  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043af57  8d 45 01                 LEA EAX,[EBP + 0x1]
0043af5a  8b cf                    MOV ECX,EDI
0043af5c  e8 2f ef fc ff           CALL 0x00409e90
0043af61  8b f0                    MOV ESI,EAX
0043af63  33 c0                    XOR EAX,EAX
0043af65  8b cf                    MOV ECX,EDI
0043af67  2b f5                    SUB ESI,EBP
0043af69  e8 22 ef fc ff           CALL 0x00409e90
0043af6e  03 f0                    ADD ESI,EAX
0043af70  8b c7                    MOV EAX,EDI
0043af72  e8 29 0a fd ff           CALL 0x0040b9a0
0043af77  03 f0                    ADD ESI,EAX
0043af79  33 c0                    XOR EAX,EAX
0043af7b  33 c9                    XOR ECX,ECX
0043af7d  e8 0e ef fc ff           CALL 0x00409e90
0043af82  03 f0                    ADD ESI,EAX
0043af84  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0043af88  be 01 00 00 00           MOV ESI,0x1
0043af8d  3b ee                    CMP EBP,ESI
0043af8f  7c 70                    JL 0x0043b001
0043af91  8b c6                    MOV EAX,ESI
0043af93  8b cf                    MOV ECX,EDI
0043af95  e8 f6 ee fc ff           CALL 0x00409e90
0043af9a  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0043af9e  8b ce                    MOV ECX,ESI
0043afa0  83 e1 07                 AND ECX,0x7
0043afa3  ba 01 00 00 00           MOV EDX,0x1
0043afa8  d3 e2                    SHL EDX,CL
0043afaa  8b ce                    MOV ECX,ESI
0043afac  c1 f9 03                 SAR ECX,0x3
0043afaf  8a 0c 19                 MOV CL,byte ptr [ECX + EBX*0x1]
0043afb2  22 d1                    AND DL,CL
0043afb4  f6 da                    NEG DL
0043afb6  1b d2                    SBB EDX,EDX
0043afb8  f7 da                    NEG EDX
0043afba  3b d0                    CMP EDX,EAX
0043afbc  75 3f                    JNZ 0x0043affd
0043afbe  46                       INC ESI
0043afbf  3b f5                    CMP ESI,EBP
0043afc1  7e ce                    JLE 0x0043af91
0043afc3  eb 3c                    JMP 0x0043b001
0043afc5  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0043afc9  8d 42 01                 LEA EAX,[EDX + 0x1]
0043afcc  8b d0                    MOV EDX,EAX
0043afce  c1 fa 03                 SAR EDX,0x3
0043afd1  8a 1c 0a                 MOV BL,byte ptr [EDX + ECX*0x1]
0043afd4  8d 3c 0a                 LEA EDI,[EDX + ECX*0x1]
0043afd7  8b c8                    MOV ECX,EAX
0043afd9  83 e1 07                 AND ECX,0x7
0043afdc  b2 01                    MOV DL,0x1
0043afde  d2 e2                    SHL DL,CL
0043afe0  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043afe4  51                       PUSH ECX
0043afe5  50                       PUSH EAX
0043afe6  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043afea  f6 d2                    NOT DL
0043afec  22 da                    AND BL,DL
0043afee  88 1f                    MOV byte ptr [EDI],BL
0043aff0  e8 3b ef fc ff           CALL 0x00409f30
0043aff5  83 c4 08                 ADD ESP,0x8
0043aff8  e9 46 ff ff ff           JMP 0x0043af43
0043affd  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0043b001  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043b005  52                       PUSH EDX
0043b006  e8 c5 d0 fc ff           CALL 0x004080d0
0043b00b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043b00f  50                       PUSH EAX
0043b010  e8 bb d0 fc ff           CALL 0x004080d0
0043b015  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043b019  51                       PUSH ECX
0043b01a  e8 e1 ef fc ff           CALL 0x0040a000
0043b01f  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043b023  83 c4 0c                 ADD ESP,0xc
0043b026  5f                       POP EDI
0043b027  5e                       POP ESI
0043b028  5d                       POP EBP
0043b029  5b                       POP EBX
0043b02a  83 c4 14                 ADD ESP,0x14
0043b02d  c3                       RET
