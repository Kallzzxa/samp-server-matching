; FUN_0042a350 @ 0x0042a350, 657 bytes
0042a350  81 ec a0 00 00 00        SUB ESP,0xa0
0042a356  53                       PUSH EBX
0042a357  55                       PUSH EBP
0042a358  56                       PUSH ESI
0042a359  57                       PUSH EDI
0042a35a  8b bc 24 b4 00 00 00     MOV EDI,dword ptr [ESP + 0xb4]
0042a361  8b 6f 04                 MOV EBP,dword ptr [EDI + 0x4]
0042a364  8b f0                    MOV ESI,EAX
0042a366  e8 55 1f fe ff           CALL 0x0040c2c0
0042a36b  8b 45 00                 MOV EAX,dword ptr [EBP]
0042a36e  e8 cd 15 fe ff           CALL 0x0040b940
0042a373  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
0042a377  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0042a37b  8b 45 00                 MOV EAX,dword ptr [EBP]
0042a37e  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042a382  8b c5                    MOV EAX,EBP
0042a384  e8 07 27 fe ff           CALL 0x0040ca90
0042a389  8b 8c 24 bc 00 00 00     MOV ECX,dword ptr [ESP + 0xbc]
0042a390  8b 9c 24 c0 00 00 00     MOV EBX,dword ptr [ESP + 0xc0]
0042a397  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0042a39b  33 c9                    XOR ECX,ECX
0042a39d  3b c1                    CMP EAX,ECX
0042a39f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042a3a3  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0042a3a7  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0042a3ab  89 0b                    MOV dword ptr [EBX],ECX
0042a3ad  74 1e                    JZ 0x0042a3cd
0042a3af  8d 14 85 04 00 00 00     LEA EDX,[EAX*0x4 + 0x4]
0042a3b6  52                       PUSH EDX
0042a3b7  e8 f4 81 fe ff           CALL 0x004125b0
0042a3bc  83 c4 04                 ADD ESP,0x4
0042a3bf  85 c0                    TEST EAX,EAX
0042a3c1  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042a3c5  75 1a                    JNZ 0x0042a3e1
0042a3c7  c7 03 01 00 00 00        MOV dword ptr [EBX],0x1
0042a3cd  8b c7                    MOV EAX,EDI
0042a3cf  e8 6c 1f fe ff           CALL 0x0040c340
0042a3d4  5f                       POP EDI
0042a3d5  5e                       POP ESI
0042a3d6  5d                       POP EBP
0042a3d7  33 c0                    XOR EAX,EAX
0042a3d9  5b                       POP EBX
0042a3da  81 c4 a0 00 00 00        ADD ESP,0xa0
0042a3e0  c3                       RET
0042a3e1  33 c9                    XOR ECX,ECX
0042a3e3  eb 0b                    JMP 0x0042a3f0
0042a3e5  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042a3e9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0042a3f0  c7 04 88 00 00 00 00     MOV dword ptr [EAX + ECX*0x4],0x0
0042a3f7  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0042a3fb  41                       INC ECX
0042a3fc  3b cf                    CMP ECX,EDI
0042a3fe  76 e5                    JBE 0x0042a3e5
0042a400  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
0042a405  0f b7 4d 16              MOVZX ECX,word ptr [EBP + 0x16]
0042a409  99                       CDQ
0042a40a  f7 f9                    IDIV ECX
0042a40c  bb 01 00 00 00           MOV EBX,0x1
0042a411  40                       INC EAX
0042a412  3b c7                    CMP EAX,EDI
0042a414  77 07                    JA 0x0042a41d
0042a416  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042a41a  89 1c 82                 MOV dword ptr [EDX + EAX*0x4],EBX
0042a41d  68 20 4e 00 00           PUSH 0x4e20
0042a422  ba 64 00 00 00           MOV EDX,0x64
0042a427  8d 4c 24 50              LEA ECX,[ESP + 0x50]
0042a42b  8d 44 24 30              LEA EAX,[ESP + 0x30]
0042a42f  e8 8c dd fd ff           CALL 0x004081c0
0042a434  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0042a437  8b 78 40                 MOV EDI,dword ptr [EAX + 0x40]
0042a43a  83 c4 04                 ADD ESP,0x4
0042a43d  68 80 7d 4b 00           PUSH 0x4b7d80
0042a442  8d 47 24                 LEA EAX,[EDI + 0x24]
0042a445  e8 36 eb fd ff           CALL 0x00408f80
0042a44a  50                       PUSH EAX
0042a44b  8d 47 20                 LEA EAX,[EDI + 0x20]
0042a44e  e8 2d eb fd ff           CALL 0x00408f80
0042a453  53                       PUSH EBX
0042a454  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0042a458  e8 c3 f6 ff ff           CALL 0x00429b20
0042a45d  8b 84 24 c4 00 00 00     MOV EAX,dword ptr [ESP + 0xc4]
0042a464  83 c4 0c                 ADD ESP,0xc
0042a467  33 ff                    XOR EDI,EDI
0042a469  85 c0                    TEST EAX,EAX
0042a46b  7e 54                    JLE 0x0042a4c1
0042a46d  8d 49 00                 LEA ECX,[ECX]
0042a470  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042a474  85 c0                    TEST EAX,EAX
0042a476  74 49                    JZ 0x0042a4c1
0042a478  8b 04 be                 MOV EAX,dword ptr [ESI + EDI*0x4]
0042a47b  85 c0                    TEST EAX,EAX
0042a47d  74 36                    JZ 0x0042a4b5
0042a47f  8a 4d 14                 MOV CL,byte ptr [EBP + 0x14]
0042a482  84 c9                    TEST CL,CL
0042a484  74 15                    JZ 0x0042a49b
0042a486  3b c3                    CMP EAX,EBX
0042a488  7e 11                    JLE 0x0042a49b
0042a48a  6a 00                    PUSH 0x0
0042a48c  50                       PUSH EAX
0042a48d  33 c0                    XOR EAX,EAX
0042a48f  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0042a493  e8 f8 f5 ff ff           CALL 0x00429a90
0042a498  83 c4 08                 ADD ESP,0x8
0042a49b  8b 0c be                 MOV ECX,dword ptr [ESI + EDI*0x4]
0042a49e  6a 00                    PUSH 0x0
0042a4a0  6a 00                    PUSH 0x0
0042a4a2  68 68 7d 4b 00           PUSH 0x4b7d68
0042a4a7  51                       PUSH ECX
0042a4a8  8d 54 24 20              LEA EDX,[ESP + 0x20]
0042a4ac  52                       PUSH EDX
0042a4ad  e8 4e f8 ff ff           CALL 0x00429d00
0042a4b2  83 c4 14                 ADD ESP,0x14
0042a4b5  8b 84 24 b8 00 00 00     MOV EAX,dword ptr [ESP + 0xb8]
0042a4bc  47                       INC EDI
0042a4bd  3b f8                    CMP EDI,EAX
0042a4bf  7c af                    JL 0x0042a470
0042a4c1  39 5c 24 18              CMP dword ptr [ESP + 0x18],EBX
0042a4c5  72 79                    JC 0x0042a540
0042a4c7  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042a4cb  85 c0                    TEST EAX,EAX
0042a4cd  74 71                    JZ 0x0042a540
0042a4cf  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042a4d3  83 3c 98 00              CMP dword ptr [EAX + EBX*0x4],0x0
0042a4d7  75 2a                    JNZ 0x0042a503
0042a4d9  53                       PUSH EBX
0042a4da  8b fd                    MOV EDI,EBP
0042a4dc  e8 5f 22 fe ff           CALL 0x0040c740
0042a4e1  83 c4 04                 ADD ESP,0x4
0042a4e4  3b c3                    CMP EAX,EBX
0042a4e6  75 07                    JNZ 0x0042a4ef
0042a4e8  8a 45 14                 MOV AL,byte ptr [EBP + 0x14]
0042a4eb  84 c0                    TEST AL,AL
0042a4ed  75 14                    JNZ 0x0042a503
0042a4ef  53                       PUSH EBX
0042a4f0  68 50 7d 4b 00           PUSH 0x4b7d50
0042a4f5  33 ff                    XOR EDI,EDI
0042a4f7  8d 74 24 18              LEA ESI,[ESP + 0x18]
0042a4fb  e8 e0 f0 fe ff           CALL 0x004195e0
0042a500  83 c4 08                 ADD ESP,0x8
0042a503  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0042a507  83 3c 99 00              CMP dword ptr [ECX + EBX*0x4],0x0
0042a50b  74 2a                    JZ 0x0042a537
0042a50d  53                       PUSH EBX
0042a50e  8b fd                    MOV EDI,EBP
0042a510  e8 2b 22 fe ff           CALL 0x0040c740
0042a515  83 c4 04                 ADD ESP,0x4
0042a518  3b c3                    CMP EAX,EBX
0042a51a  75 1b                    JNZ 0x0042a537
0042a51c  8a 45 14                 MOV AL,byte ptr [EBP + 0x14]
0042a51f  84 c0                    TEST AL,AL
0042a521  74 14                    JZ 0x0042a537
0042a523  53                       PUSH EBX
0042a524  68 2c 7d 4b 00           PUSH 0x4b7d2c
0042a529  33 ff                    XOR EDI,EDI
0042a52b  8d 74 24 18              LEA ESI,[ESP + 0x18]
0042a52f  e8 ac f0 fe ff           CALL 0x004195e0
0042a534  83 c4 08                 ADD ESP,0x8
0042a537  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042a53b  43                       INC EBX
0042a53c  3b d8                    CMP EBX,EAX
0042a53e  76 87                    JBE 0x0042a4c7
0042a540  8b 6d 00                 MOV EBP,dword ptr [EBP]
0042a543  8b c5                    MOV EAX,EBP
0042a545  e8 f6 13 fe ff           CALL 0x0040b940
0042a54a  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
0042a54e  3b c8                    CMP ECX,EAX
0042a550  74 1c                    JZ 0x0042a56e
0042a552  8b c5                    MOV EAX,EBP
0042a554  e8 e7 13 fe ff           CALL 0x0040b940
0042a559  50                       PUSH EAX
0042a55a  51                       PUSH ECX
0042a55b  68 ec 7c 4b 00           PUSH 0x4b7cec
0042a560  33 ff                    XOR EDI,EDI
0042a562  8d 74 24 1c              LEA ESI,[ESP + 0x1c]
0042a566  e8 75 f0 fe ff           CALL 0x004195e0
0042a56b  83 c4 0c                 ADD ESP,0xc
0042a56e  8b 84 24 b4 00 00 00     MOV EAX,dword ptr [ESP + 0xb4]
0042a575  e8 c6 1d fe ff           CALL 0x0040c340
0042a57a  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042a57e  52                       PUSH EDX
0042a57f  e8 4c db fd ff           CALL 0x004080d0
0042a584  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0042a588  83 c4 04                 ADD ESP,0x4
0042a58b  85 c0                    TEST EAX,EAX
0042a58d  74 24                    JZ 0x0042a5b3
0042a58f  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
0042a593  e8 08 dc fd ff           CALL 0x004081a0
0042a598  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0042a59c  8b 8c 24 c0 00 00 00     MOV ECX,dword ptr [ESP + 0xc0]
0042a5a3  5f                       POP EDI
0042a5a4  5e                       POP ESI
0042a5a5  40                       INC EAX
0042a5a6  5d                       POP EBP
0042a5a7  89 01                    MOV dword ptr [ECX],EAX
0042a5a9  33 c0                    XOR EAX,EAX
0042a5ab  5b                       POP EBX
0042a5ac  81 c4 a0 00 00 00        ADD ESP,0xa0
0042a5b2  c3                       RET
0042a5b3  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0042a5b7  85 c0                    TEST EAX,EAX
0042a5b9  8b 94 24 c0 00 00 00     MOV EDX,dword ptr [ESP + 0xc0]
0042a5c0  89 02                    MOV dword ptr [EDX],EAX
0042a5c2  75 09                    JNZ 0x0042a5cd
0042a5c4  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
0042a5c8  e8 d3 db fd ff           CALL 0x004081a0
0042a5cd  8d 5c 24 2c              LEA EBX,[ESP + 0x2c]
0042a5d1  e8 0a 86 fe ff           CALL 0x00412be0
0042a5d6  5f                       POP EDI
0042a5d7  5e                       POP ESI
0042a5d8  5d                       POP EBP
0042a5d9  5b                       POP EBX
0042a5da  81 c4 a0 00 00 00        ADD ESP,0xa0
0042a5e0  c3                       RET
