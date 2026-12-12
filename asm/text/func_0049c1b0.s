; FUN_0049c1b0 @ 0x0049c1b0, 549 bytes
0049c1b0  81 ec a8 00 00 00        SUB ESP,0xa8
0049c1b6  53                       PUSH EBX
0049c1b7  8b 9c 24 b4 00 00 00     MOV EBX,dword ptr [ESP + 0xb4]
0049c1be  55                       PUSH EBP
0049c1bf  8b ac 24 c4 00 00 00     MOV EBP,dword ptr [ESP + 0xc4]
0049c1c6  56                       PUSH ESI
0049c1c7  57                       PUSH EDI
0049c1c8  8b bc 24 c8 00 00 00     MOV EDI,dword ptr [ESP + 0xc8]
0049c1cf  55                       PUSH EBP
0049c1d0  57                       PUSH EDI
0049c1d1  53                       PUSH EBX
0049c1d2  8b f1                    MOV ESI,ECX
0049c1d4  e8 37 fd ff ff           CALL 0x0049bf10
0049c1d9  8d 45 30                 LEA EAX,[EBP + 0x30]
0049c1dc  8b ac 24 c4 00 00 00     MOV EBP,dword ptr [ESP + 0xc4]
0049c1e3  50                       PUSH EAX
0049c1e4  8b 84 24 c0 00 00 00     MOV EAX,dword ptr [ESP + 0xc0]
0049c1eb  55                       PUSH EBP
0049c1ec  50                       PUSH EAX
0049c1ed  8b ce                    MOV ECX,ESI
0049c1ef  e8 1c fd ff ff           CALL 0x0049bf10
0049c1f4  8b 94 24 bc 00 00 00     MOV EDX,dword ptr [ESP + 0xbc]
0049c1fb  8d 8c 24 88 00 00 00     LEA ECX,[ESP + 0x88]
0049c202  51                       PUSH ECX
0049c203  6a 06                    PUSH 0x6
0049c205  6a 06                    PUSH 0x6
0049c207  52                       PUSH EDX
0049c208  53                       PUSH EBX
0049c209  e8 b2 f0 ff ff           CALL 0x0049b2c0
0049c20e  8b d8                    MOV EBX,EAX
0049c210  8d 84 24 b4 00 00 00     LEA EAX,[ESP + 0xb4]
0049c217  50                       PUSH EAX
0049c218  6a 06                    PUSH 0x6
0049c21a  6a 06                    PUSH 0x6
0049c21c  55                       PUSH EBP
0049c21d  57                       PUSH EDI
0049c21e  e8 9d f0 ff ff           CALL 0x0049b2c0
0049c223  83 c4 28                 ADD ESP,0x28
0049c226  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0049c22a  51                       PUSH ECX
0049c22b  8d 94 24 a4 00 00 00     LEA EDX,[ESP + 0xa4]
0049c232  8b f8                    MOV EDI,EAX
0049c234  52                       PUSH EDX
0049c235  8d 84 24 90 00 00 00     LEA EAX,[ESP + 0x90]
0049c23c  50                       PUSH EAX
0049c23d  8b ce                    MOV ECX,ESI
0049c23f  e8 cc fc ff ff           CALL 0x0049bf10
0049c244  33 f6                    XOR ESI,ESI
0049c246  3b de                    CMP EBX,ESI
0049c248  89 74 24 40              MOV dword ptr [ESP + 0x40],ESI
0049c24c  89 74 24 44              MOV dword ptr [ESP + 0x44],ESI
0049c250  89 74 24 48              MOV dword ptr [ESP + 0x48],ESI
0049c254  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
0049c258  89 74 24 50              MOV dword ptr [ESP + 0x50],ESI
0049c25c  89 74 24 54              MOV dword ptr [ESP + 0x54],ESI
0049c260  74 42                    JZ 0x0049c2a4
0049c262  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0049c266  51                       PUSH ECX
0049c267  6a 06                    PUSH 0x6
0049c269  6a 0c                    PUSH 0xc
0049c26b  8d 94 24 ac 00 00 00     LEA EDX,[ESP + 0xac]
0049c272  52                       PUSH EDX
0049c273  8b c1                    MOV EAX,ECX
0049c275  50                       PUSH EAX
0049c276  e8 45 f0 ff ff           CALL 0x0049b2c0
0049c27b  83 c4 14                 ADD ESP,0x14
0049c27e  85 c0                    TEST EAX,EAX
0049c280  74 22                    JZ 0x0049c2a4
0049c282  68 33 05 00 00           PUSH 0x533
0049c287  68 34 02 4c 00           PUSH 0x4c0234
0049c28c  8d 4c 24 60              LEA ECX,[ESP + 0x60]
0049c290  e8 cb ed ff ff           CALL 0x0049b060
0049c295  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c29a  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
0049c29e  51                       PUSH ECX
0049c29f  e8 5c 60 00 00           CALL 0x004a2300
0049c2a4  3b fe                    CMP EDI,ESI
0049c2a6  74 42                    JZ 0x0049c2ea
0049c2a8  8d 54 24 28              LEA EDX,[ESP + 0x28]
0049c2ac  52                       PUSH EDX
0049c2ad  6a 06                    PUSH 0x6
0049c2af  6a 0c                    PUSH 0xc
0049c2b1  8d 84 24 94 00 00 00     LEA EAX,[ESP + 0x94]
0049c2b8  50                       PUSH EAX
0049c2b9  8b ca                    MOV ECX,EDX
0049c2bb  51                       PUSH ECX
0049c2bc  e8 ff ef ff ff           CALL 0x0049b2c0
0049c2c1  83 c4 14                 ADD ESP,0x14
0049c2c4  85 c0                    TEST EAX,EAX
0049c2c6  74 22                    JZ 0x0049c2ea
0049c2c8  68 39 05 00 00           PUSH 0x539
0049c2cd  68 34 02 4c 00           PUSH 0x4c0234
0049c2d2  8d 4c 24 60              LEA ECX,[ESP + 0x60]
0049c2d6  e8 85 ed ff ff           CALL 0x0049b060
0049c2db  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c2e0  8d 54 24 5c              LEA EDX,[ESP + 0x5c]
0049c2e4  52                       PUSH EDX
0049c2e5  e8 16 60 00 00           CALL 0x004a2300
0049c2ea  3b de                    CMP EBX,ESI
0049c2ec  74 15                    JZ 0x0049c303
0049c2ee  3b fe                    CMP EDI,ESI
0049c2f0  74 11                    JZ 0x0049c303
0049c2f2  b8 0c 00 00 00           MOV EAX,0xc
0049c2f7  ff 44 84 10              INC dword ptr [ESP + EAX*0x4 + 0x10]
0049c2fb  75 06                    JNZ 0x0049c303
0049c2fd  40                       INC EAX
0049c2fe  83 f8 12                 CMP EAX,0x12
0049c301  72 f4                    JC 0x0049c2f7
0049c303  8d 44 24 10              LEA EAX,[ESP + 0x10]
0049c307  50                       PUSH EAX
0049c308  8b 84 24 d0 00 00 00     MOV EAX,dword ptr [ESP + 0xd0]
0049c30f  6a 0c                    PUSH 0xc
0049c311  6a 12                    PUSH 0x12
0049c313  83 c0 30                 ADD EAX,0x30
0049c316  50                       PUSH EAX
0049c317  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0049c31b  51                       PUSH ECX
0049c31c  e8 1f f0 ff ff           CALL 0x0049b340
0049c321  83 c4 14                 ADD ESP,0x14
0049c324  85 c0                    TEST EAX,EAX
0049c326  74 22                    JZ 0x0049c34a
0049c328  68 46 05 00 00           PUSH 0x546
0049c32d  68 34 02 4c 00           PUSH 0x4c0234
0049c332  8d 4c 24 60              LEA ECX,[ESP + 0x60]
0049c336  e8 25 ed ff ff           CALL 0x0049b060
0049c33b  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c340  8d 54 24 5c              LEA EDX,[ESP + 0x5c]
0049c344  52                       PUSH EDX
0049c345  e8 b6 5f 00 00           CALL 0x004a2300
0049c34a  8b b4 24 cc 00 00 00     MOV ESI,dword ptr [ESP + 0xcc]
0049c351  8d 44 24 10              LEA EAX,[ESP + 0x10]
0049c355  50                       PUSH EAX
0049c356  6a 0c                    PUSH 0xc
0049c358  6a 12                    PUSH 0x12
0049c35a  8b c8                    MOV ECX,EAX
0049c35c  56                       PUSH ESI
0049c35d  51                       PUSH ECX
0049c35e  e8 dd ef ff ff           CALL 0x0049b340
0049c363  83 c4 14                 ADD ESP,0x14
0049c366  85 c0                    TEST EAX,EAX
0049c368  74 22                    JZ 0x0049c38c
0049c36a  68 4a 05 00 00           PUSH 0x54a
0049c36f  68 34 02 4c 00           PUSH 0x4c0234
0049c374  8d 4c 24 60              LEA ECX,[ESP + 0x60]
0049c378  e8 e3 ec ff ff           CALL 0x0049b060
0049c37d  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c382  8d 54 24 5c              LEA EDX,[ESP + 0x5c]
0049c386  52                       PUSH EDX
0049c387  e8 74 5f 00 00           CALL 0x004a2300
0049c38c  8d 46 18                 LEA EAX,[ESI + 0x18]
0049c38f  50                       PUSH EAX
0049c390  6a 12                    PUSH 0x12
0049c392  6a 12                    PUSH 0x12
0049c394  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049c398  51                       PUSH ECX
0049c399  50                       PUSH EAX
0049c39a  e8 21 ef ff ff           CALL 0x0049b2c0
0049c39f  83 c4 14                 ADD ESP,0x14
0049c3a2  85 c0                    TEST EAX,EAX
0049c3a4  74 22                    JZ 0x0049c3c8
0049c3a6  68 5e 05 00 00           PUSH 0x55e
0049c3ab  68 34 02 4c 00           PUSH 0x4c0234
0049c3b0  8d 4c 24 60              LEA ECX,[ESP + 0x60]
0049c3b4  e8 a7 ec ff ff           CALL 0x0049b060
0049c3b9  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c3be  8d 54 24 5c              LEA EDX,[ESP + 0x5c]
0049c3c2  52                       PUSH EDX
0049c3c3  e8 38 5f 00 00           CALL 0x004a2300
0049c3c8  5f                       POP EDI
0049c3c9  5e                       POP ESI
0049c3ca  5d                       POP EBP
0049c3cb  5b                       POP EBX
0049c3cc  81 c4 a8 00 00 00        ADD ESP,0xa8
0049c3d2  c2 14 00                 RET 0x14
