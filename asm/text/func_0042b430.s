; FUN_0042b430 @ 0x0042b430, 2652 bytes
0042b430  81 ec b0 00 00 00        SUB ESP,0xb0
0042b436  8b 8c 24 b8 00 00 00     MOV ECX,dword ptr [ESP + 0xb8]
0042b43d  53                       PUSH EBX
0042b43e  8b 9c 24 b8 00 00 00     MOV EBX,dword ptr [ESP + 0xb8]
0042b445  56                       PUSH ESI
0042b446  8b f0                    MOV ESI,EAX
0042b448  33 c0                    XOR EAX,EAX
0042b44a  3b c8                    CMP ECX,EAX
0042b44c  57                       PUSH EDI
0042b44d  8b 7b 3c                 MOV EDI,dword ptr [EBX + 0x3c]
0042b450  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042b454  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0042b458  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0042b45c  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042b460  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0042b464  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0042b468  89 7c 24 3c              MOV dword ptr [ESP + 0x3c],EDI
0042b46c  75 0f                    JNZ 0x0042b47d
0042b46e  5f                       POP EDI
0042b46f  5e                       POP ESI
0042b470  b8 07 00 00 00           MOV EAX,0x7
0042b475  5b                       POP EBX
0042b476  81 c4 b0 00 00 00        ADD ESP,0xb0
0042b47c  c3                       RET
0042b47d  0f b7 53 10              MOVZX EDX,word ptr [EBX + 0x10]
0042b481  0f b6 4b 01              MOVZX ECX,byte ptr [EBX + 0x1]
0042b485  55                       PUSH EBP
0042b486  8d 2c 11                 LEA EBP,[ECX + EDX*0x1]
0042b489  83 fd 02                 CMP EBP,0x2
0042b48c  7d 09                    JGE 0x0042b497
0042b48e  8d 75 01                 LEA ESI,[EBP + 0x1]
0042b491  89 74 24 34              MOV dword ptr [ESP + 0x34],ESI
0042b495  eb 1b                    JMP 0x0042b4b2
0042b497  3b f0                    CMP ESI,EAX
0042b499  c7 44 24 34 03 00 00 00  MOV dword ptr [ESP + 0x34],0x3
0042b4a1  74 0a                    JZ 0x0042b4ad
0042b4a3  3b f5                    CMP ESI,EBP
0042b4a5  8d 45 fe                 LEA EAX,[EBP + -0x2]
0042b4a8  74 03                    JZ 0x0042b4ad
0042b4aa  8d 46 ff                 LEA EAX,[ESI + -0x1]
0042b4ad  bd 02 00 00 00           MOV EBP,0x2
0042b4b2  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042b4b6  2b c1                    SUB EAX,ECX
0042b4b8  8d 0c 28                 LEA ECX,[EAX + EBP*0x1]
0042b4bb  3b ca                    CMP ECX,EDX
0042b4bd  75 0d                    JNZ 0x0042b4cc
0042b4bf  0f b6 43 05              MOVZX EAX,byte ptr [EBX + 0x5]
0042b4c3  8b 4b 40                 MOV ECX,dword ptr [EBX + 0x40]
0042b4c6  8d 44 08 08              LEA EAX,[EAX + ECX*0x1 + 0x8]
0042b4ca  eb 1b                    JMP 0x0042b4e7
0042b4cc  0f b7 53 0c              MOVZX EDX,word ptr [EBX + 0xc]
0042b4d0  8b 43 40                 MOV EAX,dword ptr [EBX + 0x40]
0042b4d3  03 d0                    ADD EDX,EAX
0042b4d5  8d 34 4a                 LEA ESI,[EDX + ECX*0x2]
0042b4d8  0f b7 53 12              MOVZX EDX,word ptr [EBX + 0x12]
0042b4dc  33 c9                    XOR ECX,ECX
0042b4de  8a 2e                    MOV CH,byte ptr [ESI]
0042b4e0  8a 4e 01                 MOV CL,byte ptr [ESI + 0x1]
0042b4e3  23 ca                    AND ECX,EDX
0042b4e5  03 c1                    ADD EAX,ECX
0042b4e7  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0042b4eb  e8 90 da fd ff           CALL 0x00408f80
0042b4f0  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042b4f4  8b c8                    MOV ECX,EAX
0042b4f6  8d 74 ac 6c              LEA ESI,[ESP + EBP*0x4 + 0x6c]
0042b4fa  8b c7                    MOV EAX,EDI
0042b4fc  e8 0f f3 ff ff           CALL 0x0042a810
0042b501  85 c0                    TEST EAX,EAX
0042b503  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042b507  0f 85 0e 09 00 00        JNZ 0x0042be1b
0042b50d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042b511  03 c5                    ADD EAX,EBP
0042b513  eb 0b                    JMP 0x0042b520
0042b515  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0042b519  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0042b520  8b 36                    MOV ESI,dword ptr [ESI]
0042b522  0f b6 56 01              MOVZX EDX,byte ptr [ESI + 0x1]
0042b526  0f b7 4e 10              MOVZX ECX,word ptr [ESI + 0x10]
0042b52a  03 54 24 30              ADD EDX,dword ptr [ESP + 0x30]
0042b52e  8d 4c 0a 01              LEA ECX,[EDX + ECX*0x1 + 0x1]
0042b532  8b d5                    MOV EDX,EBP
0042b534  4d                       DEC EBP
0042b535  48                       DEC EAX
0042b536  85 d2                    TEST EDX,EDX
0042b538  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0042b53c  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0042b540  0f 84 17 01 00 00        JZ 0x0042b65d
0042b546  0f b7 4b 18              MOVZX ECX,word ptr [EBX + 0x18]
0042b54a  3b c1                    CMP EAX,ECX
0042b54c  75 34                    JNZ 0x0042b582
0042b54e  8a 43 01                 MOV AL,byte ptr [EBX + 0x1]
0042b551  84 c0                    TEST AL,AL
0042b553  74 2d                    JZ 0x0042b582
0042b555  8b 73 14                 MOV ESI,dword ptr [EBX + 0x14]
0042b558  8b c6                    MOV EAX,ESI
0042b55a  89 74 ac 78              MOV dword ptr [ESP + EBP*0x4 + 0x78],ESI
0042b55e  e8 1d da fd ff           CALL 0x00408f80
0042b563  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042b567  56                       PUSH ESI
0042b568  8b c3                    MOV EAX,EBX
0042b56a  e8 e1 13 fe ff           CALL 0x0040c950
0042b56f  0f b7 d0                 MOVZX EDX,AX
0042b572  83 c4 04                 ADD ESP,0x4
0042b575  89 54 ac 54              MOV dword ptr [ESP + EBP*0x4 + 0x54],EDX
0042b579  c6 43 01 00              MOV byte ptr [EBX + 0x1],0x0
0042b57d  e9 bb 00 00 00           JMP 0x0042b63d
0042b582  0f b6 4b 01              MOVZX ECX,byte ptr [EBX + 0x1]
0042b586  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0042b58a  8b 43 40                 MOV EAX,dword ptr [EBX + 0x40]
0042b58d  2b d1                    SUB EDX,ECX
0042b58f  0f b7 4b 0c              MOVZX ECX,word ptr [EBX + 0xc]
0042b593  03 d5                    ADD EDX,EBP
0042b595  03 c8                    ADD ECX,EAX
0042b597  8d 34 51                 LEA ESI,[ECX + EDX*0x2]
0042b59a  0f b6 56 01              MOVZX EDX,byte ptr [ESI + 0x1]
0042b59e  8a 36                    MOV DH,byte ptr [ESI]
0042b5a0  0f b7 4b 12              MOVZX ECX,word ptr [EBX + 0x12]
0042b5a4  23 d1                    AND EDX,ECX
0042b5a6  8d 34 02                 LEA ESI,[EDX + EAX*0x1]
0042b5a9  8b c6                    MOV EAX,ESI
0042b5ab  89 74 ac 78              MOV dword ptr [ESP + EBP*0x4 + 0x78],ESI
0042b5af  e8 cc d9 fd ff           CALL 0x00408f80
0042b5b4  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042b5b8  56                       PUSH ESI
0042b5b9  8b c3                    MOV EAX,EBX
0042b5bb  e8 90 13 fe ff           CALL 0x0040c950
0042b5c0  0f b7 c8                 MOVZX ECX,AX
0042b5c3  8a 47 12                 MOV AL,byte ptr [EDI + 0x12]
0042b5c6  83 c4 04                 ADD ESP,0x4
0042b5c9  84 c0                    TEST AL,AL
0042b5cb  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
0042b5cf  89 4c ac 54              MOV dword ptr [ESP + EBP*0x4 + 0x54],ECX
0042b5d3  74 4b                    JZ 0x0042b620
0042b5d5  0f b7 7f 18              MOVZX EDI,word ptr [EDI + 0x18]
0042b5d9  8b c6                    MOV EAX,ESI
0042b5db  8b 73 40                 MOV ESI,dword ptr [EBX + 0x40]
0042b5de  8b d0                    MOV EDX,EAX
0042b5e0  2b d6                    SUB EDX,ESI
0042b5e2  8d 34 11                 LEA ESI,[ECX + EDX*0x1]
0042b5e5  3b f7                    CMP ESI,EDI
0042b5e7  0f 8f 1d 08 00 00        JG 0x0042be0a
0042b5ed  8b bc 24 c8 00 00 00     MOV EDI,dword ptr [ESP + 0xc8]
0042b5f4  03 fa                    ADD EDI,EDX
0042b5f6  8b d1                    MOV EDX,ECX
0042b5f8  c1 e9 02                 SHR ECX,0x2
0042b5fb  8b f0                    MOV ESI,EAX
0042b5fd  f3 a5                    MOVSD.REP ES:EDI,ESI
0042b5ff  8b ca                    MOV ECX,EDX
0042b601  83 e1 03                 AND ECX,0x3
0042b604  f3 a4                    MOVSB.REP ES:EDI,ESI
0042b606  8b 53 40                 MOV EDX,dword ptr [EBX + 0x40]
0042b609  8b 8c 24 c8 00 00 00     MOV ECX,dword ptr [ESP + 0xc8]
0042b610  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
0042b614  2b c2                    SUB EAX,EDX
0042b616  03 c1                    ADD EAX,ECX
0042b618  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0042b61c  89 44 ac 78              MOV dword ptr [ESP + EBP*0x4 + 0x78],EAX
0042b620  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0042b624  8d 44 24 10              LEA EAX,[ESP + 0x10]
0042b628  50                       PUSH EAX
0042b629  51                       PUSH ECX
0042b62a  0f b6 4b 01              MOVZX ECX,byte ptr [EBX + 0x1]
0042b62e  2b d1                    SUB EDX,ECX
0042b630  03 d5                    ADD EDX,EBP
0042b632  52                       PUSH EDX
0042b633  8b f3                    MOV ESI,EBX
0042b635  e8 f6 44 ff ff           CALL 0x0041fb30
0042b63a  83 c4 0c                 ADD ESP,0xc
0042b63d  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0042b641  8d 74 ac 6c              LEA ESI,[ESP + EBP*0x4 + 0x6c]
0042b645  8b c7                    MOV EAX,EDI
0042b647  e8 c4 f1 ff ff           CALL 0x0042a810
0042b64c  85 c0                    TEST EAX,EAX
0042b64e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042b652  0f 84 bd fe ff ff        JZ 0x0042b515
0042b658  e9 be 07 00 00           JMP 0x0042be1b
0042b65d  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0042b661  0f b7 40 16              MOVZX EAX,word ptr [EAX + 0x16]
0042b665  8b 5c 24 34              MOV EBX,dword ptr [ESP + 0x34]
0042b669  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0042b66d  8d 48 50                 LEA ECX,[EAX + 0x50]
0042b670  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
0042b674  0f af cb                 IMUL ECX,EBX
0042b677  83 c6 03                 ADD ESI,0x3
0042b67a  83 e6 fc                 AND ESI,0xfffffffc
0042b67d  8d 14 76                 LEA EDX,[ESI + ESI*0x2]
0042b680  03 c8                    ADD ECX,EAX
0042b682  8d 3c 51                 LEA EDI,[ECX + EDX*0x2]
0042b685  e8 86 6f fe ff           CALL 0x00412610
0042b68a  85 c0                    TEST EAX,EAX
0042b68c  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0042b690  75 0d                    JNZ 0x0042b69f
0042b692  c7 44 24 10 07 00 00 00  MOV dword ptr [ESP + 0x10],0x7
0042b69a  e9 97 07 00 00           JMP 0x0042be36
0042b69f  8b 4c 24 6c              MOV ECX,dword ptr [ESP + 0x6c]
0042b6a3  8d 04 b0                 LEA EAX,[EAX + ESI*0x4]
0042b6a6  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0042b6aa  8d 04 70                 LEA EAX,[EAX + ESI*0x2]
0042b6ad  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0042b6b1  66 0f b6 41 03           MOVZX AX,byte ptr [ECX + 0x3]
0042b6b6  0f b6 49 04              MOVZX ECX,byte ptr [ECX + 0x4]
0042b6ba  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0042b6be  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
0042b6c6  c1 e0 02                 SHL EAX,0x2
0042b6c9  85 db                    TEST EBX,EBX
0042b6cb  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0042b6cf  0f 8e 53 01 00 00        JLE 0x0042b828
0042b6d5  c7 44 24 68 00 00 00 00  MOV dword ptr [ESP + 0x68],0x0
0042b6dd  8d 49 00                 LEA ECX,[ECX]
0042b6e0  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0042b6e4  0f b7 42 16              MOVZX EAX,word ptr [EDX + 0x16]
0042b6e8  03 44 24 68              ADD EAX,dword ptr [ESP + 0x68]
0042b6ec  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0042b6f0  8d 1c 08                 LEA EBX,[EAX + ECX*0x1]
0042b6f3  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042b6f7  89 9c 84 94 00 00 00     MOV dword ptr [ESP + EAX*0x4 + 0x94],EBX
0042b6fe  8b 44 84 6c              MOV EAX,dword ptr [ESP + EAX*0x4 + 0x6c]
0042b702  8b f0                    MOV ESI,EAX
0042b704  b9 13 00 00 00           MOV ECX,0x13
0042b709  8b fb                    MOV EDI,EBX
0042b70b  f3 a5                    MOVSD.REP ES:EDI,ESI
0042b70d  8d 7b 4c                 LEA EDI,[EBX + 0x4c]
0042b710  89 7b 40                 MOV dword ptr [EBX + 0x40],EDI
0042b713  0f b7 4a 16              MOVZX ECX,word ptr [EDX + 0x16]
0042b717  8b 70 40                 MOV ESI,dword ptr [EAX + 0x40]
0042b71a  8b d1                    MOV EDX,ECX
0042b71c  c1 e9 02                 SHR ECX,0x2
0042b71f  f3 a5                    MOVSD.REP ES:EDI,ESI
0042b721  8b ca                    MOV ECX,EDX
0042b723  83 e1 03                 AND ECX,0x3
0042b726  f3 a4                    MOVSB.REP ES:EDI,ESI
0042b728  0f b7 73 10              MOVZX ESI,word ptr [EBX + 0x10]
0042b72c  0f b6 43 01              MOVZX EAX,byte ptr [EBX + 0x1]
0042b730  03 f0                    ADD ESI,EAX
0042b732  33 ed                    XOR EBP,EBP
0042b734  85 f6                    TEST ESI,ESI
0042b736  7e 3a                    JLE 0x0042b772
0042b738  eb 06                    JMP 0x0042b740
0042b73a  8d 9b 00 00 00 00        ; alignment pad
0042b740  8b c5                    MOV EAX,EBP
0042b742  8b fb                    MOV EDI,EBX
0042b744  e8 37 10 fe ff           CALL 0x0040c780
0042b749  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0042b74d  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0042b751  89 04 b9                 MOV dword ptr [ECX + EDI*0x4],EAX
0042b754  50                       PUSH EAX
0042b755  8b c3                    MOV EAX,EBX
0042b757  e8 f4 11 fe ff           CALL 0x0040c950
0042b75c  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0042b760  83 c4 04                 ADD ESP,0x4
0042b763  47                       INC EDI
0042b764  66 89 44 7a fe           MOV word ptr [EDX + EDI*0x2 + -0x2],AX
0042b769  45                       INC EBP
0042b76a  3b ee                    CMP EBP,ESI
0042b76c  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0042b770  7c ce                    JL 0x0042b740
0042b772  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0042b776  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0042b77a  48                       DEC EAX
0042b77b  3b f0                    CMP ESI,EAX
0042b77d  0f 8d 86 00 00 00        JGE 0x0042b809
0042b783  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0042b787  85 c0                    TEST EAX,EAX
0042b789  75 7e                    JNZ 0x0042b809
0042b78b  66 8b 4c b4 54           MOV CX,word ptr [ESP + ESI*0x4 + 0x54]
0042b790  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0042b794  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0042b798  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0042b79c  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0042b7a0  8b 74 b4 78              MOV ESI,dword ptr [ESP + ESI*0x4 + 0x78]
0042b7a4  66 89 0c 42              MOV word ptr [EDX + EAX*0x2],CX
0042b7a8  0f b7 c9                 MOVZX ECX,CX
0042b7ab  03 fd                    ADD EDI,EBP
0042b7ad  03 e9                    ADD EBP,ECX
0042b7af  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0042b7b3  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0042b7b7  8b e9                    MOV EBP,ECX
0042b7b9  c1 e9 02                 SHR ECX,0x2
0042b7bc  f3 a5                    MOVSD.REP ES:EDI,ESI
0042b7be  8b cd                    MOV ECX,EBP
0042b7c0  83 e1 03                 AND ECX,0x3
0042b7c3  f3 a4                    MOVSB.REP ES:EDI,ESI
0042b7c5  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0042b7c9  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0042b7cd  0f b7 f9                 MOVZX EDI,CX
0042b7d0  03 fe                    ADD EDI,ESI
0042b7d2  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
0042b7d6  89 3c 86                 MOV dword ptr [ESI + EAX*0x4],EDI
0042b7d9  66 29 0c 42              SUB word ptr [EDX + EAX*0x2],CX
0042b7dd  80 7b 03 00              CMP byte ptr [EBX + 0x3],0x0
0042b7e1  66 8b 0c 42              MOV CX,word ptr [EDX + EAX*0x2]
0042b7e5  75 0d                    JNZ 0x0042b7f4
0042b7e7  8b 4b 40                 MOV ECX,dword ptr [EBX + 0x40]
0042b7ea  8b 14 86                 MOV EDX,dword ptr [ESI + EAX*0x4]
0042b7ed  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0042b7f0  89 0a                    MOV dword ptr [EDX],ECX
0042b7f2  eb 0c                    JMP 0x0042b800
0042b7f4  66 83 f9 04              CMP CX,0x4
0042b7f8  73 06                    JNC 0x0042b800
0042b7fa  66 c7 04 42 04 00        MOV word ptr [EDX + EAX*0x2],0x4
0042b800  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0042b804  40                       INC EAX
0042b805  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0042b809  8b 4c 24 68              MOV ECX,dword ptr [ESP + 0x68]
0042b80d  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0042b811  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0042b815  46                       INC ESI
0042b816  03 ca                    ADD ECX,EDX
0042b818  3b f0                    CMP ESI,EAX
0042b81a  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0042b81e  89 4c 24 68              MOV dword ptr [ESP + 0x68],ECX
0042b822  0f 8c b8 fe ff ff        JL 0x0042b6e0
0042b828  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0042b82c  0f b7 44 24 30           MOVZX EAX,word ptr [ESP + 0x30]
0042b831  0f b7 51 18              MOVZX EDX,word ptr [ECX + 0x18]
0042b835  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0042b839  8d 74 02 f4              LEA ESI,[EDX + EAX*0x1 + -0xc]
0042b83d  33 c9                    XOR ECX,ECX
0042b83f  33 ed                    XOR EBP,EBP
0042b841  33 c0                    XOR EAX,EAX
0042b843  85 ff                    TEST EDI,EDI
0042b845  7e 38                    JLE 0x0042b87f
0042b847  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0042b84b  eb 03                    JMP 0x0042b850
0042b84d  8d 49 00                 ; alignment pad
0042b850  0f b7 14 4b              MOVZX EDX,word ptr [EBX + ECX*0x2]
0042b854  8d 44 10 02              LEA EAX,[EAX + EDX*0x1 + 0x2]
0042b858  3b c6                    CMP EAX,ESI
0042b85a  7e 1e                    JLE 0x0042b87a
0042b85c  2b c2                    SUB EAX,EDX
0042b85e  89 44 ac 54              MOV dword ptr [ESP + EBP*0x4 + 0x54],EAX
0042b862  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0042b866  85 c0                    TEST EAX,EAX
0042b868  89 8c ac 80 00 00 00     MOV dword ptr [ESP + EBP*0x4 + 0x80],ECX
0042b86f  74 01                    JZ 0x0042b872
0042b871  49                       DEC ECX
0042b872  33 c0                    XOR EAX,EAX
0042b874  45                       INC EBP
0042b875  83 fd 04                 CMP EBP,0x4
0042b878  7f 7d                    JG 0x0042b8f7
0042b87a  41                       INC ECX
0042b87b  3b cf                    CMP ECX,EDI
0042b87d  7c d1                    JL 0x0042b850
0042b87f  89 bc ac 80 00 00 00     MOV dword ptr [ESP + EBP*0x4 + 0x80],EDI
0042b886  45                       INC EBP
0042b887  89 44 ac 50              MOV dword ptr [ESP + EBP*0x4 + 0x50],EAX
0042b88b  8d 7d ff                 LEA EDI,[EBP + -0x1]
0042b88e  85 ff                    TEST EDI,EDI
0042b890  89 6c 24 4c              MOV dword ptr [ESP + 0x4c],EBP
0042b894  0f 8e 84 00 00 00        JLE 0x0042b91e
0042b89a  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0042b89e  8b 54 bc 54              MOV EDX,dword ptr [ESP + EDI*0x4 + 0x54]
0042b8a2  8b 74 bc 50              MOV ESI,dword ptr [ESP + EDI*0x4 + 0x50]
0042b8a6  8b 44 bc 7c              MOV EAX,dword ptr [ESP + EDI*0x4 + 0x7c]
0042b8aa  8b 6c 24 44              MOV EBP,dword ptr [ESP + 0x44]
0042b8ae  48                       DEC EAX
0042b8af  8b c8                    MOV ECX,EAX
0042b8b1  2b cd                    SUB ECX,EBP
0042b8b3  41                       INC ECX
0042b8b4  85 d2                    TEST EDX,EDX
0042b8b6  74 1f                    JZ 0x0042b8d7
0042b8b8  0f b7 1c 43              MOVZX EBX,word ptr [EBX + EAX*0x2]
0042b8bc  8b ee                    MOV EBP,ESI
0042b8be  2b eb                    SUB EBP,EBX
0042b8c0  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0042b8c4  0f b7 1c 4b              MOVZX EBX,word ptr [EBX + ECX*0x2]
0042b8c8  83 ed 02                 SUB EBP,0x2
0042b8cb  8d 5c 13 02              LEA EBX,[EBX + EDX*0x1 + 0x2]
0042b8cf  3b dd                    CMP EBX,EBP
0042b8d1  7f 3a                    JG 0x0042b90d
0042b8d3  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0042b8d7  0f b7 0c 4b              MOVZX ECX,word ptr [EBX + ECX*0x2]
0042b8db  0f b7 04 43              MOVZX EAX,word ptr [EBX + EAX*0x2]
0042b8df  8d 54 0a 02              LEA EDX,[EDX + ECX*0x1 + 0x2]
0042b8e3  b9 fe ff ff ff           MOV ECX,0xfffffffe
0042b8e8  2b c8                    SUB ECX,EAX
0042b8ea  8b 44 bc 7c              MOV EAX,dword ptr [ESP + EDI*0x4 + 0x7c]
0042b8ee  03 f1                    ADD ESI,ECX
0042b8f0  48                       DEC EAX
0042b8f1  89 44 bc 7c              MOV dword ptr [ESP + EDI*0x4 + 0x7c],EAX
0042b8f5  eb af                    JMP 0x0042b8a6
0042b8f7  68 19 c2 00 00           PUSH 0xc219
0042b8fc  e8 8f 1e ff ff           CALL 0x0041d790
0042b901  83 c4 04                 ADD ESP,0x4
0042b904  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042b908  e9 29 05 00 00           JMP 0x0042be36
0042b90d  89 54 bc 54              MOV dword ptr [ESP + EDI*0x4 + 0x54],EDX
0042b911  89 74 bc 50              MOV dword ptr [ESP + EDI*0x4 + 0x50],ESI
0042b915  4f                       DEC EDI
0042b916  85 ff                    TEST EDI,EDI
0042b918  7f 80                    JG 0x0042b89a
0042b91a  8b 6c 24 4c              MOV EBP,dword ptr [ESP + 0x4c]
0042b91e  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
0042b922  83 78 48 01              CMP dword ptr [EAX + 0x48],0x1
0042b926  77 16                    JA 0x0042b93e
0042b928  68 4f c2 00 00           PUSH 0xc24f
0042b92d  e8 5e 1e ff ff           CALL 0x0041d790
0042b932  83 c4 04                 ADD ESP,0x4
0042b935  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042b939  e9 f8 04 00 00           JMP 0x0042be36
0042b93e  8b 50 40                 MOV EDX,dword ptr [EAX + 0x40]
0042b941  0f b6 02                 MOVZX EAX,byte ptr [EDX]
0042b944  33 ff                    XOR EDI,EDI
0042b946  85 ed                    TEST EBP,EBP
0042b948  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0042b94c  0f 8e aa 00 00 00        JLE 0x0042b9fc
0042b952  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
0042b956  3b 7c 24 34              CMP EDI,dword ptr [ESP + 0x34]
0042b95a  7d 2f                    JGE 0x0042b98b
0042b95c  8b 44 bc 6c              MOV EAX,dword ptr [ESP + EDI*0x4 + 0x6c]
0042b960  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0042b963  51                       PUSH ECX
0042b964  89 44 bc 58              MOV dword ptr [ESP + EDI*0x4 + 0x58],EAX
0042b968  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042b96c  c7 44 bc 70 00 00 00 00  MOV dword ptr [ESP + EDI*0x4 + 0x70],0x0
0042b974  e8 d7 7c ff ff           CALL 0x00423650
0042b979  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0042b97d  83 c4 04                 ADD ESP,0x4
0042b980  42                       INC EDX
0042b981  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042b985  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0042b989  eb 60                    JMP 0x0042b9eb
0042b98b  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0042b98f  6a 00                    PUSH 0x0
0042b991  52                       PUSH EDX
0042b992  8d 44 24 28              LEA EAX,[ESP + 0x28]
0042b996  50                       PUSH EAX
0042b997  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0042b99b  51                       PUSH ECX
0042b99c  56                       PUSH ESI
0042b99d  e8 5e cd ff ff           CALL 0x00428700
0042b9a2  83 c4 14                 ADD ESP,0x14
0042b9a5  85 c0                    TEST EAX,EAX
0042b9a7  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042b9ab  0f 85 85 04 00 00        JNZ 0x0042be36
0042b9b1  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0042b9b5  8a 4e 14                 MOV CL,byte ptr [ESI + 0x14]
0042b9b8  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042b9bc  42                       INC EDX
0042b9bd  84 c9                    TEST CL,CL
0042b9bf  89 44 bc 54              MOV dword ptr [ESP + EDI*0x4 + 0x54],EAX
0042b9c3  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0042b9c7  74 2a                    JZ 0x0042b9f3
0042b9c9  8b 94 24 c4 00 00 00     MOV EDX,dword ptr [ESP + 0xc4]
0042b9d0  8b 4a 48                 MOV ECX,dword ptr [EDX + 0x48]
0042b9d3  8b 40 48                 MOV EAX,dword ptr [EAX + 0x48]
0042b9d6  51                       PUSH ECX
0042b9d7  6a 05                    PUSH 0x5
0042b9d9  8d 5c 24 18              LEA EBX,[ESP + 0x18]
0042b9dd  8b ce                    MOV ECX,ESI
0042b9df  e8 7c ba ff ff           CALL 0x00427460
0042b9e4  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042b9e8  83 c4 08                 ADD ESP,0x8
0042b9eb  85 c0                    TEST EAX,EAX
0042b9ed  0f 85 43 04 00 00        JNZ 0x0042be36
0042b9f3  47                       INC EDI
0042b9f4  3b fd                    CMP EDI,EBP
0042b9f6  0f 8c 5a ff ff ff        JL 0x0042b956
0042b9fc  3b 7c 24 34              CMP EDI,dword ptr [ESP + 0x34]
0042ba00  7d 33                    JGE 0x0042ba35
0042ba02  8b 5c bc 6c              MOV EBX,dword ptr [ESP + EDI*0x4 + 0x6c]
0042ba06  8d 74 24 10              LEA ESI,[ESP + 0x10]
0042ba0a  8b c3                    MOV EAX,EBX
0042ba0c  e8 3f d5 ff ff           CALL 0x00428f50
0042ba11  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042ba15  85 c0                    TEST EAX,EAX
0042ba17  0f 85 19 04 00 00        JNZ 0x0042be36
0042ba1d  8b c3                    MOV EAX,EBX
0042ba1f  e8 ec bb ff ff           CALL 0x00427610
0042ba24  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0042ba28  c7 44 bc 6c 00 00 00 00  MOV dword ptr [ESP + EDI*0x4 + 0x6c],0x0
0042ba30  47                       INC EDI
0042ba31  3b f8                    CMP EDI,EAX
0042ba33  7c cd                    JL 0x0042ba02
0042ba35  8d 45 ff                 LEA EAX,[EBP + -0x1]
0042ba38  33 c9                    XOR ECX,ECX
0042ba3a  85 c0                    TEST EAX,EAX
0042ba3c  7e 57                    JLE 0x0042ba95
0042ba3e  8b ff                    MOV EDI,EDI
0042ba40  8d 44 8c 54              LEA EAX,[ESP + ECX*0x4 + 0x54]
0042ba44  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042ba48  8b 00                    MOV EAX,dword ptr [EAX]
0042ba4a  8b 50 48                 MOV EDX,dword ptr [EAX + 0x48]
0042ba4d  8d 59 01                 LEA EBX,[ECX + 0x1]
0042ba50  3b dd                    CMP EBX,EBP
0042ba52  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
0042ba56  8b f9                    MOV EDI,ECX
0042ba58  8b c3                    MOV EAX,EBX
0042ba5a  7d 30                    JGE 0x0042ba8c
0042ba5c  8d 64 24 00              LEA ESP,[ESP]
0042ba60  8b 74 84 54              MOV ESI,dword ptr [ESP + EAX*0x4 + 0x54]
0042ba64  8b 76 48                 MOV ESI,dword ptr [ESI + 0x48]
0042ba67  3b f2                    CMP ESI,EDX
0042ba69  73 04                    JNC 0x0042ba6f
0042ba6b  8b f8                    MOV EDI,EAX
0042ba6d  8b d6                    MOV EDX,ESI
0042ba6f  40                       INC EAX
0042ba70  3b c5                    CMP EAX,EBP
0042ba72  7c ec                    JL 0x0042ba60
0042ba74  3b f9                    CMP EDI,ECX
0042ba76  7e 14                    JLE 0x0042ba8c
0042ba78  8b 54 bc 54              MOV EDX,dword ptr [ESP + EDI*0x4 + 0x54]
0042ba7c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0042ba80  8d 44 bc 54              LEA EAX,[ESP + EDI*0x4 + 0x54]
0042ba84  89 11                    MOV dword ptr [ECX],EDX
0042ba86  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0042ba8a  89 10                    MOV dword ptr [EAX],EDX
0042ba8c  8b cb                    MOV ECX,EBX
0042ba8e  8d 45 ff                 LEA EAX,[EBP + -0x1]
0042ba91  3b c8                    CMP ECX,EAX
0042ba93  7c ab                    JL 0x0042ba40
0042ba95  8b 5c 24 3c              MOV EBX,dword ptr [ESP + 0x3c]
0042ba99  8b 74 9c 50              MOV ESI,dword ptr [ESP + EBX*0x4 + 0x50]
0042ba9d  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
0042baa0  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0042baa4  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0042baa8  e8 f3 d4 fd ff           CALL 0x00408fa0
0042baad  33 ed                    XOR EBP,EBP
0042baaf  33 ff                    XOR EDI,EDI
0042bab1  85 db                    TEST EBX,EBX
0042bab3  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0042bab7  0f 8e 36 01 00 00        JLE 0x0042bbf3
0042babd  8d 49 00                 LEA ECX,[ECX]
0042bac0  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0042bac4  8b 74 ac 54              MOV ESI,dword ptr [ESP + EBP*0x4 + 0x54]
0042bac8  50                       PUSH EAX
0042bac9  e8 52 3e ff ff           CALL 0x0041f920
0042bace  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0042bad2  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0042bad6  8b 9c ac 84 00 00 00     MOV EBX,dword ptr [ESP + EBP*0x4 + 0x84]
0042badd  8d 14 79                 LEA EDX,[ECX + EDI*0x2]
0042bae0  52                       PUSH EDX
0042bae1  8d 0c b8                 LEA ECX,[EAX + EDI*0x4]
0042bae4  51                       PUSH ECX
0042bae5  8b d3                    MOV EDX,EBX
0042bae7  2b d7                    SUB EDX,EDI
0042bae9  52                       PUSH EDX
0042baea  56                       PUSH ESI
0042baeb  e8 40 14 fe ff           CALL 0x0040cf30
0042baf0  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0042baf4  8b fb                    MOV EDI,EBX
0042baf6  83 c4 14                 ADD ESP,0x14
0042baf9  3b f8                    CMP EDI,EAX
0042bafb  0f 8d dd 00 00 00        JGE 0x0042bbde
0042bb01  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0042bb05  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0042bb09  8b 2c b8                 MOV EBP,dword ptr [EAX + EDI*0x4]
0042bb0c  66 8b 0c 79              MOV CX,word ptr [ECX + EDI*0x2]
0042bb10  0f b7 54 24 30           MOVZX EDX,word ptr [ESP + 0x30]
0042bb15  8b 9c 24 c8 00 00 00     MOV EBX,dword ptr [ESP + 0xc8]
0042bb1c  0f b7 c1                 MOVZX EAX,CX
0042bb1f  03 c2                    ADD EAX,EDX
0042bb21  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
0042bb25  03 da                    ADD EBX,EDX
0042bb27  8a 56 03                 MOV DL,byte ptr [ESI + 0x3]
0042bb2a  84 d2                    TEST DL,DL
0042bb2c  75 0b                    JNZ 0x0042bb39
0042bb2e  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
0042bb31  8b 55 00                 MOV EDX,dword ptr [EBP]
0042bb34  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
0042bb37  eb 60                    JMP 0x0042bb99
0042bb39  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0042bb3d  85 d2                    TEST EDX,EDX
0042bb3f  74 3c                    JZ 0x0042bb7d
0042bb41  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0042bb45  8b 54 b9 fc              MOV EDX,dword ptr [ECX + EDI*0x4 + -0x4]
0042bb49  8d 84 24 a0 00 00 00     LEA EAX,[ESP + 0xa0]
0042bb50  4f                       DEC EDI
0042bb51  50                       PUSH EAX
0042bb52  52                       PUSH EDX
0042bb53  56                       PUSH ESI
0042bb54  e8 77 0c fe ff           CALL 0x0040c7d0
0042bb59  8b 84 24 b8 00 00 00     MOV EAX,dword ptr [ESP + 0xb8]
0042bb60  8b 8c 24 b4 00 00 00     MOV ECX,dword ptr [ESP + 0xb4]
0042bb67  50                       PUSH EAX
0042bb68  51                       PUSH ECX
0042bb69  8d 4b 04                 LEA ECX,[EBX + 0x4]
0042bb6c  8b eb                    MOV EBP,EBX
0042bb6e  e8 bd d0 fd ff           CALL 0x00408c30
0042bb73  83 c4 14                 ADD ESP,0x14
0042bb76  83 c0 04                 ADD EAX,0x4
0042bb79  33 db                    XOR EBX,EBX
0042bb7b  eb 1c                    JMP 0x0042bb99
0042bb7d  83 ed 04                 SUB EBP,0x4
0042bb80  66 83 f9 04              CMP CX,0x4
0042bb84  75 13                    JNZ 0x0042bb99
0042bb86  8b 84 24 c4 00 00 00     MOV EAX,dword ptr [ESP + 0xc4]
0042bb8d  55                       PUSH EBP
0042bb8e  e8 bd 0d fe ff           CALL 0x0040c950
0042bb93  83 c4 04                 ADD ESP,0x4
0042bb96  0f b7 c0                 MOVZX EAX,AX
0042bb99  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
0042bb9d  8b 4e 48                 MOV ECX,dword ptr [ESI + 0x48]
0042bba0  03 d0                    ADD EDX,EAX
0042bba2  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
0042bba6  8d 54 24 10              LEA EDX,[ESP + 0x10]
0042bbaa  52                       PUSH EDX
0042bbab  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0042bbaf  51                       PUSH ECX
0042bbb0  8b 8c 24 cc 00 00 00     MOV ECX,dword ptr [ESP + 0xcc]
0042bbb7  55                       PUSH EBP
0042bbb8  52                       PUSH EDX
0042bbb9  51                       PUSH ECX
0042bbba  8b d3                    MOV EDX,EBX
0042bbbc  e8 bf d7 ff ff           CALL 0x00429380
0042bbc1  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0042bbc5  83 c4 14                 ADD ESP,0x14
0042bbc8  85 c0                    TEST EAX,EAX
0042bbca  0f 85 66 02 00 00        JNZ 0x0042be36
0042bbd0  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042bbd4  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0042bbd8  47                       INC EDI
0042bbd9  40                       INC EAX
0042bbda  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042bbde  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0042bbe2  45                       INC EBP
0042bbe3  3b e8                    CMP EBP,EAX
0042bbe5  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0042bbe9  0f 8c d1 fe ff ff        JL 0x0042bac0
0042bbef  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0042bbf3  f6 44 24 2c 08           TEST byte ptr [ESP + 0x2c],0x8
0042bbf8  75 17                    JNZ 0x0042bc11
0042bbfa  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0042bbfe  8b 84 94 90 00 00 00     MOV EAX,dword ptr [ESP + EDX*0x4 + 0x90]
0042bc05  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
0042bc08  8b 56 40                 MOV EDX,dword ptr [ESI + 0x40]
0042bc0b  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0042bc0e  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
0042bc11  8b 84 24 cc 00 00 00     MOV EAX,dword ptr [ESP + 0xcc]
0042bc18  85 c0                    TEST EAX,EAX
0042bc1a  8b 7c 24 54              MOV EDI,dword ptr [ESP + 0x54]
0042bc1e  74 3a                    JZ 0x0042bc5a
0042bc20  8b 84 24 c4 00 00 00     MOV EAX,dword ptr [ESP + 0xc4]
0042bc27  66 83 78 10 00           CMP word ptr [EAX + 0x10],0x0
0042bc2c  75 2c                    JNZ 0x0042bc5a
0042bc2e  66 0f b6 48 05           MOVZX CX,byte ptr [EAX + 0x5]
0042bc33  66 3b 4f 0e              CMP CX,word ptr [EDI + 0xe]
0042bc37  77 21                    JA 0x0042bc5a
0042bc39  8d 54 24 10              LEA EDX,[ESP + 0x10]
0042bc3d  8b d8                    MOV EBX,EAX
0042bc3f  52                       PUSH EDX
0042bc40  8b c7                    MOV EAX,EDI
0042bc42  e8 59 da ff ff           CALL 0x004296a0
0042bc47  83 c4 04                 ADD ESP,0x4
0042bc4a  8d 74 24 10              LEA ESI,[ESP + 0x10]
0042bc4e  8b c7                    MOV EAX,EDI
0042bc50  e8 fb d2 ff ff           CALL 0x00428f50
0042bc55  e9 dc 01 00 00           JMP 0x0042be36
0042bc5a  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0042bc5e  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
0042bc61  84 c9                    TEST CL,CL
0042bc63  0f 84 cd 01 00 00        JZ 0x0042be36
0042bc69  8b b4 24 94 00 00 00     MOV ESI,dword ptr [ESP + 0x94]
0042bc70  0f b6 46 01              MOVZX EAX,byte ptr [ESI + 0x1]
0042bc74  0f b7 6e 10              MOVZX EBP,word ptr [ESI + 0x10]
0042bc78  8b df                    MOV EBX,EDI
0042bc7a  33 ff                    XOR EDI,EDI
0042bc7c  03 e8                    ADD EBP,EAX
0042bc7e  3b c7                    CMP EAX,EDI
0042bc80  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0042bc84  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
0042bc88  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
0042bc8c  74 06                    JZ 0x0042bc94
0042bc8e  0f b7 56 18              MOVZX EDX,word ptr [ESI + 0x18]
0042bc92  eb 03                    JMP 0x0042bc97
0042bc94  83 ca ff                 OR EDX,0xffffffff
0042bc97  39 7c 24 24              CMP dword ptr [ESP + 0x24],EDI
0042bc9b  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0042bc9f  89 7c 24 50              MOV dword ptr [ESP + 0x50],EDI
0042bca3  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0042bca7  0f 8e 18 01 00 00        JLE 0x0042bdc5
0042bcad  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0042bcb1  33 c9                    XOR ECX,ECX
0042bcb3  3b fd                    CMP EDI,EBP
0042bcb5  75 4c                    JNZ 0x0042bd03
0042bcb7  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0042bcbb  85 c0                    TEST EAX,EAX
0042bcbd  0f 94 c1                 SETZ CL
0042bcc0  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0042bcc4  8b b4 84 98 00 00 00     MOV ESI,dword ptr [ESP + EAX*0x4 + 0x98]
0042bccb  0f b7 5e 10              MOVZX EBX,word ptr [ESI + 0x10]
0042bccf  40                       INC EAX
0042bcd0  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0042bcd4  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
0042bcd7  0f b6 e8                 MOVZX EBP,AL
0042bcda  03 d9                    ADD EBX,ECX
0042bcdc  03 eb                    ADD EBP,EBX
0042bcde  03 ef                    ADD EBP,EDI
0042bce0  84 c0                    TEST AL,AL
0042bce2  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
0042bce6  74 0f                    JZ 0x0042bcf7
0042bce8  0f b6 d0                 MOVZX EDX,AL
0042bceb  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
0042bcef  0f b7 56 18              MOVZX EDX,word ptr [ESI + 0x18]
0042bcf3  03 d1                    ADD EDX,ECX
0042bcf5  03 d7                    ADD EDX,EDI
0042bcf7  3b fd                    CMP EDI,EBP
0042bcf9  74 c5                    JZ 0x0042bcc0
0042bcfb  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0042bcff  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0042bd03  3b fa                    CMP EDI,EDX
0042bd05  75 17                    JNZ 0x0042bd1e
0042bd07  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0042bd0b  48                       DEC EAX
0042bd0c  85 c0                    TEST EAX,EAX
0042bd0e  b9 01 00 00 00           MOV ECX,0x1
0042bd13  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
0042bd17  7e 05                    JLE 0x0042bd1e
0042bd19  42                       INC EDX
0042bd1a  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0042bd1e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042bd22  3b bc 04 80 00 00 00     CMP EDI,dword ptr [ESP + EAX*0x1 + 0x80]
0042bd29  75 17                    JNZ 0x0042bd42
0042bd2b  8b 5c 04 58              MOV EBX,dword ptr [ESP + EAX*0x1 + 0x58]
0042bd2f  83 c0 04                 ADD EAX,0x4
0042bd32  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042bd36  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0042bd3a  85 c0                    TEST EAX,EAX
0042bd3c  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0042bd40  74 72                    JZ 0x0042bdb4
0042bd42  85 c9                    TEST ECX,ECX
0042bd44  75 08                    JNZ 0x0042bd4e
0042bd46  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
0042bd49  3b 43 48                 CMP EAX,dword ptr [EBX + 0x48]
0042bd4c  74 66                    JZ 0x0042bdb4
0042bd4e  66 83 7c 24 30 00        CMP word ptr [ESP + 0x30],0x0
0042bd54  75 2e                    JNZ 0x0042bd84
0042bd56  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042bd5a  8b 51 48                 MOV EDX,dword ptr [ECX + 0x48]
0042bd5d  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0042bd61  8b 04 b8                 MOV EAX,dword ptr [EAX + EDI*0x4]
0042bd64  52                       PUSH EDX
0042bd65  6a 05                    PUSH 0x5
0042bd67  e8 14 d2 fd ff           CALL 0x00408f80
0042bd6c  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
0042bd70  8d 5c 24 18              LEA EBX,[ESP + 0x18]
0042bd74  e8 e7 b6 ff ff           CALL 0x00427460
0042bd79  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0042bd7d  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0042bd81  83 c4 08                 ADD ESP,0x8
0042bd84  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0042bd88  66 8b 04 79              MOV AX,word ptr [ECX + EDI*0x2]
0042bd8c  66 3b 43 0a              CMP AX,word ptr [EBX + 0xa]
0042bd90  76 22                    JBE 0x0042bdb4
0042bd92  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0042bd96  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042bd9a  8b 3c 91                 MOV EDI,dword ptr [ECX + EDX*0x4]
0042bd9d  8d 44 24 10              LEA EAX,[ESP + 0x10]
0042bda1  8b f3                    MOV ESI,EBX
0042bda3  e8 18 b8 ff ff           CALL 0x004275c0
0042bda8  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0042bdac  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0042bdb0  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0042bdb4  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0042bdb8  47                       INC EDI
0042bdb9  3b f8                    CMP EDI,EAX
0042bdbb  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0042bdbf  0f 8c ec fe ff ff        JL 0x0042bcb1
0042bdc5  66 83 7c 24 30 00        CMP word ptr [ESP + 0x30],0x0
0042bdcb  75 69                    JNZ 0x0042be36
0042bdcd  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0042bdd1  33 f6                    XOR ESI,ESI
0042bdd3  85 c0                    TEST EAX,EAX
0042bdd5  7e 5f                    JLE 0x0042be36
0042bdd7  8b 6c 24 40              MOV EBP,dword ptr [ESP + 0x40]
0042bddb  8b f8                    MOV EDI,EAX
0042bddd  8d 49 00                 LEA ECX,[ECX]
0042bde0  8b 44 b4 54              MOV EAX,dword ptr [ESP + ESI*0x4 + 0x54]
0042bde4  8b 48 48                 MOV ECX,dword ptr [EAX + 0x48]
0042bde7  8b 40 40                 MOV EAX,dword ptr [EAX + 0x40]
0042bdea  51                       PUSH ECX
0042bdeb  6a 05                    PUSH 0x5
0042bded  83 c0 08                 ADD EAX,0x8
0042bdf0  e8 8b d1 fd ff           CALL 0x00408f80
0042bdf5  8d 5c 24 18              LEA EBX,[ESP + 0x18]
0042bdf9  8b cd                    MOV ECX,EBP
0042bdfb  e8 60 b6 ff ff           CALL 0x00427460
0042be00  83 c4 08                 ADD ESP,0x8
0042be03  46                       INC ESI
0042be04  3b f7                    CMP ESI,EDI
0042be06  7c d8                    JL 0x0042bde0
0042be08  eb 2c                    JMP 0x0042be36
0042be0a  68 9a c1 00 00           PUSH 0xc19a
0042be0f  e8 7c 19 ff ff           CALL 0x0041d790
0042be14  83 c4 04                 ADD ESP,0x4
0042be17  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042be1b  8d 0c ad 04 00 00 00     LEA ECX,[EBP*0x4 + 0x4]
0042be22  8b d1                    MOV EDX,ECX
0042be24  c1 e9 02                 SHR ECX,0x2
0042be27  33 c0                    XOR EAX,EAX
0042be29  8d 7c 24 6c              LEA EDI,[ESP + 0x6c]
0042be2d  f3 ab                    STOSD.REP ES:EDI
0042be2f  8b ca                    MOV ECX,EDX
0042be31  83 e1 03                 AND ECX,0x3
0042be34  f3 aa                    STOSB.REP ES:EDI
0042be36  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0042be3a  e8 b1 68 fe ff           CALL 0x004126f0
0042be3f  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
0042be43  33 f6                    XOR ESI,ESI
0042be45  85 ff                    TEST EDI,EDI
0042be47  5d                       POP EBP
0042be48  7e 14                    JLE 0x0042be5e
0042be4a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0042be50  8b 44 b4 68              MOV EAX,dword ptr [ESP + ESI*0x4 + 0x68]
0042be54  e8 b7 b7 ff ff           CALL 0x00427610
0042be59  46                       INC ESI
0042be5a  3b f7                    CMP ESI,EDI
0042be5c  7c f2                    JL 0x0042be50
0042be5e  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0042be62  33 f6                    XOR ESI,ESI
0042be64  85 ff                    TEST EDI,EDI
0042be66  7e 16                    JLE 0x0042be7e
0042be68  eb 06                    JMP 0x0042be70
0042be6a  8d 9b 00 00 00 00        ; alignment pad
0042be70  8b 44 b4 50              MOV EAX,dword ptr [ESP + ESI*0x4 + 0x50]
0042be74  e8 97 b7 ff ff           CALL 0x00427610
0042be79  46                       INC ESI
0042be7a  3b f7                    CMP ESI,EDI
0042be7c  7c f2                    JL 0x0042be70
0042be7e  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0042be82  5f                       POP EDI
0042be83  5e                       POP ESI
0042be84  5b                       POP EBX
0042be85  81 c4 b0 00 00 00        ADD ESP,0xb0
0042be8b  c3                       RET
