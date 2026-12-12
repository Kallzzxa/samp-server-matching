; FUN_0041cd80 @ 0x0041cd80, 382 bytes
0041cd80  83 ec 0c                 SUB ESP,0xc
0041cd83  53                       PUSH EBX
0041cd84  55                       PUSH EBP
0041cd85  56                       PUSH ESI
0041cd86  57                       PUSH EDI
0041cd87  8b f9                    MOV EDI,ECX
0041cd89  8b af 00 02 00 00        MOV EBP,dword ptr [EDI + 0x200]
0041cd8f  85 ed                    TEST EBP,EBP
0041cd91  8b 1f                    MOV EBX,dword ptr [EDI]
0041cd93  8b f0                    MOV ESI,EAX
0041cd95  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0041cd99  0f 84 57 01 00 00        JZ 0x0041cef6
0041cd9f  8b c7                    MOV EAX,EDI
0041cda1  e8 da 9f ff ff           CALL 0x00416d80
0041cda6  c7 87 0c 02 00 00 00 00 00 00 MOV dword ptr [EDI + 0x20c],0x0
0041cdb0  83 7d 38 01              CMP dword ptr [EBP + 0x38],0x1
0041cdb4  0f 8c 3c 01 00 00        JL 0x0041cef6
0041cdba  8a 43 7c                 MOV AL,byte ptr [EBX + 0x7c]
0041cdbd  84 c0                    TEST AL,AL
0041cdbf  0f 85 fa 00 00 00        JNZ 0x0041cebf
0041cdc5  85 f6                    TEST ESI,ESI
0041cdc7  74 15                    JZ 0x0041cdde
0041cdc9  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0041cdcc  8b 97 ec 01 00 00        MOV EDX,dword ptr [EDI + 0x1ec]
0041cdd2  8b 0e                    MOV ECX,dword ptr [ESI]
0041cdd4  2b c2                    SUB EAX,EDX
0041cdd6  03 c1                    ADD EAX,ECX
0041cdd8  89 87 f0 01 00 00        MOV dword ptr [EDI + 0x1f0],EAX
0041cdde  8d 8f ec 01 00 00        LEA ECX,[EDI + 0x1ec]
0041cde4  51                       PUSH ECX
0041cde5  68 94 73 4b 00           PUSH 0x4b7394
0041cdea  8b f3                    MOV ESI,EBX
0041cdec  e8 2f bb ff ff           CALL 0x00418920
0041cdf1  8b 75 44                 MOV ESI,dword ptr [EBP + 0x44]
0041cdf4  83 c4 08                 ADD ESP,0x8
0041cdf7  8b cb                    MOV ECX,EBX
0041cdf9  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041cdfd  e8 2e 2e ff ff           CALL 0x0040fc30
0041ce02  8b f0                    MOV ESI,EAX
0041ce04  83 fe 01                 CMP ESI,0x1
0041ce07  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0041ce0b  b9 80 73 4b 00           MOV ECX,0x4b7380
0041ce10  74 05                    JZ 0x0041ce17
0041ce12  b9 70 73 4b 00           MOV ECX,0x4b7370
0041ce17  8b 97 98 01 00 00        MOV EDX,dword ptr [EDI + 0x198]
0041ce1d  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0041ce20  52                       PUSH EDX
0041ce21  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041ce25  52                       PUSH EDX
0041ce26  50                       PUSH EAX
0041ce27  50                       PUSH EAX
0041ce28  51                       PUSH ECX
0041ce29  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0041ce2c  8b c6                    MOV EAX,ESI
0041ce2e  c1 e0 04                 SHL EAX,0x4
0041ce31  8b 14 08                 MOV EDX,dword ptr [EAX + ECX*0x1]
0041ce34  52                       PUSH EDX
0041ce35  68 18 73 4b 00           PUSH 0x4b7318
0041ce3a  8b df                    MOV EBX,EDI
0041ce3c  e8 af dd ff ff           CALL 0x0041abf0
0041ce41  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0041ce45  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0041ce49  50                       PUSH EAX
0041ce4a  51                       PUSH ECX
0041ce4b  e8 e0 b2 fe ff           CALL 0x00408130
0041ce50  e8 cb f8 ff ff           CALL 0x0041c720
0041ce55  56                       PUSH ESI
0041ce56  8b d8                    MOV EBX,EAX
0041ce58  e8 63 96 ff ff           CALL 0x004164c0
0041ce5d  53                       PUSH EBX
0041ce5e  33 c0                    XOR EAX,EAX
0041ce60  33 c9                    XOR ECX,ECX
0041ce62  ba 7a 00 00 00           MOV EDX,0x7a
0041ce67  e8 04 80 ff ff           CALL 0x00414e70
0041ce6c  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0041ce6f  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
0041ce73  52                       PUSH EDX
0041ce74  68 0c 73 4b 00           PUSH 0x4b730c
0041ce79  e8 a2 ba ff ff           CALL 0x00418920
0041ce7e  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
0041ce82  6a ff                    PUSH -0x1
0041ce84  50                       PUSH EAX
0041ce85  6a 63                    PUSH 0x63
0041ce87  33 c0                    XOR EAX,EAX
0041ce89  b9 01 00 00 00           MOV ECX,0x1
0041ce8e  8b d6                    MOV EDX,ESI
0041ce90  8b fb                    MOV EDI,EBX
0041ce92  e8 29 c9 ff ff           CALL 0x004197c0
0041ce97  8b 6d 04                 MOV EBP,dword ptr [EBP + 0x4]
0041ce9a  83 c4 40                 ADD ESP,0x40
0041ce9d  8b cd                    MOV ECX,EBP
0041ce9f  e8 dc b4 fe ff           CALL 0x00408380
0041cea4  40                       INC EAX
0041cea5  50                       PUSH EAX
0041cea6  55                       PUSH EBP
0041cea7  6a 7d                    PUSH 0x7d
0041cea9  33 c0                    XOR EAX,EAX
0041ceab  33 c9                    XOR ECX,ECX
0041cead  8b d6                    MOV EDX,ESI
0041ceaf  e8 0c c9 ff ff           CALL 0x004197c0
0041ceb4  83 c4 0c                 ADD ESP,0xc
0041ceb7  5f                       POP EDI
0041ceb8  5e                       POP ESI
0041ceb9  5d                       POP EBP
0041ceba  5b                       POP EBX
0041cebb  83 c4 0c                 ADD ESP,0xc
0041cebe  c3                       RET
0041cebf  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0041cec2  8b 75 44                 MOV ESI,dword ptr [EBP + 0x44]
0041cec5  e8 b6 b4 fe ff           CALL 0x00408380
0041ceca  55                       PUSH EBP
0041cecb  51                       PUSH ECX
0041cecc  8d 4e 04                 LEA ECX,[ESI + 0x4]
0041cecf  e8 6c 60 ff ff           CALL 0x00412f40
0041ced4  83 c4 08                 ADD ESP,0x8
0041ced7  85 c0                    TEST EAX,EAX
0041ced9  74 0c                    JZ 0x0041cee7
0041cedb  5f                       POP EDI
0041cedc  5e                       POP ESI
0041cedd  5d                       POP EBP
0041cede  c6 43 1e 01              MOV byte ptr [EBX + 0x1e],0x1
0041cee2  5b                       POP EBX
0041cee3  83 c4 0c                 ADD ESP,0xc
0041cee6  c3                       RET
0041cee7  8b 07                    MOV EAX,dword ptr [EDI]
0041cee9  89 46 50                 MOV dword ptr [ESI + 0x50],EAX
0041ceec  c7 87 00 02 00 00 00 00 00 00 MOV dword ptr [EDI + 0x200],0x0
0041cef6  5f                       POP EDI
0041cef7  5e                       POP ESI
0041cef8  5d                       POP EBP
0041cef9  5b                       POP EBX
0041cefa  83 c4 0c                 ADD ESP,0xc
0041cefd  c3                       RET
